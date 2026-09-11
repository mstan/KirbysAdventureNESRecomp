"""Compare isolated stock/candidate Kirby captures produced by widescreen_probe."""
import argparse
import json
from pathlib import Path
from PIL import Image

ap=argparse.ArgumentParser(description=__doc__)
ap.add_argument('baseline',type=Path)
ap.add_argument('candidate',type=Path)
args=ap.parse_args()
a=[json.loads(l) for l in (args.baseline/'machine.jsonl').read_text().splitlines() if l]
b=[json.loads(l) for l in (args.candidate/'machine.jsonl').read_text().splitlines() if l]
assert len(a)==len(b)>4000,(len(a),len(b))
bad=[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y]
assert not bad,bad[:1]
for path in args.baseline.glob('*.png'):
    name=path.stem
    stock=Image.open(path).convert('RGBA')
    candidate=Image.open(args.candidate/path.name).convert('RGBA')
    margin=(candidate.width-256)//2
    assert stock.tobytes()==candidate.crop((margin,0,margin+256,240)).tobytes(),name
    for suffix in ('.ram','.sram','.nt','.pal','.chr'):
        assert path.with_suffix(suffix).read_bytes()==(args.candidate/(name+suffix)).read_bytes(),(name,suffix)
    rec=json.loads((args.candidate/(name+'.json')).read_text())
    stats=rec.get('widescreen',{})
    print(name,'native pixels/state identical',stats,flush=True)
print(f'PASS {len(a)} full-machine frame hashes and all native screenshots/memory captures')
