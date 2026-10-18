"""Build a private guarded view of Kirby USA's original RAM interrupt thunk.

Reset copies 12 PRG bytes at $30045 to work RAM $29. The game's NMI/IRQ
paths rewrite five operand bytes there. Read the code from the supplied ROM;
only the source/destination coordinates and live-operand recipe live in Git.
The cycle compiler still validates opcodes and falls back when code changes.
"""
import argparse
import hashlib
import json
from pathlib import Path
import zlib


def main():
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--rom',required=True,type=Path)
    ap.add_argument('--out',required=True,type=Path)
    args=ap.parse_args()
    raw=args.rom.read_bytes()
    if len(raw)<16 or raw[:4]!=b'NES\x1a':
        raise ValueError('Kirby USA requires an iNES image')
    start=16+(512 if raw[6]&4 else 0)
    length=raw[4]*16384+raw[5]*8192
    payload=raw[start:]
    if len(payload)!=length or zlib.crc32(payload)!=0xD7794AFC:
        raise ValueError('Kirby North American build requires USA payload CRCD7794AFC')
    source,destination,size=0x30045,0x29,12
    template=payload[source:source+size]
    image=bytearray(1026)
    image[destination:destination+size]=template
    pcs=(0x29,0x2a,0x2c,0x2f,0x32)
    sizes=(1,2,3,3,3)
    lines=['# Generated privately from the supplied USA ROM; do not commit this file.']
    for pc,n in zip(pcs,sizes):
        lines.append(f'insn {pc:04X} {image[pc:pc+n].hex().upper()} 1')
    # These are original self-modifying operand locations, never opcodes.
    # No disk image holds them (this is a cartridge), so volatile marks the
    # operands live; stores and jumps read the running machine's current data.
    for address in (0x2b,0x30,0x31,0x33,0x34):
        lines.append(f'volatile {address:04X} {image[address]:02X} 0 1')
    lines += [f'code 0000 {zlib.crc32(image):08X} 1 '+','.join(f'{p:04X}' for p in pcs),
              'data '+image.hex().upper()]
    args.out.parent.mkdir(parents=True,exist_ok=True)
    args.out.write_text('\n'.join(lines)+'\n')
    args.out.with_suffix('.provenance.json').write_text(json.dumps(dict(
        rom_payload_sha256=hashlib.sha256(payload).hexdigest(),
        prg_source=f'{source:05X}',ram_destination=f'{destination:04X}',length=size,
        live_operands=[f'{p:04X}' for p in (0x2b,0x30,0x31,0x33,0x34)]),indent=2)+'\n')


if __name__=='__main__':
    main()
