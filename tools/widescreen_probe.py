"""Isolated Kirby runtime captures; never use the player's saves or running game."""
import argparse
import json
import os
from pathlib import Path
import shutil
import socket
import subprocess
import time


class Probe:
    def __init__(self, exe, rom, out, extra=(), port=5397, window=False, preset=None, battery=None):
        self.out = Path(out).resolve()
        self.out.mkdir(parents=True, exist_ok=False)
        exe = Path(exe).resolve()
        for name in (exe.name, 'SDL2.dll'):
            shutil.copy2(exe.parent / name, self.out / name)
        if battery is not None:
            (self.out / 'saves').mkdir()
            shutil.copy2(battery, self.out / 'saves/kirbys_adventure.srm')
        if preset is not None:
            shutil.copytree(exe.parent/'mods',self.out/'mods')
            (self.out/'mods/state.toml').write_text(preset)
        env = dict(os.environ, NESRECOMP_NO_LAUNCHER='1', NESRECOMP_START_PAUSED='1',
                   NESRECOMP_DEBUG_PORT=str(port),
                   NESRECOMP_COSIM_HASH=str(self.out / 'machine.jsonl'))
        env.pop('NESRECOMP_FALLBACK_LOG', None)
        self.log = (self.out / 'runner.log').open('w')
        si = subprocess.STARTUPINFO()
        si.dwFlags |= subprocess.STARTF_USESHOWWINDOW
        si.wShowWindow = 0
        args=[str(self.out / exe.name), str(Path(rom).resolve()), '--tcp-port', str(port)]
        if not window:
            args+=['--smoke', '1000000', '--smoke-interval', '10', '--smoke-output',str(self.out/'smoke.json')]
        self.proc = subprocess.Popen(
            args+list(extra), cwd=self.out, env=env,
            stdout=self.log, stderr=subprocess.STDOUT, startupinfo=si)
        self.seq = 0
        self.extra = extra or preset is not None
        try:
            deadline = time.monotonic() + 30
            while True:
                if self.proc.poll() is not None:
                    raise RuntimeError(f'Runner exited: {self.out / "runner.log"}')
                try:
                    self.sock = socket.create_connection(('127.0.0.1', port), timeout=1)
                    break
                except OSError:
                    if time.monotonic() > deadline:
                        raise
                    time.sleep(.1)
            self.sock.settimeout(60)
            self.stream = self.sock.makefile('rwb', buffering=0)
            self.cmd('set_turbo', enabled=1)
        except BaseException:
            self.close()
            raise

    def cmd(self, cmd, **kw):
        self.seq += 1
        self.stream.write((json.dumps(dict(id=self.seq, cmd=cmd, **kw)) + '\n').encode())
        while True:
            line = self.stream.readline()
            if not line:
                raise RuntimeError('Runner disconnected')
            result = json.loads(line)
            if result.get('id') == self.seq:
                if result.get('ok') is False:
                    raise RuntimeError(result)
                return result

    def advance(self, frames, buttons=0):
        target = self.cmd('frame')['frame'] + frames
        self.cmd('set_input', buttons=f'{buttons:02x}')
        self.cmd('run_to_frame', frame=target)
        while True:
            line = self.stream.readline()
            if not line:
                raise RuntimeError('Runner exited while advancing')
            if json.loads(line).get('event') == 'run_to_done':
                break

    def memory(self, start, size, ppu=False):
        return b''.join(bytes.fromhex(self.cmd('read_ppu' if ppu else 'read_ram',
                           addr=f'{a:04x}', len=min(256, start+size-a))['hex'])
                        for a in range(start, start+size, 256))

    def capture(self, name):
        for suffix, start, size, ppu in [('ram', 0, 0x800, False),
                                       ('sram', 0x6000, 0x2000, False),
                                       ('chr', 0, 0x2000, True),
                                       ('nt', 0x2000, 0x1000, True),
                                       ('pal', 0x3f00, 32, True)]:
            (self.out / f'{name}.{suffix}').write_bytes(self.memory(start, size, ppu))
        self.cmd('screenshot', path=(self.out / f'{name}.png').as_posix())
        self.cmd('save_state', path=(self.out / f'{name}.sav').as_posix())
        record = dict(frame=self.cmd('frame'), cpu=self.cmd('get_registers'),
                      ppu=self.cmd('ppu_state'))
        if self.extra:
            record['widescreen'] = self.cmd('kirby_ws_state')
            record['actors'] = self.cmd('kirby_ws_actors')
        (self.out / f'{name}.json').write_text(json.dumps(record, indent=2))
        print(name, record['frame'], flush=True)

    def close(self):
        if hasattr(self, 'proc') and self.proc.poll() is None:
            self.proc.terminate()
            try:
                self.proc.wait(timeout=5)
            except subprocess.TimeoutExpired:
                self.proc.kill()
                self.proc.wait()
        if hasattr(self, 'stream'):
            self.stream.close()
        if hasattr(self, 'sock'):
            self.sock.close()
        self.log.close()


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    for name in ('exe', 'rom', 'out'):
        ap.add_argument('--' + name, required=True)
    ap.add_argument('--load')
    ap.add_argument('--battery', help='Copy an existing battery save into the isolated probe')
    ap.add_argument('--extra', nargs=argparse.REMAINDER, default=[])
    args = ap.parse_args()
    p = Probe(args.exe, args.rom, args.out, args.extra, battery=args.battery)
    try:
        if args.load:
            p.cmd('load_state', path=Path(args.load).resolve().as_posix())
        else:
            p.advance(900)
            p.capture('title')
            p.advance(10, 0x10)
            p.advance(180)
            p.capture('select')
            p.advance(10, 0x10)
            p.advance(2100)
            p.capture('hub')
            p.advance(10, 0x02)
            p.advance(20)
            p.advance(120, 0x08)
            p.advance(900)
        p.capture('stage')
        for i in range(5):
            p.advance(60, 0x01)
            p.capture(f'right{i}')
        p.cmd('quit')
        assert p.proc.wait(timeout=10) == 0
    finally:
        p.close()


if __name__ == '__main__':
    main()
