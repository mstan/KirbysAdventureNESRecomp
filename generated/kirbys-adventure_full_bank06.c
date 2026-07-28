/* kirbys-adventure_full_bank06_part00.c — PRG bank 6 function bodies (sub-part 0).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8040_b6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8040_b6");
#endif
label_8040:;
    /* $8040: FC */ nes_instruction_boundary(0x8040, 4); (void)nes_read((0xF900 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8043:;
    /* $8043: 84 */ nes_instruction_boundary(0x8043, 3); nes_write(0x00, g_cpu.Y);
label_8045:;
    /* $8045: E5 */ nes_instruction_boundary(0x8045, 3); { uint8_t m=nes_read(0x02); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8047:;
    /* $8047: 05 */ nes_instruction_boundary(0x8047, 3); g_cpu.A |= nes_read(0x20); FLAG_NZ(g_cpu.A);
label_8049:;
    /* $8049: 1D */ nes_instruction_boundary(0x8049, 4); g_cpu.A |= nes_read((0x0086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_804C:;
    /* $804C: FD */ nes_instruction_boundary(0x804C, 4); { uint8_t m=nes_read((0xFA00 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_804F:;
    /* $804F: 83 */ nes_instruction_boundary(0x804F, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8051:;
    /* $8051: 05 */ nes_instruction_boundary(0x8051, 3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_8053:;
    /* $8053: 15 */ nes_instruction_boundary(0x8053, 4); g_cpu.A |= nes_read((0x20 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8055:;
    /* $8055: 15 */ nes_instruction_boundary(0x8055, 4); g_cpu.A |= nes_read((0x05 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8057:;
    /* $8057: 83 */ nes_instruction_boundary(0x8057, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8059:;
    /* $8059: FD */ nes_instruction_boundary(0x8059, 4); { uint8_t m=nes_read((0x6806 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_805C:;
    /* $805C: 68 */ nes_instruction_boundary(0x805C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_805D:;
    /* $805D: 79 */ nes_instruction_boundary(0x805D, 4); { uint8_t m=nes_read((0x4549 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8060:;
    /* $8060: EF */ nes_instruction_boundary(0x8060, 6); { uint16_t a=0xC305; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8063:;
    /* $8063: 01 */ nes_instruction_boundary(0x8063, 6); g_cpu.A |= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8065:;
    /* $8065: 00 */ nes_instruction_boundary(0x8065, 7); nes_brk_executed(0x8065); return;
}

