"""Measure original actor updates per video frame, keeping extended spawning on."""
import argparse
import json
from pathlib import Path
import time
from widescreen_probe import Probe

ap = argparse.ArgumentParser(description=__doc__)
for name in ('exe', 'rom', 'out', 'state'):
    ap.add_argument('--' + name, required=True)
ap.add_argument('--frames', type=int, default=1200)
ap.add_argument('--extra', nargs=argparse.REMAINDER, default=[])
args = ap.parse_args()
p = Probe(args.exe, args.rom, args.out,
          ['--widescreen', '32:9', '--widescreen-enemies', 'viewport'] + args.extra)
try:
    p.cmd('load_state', path=Path(args.state).resolve().as_posix())
    p.advance(2)  # Present the restored state before taking the first screenshot.
    p.capture('initial')
    previous = p.memory(0x603d, 1)[0]
    rows = []
    for start in range(0, args.frames, 120):
        frames = min(120, args.frames-start)
        begin = time.perf_counter()
        p.advance(frames)
        seconds = time.perf_counter()-begin
        current = p.memory(0x603d, 1)[0]
        # $CCE5 increments $603D once after the full actor update/draw pass.
        # Sample at <=120 video frames so this 8-bit counter cannot wrap twice.
        row = dict(video_frames=frames, updates=(current-previous)&255,
                   seconds=seconds, render=p.cmd('kirby_ws_state'),
                   actors=p.cmd('kirby_ws_actors'))
        rows.append(row)
        previous = current
        print(start+frames, row['updates'], 'updates /', frames, 'video frames', flush=True)
    p.capture('final')
    total_updates = sum(r['updates'] for r in rows)
    result = dict(video_frames=args.frames, updates=total_updates,
                  update_ratio=total_updates/args.frames,
                  host_fps=args.frames/sum(r['seconds'] for r in rows), samples=rows)
    (p.out/'cadence.json').write_text(json.dumps(result, indent=2))
    print({k:v for k,v in result.items() if k!='samples'}, flush=True)
    p.cmd('quit')
    assert p.proc.wait(timeout=10)==0
finally:
    p.close()
