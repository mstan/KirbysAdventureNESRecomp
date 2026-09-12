"""Check live Fit resizes on this probe's own hidden SDL window."""
import argparse
import ctypes
from ctypes import wintypes as w
import json
from pathlib import Path
from widescreen_probe import Probe

ap=argparse.ArgumentParser(description=__doc__)
for arg in ('exe','rom','out','state'):ap.add_argument('--'+arg,required=True)
args=ap.parse_args()
p=Probe(args.exe,args.rom,args.out,['--widescreen','fit','--widescreen-enemies','classic'],window=True)
try:
    user=ctypes.WinDLL('user32',use_last_error=True)
    callback=ctypes.WINFUNCTYPE(w.BOOL,w.HWND,w.LPARAM)
    user.EnumWindows.argtypes=[callback,w.LPARAM]
    user.GetWindowThreadProcessId.argtypes=[w.HWND,ctypes.POINTER(w.DWORD)]
    user.GetClassNameW.argtypes=[w.HWND,w.LPWSTR,ctypes.c_int]
    user.GetClientRect.argtypes=[w.HWND,ctypes.POINTER(w.RECT)]
    user.GetWindowRect.argtypes=[w.HWND,ctypes.POINTER(w.RECT)]
    user.SetWindowPos.argtypes=[w.HWND,w.HWND,ctypes.c_int,ctypes.c_int,ctypes.c_int,ctypes.c_int,w.UINT]
    windows=[]
    @callback
    def visit(hwnd,_):
        pid=w.DWORD();user.GetWindowThreadProcessId(hwnd,ctypes.byref(pid))
        name=ctypes.create_unicode_buffer(128);user.GetClassNameW(hwnd,name,len(name))
        if pid.value==p.proc.pid and name.value=='SDL_app':windows.append(hwnd)
        return True
    user.EnumWindows(visit,0)
    assert len(windows)==1,windows
    hwnd=windows[0]
    p.cmd('load_state',path=Path(args.state).resolve().as_posix())
    for width,height,expected in [(1600,900,426),(2100,900,560),(1920,540,854),(640,600,256),(1600,900,426)]:
        client=w.RECT();outer=w.RECT()
        user.GetClientRect(hwnd,ctypes.byref(client));user.GetWindowRect(hwnd,ctypes.byref(outer))
        ow=width+outer.right-outer.left-client.right+client.left
        oh=height+outer.bottom-outer.top-client.bottom+client.top
        p.cmd('run_to_frame',frame=p.cmd('frame')['frame']+500)
        assert user.SetWindowPos(hwnd,None,-20000,-20000,ow,oh,0x0004|0x0010)
        while True:
            if json.loads(p.stream.readline()).get('event')=='run_to_done':break
        stats=p.cmd('kirby_ws_state')
        assert stats['width']==expected,stats
        if expected>256 and stats.get('room_edges'):
            room_width=stats['room_screens'][0]*256
            left=(room_width-expected)//2 if room_width<=expected else max(0,min(
                stats['camera'][0]-(expected-256)//2,room_width-expected))
            assert stats['view_left']==left,stats
        p.capture(f'fit_{expected}_{width}')
        print('PASS Fit',width,height,expected,flush=True)
    p.cmd('quit');assert p.proc.wait(timeout=10)==0
finally:p.close()
