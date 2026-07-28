/* kirbys-adventure_full_bank08_part00.c — PRG bank 8 function bodies (sub-part 0).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8028_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8028_b8");
#endif
label_8028:;
    /* $8028: A8 */ nes_instruction_boundary(0x8028, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8029:;
    /* $8029: AA */ nes_instruction_boundary(0x8029, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_802A:;
    /* $802A: A1 */ nes_instruction_boundary(0x802A, 6); g_cpu.A = nes_read(nes_read16zp((0xA8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_802C:;
    /* $802C: AA */ nes_instruction_boundary(0x802C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_802D:;
    /* $802D: A1 */ nes_instruction_boundary(0x802D, 6); g_cpu.A = nes_read(nes_read16zp((0xC3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_802F:;
    /* $802F: 01 */ nes_instruction_boundary(0x802F, 6); g_cpu.A |= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8031:;
    /* $8031: 24 */ nes_instruction_boundary(0x8031, 3); { uint8_t m=nes_read(0xA0); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8033:;
    /* $8033: 03 */ nes_instruction_boundary(0x8033, 8); { uint16_t a=nes_read16zp((0xA1 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8035:;
    /* $8035: 3B */ nes_instruction_boundary(0x8035, 7); { uint16_t a=(0xA13C + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8038:;
    /* $8038: C4 */ nes_instruction_boundary(0x8038, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_803A:;
    /* $803A: 22 */ nes_instruction_boundary(0x803A, 2); /* ILLEGAL $22 — skip 1 */
label_803B:;
    /* $803B: 87 */ nes_instruction_boundary(0x803B, 3); nes_write(0x01, g_cpu.A & g_cpu.X); /* SAX */
label_803D:;
    /* $803D: 19 */ nes_instruction_boundary(0x803D, 4); g_cpu.A |= nes_read((0x0204 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8040:;
    /* $8040: 29 */ nes_instruction_boundary(0x8040, 2); g_cpu.A &= 0xA1; FLAG_NZ(g_cpu.A);
label_8042:;
    /* $8042: 3F */ nes_instruction_boundary(0x8042, 7); { uint16_t a=(0x8A2A + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8045:;
    /* $8045: 01 */ nes_instruction_boundary(0x8045, 6); g_cpu.A |= nes_read(nes_read16zp((0x26 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8047:;
    /* $8047: 04 */ nes_instruction_boundary(0x8047, 3); (void)nes_read(0x3F); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8049:;
    /* $8049: 01 */ nes_instruction_boundary(0x8049, 6); g_cpu.A |= nes_read(nes_read16zp((0xA1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_804B:;
    /* $804B: 01 */ nes_instruction_boundary(0x804B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_804D:;
    /* $804D: 85 */ nes_instruction_boundary(0x804D, 3); nes_write(0x01, g_cpu.A);
label_804F:;
    /* $804F: 26 */ nes_instruction_boundary(0x804F, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8051:;
    /* $8051: 97 */ nes_instruction_boundary(0x8051, 4); nes_write((0x23 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8053:;
    /* $8053: A0 */ nes_instruction_boundary(0x8053, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8055:;
    /* $8055: E8 */ nes_instruction_boundary(0x8055, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8056:;
    /* $8056: FE */ nes_instruction_boundary(0x8056, 7); { uint16_t a=(0xC7FE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8059:;
    /* $8059: 01 */ nes_instruction_boundary(0x8059, 6); g_cpu.A |= nes_read(nes_read16zp((0x4F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_805B:;
    /* $805B: 01 */ nes_instruction_boundary(0x805B, 6); g_cpu.A |= nes_read(nes_read16zp((0x9F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_805D:;
    /* $805D: A0 */ nes_instruction_boundary(0x805D, 2); g_cpu.Y = 0x23; FLAG_NZ(g_cpu.Y);
label_805F:;
    /* $805F: FE */ nes_instruction_boundary(0x805F, 7); { uint16_t a=(0x01C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8062:;
    /* $8062: 61 */ nes_instruction_boundary(0x8062, 6); { uint8_t m=nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8064:;
    /* $8064: 51 */ nes_instruction_boundary(0x8064, 5); g_cpu.A ^= nes_read((nes_read16zp(0x51) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8066:;
    /* $8066: 52 */ nes_instruction_boundary(0x8066, 2); /* ILLEGAL $52 — skip 1 */
label_8067:;
    /* $8067: 22 */ nes_instruction_boundary(0x8067, 2); /* ILLEGAL $22 — skip 1 */
label_8068:;
    /* $8068: FF */ nes_instruction_boundary(0x8068, 7); { uint16_t a=(0xA000 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_806B:;
    /* $806B: C3 */ nes_instruction_boundary(0x806B, 8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_806D:;
    /* $806D: 71 */ nes_instruction_boundary(0x806D, 5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_806F:;
    /* $806F: 50 */ nes_instruction_boundary(0x806F, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0034), 8); return; }
label_8071:;
    /* $8071: 01 */ nes_instruction_boundary(0x8071, 6); g_cpu.A |= nes_read(nes_read16zp((0x6C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8073:;
    /* $8073: 02 */ nes_instruction_boundary(0x8073, 2); /* ILLEGAL $02 — skip 1 */
label_8074:;
    /* $8074: 59 */ nes_instruction_boundary(0x8074, 4); g_cpu.A ^= nes_read((0x5A59 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8077:;
    /* $8077: 27 */ nes_instruction_boundary(0x8077, 5); { uint16_t a=0x51; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8079:;
    /* $8079: 00 */ nes_instruction_boundary(0x8079, 7); nes_brk_executed(0x8079); return;
}

void func_98C8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98C8_b8");
#endif
label_98C8:;
    /* $98C8: D1 */ nes_instruction_boundary(0x98C8, 5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_98CA:;
    /* $98CA: E4 */ nes_instruction_boundary(0x98CA, 3); { uint8_t m=nes_read(0x37); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_98CC:;
    /* $98CC: 2E */ nes_instruction_boundary(0x98CC, 6); { uint16_t a=0x2F00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98CF:;
    /* $98CF: 41 */ nes_instruction_boundary(0x98CF, 6); g_cpu.A ^= nes_read(nes_read16zp((0xEB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98D1:;
    /* $98D1: EA */ nes_instruction_boundary(0x98D1, 2); /* NOP */
label_98D2:;
    /* $98D2: 01 */ nes_instruction_boundary(0x98D2, 6); g_cpu.A |= nes_read(nes_read16zp((0xEB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98D4:;
    /* $98D4: 29 */ nes_instruction_boundary(0x98D4, 2); g_cpu.A &= 0x27; FLAG_NZ(g_cpu.A);
label_98D6:;
    /* $98D6: 2E */ nes_instruction_boundary(0x98D6, 6); { uint16_t a=0x2F0A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98D9:;
    /* $98D9: EB */ nes_instruction_boundary(0x98D9, 2); { uint8_t m=0xFA; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98DB:;
    /* $98DB: FB */ nes_instruction_boundary(0x98DB, 7); { uint16_t a=(0xEFFA + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_98DE:;
    /* $98DE: FA */ nes_instruction_boundary(0x98DE, 2); /* NOP */
label_98DF:;
    /* $98DF: 29 */ nes_instruction_boundary(0x98DF, 2); g_cpu.A &= 0x2E; FLAG_NZ(g_cpu.A);
label_98E1:;
    /* $98E1: 2E */ nes_instruction_boundary(0x98E1, 6); { uint16_t a=0x222F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98E4:;
    /* $98E4: E2 */ nes_instruction_boundary(0x98E4, 2); /* NOP */
label_98E6:;
    /* $98E6: EB */ nes_instruction_boundary(0x98E6, 2); { uint8_t m=0xEA; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98E8:;
    /* $98E8: 83 */ nes_instruction_boundary(0x98E8, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_98EA:;
    /* $98EA: 22 */ nes_instruction_boundary(0x98EA, 2); /* ILLEGAL $22 — skip 1 */
label_98EB:;
    /* $98EB: 02 */ nes_instruction_boundary(0x98EB, 2); /* ILLEGAL $02 — skip 1 */
label_98EC:;
    /* $98EC: FB */ nes_instruction_boundary(0x98EC, 7); { uint16_t a=(0xFBEC + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_98EF:;
    /* $98EF: 83 */ nes_instruction_boundary(0x98EF, 6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_98F1:;
    /* $98F1: 28 */ nes_instruction_boundary(0x98F1, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_98F2:;
    /* $98F2: 22 */ nes_instruction_boundary(0x98F2, 2); /* ILLEGAL $22 — skip 1 */
label_98F3:;
    /* $98F3: 59 */ nes_instruction_boundary(0x98F3, 4); g_cpu.A ^= nes_read((0xF900 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98F6:;
    /* $98F6: 41 */ nes_instruction_boundary(0x98F6, 6); g_cpu.A ^= nes_read(nes_read16zp((0xFB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98F8:;
    /* $98F8: FA */ nes_instruction_boundary(0x98F8, 2); /* NOP */
label_98F9:;
    /* $98F9: 00 */ nes_instruction_boundary(0x98F9, 7); nes_brk_executed(0x98F9); return;
}

