"""Exercise aspect modes, actual Mods selection, and deterministic save/restore."""
import argparse
import json
from pathlib import Path
from widescreen_probe import Probe

ap=argparse.ArgumentParser(description=__doc__)
for arg in ('exe','rom','out','state'):ap.add_argument('--'+arg,required=True)
args=ap.parse_args()
out=Path(args.out)
for aspect,width in [('16:9',426),('21:9',560),('32:9',854)]:
    for mode in ['classic','viewport']:
        p=Probe(args.exe,args.rom,out/(aspect.replace(':','_')+'_'+mode),
                ['--widescreen',aspect,'--widescreen-enemies',mode])
        try:
            p.cmd('load_state',path=Path(args.state).resolve().as_posix())
            p.advance(60)
            p.capture('loaded')
            stats=p.cmd('kirby_ws_state');actors=p.cmd('kirby_ws_actors')
            assert stats['width']==width and stats['wide_frames']>0,stats
            assert actors['sprites']>0,actors
            state=(p.out/'replay.sav').as_posix()
            p.cmd('save_state',path=state)
            p.advance(120,1)
            p.capture('forward')
            p.cmd('load_state',path=state)
            p.advance(120,1)
            p.capture('replay')
            for ext in ['png','ram','sram','nt','chr','pal']:
                assert (p.out/f'forward.{ext}').read_bytes()==(p.out/f'replay.{ext}').read_bytes(),(aspect,mode,ext)
            p.cmd('quit');assert p.proc.wait(timeout=10)==0
            print('PASS',aspect,mode,'save/restore pixels + all captured memory',flush=True)
        finally:p.close()

preset='''format_version = 1
[[package]]
id = "nesrecomp.widescreen"
version = "1.0.0"
[[feature]]
package_id = "nesrecomp.widescreen"
id = "widescreen"
enabled = true
[feature.values]
aspect = "21-9"
enemy_activation = "classic"
'''
for name,state,extra,width,speed in [
        ('mods-off',preset.replace('enabled = true','enabled = false'),[],256,0),('mods-selected',preset,[],560,1),
        ('mods-original-speed',preset+'game_speed = "original"\n',[],560,0),
        ('mods-centered-camera',preset+'camera = "centered"\n',[],560,1),
        ('mods-override',preset,['--widescreen','off'],256,0)]:
    p=Probe(args.exe,args.rom,out/name,extra,preset=state)
    try:
        p.cmd('load_state',path=Path(args.state).resolve().as_posix())
        p.advance(30)
        p.capture('selected')
        stats=p.cmd('kirby_ws_state')
        assert stats['width']==width,stats
        if width>256:
            assert stats['room_edges']==(name!='mods-centered-camera'),stats
        actors=p.cmd('kirby_ws_actors')
        assert actors['full_speed']==speed,actors
        p.cmd('quit');assert p.proc.wait(timeout=10)==0
        print('PASS',name,width,flush=True)
    finally:p.close()
