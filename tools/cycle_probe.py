"""Cycle-only cold-start, native/interpreter, replay and full-speed checks.

Supply the matching USA ROM. Generated evidence stays in --out; battery saves
are disabled and all native processes are hidden on Windows.
"""
import argparse
import csv
import os
from pathlib import Path
import subprocess
import wave


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ('exe', 'rom', 'out'):
        parser.add_argument('--' + name, type=Path, required=True)
    args = parser.parse_args()
    exe, rom, out = args.exe.resolve(), args.rom.resolve(), args.out.resolve()
    out.mkdir(parents=True, exist_ok=True)
    route = out / 'route.txt'
    route.write_text('0 -\n900 START\n910 -\n1090 START\n1100 -\n'
                     '3200 LEFT\n3210 -\n3230 UP\n3350 -\n4250 RIGHT\n4550 -\n')
    startup = None
    if hasattr(subprocess, 'STARTUPINFO'):
        startup = subprocess.STARTUPINFO()
        startup.dwFlags |= subprocess.STARTF_USESHOWWINDOW
        startup.wShowWindow = 0

    def run(tag, options):
        with (out / (tag + '.log')).open('w') as log:
            result = subprocess.run([str(exe), str(rom), '--no-save', *map(str, options)],
                                    cwd=out, stdout=log, stderr=subprocess.STDOUT,
                                    startupinfo=startup,
                                    env=dict(os.environ,SDL_AUDIODRIVER='dummy',LNG_TEST_HIDDEN='1'),
                                    creationflags=getattr(subprocess, 'CREATE_NO_WINDOW', 0),
                                    timeout=300)
        if result.returncode:
            raise RuntimeError((out / (tag + '.log')).read_text(errors='replace')[-3000:])

    cases = [
        ('stock', ['--widescreen', 'off']),
        ('diagnostic', ['--widescreen', '32:9', '--widescreen-enemies', 'native', '--widescreen-speed', 'original']),
        ('16-classic', ['--widescreen', '16:9', '--widescreen-enemies', 'classic', '--widescreen-speed', 'original']),
        ('32-classic', ['--widescreen', '32:9', '--widescreen-enemies', 'classic', '--widescreen-speed', 'original']),
        ('32-viewport', ['--widescreen', '32:9', '--widescreen-speed', 'original']),
        ('32-full', ['--widescreen', '32:9']),
    ]
    for tag, options in cases:
        for mode in ('native', 'interp'):
            name = tag + '-' + mode
            run(name, ['--frames', 4550, '--input', route, '--hash-out', out / (name + '.hash'),
                       '--present-out', out / (name + '.png'),
                       '--save-state', f'4249:{out / (name + "-middle.cycstate")}',
                       '--save-state', f'4549:{out / (name + "-final.cycstate")}', *options,
                       *(['--interp-only'] if mode == 'interp' else [])])
        for suffix in ('.hash', '.png', '-middle.cycstate', '-final.cycstate'):
            assert (out / (tag + '-native' + suffix)).read_bytes() == (out / (tag + '-interp' + suffix)).read_bytes(), (tag, suffix)
        name = tag + '-replay'
        run(name, ['--load-state', out / (tag + '-native-middle.cycstate'), '--frames', 4550,
                   '--input', route, '--hash-out', out / (name + '.hash'),
                   '--present-out', out / (name + '.png'),
                   '--save-state', f'4549:{out / (name + "-final.cycstate")}', *options])
        assert (out / (name + '.hash')).read_text().splitlines() == (out / (tag + '-native.hash')).read_text().splitlines()[4250:]
        for suffix in ('.png', '-final.cycstate'):
            assert (out / (name + suffix)).read_bytes() == (out / (tag + '-native' + suffix)).read_bytes()
        print(tag, 'cold-start native/interpreter and fresh-process replay passed', flush=True)
    assert (out / 'stock-native.hash').read_bytes() == (out / 'diagnostic-native.hash').read_bytes()

    results = []
    for lines in (0, 256):
        name = f'budget-{lines}'
        run(name, ['--load-state', out / '32-full-native-middle.cycstate', '--frames', 5450,
                   '--widescreen', '32:9', '--extra-scanlines', lines,
                   '--kirby-frame-stats', out / (name + '.csv'), '--wav-out', out / (name + '.wav')])
        with (out / (name + '.csv')).open() as f:
            rows = list(csv.DictReader(f))
        assert len(rows) == 1200
        with wave.open(str(out / (name + '.wav'))) as audio:
            samples = audio.getnframes()
        updates = sum(int(row['updates']) for row in rows)
        results.append((updates, samples))
        print(lines, 'extra lines:', updates, 'updates / 1200 frames;', samples, 'audio samples', flush=True)
    assert results[1][0] == 1200 and results[0][0] < results[1][0], results
    assert abs(results[0][1] - results[1][1]) < 16, results


if __name__ == '__main__':
    main()
