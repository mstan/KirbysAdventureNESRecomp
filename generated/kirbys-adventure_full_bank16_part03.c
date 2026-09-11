/* kirbys-adventure_full_bank16_part03.c — PRG bank 16 function bodies (sub-part 3).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_806F_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_806F_b16");
#endif
label_806F:;
    /* $806F: 10 */ nes_instruction_boundary(0x806F, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0065), 16); return; }
label_8071:;
    /* $8071: 8C */ nes_instruction_boundary(0x8071, 4); nes_write(0x09F0, g_cpu.Y);
label_8074:;
    /* $8074: FC */ nes_instruction_boundary(0x8074, 4); (void)nes_read((0x0242 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8077:;
    /* $8077: FD */ nes_instruction_boundary(0x8077, 4); { uint8_t m=nes_read((0x04F2 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_807A:;
    /* $807A: F6 */ nes_instruction_boundary(0x807A, 6); { uint16_t a=(0x10 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_807C:;
    /* $807C: F4 */ nes_instruction_boundary(0x807C, 4); (void)nes_read((0x91 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_807E:;
    /* $807E: FC */ nes_instruction_boundary(0x807E, 4); (void)nes_read((0xF07E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8081:;
    /* $8081: 0C */ nes_instruction_boundary(0x8081, 4); (void)nes_read(0xF002); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8084:;
    /* $8084: 07 */ nes_instruction_boundary(0x8084, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8086:;
    /* $8086: 02 */ nes_instruction_boundary(0x8086, 2); /* ILLEGAL $02 — skip 1 */
label_8087:;
    /* $8087: 02 */ nes_instruction_boundary(0x8087, 2); /* ILLEGAL $02 — skip 1 */
label_8088:;
    /* $8088: FD */ nes_instruction_boundary(0x8088, 4); { uint8_t m=nes_read((0xF08F + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_808B:;
    /* $808B: 0F */ nes_instruction_boundary(0x808B, 6); { uint16_t a=0x2202; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_808E:;
    /* $808E: F8 */ nes_instruction_boundary(0x808E, 2); g_cpu.D = 1;
label_808F:;
    /* $808F: 78 */ nes_instruction_boundary(0x808F, 2); g_cpu.I = 1;
label_8090:;
    /* $8090: A0 */ nes_instruction_boundary(0x8090, 2); g_cpu.Y = 0xF2; FLAG_NZ(g_cpu.Y);
label_8092:;
    /* $8092: 04 */ nes_instruction_boundary(0x8092, 3); (void)nes_read(0xF0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8094:;
    /* $8094: 0F */ nes_instruction_boundary(0x8094, 6); { uint16_t a=0x00F6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8097:;
    /* $8097: D0 */ nes_instruction_boundary(0x8097, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_80F9; }
label_8099:;
    /* $8099: F4 */ nes_instruction_boundary(0x8099, 4); (void)nes_read((0xB4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_809B:;
    /* $809B: F5 */ nes_instruction_boundary(0x809B, 4); { uint8_t m=nes_read((0x3F + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_809D:;
    /* $809D: FC */ nes_instruction_boundary(0x809D, 4); (void)nes_read((0x3008 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_80A0:;
    /* $80A0: 17 */ nes_instruction_boundary(0x80A0, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_80A2:;
    /* $80A2: FD */ nes_instruction_boundary(0x80A2, 4); { uint8_t m=nes_read((0x06FC + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80A5:;
    /* $80A5: 30 */ nes_instruction_boundary(0x80A5, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x00C0), 16); return; }
label_80A7:;
    /* $80A7: 19 */ nes_instruction_boundary(0x80A7, 4); g_cpu.A |= nes_read((0x1BFD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80AA:;
    /* $80AA: 30 */ nes_instruction_boundary(0x80AA, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_80C5; }
label_80AC:;
    /* $80AC: 10 */ nes_instruction_boundary(0x80AC, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x00C6), 16); return; }
label_80AE:;
    /* $80AE: 17 */ nes_instruction_boundary(0x80AE, 6); { uint16_t a=(0x10 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_80B0:;
    /* $80B0: F2 */ nes_instruction_boundary(0x80B0, 2); /* ILLEGAL $F2 — skip 1 */
label_80B1:;
    /* $80B1: 04 */ nes_instruction_boundary(0x80B1, 3); (void)nes_read(0xF0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_80B3:;
    /* $80B3: 0F */ nes_instruction_boundary(0x80B3, 6); { uint16_t a=0x00F6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_80B6:;
    /* $80B6: FA */ nes_instruction_boundary(0x80B6, 2); /* NOP */
label_80B7:;
    /* $80B7: 2F */ nes_instruction_boundary(0x80B7, 6); { uint16_t a=0xF5A1; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_80BA:;
    /* $80BA: 2A */ nes_instruction_boundary(0x80BA, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_80BB:;
    /* $80BB: F4 */ nes_instruction_boundary(0x80BB, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_80BD:;
    /* $80BD: A1 */ nes_instruction_boundary(0x80BD, 6); g_cpu.A = nes_read(nes_read16zp((0x1C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_80BF:;
    /* $80BF: 01 */ nes_instruction_boundary(0x80BF, 6); g_cpu.A |= nes_read(nes_read16zp((0x65 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_80C1:;
    /* $80C1: 68 */ nes_instruction_boundary(0x80C1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_80C2:;
    /* $80C2: 67 */ nes_instruction_boundary(0x80C2, 5); { uint16_t a=0x63; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80C4:;
    /* $80C4: 6A */ nes_instruction_boundary(0x80C4, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_80C5:;
    /* $80C5: 47 */ nes_instruction_boundary(0x80C5, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_80C7:;
    /* $80C7: A7 */ nes_instruction_boundary(0x80C7, 3); g_cpu.A = g_cpu.X = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_80C9:;
    /* $80C9: 07 */ nes_instruction_boundary(0x80C9, 5); { uint16_t a=0x6A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_80CB:;
    /* $80CB: 6E */ nes_instruction_boundary(0x80CB, 6); { uint16_t a=0x696C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80CE:;
    /* $80CE: F5 */ nes_instruction_boundary(0x80CE, 4); { uint8_t m=nes_read((0x36 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80D0:;
    /* $80D0: A5 */ nes_instruction_boundary(0x80D0, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_80D2:;
    /* $80D2: 01 */ nes_instruction_boundary(0x80D2, 6); g_cpu.A |= nes_read(nes_read16zp((0xA2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_80D4:;
    /* $80D4: 1B */ nes_instruction_boundary(0x80D4, 7); { uint16_t a=(0xF41D + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_80D7:;
    /* $80D7: A0 */ nes_instruction_boundary(0x80D7, 2); g_cpu.Y = 0xFC; FLAG_NZ(g_cpu.Y);
label_80D9:;
    /* $80D9: 06 */ nes_instruction_boundary(0x80D9, 5); { uint16_t a=0x1F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80DB:;
    /* $80DB: 1B */ nes_instruction_boundary(0x80DB, 7); { uint16_t a=(0x1B02 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_80DE:;
    /* $80DE: FD */ nes_instruction_boundary(0x80DE, 4); { uint8_t m=nes_read((0x04FC + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80E1:;
    /* $80E1: 1F */ nes_instruction_boundary(0x80E1, 7); { uint16_t a=(0x0219 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_80E4:;
    /* $80E4: 19 */ nes_instruction_boundary(0x80E4, 4); g_cpu.A |= nes_read((0xF5FD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80E7:;
    /* $80E7: 2A */ nes_instruction_boundary(0x80E7, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_80E8:;
    /* $80E8: F4 */ nes_instruction_boundary(0x80E8, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_80EA:;
    /* $80EA: 1B */ nes_instruction_boundary(0x80EA, 7); { uint16_t a=(0x1D30 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_80ED:;
    /* $80ED: 30 */ nes_instruction_boundary(0x80ED, 2); if (g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x010D), 16); return; }
label_80EF:;
    /* $80EF: 10 */ nes_instruction_boundary(0x80EF, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_80F1; }
label_80F1:;
    /* $80F1: 10 */ nes_instruction_boundary(0x80F1, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_80F5; }
label_80F3:;
    /* $80F3: 24 */ nes_instruction_boundary(0x80F3, 3); { uint8_t m=nes_read(0x14); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_80F5:;
    /* $80F5: 34 */ nes_instruction_boundary(0x80F5, 4); (void)nes_read((0xF4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_80F7:;
    /* $80F7: 84 */ nes_instruction_boundary(0x80F7, 3); nes_write(0xFC, g_cpu.Y);
label_80F9:;
    /* $80F9: 02 */ nes_instruction_boundary(0x80F9, 2); /* ILLEGAL $02 — skip 1 */
label_80FA:;
    /* $80FA: F5 */ nes_instruction_boundary(0x80FA, 4); { uint8_t m=nes_read((0x42 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80FC:;
    /* $80FC: FA */ nes_instruction_boundary(0x80FC, 2); /* NOP */
label_80FD:;
    /* $80FD: 23 */ nes_instruction_boundary(0x80FD, 8); { uint16_t a=nes_read16zp((0xA1 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_80FF:;
    /* $80FF: F5 */ nes_instruction_boundary(0x80FF, 4); { uint8_t m=nes_read((0x40 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8101:;
    /* $8101: FA */ nes_instruction_boundary(0x8101, 2); /* NOP */
label_8102:;
    /* $8102: 23 */ nes_instruction_boundary(0x8102, 8); { uint16_t a=nes_read16zp((0xA1 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8104:;
    /* $8104: FD */ nes_instruction_boundary(0x8104, 4); { uint8_t m=nes_read((0x42F5 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8107:;
    /* $8107: F4 */ nes_instruction_boundary(0x8107, 4); (void)nes_read((0x5A + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8109:;
    /* $8109: FC */ nes_instruction_boundary(0x8109, 4); (void)nes_read((0x061C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_810C:;
    /* $810C: 50 */ nes_instruction_boundary(0x810C, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x010B), 16); return; }
label_810E:;
    /* $810E: F5 */ nes_instruction_boundary(0x810E, 4); { uint8_t m=nes_read((0x27 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8110:;
    /* $8110: F4 */ nes_instruction_boundary(0x8110, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8112:;
    /* $8112: 01 */ nes_instruction_boundary(0x8112, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8114:;
    /* $8114: 10 */ nes_instruction_boundary(0x8114, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8118; }
label_8116:;
    /* $8116: 10 */ nes_instruction_boundary(0x8116, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0119), 16); return; }
label_8118:;
    /* $8118: 0D */ nes_instruction_boundary(0x8118, 4); g_cpu.A |= nes_read(0x500D); FLAG_NZ(g_cpu.A);
label_811B:;
    /* $811B: F4 */ nes_instruction_boundary(0x811B, 4); (void)nes_read((0xB4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_811D:;
    /* $811D: 30 */ nes_instruction_boundary(0x811D, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_813A; }
label_811F:;
    /* $811F: 3B */ nes_instruction_boundary(0x811F, 7); { uint16_t a=(0xB0F8 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8122:;
    /* $8122: A0 */ nes_instruction_boundary(0x8122, 2); g_cpu.Y = 0xFC; FLAG_NZ(g_cpu.Y);
label_8124:;
    /* $8124: 04 */ nes_instruction_boundary(0x8124, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8126:;
    /* $8126: 00 */ nes_instruction_boundary(0x8126, 7); nes_brk_executed(0x8126); return;
label_8127:;
    /* $8127: 14 */ nes_instruction_boundary(0x8127, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8129:;
    /* $8129: 19 */ nes_instruction_boundary(0x8129, 4); g_cpu.A |= nes_read((0x1419 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_812C:;
    /* $812C: 14 */ nes_instruction_boundary(0x812C, 4); (void)nes_read((0xFD + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_812E:;
    /* $812E: FB */ nes_instruction_boundary(0x812E, 7); { uint16_t a=(0x8EF4 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8131:;
    /* $8131: F5 */ nes_instruction_boundary(0x8131, 4); { uint8_t m=nes_read((0x2A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8133:;
    /* $8133: 05 */ nes_instruction_boundary(0x8133, 3); g_cpu.A |= nes_read(0x25); FLAG_NZ(g_cpu.A);
label_8135:;
    /* $8135: 20 */ nes_instruction_boundary(0x8135, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0137); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x3D10, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8135, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8138:;
    /* $8138: 30 */ nes_instruction_boundary(0x8138, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_815F; }
label_813A:;
    /* $813A: 20 */ nes_instruction_boundary(0x813A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x013C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x253D, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x813A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_813D:;
    /* $813D: 27 */ nes_instruction_boundary(0x813D, 5); { uint16_t a=0x29; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_813F:;
    /* $813F: 27 */ nes_instruction_boundary(0x813F, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8141:;
    /* $8141: 25 */ nes_instruction_boundary(0x8141, 3); g_cpu.A &= nes_read(0x20); FLAG_NZ(g_cpu.A);
label_8143:;
    /* $8143: 3D */ nes_instruction_boundary(0x8143, 4); g_cpu.A &= nes_read((0x2303 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8146:;
    /* $8146: 1E */ nes_instruction_boundary(0x8146, 7); { uint16_t a=(0xF43E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8149:;
    /* $8149: C8 */ nes_instruction_boundary(0x8149, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_814A:;
    /* $814A: 7B */ nes_instruction_boundary(0x814A, 7); { uint16_t a=(0x8EF4 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_814D:;
    /* $814D: 23 */ nes_instruction_boundary(0x814D, 8); { uint16_t a=nes_read16zp((0x25 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_814F:;
    /* $814F: A7 */ nes_instruction_boundary(0x814F, 3); g_cpu.A = g_cpu.X = nes_read(0xF5); FLAG_NZ(g_cpu.A);
label_8151:;
    /* $8151: 36 */ nes_instruction_boundary(0x8151, 6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8153:;
    /* $8153: 1E */ nes_instruction_boundary(0x8153, 7); { uint16_t a=(0x0370 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8156:;
    /* $8156: 03 */ nes_instruction_boundary(0x8156, 8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8158:;
    /* $8158: 07 */ nes_instruction_boundary(0x8158, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_815A:;
    /* $815A: 1E */ nes_instruction_boundary(0x815A, 7); { uint16_t a=(0x2AF5 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_815D:;
    /* $815D: F4 */ nes_instruction_boundary(0x815D, 4); (void)nes_read((0x96 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_815F:;
    /* $815F: FC */ nes_instruction_boundary(0x815F, 4); (void)nes_read((0x1D08 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8162:;
    /* $8162: 05 */ nes_instruction_boundary(0x8162, 3); g_cpu.A |= nes_read(0x0C); FLAG_NZ(g_cpu.A);
label_8164:;
    /* $8164: 00 */ nes_instruction_boundary(0x8164, 7); nes_brk_executed(0x8164); return;
label_8165:; return;
label_8168:; return;
label_816B:; return;
label_816E:; return;
label_816F:; return;
label_8171:; return;
label_8173:; return;
label_8175:; return;
label_8177:; return;
label_8179:; return;
label_817B:; return;
label_817E:; return;
label_817F:; return;
label_8180:; return;
label_8183:; return;
label_8185:; return;
label_8187:; return;
label_8189:; return;
label_818B:; return;
label_818E:; return;
label_8190:; return;
label_8192:; return;
label_8193:; return;
label_8195:; return;
label_8198:; return;
label_819A:; return;
label_819C:; return;
label_819D:; return;
label_81A0:; return;
label_81A3:; return;
label_81A5:; return;
label_81A7:; return;
label_81A9:; return;
label_81AB:; return;
label_81AC:; return;
label_81AE:; return;
label_81B0:; return;
label_81B2:; return;
label_81B4:; return;
label_81B5:; return;
label_81B8:; return;
label_81BA:; return;
label_81BD:; return;
label_81BF:; return;
label_81C0:; return;
label_81C2:; return;
label_81C4:; return;
label_81C6:; return;
label_81C8:; return;
label_81CA:; return;
label_81CD:; return;
label_81CF:; return;
label_81D2:; return;
label_81D3:; return;
label_81D5:; return;
label_81D8:; return;
label_81DA:; return;
label_81DC:; return;
label_81DF:; return;
label_81E2:; return;
label_81E5:; return;
label_81E7:; return;
label_81E9:; return;
label_81EB:; return;
label_81ED:; return;
label_81EF:; return;
label_81F2:; return;
label_81F5:; return;
label_81F7:; return;
label_81F9:; return;
label_81FB:; return;
label_81FD:; return;
label_81FF:; return;
label_8201:; return;
label_8203:; return;
label_8204:; return;
label_8206:; return;
label_8208:; return;
label_820A:; return;
label_820C:; return;
label_820E:; return;
label_820F:; return;
label_8211:; return;
label_8212:; return;
label_8214:; return;
label_8216:; return;
label_8218:; return;
label_821A:; return;
label_821C:; return;
label_821E:; return;
label_8221:; return;
label_8223:; return;
label_8225:; return;
label_8228:; return;
label_822B:; return;
label_822E:; return;
label_8230:; return;
label_8232:; return;
label_8234:; return;
label_8236:; return;
label_8238:; return;
label_823A:; return;
label_823C:; return;
label_823E:; return;
label_8240:; return;
label_8242:; return;
label_8244:; return;
label_8247:; return;
label_824A:; return;
label_824C:; return;
label_824E:; return;
label_824F:; return;
label_8252:; return;
label_8253:; return;
label_8255:; return;
label_8257:; return;
label_8259:; return;
label_825C:; return;
label_825E:; return;
label_8261:; return;
label_8263:; return;
label_8266:; return;
label_8268:; return;
label_826A:; return;
label_826B:; return;
label_826E:; return;
label_8270:; return;
label_8272:; return;
label_8275:; return;
label_8278:; return;
label_827A:; return;
label_827C:; return;
label_827E:; return;
label_8280:; return;
label_8282:; return;
label_8284:; return;
label_8285:; return;
label_8286:; return;
label_8288:; return;
label_828A:; return;
label_828C:; return;
label_828E:; return;
label_828F:; return;
label_8291:; return;
label_8294:; return;
label_8296:; return;
label_8299:; return;
label_829B:; return;
label_829D:; return;
label_82A0:; return;
label_82A3:; return;
label_82A5:; return;
label_82A8:; return;
label_82A9:; return;
label_82AB:; return;
label_82AD:; return;
label_82AF:; return;
label_82B1:; return;
label_82B2:; return;
label_82B3:; return;
label_82B4:; return;
label_82B5:; return;
label_82B7:; return;
label_82B9:; return;
label_82BB:; return;
label_82BC:; return;
label_82BF:; return;
label_82C1:; return;
label_82C4:; return;
label_82C7:; return;
label_82C9:; return;
label_82CA:; return;
label_82CD:; return;
label_82CF:; return;
label_82D1:; return;
label_82D3:; return;
label_82D4:; return;
label_82D6:; return;
label_82D8:; return;
label_82DA:; return;
label_82DD:; return;
label_82DF:; return;
label_82E1:; return;
label_82E3:; return;
label_82E5:; return;
label_82E7:; return;
label_82E9:; return;
label_82EA:; return;
label_82ED:; return;
label_82EF:; return;
label_82F0:; return;
label_82F3:; return;
label_82F5:; return;
label_82F7:; return;
label_82F9:; return;
label_82FB:; return;
label_82FD:; return;
label_8300:; return;
label_8302:; return;
label_8304:; return;
label_8307:; return;
label_8309:; return;
label_830B:; return;
label_830C:; return;
label_830E:; return;
label_830F:; return;
label_8312:; return;
label_8314:; return;
label_8317:; return;
label_8318:; return;
label_831A:; return;
label_831B:; return;
label_831D:; return;
label_831E:; return;
label_8320:; return;
label_8322:; return;
label_8323:; return;
label_8325:; return;
label_8328:; return;
label_8329:; return;
label_832B:; return;
label_832E:; return;
label_8331:; return;
label_8332:; return;
label_8333:; return;
label_8336:; return;
label_8338:; return;
label_833B:; return;
label_833D:; return;
label_833F:; return;
label_8340:; return;
label_8342:; return;
label_8344:; return;
label_8345:; return;
label_8347:; return;
label_8349:; return;
label_834A:; return;
label_834C:; return;
label_834E:; return;
label_834F:; return;
label_8351:; return;
label_8353:; return;
label_8354:; return;
label_8357:; return;
label_835A:; return;
label_835C:; return;
label_835E:; return;
label_835F:; return;
label_8361:; return;
label_8363:; return;
label_8365:; return;
label_8368:; return;
label_8369:; return;
label_836C:; return;
label_836E:; return;
label_836F:; return;
label_8371:; return;
label_8373:; return;
label_8376:; return;
label_8378:; return;
label_8379:; return;
label_837C:; return;
label_837E:; return;
label_8381:; return;
label_8382:; return;
label_8385:; return;
label_8387:; return;
label_8389:; return;
label_838A:; return;
label_838D:; return;
label_838E:; return;
label_8390:; return;
label_8392:; return;
label_8394:; return;
label_8396:; return;
label_8398:; return;
label_8399:; return;
label_839A:; return;
label_839C:; return;
label_839F:; return;
label_83A2:; return;
label_83A4:; return;
label_83A6:; return;
label_83A9:; return;
label_83AB:; return;
label_83AD:; return;
label_83AF:; return;
label_83B1:; return;
label_83B4:; return;
label_83B6:; return;
label_83B9:; return;
label_83BC:; return;
label_83BF:; return;
label_83C1:; return;
label_83C2:; return;
label_83C5:; return;
label_83C7:; return;
label_83CA:; return;
label_83CC:; return;
label_83CF:; return;
label_83D1:; return;
label_83D3:; return;
label_83D5:; return;
label_83D8:; return;
label_83DB:; return;
label_83DD:; return;
label_83DF:; return;
label_83E2:; return;
label_83E4:; return;
label_83E7:; return;
label_83EA:; return;
label_83ED:; return;
label_83EF:; return;
label_83F2:; return;
label_83F4:; return;
label_83F6:; return;
label_83F8:; return;
label_83FA:; return;
label_83FC:; return;
label_83FD:; return;
label_83FF:; return;
label_8401:; return;
label_8402:; return;
label_8404:; return;
label_8406:; return;
label_8409:; return;
label_840B:; return;
label_840D:; return;
label_840F:; return;
label_8412:; return;
label_8413:; return;
label_8414:; return;
label_8416:; return;
label_8418:; return;
label_841B:; return;
label_841E:; return;
label_8420:; return;
label_8423:; return;
label_8425:; return;
label_8427:; return;
label_8429:; return;
label_842B:; return;
label_842C:; return;
label_842E:; return;
label_8431:; return;
label_8433:; return;
label_8435:; return;
label_8438:; return;
label_843A:; return;
label_843D:; return;
label_843F:; return;
label_8440:; return;
label_8442:; return;
label_8445:; return;
label_8447:; return;
label_844A:; return;
label_844C:; return;
label_844F:; return;
label_8451:; return;
label_8454:; return;
label_8456:; return;
label_8458:; return;
label_8459:; return;
label_845B:; return;
label_845D:; return;
label_8460:; return;
label_8462:; return;
label_8465:; return;
label_8467:; return;
label_8469:; return;
label_846C:; return;
label_846E:; return;
label_8470:; return;
label_8473:; return;
label_8475:; return;
label_8478:; return;
label_847B:; return;
label_847E:; return;
label_847F:; return;
label_8482:; return;
label_8484:; return;
label_8487:; return;
label_848A:; return;
label_848C:; return;
label_848F:; return;
label_8492:; return;
label_8495:; return;
label_8496:; return;
label_8498:; return;
label_849B:; return;
label_849D:; return;
label_849F:; return;
label_84A1:; return;
label_84A3:; return;
label_84A6:; return;
label_84A8:; return;
label_84AB:; return;
label_84AE:; return;
label_84B1:; return;
label_84B4:; return;
label_84B6:; return;
label_84B8:; return;
label_84BA:; return;
label_84BD:; return;
label_84BF:; return;
label_84C1:; return;
label_84C3:; return;
label_84C6:; return;
label_84C8:; return;
label_84CA:; return;
label_84CC:; return;
label_84CE:; return;
label_84D1:; return;
label_84D3:; return;
label_84D6:; return;
label_84D8:; return;
label_84DA:; return;
label_84DC:; return;
label_84DF:; return;
label_84E1:; return;
label_84E3:; return;
label_84E6:; return;
label_84E9:; return;
label_84EA:; return;
label_84EC:; return;
label_84EE:; return;
label_84F0:; return;
label_84F2:; return;
label_84F4:; return;
label_84F6:; return;
label_84F9:; return;
label_84FB:; return;
label_84FE:; return;
label_8500:; return;
label_8503:; return;
label_8506:; return;
label_8507:; return;
label_8509:; return;
label_850C:; return;
label_850E:; return;
label_8510:; return;
label_8512:; return;
label_8514:; return;
label_8516:; return;
label_8518:; return;
label_851B:; return;
label_851C:; return;
label_851E:; return;
label_8521:; return;
label_8523:; return;
label_8525:; return;
label_8526:; return;
label_8527:; return;
label_8529:; return;
label_852A:; return;
label_852C:; return;
label_852E:; return;
label_852F:; return;
label_8531:; return;
label_8534:; return;
label_8535:; return;
label_8537:; return;
label_8539:; return;
label_853B:; return;
label_853C:; return;
label_853D:; return;
label_853F:; return;
label_8540:; return;
label_8542:; return;
label_8544:; return;
label_8545:; return;
label_8547:; return;
label_8548:; return;
label_8549:; return;
label_854B:; return;
label_854C:; return;
label_854E:; return;
label_8551:; return;
label_8554:; return;
label_8555:; return;
label_8557:; return;
label_8559:; return;
label_855A:; return;
label_855B:; return;
label_855D:; return;
label_855E:; return;
label_8560:; return;
label_8561:; return;
label_8564:; return;
label_8565:; return;
label_8567:; return;
label_8569:; return;
label_856A:; return;
label_856B:; return;
label_856D:; return;
label_856E:; return;
label_8570:; return;
label_8571:; return;
label_8572:; return;
label_8573:; return;
label_8575:; return;
label_8576:; return;
label_8578:; return;
label_857B:; return;
label_857D:; return;
label_857E:; return;
label_8580:; return;
label_8581:; return;
label_8583:; return;
label_8585:; return;
label_8586:; return;
label_8588:; return;
label_8589:; return;
label_858B:; return;
label_858D:; return;
label_858E:; return;
label_8590:; return;
label_8591:; return;
label_8593:; return;
label_8594:; return;
label_8595:; return;
label_8597:; return;
label_8599:; return;
label_859A:; return;
label_859B:; return;
label_859D:; return;
label_859E:; return;
label_85A0:; return;
label_85A3:; return;
label_85A4:; return;
label_85A6:; return;
label_85A7:; return;
label_85A9:; return;
label_85AB:; return;
label_85AC:; return;
label_85AE:; return;
label_85AF:; return;
label_85B1:; return;
label_85B3:; return;
label_85B4:; return;
label_85B6:; return;
label_85B7:; return;
label_85B9:; return;
label_85BB:; return;
label_85BC:; return;
label_85BE:; return;
label_85BF:; return;
label_85C1:; return;
label_85C2:; return;
label_85C4:; return;
label_85C6:; return;
label_85C9:; return;
label_85CB:; return;
label_85CC:; return;
label_85CE:; return;
label_85D0:; return;
label_85D2:; return;
label_85D4:; return;
label_85D6:; return;
label_85D9:; return;
label_85DB:; return;
label_85DD:; return;
label_85DF:; return;
label_85E0:; return;
label_85E2:; return;
label_85E4:; return;
label_85E7:; return;
label_85E8:; return;
label_85EA:; return;
label_85EC:; return;
label_85ED:; return;
label_85EF:; return;
label_85F1:; return;
label_85F4:; return;
label_85F6:; return;
label_85F9:; return;
label_85FC:; return;
label_85FE:; return;
label_8600:; return;
label_8603:; return;
label_8605:; return;
label_8606:; return;
label_8608:; return;
label_860B:; return;
label_860D:; return;
label_8610:; return;
label_8613:; return;
label_8616:; return;
label_8618:; return;
label_861B:; return;
label_861D:; return;
label_861E:; return;
label_8620:; return;
label_8622:; return;
label_8623:; return;
label_8625:; return;
label_8627:; return;
label_8629:; return;
label_862C:; return;
label_862E:; return;
label_8630:; return;
label_8632:; return;
label_8634:; return;
label_8636:; return;
label_8638:; return;
label_863A:; return;
label_863D:; return;
label_863F:; return;
label_8640:; return;
label_8642:; return;
label_8644:; return;
label_8647:; return;
label_8649:; return;
label_864B:; return;
label_864E:; return;
label_8650:; return;
label_8652:; return;
label_8654:; return;
label_8656:; return;
label_8658:; return;
label_865B:; return;
label_865D:; return;
label_8660:; return;
label_8662:; return;
label_8664:; return;
label_8667:; return;
label_8668:; return;
label_866A:; return;
label_866C:; return;
label_866F:; return;
label_8672:; return;
label_8675:; return;
label_8677:; return;
label_8679:; return;
label_867C:; return;
label_867D:; return;
label_867E:; return;
label_8680:; return;
label_8682:; return;
label_8685:; return;
label_8688:; return;
label_868A:; return;
label_868C:; return;
label_868E:; return;
label_8690:; return;
label_8691:; return;
label_8693:; return;
label_8694:; return;
label_8696:; return;
label_8698:; return;
label_8699:; return;
label_869B:; return;
label_869C:; return;
label_869D:; return;
label_869F:; return;
label_86A1:; return;
label_86A2:; return;
label_86A4:; return;
label_86A6:; return;
label_86A9:; return;
label_86AB:; return;
label_86AE:; return;
label_86B0:; return;
label_86B3:; return;
label_86B6:; return;
label_86B7:; return;
label_86B9:; return;
label_86BA:; return;
label_86BC:; return;
label_86BD:; return;
label_86BE:; return;
label_86C0:; return;
label_86C2:; return;
label_86C5:; return;
label_86C8:; return;
label_86C9:; return;
label_86CB:; return;
label_86CD:; return;
label_86CF:; return;
label_86D1:; return;
label_86D4:; return;
label_86D6:; return;
label_86D9:; return;
label_86DC:; return;
label_86DE:; return;
label_86E1:; return;
label_86E3:; return;
label_86E6:; return;
label_86E8:; return;
label_86EA:; return;
label_86EC:; return;
label_86EF:; return;
label_86F2:; return;
label_86F4:; return;
label_86F7:; return;
label_86F9:; return;
label_86FC:; return;
label_86FE:; return;
label_8701:; return;
label_8703:; return;
label_8706:; return;
label_8709:; return;
label_870B:; return;
label_870E:; return;
label_8710:; return;
label_8713:; return;
label_8715:; return;
label_8718:; return;
label_871B:; return;
label_871C:; return;
label_871E:; return;
label_8720:; return;
label_8721:; return;
label_8723:; return;
label_8724:; return;
label_8726:; return;
label_8728:; return;
label_872A:; return;
label_872C:; return;
label_872E:; return;
label_8731:; return;
label_8733:; return;
label_8734:; return;
label_8736:; return;
label_8737:; return;
label_8739:; return;
label_873B:; return;
label_873C:; return;
label_873F:; return;
label_8741:; return;
label_8742:; return;
label_8744:; return;
label_8746:; return;
label_8747:; return;
label_874A:; return;
label_874B:; return;
label_874D:; return;
label_8750:; return;
label_8752:; return;
label_8753:; return;
label_8755:; return;
label_8757:; return;
label_8759:; return;
label_875A:; return;
label_875B:; return;
label_875E:; return;
label_8761:; return;
label_8762:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876C:; return;
label_876E:; return;
label_8770:; return;
label_8772:; return;
label_8774:; return;
label_8777:; return;
label_8779:; return;
label_877B:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8787:; return;
label_8789:; return;
label_878B:; return;
label_878D:; return;
label_878E:; return;
label_8791:; return;
label_8793:; return;
label_8795:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879C:; return;
label_879E:; return;
label_879F:; return;
label_87A2:; return;
label_87A3:; return;
label_87A5:; return;
label_87A7:; return;
label_87A9:; return;
label_87AB:; return;
label_87AC:; return;
label_87AE:; return;
label_87B0:; return;
label_87B3:; return;
label_87B4:; return;
label_87B7:; return;
label_87B9:; return;
label_87BA:; return;
label_87BC:; return;
label_87BE:; return;
label_87C1:; return;
label_87C3:; return;
label_87C5:; return;
label_87C7:; return;
label_87C8:; return;
label_87C9:; return;
label_87CB:; return;
label_87CD:; return;
label_87CE:; return;
label_87D0:; return;
label_87D2:; return;
label_87D4:; return;
label_87D6:; return;
label_87D9:; return;
label_87DB:; return;
label_87DE:; return;
label_87E0:; return;
label_87E2:; return;
label_87E4:; return;
label_87E6:; return;
label_87E7:; return;
label_87E9:; return;
label_87EC:; return;
label_87EF:; return;
label_87F0:; return;
label_87F3:; return;
label_87F5:; return;
label_87F6:; return;
label_87F8:; return;
label_87FA:; return;
label_87FB:; return;
label_87FD:; return;
label_87FF:; return;
label_8802:; return;
label_8804:; return;
label_8807:; return;
label_8809:; return;
label_880A:; return;
label_880C:; return;
label_880E:; return;
label_8811:; return;
label_8813:; return;
label_8815:; return;
label_8817:; return;
label_881A:; return;
label_881B:; return;
label_881D:; return;
label_881F:; return;
label_8821:; return;
label_8822:; return;
label_8824:; return;
label_8826:; return;
label_8828:; return;
label_882B:; return;
label_882D:; return;
label_882F:; return;
label_8831:; return;
label_8833:; return;
label_8835:; return;
label_8837:; return;
label_8839:; return;
label_883B:; return;
label_883D:; return;
label_883F:; return;
label_8841:; return;
label_8843:; return;
label_8845:; return;
label_8847:; return;
label_8849:; return;
label_884B:; return;
label_884D:; return;
label_884E:; return;
label_8850:; return;
label_8852:; return;
label_8854:; return;
label_8855:; return;
label_8858:; return;
label_885A:; return;
label_885C:; return;
label_885E:; return;
label_8860:; return;
label_8863:; return;
label_8865:; return;
label_8867:; return;
label_886A:; return;
label_886C:; return;
label_886E:; return;
label_886F:; return;
label_8871:; return;
label_8873:; return;
label_8875:; return;
label_8877:; return;
label_887A:; return;
label_887D:; return;
label_887F:; return;
label_8881:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888C:; return;
label_888D:; return;
label_888F:; return;
label_8890:; return;
label_8893:; return;
label_8895:; return;
label_8897:; return;
label_8899:; return;
label_889A:; return;
label_889C:; return;
label_889E:; return;
label_88A0:; return;
label_88A3:; return;
label_88A4:; return;
label_88A7:; return;
label_88A9:; return;
label_88AB:; return;
label_88AD:; return;
label_88AE:; return;
label_88B0:; return;
label_88B2:; return;
label_88B4:; return;
label_88B5:; return;
label_88B7:; return;
label_88B8:; return;
label_88B9:; return;
label_88BB:; return;
label_88BC:; return;
label_88BF:; return;
label_88C1:; return;
label_88C4:; return;
label_88C5:; return;
label_88C8:; return;
label_88CB:; return;
label_88CE:; return;
label_88D1:; return;
label_88D2:; return;
label_88D3:; return;
label_88D5:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DB:; return;
label_88DD:; return;
label_88DE:; return;
label_88E0:; return;
label_88E2:; return;
label_88E5:; return;
label_88E7:; return;
label_88EA:; return;
label_88EB:; return;
label_88ED:; return;
label_88EE:; return;
label_88F0:; return;
label_88F2:; return;
label_88F3:; return;
label_88F5:; return;
label_88F6:; return;
label_88F8:; return;
label_88FA:; return;
label_88FD:; return;
label_88FF:; return;
label_8902:; return;
label_8904:; return;
label_8907:; return;
label_8908:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8911:; return;
label_8913:; return;
label_8915:; return;
label_8918:; return;
label_891A:; return;
label_891C:; return;
label_891F:; return;
label_8920:; return;
label_8922:; return;
label_8924:; return;
label_8926:; return;
label_8928:; return;
label_892B:; return;
label_892D:; return;
label_892E:; return;
label_8930:; return;
label_8932:; return;
label_8934:; return;
label_8936:; return;
label_8937:; return;
label_8939:; return;
label_893B:; return;
label_893D:; return;
label_893F:; return;
label_8941:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894C:; return;
label_894F:; return;
label_8951:; return;
label_8953:; return;
label_8955:; return;
label_8957:; return;
label_8959:; return;
label_895A:; return;
label_895C:; return;
label_895D:; return;
label_895F:; return;
label_8960:; return;
label_8962:; return;
label_8964:; return;
label_8966:; return;
label_8969:; return;
label_896B:; return;
label_896D:; return;
label_896F:; return;
label_8971:; return;
label_8974:; return;
label_8976:; return;
label_8978:; return;
label_8979:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8984:; return;
label_8987:; return;
label_8989:; return;
label_898B:; return;
label_898D:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8998:; return;
label_899A:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A5:; return;
label_89A8:; return;
label_89AA:; return;
label_89AC:; return;
label_89AD:; return;
label_89AF:; return;
label_89B2:; return;
label_89B4:; return;
label_89B6:; return;
label_89B8:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C0:; return;
label_89C2:; return;
label_89C4:; return;
label_89C7:; return;
label_89C9:; return;
label_89CC:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D3:; return;
label_89D5:; return;
label_89D7:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E0:; return;
label_89E1:; return;
label_89E2:; return;
label_89E4:; return;
label_89E6:; return;
label_89E9:; return;
label_89EB:; return;
label_89EE:; return;
label_89F1:; return;
label_89F2:; return;
label_89F5:; return;
label_89F7:; return;
label_89FA:; return;
label_89FB:; return;
label_89FE:; return;
label_8A00:; return;
label_8A01:; return;
label_8A03:; return;
label_8A06:; return;
label_8A08:; return;
label_8A0A:; return;
label_8A0D:; return;
label_8A10:; return;
label_8A12:; return;
label_8A14:; return;
label_8A17:; return;
label_8A18:; return;
label_8A19:; return;
label_8A1A:; return;
label_8A1C:; return;
label_8A1E:; return;
label_8A1F:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A27:; return;
label_8A29:; return;
label_8A2B:; return;
label_8A2D:; return;
label_8A2F:; return;
label_8A31:; return;
label_8A32:; return;
label_8A34:; return;
label_8A36:; return;
label_8A37:; return;
label_8A3A:; return;
label_8A3C:; return;
label_8A3F:; return;
label_8A42:; return;
label_8A45:; return;
label_8A48:; return;
label_8A49:; return;
label_8A4B:; return;
label_8A4E:; return;
label_8A50:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A5A:; return;
label_8A5B:; return;
label_8A5D:; return;
label_8A60:; return;
label_8A62:; return;
label_8A65:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6C:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A73:; return;
label_8A76:; return;
label_8A79:; return;
label_8A7C:; return;
label_8A7D:; return;
label_8A7E:; return;
label_8A81:; return;
label_8A83:; return;
label_8A85:; return;
label_8A87:; return;
label_8A8A:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A92:; return;
label_8A94:; return;
label_8A97:; return;
label_8A99:; return;
label_8A9C:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA4:; return;
label_8AA6:; return;
label_8AA9:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AAE:; return;
label_8AB0:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB6:; return;
label_8AB8:; return;
label_8ABA:; return;
label_8ABC:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC3:; return;
label_8AC5:; return;
label_8AC7:; return;
label_8AC9:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD0:; return;
label_8AD2:; return;
label_8AD3:; return;
label_8AD5:; return;
label_8AD7:; return;
label_8ADA:; return;
label_8ADC:; return;
label_8ADF:; return;
label_8AE2:; return;
label_8AE3:; return;
label_8AE4:; return;
label_8AE6:; return;
label_8AE9:; return;
label_8AEC:; return;
label_8AED:; return;
label_8AF0:; return;
label_8AF3:; return;
label_8AF6:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFF:; return;
label_8B02:; return;
label_8B04:; return;
label_8B05:; return;
label_8B07:; return;
label_8B08:; return;
label_8B09:; return;
label_8B0A:; return;
label_8B0B:; return;
label_8B0D:; return;
label_8B0E:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1D:; return;
label_8B20:; return;
label_8B23:; return;
label_8B26:; return;
label_8B29:; return;
label_8B2C:; return;
label_8B2F:; return;
label_8B32:; return;
label_8B35:; return;
label_8B37:; return;
label_8B3A:; return;
label_8B3D:; return;
label_8B3E:; return;
label_8B3F:; return;
label_8B41:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B48:; return;
label_8B4A:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B54:; return;
label_8B56:; return;
label_8B59:; return;
label_8B5A:; return;
label_8B5C:; return;
label_8B5E:; return;
label_8B61:; return;
label_8B63:; return;
label_8B65:; return;
label_8B67:; return;
label_8B69:; return;
label_8B6C:; return;
label_8B6E:; return;
label_8B6F:; return;
label_8B71:; return;
label_8B73:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7B:; return;
label_8B7E:; return;
label_8B81:; return;
label_8B83:; return;
label_8B86:; return;
label_8B89:; return;
label_8B8C:; return;
label_8B8F:; return;
label_8B92:; return;
label_8B93:; return;
label_8B96:; return;
label_8B99:; return;
label_8B9C:; return;
label_8B9D:; return;
label_8BA0:; return;
label_8BA3:; return;
label_8BA6:; return;
label_8BA9:; return;
label_8BAC:; return;
label_8BAD:; return;
label_8BB0:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB6:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BC0:; return;
label_8BC3:; return;
label_8BC5:; return;
label_8BC8:; return;
label_8BCB:; return;
label_8BCD:; return;
label_8BCF:; return;
label_8BD2:; return;
label_8BD4:; return;
label_8BD7:; return;
label_8BD9:; return;
label_8BDB:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE1:; return;
label_8BE4:; return;
label_8BE5:; return;
label_8BE7:; return;
label_8BE8:; return;
label_8BE9:; return;
label_8BEA:; return;
label_8BEB:; return;
label_8BEC:; return;
label_8BED:; return;
label_8BEE:; return;
label_8BF0:; return;
label_8BF1:; return;
label_8BF4:; return;
label_8BF7:; return;
label_8BFA:; return;
label_8BFD:; return;
label_8C00:; return;
label_8C01:; return;
label_8C04:; return;
label_8C05:; return;
label_8C07:; return;
label_8C08:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0E:; return;
label_8C11:; return;
label_8C14:; return;
label_8C16:; return;
label_8C18:; return;
label_8C1A:; return;
label_8C1C:; return;
label_8C1E:; return;
label_8C21:; return;
label_8C22:; return;
label_8C23:; return;
label_8C25:; return;
label_8C26:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2C:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C33:; return;
label_8C35:; return;
label_8C37:; return;
label_8C39:; return;
label_8C3B:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C42:; return;
label_8C45:; return;
label_8C47:; return;
label_8C4A:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C52:; return;
label_8C55:; return;
label_8C57:; return;
label_8C5A:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C63:; return;
label_8C64:; return;
label_8C65:; return;
label_8C67:; return;
label_8C69:; return;
label_8C6B:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C71:; return;
label_8C73:; return;
label_8C75:; return;
label_8C77:; return;
label_8C79:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C80:; return;
label_8C82:; return;
label_8C84:; return;
label_8C87:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8D:; return;
label_8C8F:; return;
label_8C90:; return;
label_8C92:; return;
label_8C94:; return;
label_8C96:; return;
label_8C97:; return;
label_8C9A:; return;
label_8C9C:; return;
label_8C9E:; return;
label_8CA0:; return;
label_8CA2:; return;
label_8CA5:; return;
label_8CA7:; return;
label_8CA8:; return;
label_8CAB:; return;
label_8CAD:; return;
label_8CAF:; return;
label_8CB0:; return;
label_8CB2:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBC:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCD:; return;
label_8CCE:; return;
label_8CD0:; return;
label_8CD3:; return;
label_8CD5:; return;
label_8CD7:; return;
label_8CD9:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE0:; return;
label_8CE1:; return;
label_8CE3:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CEF:; return;
label_8CF2:; return;
label_8CF4:; return;
label_8CF6:; return;
label_8CF9:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D00:; return;
label_8D02:; return;
label_8D04:; return;
label_8D06:; return;
label_8D08:; return;
label_8D09:; return;
label_8D0B:; return;
label_8D0D:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D11:; return;
label_8D13:; return;
label_8D16:; return;
label_8D18:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1C:; return;
label_8D1E:; return;
label_8D20:; return;
label_8D22:; return;
label_8D24:; return;
label_8D26:; return;
label_8D28:; return;
label_8D2B:; return;
label_8D2D:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D39:; return;
label_8D3B:; return;
label_8D3D:; return;
label_8D3E:; return;
label_8D41:; return;
label_8D43:; return;
label_8D45:; return;
label_8D47:; return;
label_8D49:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D53:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D59:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D64:; return;
label_8D67:; return;
label_8D69:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D6F:; return;
label_8D72:; return;
label_8D74:; return;
label_8D76:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D7F:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D88:; return;
label_8D8A:; return;
label_8D8C:; return;
label_8D8F:; return;
label_8D91:; return;
label_8D93:; return;
label_8D95:; return;
label_8D98:; return;
label_8D99:; return;
label_8D9B:; return;
label_8D9E:; return;
label_8DA1:; return;
label_8DA4:; return;
label_8DA6:; return;
label_8DA8:; return;
label_8DA9:; return;
label_8DAC:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB1:; return;
label_8DB4:; return;
label_8DB7:; return;
label_8DBA:; return;
label_8DBD:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC4:; return;
label_8DC7:; return;
label_8DCA:; return;
label_8DCD:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD2:; return;
label_8DD4:; return;
label_8DD6:; return;
label_8DD8:; return;
label_8DDA:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE8:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DF0:; return;
label_8DF2:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E30:; return;
label_8E33:; return;
label_8E36:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E41:; return;
label_8E43:; return;
label_8E46:; return;
label_8E48:; return;
label_8E4A:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E51:; return;
label_8E53:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E61:; return;
label_8E63:; return;
label_8E65:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6E:; return;
label_8E71:; return;
label_8E74:; return;
label_8E76:; return;
label_8E78:; return;
label_8E7A:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E87:; return;
label_8E8A:; return;
label_8E8D:; return;
label_8E8F:; return;
label_8E90:; return;
label_8E93:; return;
label_8E96:; return;
label_8E99:; return;
label_8E9B:; return;
label_8E9E:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA6:; return;
label_8EA8:; return;
label_8EAB:; return;
label_8EAC:; return;
label_8EAD:; return;
label_8EAF:; return;
label_8EB1:; return;
label_8EB3:; return;
label_8EB4:; return;
label_8EB6:; return;
label_8EB7:; return;
label_8EB8:; return;
label_8EBA:; return;
label_8EBC:; return;
label_8EBD:; return;
label_8EBF:; return;
label_8EC1:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC9:; return;
label_8ECB:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED2:; return;
label_8ED5:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDF:; return;
label_8EE1:; return;
label_8EE3:; return;
label_8EE5:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EED:; return;
label_8EF0:; return;
label_8EF3:; return;
label_8EF6:; return;
label_8EF8:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F04:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0B:; return;
label_8F0C:; return;
label_8F0F:; return;
label_8F12:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1C:; return;
label_8F1E:; return;
label_8F21:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F33:; return;
label_8F35:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3D:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F44:; return;
label_8F46:; return;
label_8F48:; return;
label_8F4A:; return;
label_8F4C:; return;
label_8F4D:; return;
label_8F4F:; return;
label_8F51:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5B:; return;
label_8F5D:; return;
label_8F5F:; return;
label_8F61:; return;
label_8F63:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6B:; return;
label_8F6D:; return;
label_8F70:; return;
label_8F73:; return;
label_8F75:; return;
label_8F78:; return;
label_8F7A:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F81:; return;
label_8F84:; return;
label_8F85:; return;
label_8F87:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F92:; return;
label_8F95:; return;
label_8F98:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9E:; return;
label_8FA0:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FA9:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC8:; return;
label_8FCB:; return;
label_8FCE:; return;
label_8FD0:; return;
label_8FD3:; return;
label_8FD6:; return;
label_8FD8:; return;
label_8FDB:; return;
label_8FDD:; return;
label_8FE0:; return;
label_8FE2:; return;
label_8FE5:; return;
label_8FE8:; return;
label_8FEB:; return;
label_8FED:; return;
label_8FF0:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF8:; return;
label_8FFB:; return;
label_8FFE:; return;
label_9000:; return;
label_9003:; return;
label_9006:; return;
label_9008:; return;
label_900B:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9015:; return;
label_9017:; return;
label_9019:; return;
label_901C:; return;
label_901F:; return;
label_9022:; return;
label_9025:; return;
label_9028:; return;
label_902A:; return;
label_902C:; return;
label_902E:; return;
label_9030:; return;
label_9033:; return;
label_9036:; return;
label_9039:; return;
label_903A:; return;
label_903B:; return;
label_903E:; return;
label_9040:; return;
label_9041:; return;
label_9044:; return;
label_9045:; return;
label_9048:; return;
label_904A:; return;
label_904C:; return;
label_904D:; return;
label_904F:; return;
label_9050:; return;
label_9052:; return;
label_9055:; return;
label_9058:; return;
label_9059:; return;
label_905B:; return;
label_905D:; return;
label_905E:; return;
label_9061:; return;
label_9062:; return;
label_9064:; return;
label_9067:; return;
label_9068:; return;
label_906A:; return;
label_906D:; return;
label_906F:; return;
label_9072:; return;
label_9074:; return;
label_9077:; return;
label_9078:; return;
label_907A:; return;
label_907D:; return;
label_9080:; return;
label_9082:; return;
label_9085:; return;
label_9087:; return;
label_908A:; return;
label_908C:; return;
label_908E:; return;
label_9090:; return;
label_9091:; return;
label_9093:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909D:; return;
label_909E:; return;
label_90A1:; return;
label_90A2:; return;
label_90A3:; return;
label_90A6:; return;
label_90A8:; return;
label_90AA:; return;
label_90AD:; return;
label_90AF:; return;
label_90B1:; return;
label_90B3:; return;
label_90B6:; return;
label_90B7:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C2:; return;
label_90C4:; return;
label_90C6:; return;
label_90C9:; return;
label_90CB:; return;
label_90CC:; return;
label_90CF:; return;
label_90D1:; return;
label_90D4:; return;
label_90D6:; return;
label_90D8:; return;
label_90DB:; return;
label_90DD:; return;
label_90DF:; return;
label_90E0:; return;
label_90E3:; return;
label_90E6:; return;
label_90E9:; return;
label_90EA:; return;
label_90ED:; return;
label_90F0:; return;
label_90F2:; return;
label_90F5:; return;
label_90F8:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9101:; return;
label_9103:; return;
label_9105:; return;
label_9107:; return;
label_9108:; return;
label_9109:; return;
label_910B:; return;
label_910C:; return;
label_910E:; return;
label_9110:; return;
label_9112:; return;
label_9114:; return;
label_9117:; return;
label_9119:; return;
label_911C:; return;
label_911E:; return;
label_9121:; return;
label_9124:; return;
label_9126:; return;
label_9129:; return;
label_912A:; return;
label_912D:; return;
label_912F:; return;
label_9132:; return;
label_9133:; return;
label_9135:; return;
label_9136:; return;
label_9138:; return;
label_913A:; return;
label_913C:; return;
label_913E:; return;
label_9140:; return;
label_9143:; return;
label_9144:; return;
label_9145:; return;
label_9148:; return;
label_914A:; return;
label_914C:; return;
label_914F:; return;
label_9150:; return;
label_9151:; return;
label_9154:; return;
label_9156:; return;
label_9158:; return;
label_915A:; return;
label_915C:; return;
label_915E:; return;
label_9161:; return;
label_9162:; return;
label_9164:; return;
label_9166:; return;
label_9168:; return;
label_916A:; return;
label_916C:; return;
label_916E:; return;
label_9170:; return;
label_9171:; return;
label_9173:; return;
label_9176:; return;
label_9178:; return;
label_917B:; return;
}

void func_A863_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A863_b16");
#endif
label_A863:;
    /* $A863: C8 */ nes_instruction_boundary(0xA863, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A864:;
    /* $A864: B1 */ nes_instruction_boundary(0xA864, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A866:;
    /* $A866: 8D */ nes_instruction_boundary(0xA866, 4); nes_write(0x05BE, g_cpu.A);
label_A869:;
    /* $A869: 98 */ nes_instruction_boundary(0xA869, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A86A:;
    /* $A86A: 18 */ nes_instruction_boundary(0xA86A, 2); g_cpu.C = 0;
label_A86B:;
    /* $A86B: 65 */ nes_instruction_boundary(0xA86B, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A86D:;
    /* $A86D: 85 */ nes_instruction_boundary(0xA86D, 3); nes_write(0x1E, g_cpu.A);
label_A86F:;
    /* $A86F: 90 */ nes_instruction_boundary(0xA86F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A873; }
label_A871:;
    /* $A871: E6 */ nes_instruction_boundary(0xA871, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A873:;
    /* $A873: 60 */ nes_instruction_boundary(0xA873, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BCE5_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCE5_b16");
#endif
label_BCE5:;
    /* $BCE5: 19 */ nes_instruction_boundary(0xBCE5, 4); g_cpu.A |= nes_read((0x10A9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCE8:;
    /* $BCE8: A0 */ nes_instruction_boundary(0xBCE8, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_BCEA:;
    /* $BCEA: 4C */ nes_instruction_boundary(0xBCEA, 3); nes_cpu_instruction_boundary(0xC90E, 2); call_by_address_tail(0xC90E, -1); return;
}

void func_A0C8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0C8_b16");
#endif
label_A0C8:;
    /* $A0C8: BC */ nes_instruction_boundary(0xA0C8, 4); g_cpu.Y = nes_read((0x80FB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A0CB:;
    /* $A0CB: A2 */ nes_instruction_boundary(0xA0CB, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A0CD:;
    /* $A0CD: 20 */ nes_instruction_boundary(0xA0CD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00CF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9D01, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0CD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0D0:;
    /* $A0D0: 20 */ nes_instruction_boundary(0xA0D0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0D3:;
    /* $A0D3: C9 */ nes_instruction_boundary(0xA0D3, 2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_A0D5:;
    /* $A0D5: D0 */ nes_instruction_boundary(0xA0D5, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0EB; }
label_A0D7:;
    /* $A0D7: AD */ nes_instruction_boundary(0xA0D7, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A0DA:;
    /* $A0DA: 30 */ nes_instruction_boundary(0xA0DA, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A0EB; }
label_A0DC:;
    /* $A0DC: AD */ nes_instruction_boundary(0xA0DC, 4); g_cpu.A = nes_read(0x05F9); FLAG_NZ(g_cpu.A);
label_A0DF:;
    /* $A0DF: D0 */ nes_instruction_boundary(0xA0DF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0EB; }
label_A0E1:;
    /* $A0E1: 2C */ nes_instruction_boundary(0xA0E1, 4); { uint8_t m=nes_read(0x05FB); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A0E4:;
    /* $A0E4: 70 */ nes_instruction_boundary(0xA0E4, 2); if (g_cpu.V) { maybe_trigger_vblank(1); goto label_A0EB; }
label_A0E6:;
    /* $A0E6: 20 */ nes_instruction_boundary(0xA0E6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2C4(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0E6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0E9:;
    /* $A0E9: 90 */ nes_instruction_boundary(0xA0E9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0EC; }
label_A0EB:;
    /* $A0EB: 60 */ nes_instruction_boundary(0xA0EB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A0EC:;
    /* $A0EC: A9 */ nes_instruction_boundary(0xA0EC, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A0EE:;
    /* $A0EE: 20 */ nes_instruction_boundary(0xA0EE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00F0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9DFD, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0EE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0F1:;
    /* $A0F1: A9 */ nes_instruction_boundary(0xA0F1, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A0F3:;
    /* $A0F3: 8D */ nes_instruction_boundary(0xA0F3, 4); nes_write(0x61CB, g_cpu.A);
label_A0F6:;
    /* $A0F6: A2 */ nes_instruction_boundary(0xA0F6, 2); g_cpu.X = 0xED; FLAG_NZ(g_cpu.X);
label_A0F8:;
    /* $A0F8: 4C */ nes_instruction_boundary(0xA0F8, 3); nes_cpu_instruction_boundary(0x8CEE, 2); call_by_address_tail(0x8CEE, 16); return;
}

void func_97E9_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97E9_b16");
#endif
label_97E9:;
    /* $97E9: F4 */ nes_instruction_boundary(0x97E9, 4); (void)nes_read((0xC8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_97EB:;
    /* $97EB: 18 */ nes_instruction_boundary(0x97EB, 2); g_cpu.C = 0;
label_97EC:;
    /* $97EC: 70 */ nes_instruction_boundary(0x97EC, 2); if (g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x185E), 16); return; }
label_97EE:;
    /* $97EE: FA */ nes_instruction_boundary(0x97EE, 2); /* NOP */
label_97EF:;
    /* $97EF: 1C */ nes_instruction_boundary(0x97EF, 4); (void)nes_read((0xF5B8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_97F2:;
    /* $97F2: 2D */ nes_instruction_boundary(0x97F2, 4); g_cpu.A &= nes_read(0xDCF4); FLAG_NZ(g_cpu.A);
label_97F5:;
    /* $97F5: 04 */ nes_instruction_boundary(0x97F5, 3); (void)nes_read(0x30); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_97F7:;
    /* $97F7: 05 */ nes_instruction_boundary(0x97F7, 3); g_cpu.A |= nes_read(0x30); FLAG_NZ(g_cpu.A);
label_97F9:;
    /* $97F9: 06 */ nes_instruction_boundary(0x97F9, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_97FB:;
    /* $97FB: 07 */ nes_instruction_boundary(0x97FB, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_97FD:;
    /* $97FD: 00 */ nes_instruction_boundary(0x97FD, 7); nes_brk_executed(0x97FD); return;
label_97FE:; return;
label_9800:; return;
label_9802:; return;
label_9804:; return;
label_9807:; return;
label_9808:; return;
label_980A:; return;
label_980C:; return;
label_980E:; return;
label_9810:; return;
label_9812:; return;
label_9814:; return;
label_9816:; return;
label_9818:; return;
label_981A:; return;
label_981D:; return;
label_981F:; return;
label_9822:; return;
label_9825:; return;
label_9828:; return;
label_982A:; return;
label_982C:; return;
label_982F:; return;
label_9831:; return;
label_9833:; return;
label_9836:; return;
label_9838:; return;
label_983A:; return;
label_983D:; return;
label_9840:; return;
label_9842:; return;
label_9845:; return;
label_9846:; return;
label_9847:; return;
label_9849:; return;
label_984B:; return;
label_984D:; return;
label_984F:; return;
label_9850:; return;
label_9853:; return;
label_9855:; return;
label_9856:; return;
label_9859:; return;
label_985C:; return;
label_985D:; return;
label_985F:; return;
label_9861:; return;
label_9863:; return;
label_9866:; return;
label_9867:; return;
label_986A:; return;
label_986D:; return;
label_986E:; return;
label_9871:; return;
label_9874:; return;
label_9876:; return;
label_9879:; return;
label_987B:; return;
label_987D:; return;
label_987E:; return;
label_987F:; return;
label_9881:; return;
label_9883:; return;
label_9885:; return;
label_9887:; return;
label_9889:; return;
label_988B:; return;
label_988C:; return;
label_988D:; return;
label_988F:; return;
label_9891:; return;
label_9893:; return;
label_9896:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989D:; return;
label_989F:; return;
label_98A1:; return;
label_98A3:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98AA:; return;
label_98AB:; return;
label_98AC:; return;
label_98AE:; return;
label_98B0:; return;
label_98B2:; return;
label_98B4:; return;
label_98B5:; return;
label_98B6:; return;
label_98B7:; return;
label_98B8:; return;
label_98BA:; return;
label_98BD:; return;
label_98C0:; return;
label_98C3:; return;
label_98C4:; return;
label_98C5:; return;
label_98C7:; return;
label_98CA:; return;
label_98CC:; return;
label_98CE:; return;
label_98D1:; return;
label_98D4:; return;
label_98D6:; return;
label_98D8:; return;
label_98DA:; return;
label_98DB:; return;
label_98DD:; return;
label_98DF:; return;
label_98E1:; return;
label_98E2:; return;
label_98E4:; return;
label_98E6:; return;
label_98E7:; return;
label_98E9:; return;
label_98EA:; return;
label_98EC:; return;
label_98EF:; return;
label_98F1:; return;
label_98F3:; return;
label_98F6:; return;
label_98F9:; return;
label_98FC:; return;
label_98FF:; return;
label_9901:; return;
label_9902:; return;
label_9904:; return;
label_9905:; return;
label_9907:; return;
label_990A:; return;
label_990C:; return;
label_990E:; return;
label_9911:; return;
label_9913:; return;
label_9914:; return;
label_9915:; return;
label_9918:; return;
label_991A:; return;
label_991B:; return;
label_991D:; return;
label_9920:; return;
label_9922:; return;
label_9923:; return;
label_9926:; return;
label_9928:; return;
label_9929:; return;
label_992C:; return;
label_992E:; return;
label_9930:; return;
label_9933:; return;
label_9935:; return;
label_9937:; return;
label_9938:; return;
label_993B:; return;
label_993D:; return;
label_993E:; return;
label_9940:; return;
label_9941:; return;
label_9942:; return;
label_9945:; return;
label_9948:; return;
label_994B:; return;
label_994D:; return;
label_994F:; return;
label_9951:; return;
label_9954:; return;
label_9956:; return;
label_9957:; return;
label_995A:; return;
label_995C:; return;
label_995F:; return;
label_9961:; return;
label_9962:; return;
label_9965:; return;
label_9968:; return;
label_996B:; return;
label_996C:; return;
label_996E:; return;
label_9971:; return;
label_9973:; return;
label_9974:; return;
label_9976:; return;
label_9979:; return;
label_997B:; return;
label_997D:; return;
label_997F:; return;
label_9981:; return;
label_9983:; return;
label_9985:; return;
label_9988:; return;
label_9989:; return;
label_998A:; return;
label_998C:; return;
label_998E:; return;
label_9990:; return;
label_9993:; return;
label_9994:; return;
label_9996:; return;
label_9998:; return;
label_999B:; return;
label_999C:; return;
label_999D:; return;
label_999F:; return;
label_99A1:; return;
label_99A3:; return;
label_99A5:; return;
label_99A6:; return;
label_99A8:; return;
label_99AB:; return;
label_99AD:; return;
label_99AF:; return;
label_99B0:; return;
label_99B3:; return;
label_99B5:; return;
label_99B6:; return;
label_99B9:; return;
label_99BC:; return;
label_99BE:; return;
label_99C1:; return;
label_99C3:; return;
label_99C6:; return;
label_99C8:; return;
label_99CB:; return;
label_99CE:; return;
label_99D1:; return;
label_99D3:; return;
label_99D6:; return;
label_99D9:; return;
label_99DC:; return;
label_99DD:; return;
label_99DF:; return;
label_99E0:; return;
label_99E2:; return;
label_99E4:; return;
label_99E7:; return;
label_99E9:; return;
label_99EC:; return;
label_99ED:; return;
label_99EE:; return;
label_99F1:; return;
label_99F3:; return;
label_99F5:; return;
label_99F8:; return;
label_99FA:; return;
label_99FC:; return;
label_99FE:; return;
label_9A00:; return;
label_9A03:; return;
label_9A04:; return;
label_9A05:; return;
label_9A08:; return;
label_9A09:; return;
label_9A0B:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A11:; return;
label_9A13:; return;
label_9A15:; return;
label_9A17:; return;
label_9A19:; return;
label_9A1C:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A23:; return;
label_9A24:; return;
label_9A27:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2E:; return;
label_9A30:; return;
label_9A32:; return;
label_9A33:; return;
label_9A35:; return;
label_9A37:; return;
label_9A3A:; return;
label_9A3C:; return;
label_9A3D:; return;
label_9A3E:; return;
label_9A40:; return;
label_9A42:; return;
label_9A45:; return;
label_9A48:; return;
label_9A4B:; return;
label_9A4E:; return;
label_9A50:; return;
label_9A52:; return;
label_9A55:; return;
label_9A58:; return;
label_9A5A:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5E:; return;
label_9A60:; return;
label_9A62:; return;
label_9A64:; return;
label_9A66:; return;
label_9A68:; return;
label_9A6A:; return;
label_9A6C:; return;
label_9A6E:; return;
label_9A70:; return;
label_9A72:; return;
label_9A74:; return;
label_9A76:; return;
label_9A78:; return;
label_9A7A:; return;
label_9A7C:; return;
label_9A7E:; return;
label_9A80:; return;
label_9A83:; return;
label_9A86:; return;
label_9A87:; return;
label_9A8A:; return;
label_9A8D:; return;
label_9A8E:; return;
label_9A91:; return;
label_9A92:; return;
label_9A95:; return;
label_9A98:; return;
label_9A99:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9F:; return;
label_9AA0:; return;
label_9AA3:; return;
label_9AA5:; return;
label_9AA8:; return;
label_9AAA:; return;
label_9AAC:; return;
label_9AAD:; return;
label_9AAF:; return;
label_9AB0:; return;
label_9AB3:; return;
label_9AB5:; return;
label_9AB7:; return;
label_9AB8:; return;
label_9ABA:; return;
label_9ABB:; return;
label_9ABD:; return;
label_9ABF:; return;
label_9AC1:; return;
label_9AC4:; return;
label_9AC6:; return;
label_9AC7:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD0:; return;
label_9AD2:; return;
label_9AD4:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD9:; return;
label_9ADB:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE0:; return;
label_9AE2:; return;
label_9AE3:; return;
label_9AE4:; return;
label_9AE5:; return;
label_9AE6:; return;
label_9AE8:; return;
label_9AE9:; return;
label_9AEB:; return;
label_9AED:; return;
label_9AF0:; return;
label_9AF2:; return;
label_9AF4:; return;
label_9AF5:; return;
label_9AF8:; return;
label_9AF9:; return;
label_9AFB:; return;
label_9AFD:; return;
label_9B00:; return;
label_9B01:; return;
label_9B03:; return;
label_9B06:; return;
label_9B08:; return;
label_9B0B:; return;
label_9B0E:; return;
label_9B0F:; return;
label_9B11:; return;
label_9B13:; return;
label_9B15:; return;
label_9B17:; return;
label_9B19:; return;
label_9B1B:; return;
label_9B1C:; return;
label_9B1F:; return;
label_9B21:; return;
label_9B23:; return;
label_9B24:; return;
label_9B25:; return;
label_9B27:; return;
label_9B29:; return;
label_9B2B:; return;
label_9B2D:; return;
label_9B2F:; return;
label_9B31:; return;
label_9B34:; return;
label_9B37:; return;
label_9B3A:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B41:; return;
label_9B44:; return;
label_9B46:; return;
label_9B48:; return;
label_9B49:; return;
label_9B4B:; return;
label_9B4C:; return;
label_9B4F:; return;
label_9B52:; return;
label_9B55:; return;
label_9B58:; return;
label_9B5A:; return;
label_9B5B:; return;
label_9B5D:; return;
label_9B5F:; return;
label_9B62:; return;
label_9B63:; return;
label_9B65:; return;
label_9B67:; return;
label_9B68:; return;
label_9B69:; return;
label_9B6B:; return;
label_9B6E:; return;
label_9B71:; return;
label_9B74:; return;
label_9B75:; return;
label_9B78:; return;
label_9B7A:; return;
label_9B7D:; return;
label_9B7F:; return;
label_9B81:; return;
label_9B83:; return;
label_9B85:; return;
label_9B88:; return;
label_9B8B:; return;
label_9B8D:; return;
label_9B8F:; return;
label_9B91:; return;
label_9B93:; return;
label_9B95:; return;
label_9B96:; return;
label_9B99:; return;
label_9B9B:; return;
label_9B9C:; return;
label_9B9F:; return;
label_9BA2:; return;
label_9BA5:; return;
label_9BA8:; return;
label_9BAA:; return;
label_9BAC:; return;
label_9BAE:; return;
label_9BB1:; return;
label_9BB3:; return;
label_9BB6:; return;
label_9BB7:; return;
label_9BBA:; return;
label_9BBD:; return;
label_9BBF:; return;
label_9BC2:; return;
label_9BC4:; return;
label_9BC5:; return;
label_9BC7:; return;
label_9BC8:; return;
label_9BCB:; return;
label_9BCE:; return;
label_9BD0:; return;
label_9BD3:; return;
label_9BD6:; return;
label_9BD8:; return;
label_9BDB:; return;
label_9BDD:; return;
label_9BE0:; return;
label_9BE3:; return;
label_9BE5:; return;
label_9BE8:; return;
label_9BEB:; return;
label_9BED:; return;
label_9BF0:; return;
label_9BF2:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BFA:; return;
label_9BFD:; return;
label_9BFF:; return;
label_9C02:; return;
label_9C05:; return;
label_9C08:; return;
label_9C0B:; return;
label_9C0D:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C14:; return;
label_9C16:; return;
label_9C18:; return;
label_9C19:; return;
label_9C1A:; return;
label_9C1C:; return;
label_9C1E:; return;
label_9C20:; return;
label_9C21:; return;
label_9C22:; return;
label_9C25:; return;
label_9C26:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2A:; return;
label_9C2B:; return;
label_9C2C:; return;
label_9C2D:; return;
label_9C2F:; return;
label_9C31:; return;
label_9C32:; return;
label_9C33:; return;
label_9C34:; return;
label_9C35:; return;
label_9C36:; return;
label_9C37:; return;
label_9C38:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3C:; return;
label_9C3D:; return;
label_9C3E:; return;
label_9C3F:; return;
label_9C40:; return;
label_9C41:; return;
label_9C42:; return;
label_9C43:; return;
label_9C44:; return;
label_9C45:; return;
label_9C46:; return;
label_9C47:; return;
label_9C48:; return;
label_9C4A:; return;
label_9C4B:; return;
label_9C4C:; return;
label_9C4D:; return;
label_9C4E:; return;
label_9C4F:; return;
label_9C50:; return;
label_9C52:; return;
label_9C53:; return;
label_9C55:; return;
label_9C56:; return;
label_9C58:; return;
label_9C59:; return;
label_9C5A:; return;
label_9C5C:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C61:; return;
label_9C62:; return;
label_9C63:; return;
label_9C64:; return;
label_9C65:; return;
label_9C66:; return;
label_9C67:; return;
label_9C68:; return;
label_9C69:; return;
label_9C6A:; return;
label_9C6C:; return;
label_9C6D:; return;
label_9C6E:; return;
label_9C6F:; return;
label_9C70:; return;
label_9C71:; return;
label_9C72:; return;
label_9C73:; return;
label_9C74:; return;
label_9C77:; return;
label_9C78:; return;
label_9C79:; return;
label_9C7A:; return;
label_9C7B:; return;
label_9C7C:; return;
label_9C7D:; return;
label_9C7E:; return;
label_9C7F:; return;
label_9C80:; return;
label_9C81:; return;
label_9C82:; return;
label_9C83:; return;
label_9C84:; return;
label_9C85:; return;
label_9C86:; return;
label_9C87:; return;
label_9C88:; return;
label_9C89:; return;
label_9C8B:; return;
label_9C8D:; return;
label_9C8F:; return;
label_9C90:; return;
label_9C91:; return;
label_9C92:; return;
label_9C93:; return;
label_9C94:; return;
label_9C95:; return;
label_9C97:; return;
label_9C98:; return;
label_9C99:; return;
label_9C9A:; return;
label_9C9B:; return;
label_9C9C:; return;
label_9C9D:; return;
label_9C9E:; return;
label_9C9F:; return;
label_9CA0:; return;
label_9CA1:; return;
label_9CA2:; return;
label_9CA3:; return;
label_9CA4:; return;
label_9CA5:; return;
label_9CA6:; return;
label_9CA7:; return;
label_9CA8:; return;
label_9CA9:; return;
label_9CAA:; return;
label_9CAB:; return;
label_9CAC:; return;
label_9CAD:; return;
label_9CAE:; return;
label_9CAF:; return;
label_9CB0:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB3:; return;
label_9CB4:; return;
label_9CB5:; return;
label_9CB6:; return;
label_9CB7:; return;
label_9CB8:; return;
label_9CB9:; return;
label_9CBA:; return;
label_9CBB:; return;
label_9CBD:; return;
label_9CBE:; return;
label_9CBF:; return;
label_9CC0:; return;
label_9CC1:; return;
label_9CC2:; return;
label_9CC4:; return;
label_9CC5:; return;
label_9CC6:; return;
label_9CC7:; return;
label_9CC8:; return;
label_9CC9:; return;
label_9CCB:; return;
label_9CCC:; return;
label_9CCD:; return;
label_9CCF:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD2:; return;
label_9CD3:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDA:; return;
label_9CDB:; return;
label_9CDC:; return;
label_9CDF:; return;
label_9CE0:; return;
label_9CE1:; return;
label_9CE2:; return;
label_9CE3:; return;
label_9CE4:; return;
label_9CE5:; return;
label_9CE6:; return;
label_9CE7:; return;
label_9CE8:; return;
label_9CE9:; return;
label_9CEA:; return;
label_9CEB:; return;
label_9CEC:; return;
label_9CED:; return;
label_9CEE:; return;
label_9CEF:; return;
label_9CF1:; return;
label_9CF2:; return;
label_9CF3:; return;
label_9CF4:; return;
label_9CF5:; return;
label_9CF6:; return;
label_9CF7:; return;
label_9CF8:; return;
label_9CF9:; return;
label_9CFA:; return;
label_9CFB:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFE:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D01:; return;
label_9D02:; return;
label_9D04:; return;
label_9D07:; return;
label_9D08:; return;
label_9D09:; return;
label_9D0B:; return;
label_9D0C:; return;
label_9D0F:; return;
label_9D10:; return;
label_9D11:; return;
label_9D12:; return;
label_9D13:; return;
label_9D14:; return;
label_9D15:; return;
label_9D16:; return;
label_9D17:; return;
label_9D18:; return;
label_9D19:; return;
label_9D1A:; return;
label_9D1C:; return;
label_9D1D:; return;
label_9D1E:; return;
label_9D1F:; return;
label_9D20:; return;
label_9D21:; return;
label_9D22:; return;
label_9D23:; return;
label_9D24:; return;
label_9D25:; return;
label_9D26:; return;
label_9D27:; return;
label_9D28:; return;
label_9D29:; return;
label_9D2A:; return;
label_9D2B:; return;
label_9D2D:; return;
label_9D2E:; return;
label_9D2F:; return;
label_9D30:; return;
label_9D31:; return;
label_9D32:; return;
label_9D33:; return;
label_9D34:; return;
label_9D35:; return;
label_9D36:; return;
label_9D37:; return;
label_9D38:; return;
label_9D39:; return;
label_9D3A:; return;
label_9D3B:; return;
label_9D3C:; return;
label_9D3F:; return;
label_9D40:; return;
label_9D41:; return;
label_9D42:; return;
label_9D43:; return;
label_9D44:; return;
label_9D45:; return;
label_9D46:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4A:; return;
label_9D4B:; return;
label_9D4C:; return;
label_9D4E:; return;
label_9D4F:; return;
label_9D50:; return;
label_9D51:; return;
label_9D52:; return;
label_9D53:; return;
label_9D54:; return;
label_9D55:; return;
label_9D56:; return;
label_9D57:; return;
label_9D58:; return;
label_9D5A:; return;
label_9D5B:; return;
label_9D5C:; return;
label_9D5D:; return;
label_9D5E:; return;
label_9D60:; return;
label_9D61:; return;
label_9D62:; return;
label_9D63:; return;
label_9D64:; return;
label_9D65:; return;
label_9D66:; return;
label_9D67:; return;
label_9D68:; return;
label_9D69:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6C:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D6F:; return;
label_9D70:; return;
label_9D71:; return;
label_9D72:; return;
label_9D73:; return;
label_9D74:; return;
label_9D75:; return;
label_9D76:; return;
label_9D77:; return;
label_9D78:; return;
label_9D79:; return;
label_9D7A:; return;
label_9D7B:; return;
label_9D7C:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D80:; return;
label_9D81:; return;
label_9D82:; return;
label_9D83:; return;
label_9D84:; return;
label_9D85:; return;
label_9D86:; return;
label_9D87:; return;
label_9D88:; return;
label_9D89:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8C:; return;
label_9D8E:; return;
label_9D8F:; return;
label_9D90:; return;
label_9D92:; return;
label_9D94:; return;
label_9D95:; return;
label_9D96:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9A:; return;
label_9D9B:; return;
label_9D9C:; return;
label_9D9D:; return;
label_9D9E:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA3:; return;
label_9DA4:; return;
label_9DA5:; return;
label_9DA6:; return;
label_9DA7:; return;
label_9DA8:; return;
label_9DA9:; return;
label_9DAA:; return;
label_9DAB:; return;
label_9DAC:; return;
label_9DAD:; return;
label_9DAE:; return;
label_9DAF:; return;
label_9DB0:; return;
label_9DB1:; return;
label_9DB2:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB5:; return;
label_9DB6:; return;
label_9DB7:; return;
label_9DB8:; return;
label_9DB9:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBE:; return;
label_9DC0:; return;
label_9DC1:; return;
label_9DC2:; return;
label_9DC3:; return;
label_9DC4:; return;
label_9DC5:; return;
label_9DC6:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCA:; return;
label_9DCB:; return;
label_9DCC:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DCF:; return;
label_9DD0:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD3:; return;
label_9DD4:; return;
label_9DD5:; return;
label_9DD6:; return;
label_9DD7:; return;
label_9DD8:; return;
label_9DD9:; return;
label_9DDA:; return;
label_9DDB:; return;
label_9DDC:; return;
label_9DDD:; return;
label_9DDE:; return;
label_9DDF:; return;
label_9DE0:; return;
label_9DE1:; return;
label_9DE2:; return;
label_9DE3:; return;
label_9DE4:; return;
label_9DE5:; return;
label_9DE6:; return;
label_9DE7:; return;
label_9DE9:; return;
label_9DEA:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEF:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF3:; return;
label_9DF4:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DF9:; return;
label_9DFA:; return;
label_9DFB:; return;
label_9DFC:; return;
label_9DFD:; return;
label_9DFE:; return;
label_9DFF:; return;
label_9E00:; return;
label_9E01:; return;
label_9E02:; return;
label_9E03:; return;
label_9E04:; return;
label_9E05:; return;
label_9E07:; return;
label_9E08:; return;
label_9E09:; return;
label_9E0A:; return;
label_9E0B:; return;
label_9E0C:; return;
label_9E0D:; return;
label_9E0E:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E12:; return;
label_9E13:; return;
label_9E14:; return;
label_9E15:; return;
label_9E16:; return;
label_9E17:; return;
label_9E18:; return;
label_9E19:; return;
label_9E1B:; return;
label_9E1C:; return;
label_9E1D:; return;
label_9E1E:; return;
label_9E20:; return;
label_9E21:; return;
label_9E22:; return;
label_9E23:; return;
label_9E24:; return;
label_9E25:; return;
label_9E26:; return;
label_9E27:; return;
label_9E28:; return;
label_9E29:; return;
label_9E2A:; return;
label_9E2B:; return;
label_9E2C:; return;
label_9E2D:; return;
label_9E2E:; return;
label_9E2F:; return;
label_9E30:; return;
label_9E31:; return;
label_9E32:; return;
label_9E33:; return;
label_9E34:; return;
label_9E35:; return;
label_9E36:; return;
label_9E37:; return;
label_9E38:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3B:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3E:; return;
label_9E3F:; return;
label_9E40:; return;
label_9E41:; return;
label_9E42:; return;
label_9E43:; return;
label_9E44:; return;
label_9E46:; return;
label_9E48:; return;
label_9E4A:; return;
label_9E4B:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E4F:; return;
label_9E50:; return;
label_9E51:; return;
label_9E52:; return;
label_9E54:; return;
label_9E55:; return;
label_9E56:; return;
label_9E57:; return;
label_9E58:; return;
label_9E59:; return;
label_9E5B:; return;
label_9E5C:; return;
label_9E5D:; return;
label_9E5E:; return;
label_9E5F:; return;
label_9E60:; return;
label_9E61:; return;
label_9E62:; return;
label_9E63:; return;
label_9E64:; return;
label_9E65:; return;
label_9E66:; return;
label_9E67:; return;
label_9E68:; return;
label_9E69:; return;
label_9E6A:; return;
label_9E6C:; return;
label_9E6D:; return;
label_9E6E:; return;
label_9E6F:; return;
label_9E70:; return;
label_9E71:; return;
label_9E72:; return;
label_9E73:; return;
label_9E74:; return;
label_9E75:; return;
label_9E76:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7B:; return;
label_9E7C:; return;
label_9E7D:; return;
label_9E7E:; return;
label_9E7F:; return;
label_9E80:; return;
label_9E81:; return;
label_9E83:; return;
label_9E84:; return;
label_9E86:; return;
label_9E87:; return;
label_9E88:; return;
label_9E89:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E91:; return;
label_9E93:; return;
label_9E94:; return;
label_9E95:; return;
label_9E96:; return;
label_9E97:; return;
label_9E98:; return;
label_9E99:; return;
label_9E9B:; return;
label_9E9C:; return;
label_9E9D:; return;
label_9E9E:; return;
label_9E9F:; return;
label_9EA0:; return;
label_9EA1:; return;
label_9EA2:; return;
label_9EA3:; return;
label_9EA4:; return;
label_9EA5:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAA:; return;
label_9EAB:; return;
label_9EAC:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB2:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB5:; return;
label_9EB6:; return;
label_9EB7:; return;
label_9EB8:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBC:; return;
label_9EBD:; return;
label_9EBE:; return;
label_9EBF:; return;
label_9EC0:; return;
label_9EC1:; return;
label_9EC2:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC5:; return;
label_9EC6:; return;
label_9EC7:; return;
label_9EC8:; return;
label_9EC9:; return;
label_9ECA:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECE:; return;
label_9ECF:; return;
label_9ED0:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED3:; return;
label_9ED4:; return;
label_9ED6:; return;
label_9ED8:; return;
label_9ED9:; return;
label_9EDA:; return;
label_9EDC:; return;
label_9EDE:; return;
label_9EDF:; return;
label_9EE0:; return;
label_9EE1:; return;
label_9EE2:; return;
label_9EE3:; return;
label_9EE4:; return;
label_9EE5:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EE8:; return;
label_9EEA:; return;
label_9EEB:; return;
label_9EEC:; return;
label_9EEE:; return;
label_9EEF:; return;
label_9EF0:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF3:; return;
label_9EF4:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF8:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFD:; return;
label_9EFE:; return;
label_9EFF:; return;
label_9F00:; return;
label_9F01:; return;
label_9F02:; return;
label_9F03:; return;
label_9F04:; return;
label_9F06:; return;
label_9F08:; return;
label_9F09:; return;
label_9F0A:; return;
label_9F0B:; return;
label_9F0C:; return;
label_9F0D:; return;
label_9F0E:; return;
label_9F0F:; return;
label_9F10:; return;
label_9F11:; return;
label_9F12:; return;
label_9F13:; return;
label_9F14:; return;
label_9F15:; return;
label_9F16:; return;
label_9F17:; return;
label_9F18:; return;
label_9F19:; return;
label_9F1A:; return;
label_9F1B:; return;
label_9F1C:; return;
label_9F1D:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F20:; return;
label_9F21:; return;
label_9F22:; return;
label_9F23:; return;
label_9F24:; return;
label_9F25:; return;
label_9F27:; return;
label_9F28:; return;
label_9F29:; return;
label_9F2A:; return;
label_9F2B:; return;
label_9F2C:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F31:; return;
label_9F32:; return;
label_9F33:; return;
label_9F34:; return;
label_9F35:; return;
label_9F36:; return;
label_9F37:; return;
label_9F38:; return;
label_9F3A:; return;
label_9F3B:; return;
label_9F3C:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F40:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F44:; return;
label_9F45:; return;
label_9F46:; return;
label_9F47:; return;
label_9F48:; return;
label_9F49:; return;
label_9F4A:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4D:; return;
label_9F4E:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F51:; return;
label_9F52:; return;
label_9F54:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F58:; return;
label_9F59:; return;
label_9F5A:; return;
label_9F5C:; return;
label_9F5D:; return;
label_9F5E:; return;
label_9F5F:; return;
label_9F61:; return;
label_9F62:; return;
label_9F63:; return;
label_9F64:; return;
label_9F65:; return;
label_9F66:; return;
label_9F67:; return;
label_9F68:; return;
label_9F69:; return;
label_9F6A:; return;
label_9F6B:; return;
label_9F6C:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F71:; return;
label_9F72:; return;
label_9F73:; return;
label_9F74:; return;
label_9F75:; return;
label_9F76:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7A:; return;
label_9F7B:; return;
label_9F7C:; return;
label_9F7D:; return;
label_9F7E:; return;
label_9F7F:; return;
label_9F80:; return;
label_9F81:; return;
label_9F82:; return;
label_9F83:; return;
label_9F84:; return;
label_9F85:; return;
label_9F86:; return;
label_9F87:; return;
label_9F88:; return;
label_9F89:; return;
label_9F8A:; return;
label_9F8B:; return;
label_9F8C:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F92:; return;
label_9F93:; return;
label_9F94:; return;
label_9F96:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9A:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9D:; return;
label_9F9E:; return;
label_9F9F:; return;
label_9FA0:; return;
label_9FA1:; return;
label_9FA2:; return;
label_9FA3:; return;
label_9FA4:; return;
label_9FA5:; return;
label_9FA6:; return;
label_9FA7:; return;
label_9FA8:; return;
label_9FA9:; return;
label_9FAA:; return;
label_9FAB:; return;
label_9FAC:; return;
label_9FAD:; return;
label_9FAF:; return;
label_9FB0:; return;
label_9FB1:; return;
label_9FB2:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB6:; return;
label_9FB7:; return;
label_9FB8:; return;
label_9FB9:; return;
label_9FBA:; return;
label_9FBB:; return;
label_9FBC:; return;
label_9FBD:; return;
label_9FBF:; return;
label_9FC0:; return;
label_9FC1:; return;
label_9FC2:; return;
label_9FC3:; return;
label_9FC4:; return;
label_9FC6:; return;
label_9FC7:; return;
label_9FC8:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCB:; return;
label_9FCC:; return;
label_9FCE:; return;
label_9FCF:; return;
label_9FD0:; return;
label_9FD1:; return;
label_9FD2:; return;
label_9FD3:; return;
label_9FD4:; return;
label_9FD5:; return;
label_9FD6:; return;
label_9FD7:; return;
label_9FD8:; return;
label_9FDA:; return;
label_9FDD:; return;
label_9FDE:; return;
label_9FE0:; return;
label_9FE1:; return;
label_9FE2:; return;
label_9FE3:; return;
label_9FE4:; return;
label_9FE5:; return;
label_9FE6:; return;
label_9FE7:; return;
label_9FE8:; return;
label_9FE9:; return;
label_9FEA:; return;
label_9FEB:; return;
label_9FEC:; return;
label_9FED:; return;
label_9FEE:; return;
label_9FEF:; return;
label_9FF0:; return;
label_9FF1:; return;
label_9FF2:; return;
label_9FF3:; return;
label_9FF4:; return;
label_9FF5:; return;
label_9FF6:; return;
label_9FF7:; return;
label_9FF8:; return;
label_9FF9:; return;
label_9FFA:; return;
label_9FFB:; return;
label_9FFC:; return;
label_9FFD:; return;
label_9FFE:; return;
label_A001:; return;
label_A002:; return;
label_A004:; return;
label_A006:; return;
label_A009:; return;
label_A00C:; return;
label_A00D:; return;
label_A010:; return;
label_A011:; return;
label_A012:; return;
label_A014:; return;
label_A017:; return;
label_A01A:; return;
label_A01C:; return;
label_A01D:; return;
label_A01E:; return;
label_A01F:; return;
label_A022:; return;
label_A025:; return;
label_A027:; return;
label_A029:; return;
label_A02A:; return;
label_A02C:; return;
label_A02E:; return;
label_A031:; return;
label_A032:; return;
label_A034:; return;
label_A036:; return;
label_A039:; return;
label_A03B:; return;
label_A03C:; return;
label_A03E:; return;
label_A040:; return;
label_A042:; return;
label_A044:; return;
label_A045:; return;
label_A046:; return;
label_A047:; return;
label_A04A:; return;
label_A04B:; return;
label_A04D:; return;
label_A04F:; return;
label_A052:; return;
label_A055:; return;
label_A058:; return;
label_A05B:; return;
label_A05E:; return;
label_A060:; return;
label_A062:; return;
label_A065:; return;
label_A068:; return;
label_A06A:; return;
label_A06D:; return;
label_A070:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07B:; return;
label_A07D:; return;
label_A07F:; return;
label_A080:; return;
label_A083:; return;
label_A084:; return;
label_A087:; return;
label_A08A:; return;
label_A08D:; return;
label_A08F:; return;
label_A092:; return;
label_A095:; return;
label_A098:; return;
label_A09A:; return;
label_A09C:; return;
label_A09E:; return;
label_A0A1:; return;
label_A0A3:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0A9:; return;
label_A0AC:; return;
label_A0AE:; return;
label_A0B1:; return;
label_A0B4:; return;
label_A0B6:; return;
label_A0B8:; return;
label_A0BB:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0C8:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D3:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DF:; return;
label_A0E1:; return;
label_A0E4:; return;
label_A0E6:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0EC:; return;
label_A0EE:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F6:; return;
label_A0F8:; return;
label_A0FB:; return;
label_A0FC:; return;
label_A0FD:; return;
label_A100:; return;
label_A102:; return;
label_A105:; return;
label_A107:; return;
label_A109:; return;
label_A10A:; return;
label_A10C:; return;
label_A10F:; return;
label_A112:; return;
label_A115:; return;
label_A117:; return;
label_A11A:; return;
label_A11C:; return;
label_A11D:; return;
label_A11F:; return;
label_A122:; return;
label_A125:; return;
label_A127:; return;
label_A129:; return;
label_A12C:; return;
label_A12D:; return;
label_A130:; return;
label_A133:; return;
label_A136:; return;
label_A139:; return;
label_A13A:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A146:; return;
label_A148:; return;
label_A14B:; return;
label_A14D:; return;
label_A14E:; return;
label_A150:; return;
label_A151:; return;
label_A152:; return;
label_A153:; return;
label_A154:; return;
label_A155:; return;
label_A158:; return;
label_A15B:; return;
label_A15E:; return;
label_A161:; return;
label_A162:; return;
label_A165:; return;
label_A168:; return;
label_A16B:; return;
label_A16E:; return;
label_A16F:; return;
label_A170:; return;
label_A173:; return;
label_A176:; return;
label_A178:; return;
label_A17A:; return;
label_A17D:; return;
label_A17E:; return;
label_A180:; return;
label_A182:; return;
label_A184:; return;
label_A187:; return;
label_A189:; return;
label_A18B:; return;
label_A18D:; return;
label_A190:; return;
label_A191:; return;
label_A193:; return;
label_A195:; return;
label_A198:; return;
label_A19A:; return;
label_A19C:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A4:; return;
label_A1A6:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1E8:; return;
label_A1EA:; return;
label_A1EC:; return;
label_A1EF:; return;
label_A1F0:; return;
label_A1F2:; return;
label_A1F4:; return;
label_A1F7:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FD:; return;
label_A1FF:; return;
label_A202:; return;
label_A203:; return;
label_A205:; return;
label_A207:; return;
label_A209:; return;
label_A247:; return;
label_A249:; return;
label_A24B:; return;
label_A24E:; return;
label_A24F:; return;
label_A251:; return;
label_A253:; return;
label_A256:; return;
label_A257:; return;
label_A259:; return;
label_A25B:; return;
label_A25D:; return;
label_A260:; return;
label_A262:; return;
label_A264:; return;
label_A266:; return;
label_A269:; return;
label_A26A:; return;
label_A26B:; return;
label_A26D:; return;
label_A26F:; return;
label_A270:; return;
label_A271:; return;
label_A272:; return;
label_A273:; return;
label_A274:; return;
label_A275:; return;
label_A276:; return;
label_A277:; return;
label_A278:; return;
label_A279:; return;
label_A27A:; return;
label_A27B:; return;
label_A27C:; return;
label_A27D:; return;
label_A27E:; return;
label_A27F:; return;
label_A280:; return;
label_A281:; return;
label_A283:; return;
label_A285:; return;
label_A287:; return;
label_A289:; return;
label_A28B:; return;
label_A28D:; return;
label_A28F:; return;
label_A291:; return;
label_A293:; return;
label_A294:; return;
label_A295:; return;
label_A296:; return;
label_A297:; return;
label_A298:; return;
label_A299:; return;
label_A29A:; return;
label_A29B:; return;
label_A29C:; return;
label_A29D:; return;
label_A29E:; return;
label_A29F:; return;
label_A2A0:; return;
label_A2A1:; return;
label_A2A2:; return;
label_A2A3:; return;
label_A2A4:; return;
label_A2A5:; return;
label_A2A7:; return;
label_A2A9:; return;
label_A2AB:; return;
label_A2AD:; return;
label_A2AF:; return;
label_A2B1:; return;
label_A2B3:; return;
label_A2B5:; return;
label_A2B7:; return;
label_A2B9:; return;
label_A2BB:; return;
label_A2BD:; return;
label_A2BF:; return;
label_A2C1:; return;
label_A2C3:; return;
label_A2C5:; return;
label_A2C7:; return;
label_A2C9:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2CF:; return;
label_A2D1:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D7:; return;
label_A2D9:; return;
label_A2DB:; return;
label_A2DD:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E3:; return;
label_A2E5:; return;
label_A2E7:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2ED:; return;
label_A2EF:; return;
label_A2F0:; return;
label_A2F1:; return;
label_A2F2:; return;
label_A2F5:; return;
label_A2F8:; return;
label_A2FB:; return;
label_A2FE:; return;
label_A301:; return;
label_A304:; return;
label_A305:; return;
label_A306:; return;
label_A307:; return;
label_A308:; return;
label_A309:; return;
label_A30A:; return;
label_A30B:; return;
label_A30C:; return;
label_A30D:; return;
label_A30E:; return;
label_A30F:; return;
label_A310:; return;
label_A311:; return;
label_A312:; return;
label_A313:; return;
label_A314:; return;
label_A315:; return;
label_A316:; return;
label_A319:; return;
label_A31C:; return;
label_A31F:; return;
label_A322:; return;
label_A325:; return;
label_A328:; return;
label_A32B:; return;
label_A32E:; return;
label_A331:; return;
label_A334:; return;
label_A337:; return;
label_A33A:; return;
label_A33D:; return;
label_A340:; return;
label_A343:; return;
label_A346:; return;
label_A349:; return;
label_A34C:; return;
label_A34F:; return;
label_A352:; return;
label_A355:; return;
label_A358:; return;
label_A35B:; return;
label_A35E:; return;
label_A361:; return;
label_A364:; return;
label_A367:; return;
label_A36A:; return;
label_A36D:; return;
label_A370:; return;
label_A372:; return;
label_A373:; return;
label_A376:; return;
label_A379:; return;
label_A37B:; return;
label_A37C:; return;
label_A37E:; return;
label_A37F:; return;
label_A381:; return;
label_A384:; return;
label_A387:; return;
label_A389:; return;
label_A38B:; return;
label_A38E:; return;
label_A391:; return;
label_A393:; return;
label_A395:; return;
label_A398:; return;
label_A39A:; return;
label_A39C:; return;
label_A39F:; return;
label_A3A2:; return;
label_A3A4:; return;
label_A3A5:; return;
label_A3A7:; return;
label_A3A8:; return;
label_A3AA:; return;
label_A3AD:; return;
label_A3B0:; return;
label_A3B3:; return;
label_A3B5:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3B9:; return;
label_A3BB:; return;
label_A3BE:; return;
label_A3C1:; return;
label_A3C3:; return;
label_A3C5:; return;
label_A3C8:; return;
label_A3CB:; return;
label_A3CD:; return;
label_A3CF:; return;
label_A3D2:; return;
label_A3D3:; return;
label_A3D5:; return;
label_A3D7:; return;
label_A3DA:; return;
label_A3DD:; return;
label_A3E0:; return;
label_A3E3:; return;
label_A3E6:; return;
label_A3E7:; return;
label_A3EA:; return;
label_A3EC:; return;
label_A3EE:; return;
label_A3F1:; return;
label_A3F4:; return;
label_A3F6:; return;
label_A3F8:; return;
label_A3FB:; return;
label_A3FD:; return;
label_A3FF:; return;
label_A402:; return;
label_A405:; return;
label_A407:; return;
label_A409:; return;
label_A40C:; return;
label_A40E:; return;
label_A410:; return;
label_A413:; return;
label_A416:; return;
label_A418:; return;
label_A419:; return;
label_A41B:; return;
label_A41C:; return;
label_A41E:; return;
label_A467:; return;
label_A469:; return;
label_A46C:; return;
label_A46F:; return;
label_A470:; return;
label_A471:; return;
label_A472:; return;
label_A473:; return;
label_A474:; return;
label_A475:; return;
label_A476:; return;
label_A477:; return;
label_A478:; return;
label_A479:; return;
label_A47A:; return;
label_A47B:; return;
label_A47C:; return;
label_A47D:; return;
label_A47E:; return;
label_A47F:; return;
label_A480:; return;
label_A481:; return;
label_A482:; return;
label_A483:; return;
label_A484:; return;
label_A485:; return;
label_A486:; return;
label_A488:; return;
label_A48A:; return;
label_A48C:; return;
label_A48E:; return;
label_A490:; return;
label_A492:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49A:; return;
label_A49C:; return;
label_A49E:; return;
label_A49F:; return;
label_A4A0:; return;
label_A4A1:; return;
label_A4A2:; return;
label_A4A3:; return;
label_A4A4:; return;
label_A4A5:; return;
label_A4A6:; return;
label_A4A7:; return;
label_A4A8:; return;
label_A4A9:; return;
label_A4AA:; return;
label_A4AB:; return;
label_A4AC:; return;
label_A4AD:; return;
label_A4AE:; return;
label_A4AF:; return;
label_A4B0:; return;
label_A4B1:; return;
label_A4B2:; return;
label_A4B3:; return;
label_A4B5:; return;
label_A4B7:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BD:; return;
label_A4BF:; return;
label_A4C1:; return;
label_A4C3:; return;
label_A4C5:; return;
label_A4C7:; return;
label_A4C9:; return;
label_A4CB:; return;
label_A4CD:; return;
label_A4CF:; return;
label_A4D1:; return;
label_A4D3:; return;
label_A4D5:; return;
label_A4D7:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4DF:; return;
label_A4E1:; return;
label_A4E3:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4E9:; return;
label_A4EB:; return;
label_A4ED:; return;
label_A4EF:; return;
label_A4F0:; return;
label_A4F1:; return;
label_A4F2:; return;
label_A4F3:; return;
label_A4F4:; return;
label_A4F5:; return;
label_A4F6:; return;
label_A4F7:; return;
label_A4F8:; return;
label_A4F9:; return;
label_A4FA:; return;
label_A4FB:; return;
label_A4FC:; return;
label_A4FD:; return;
label_A4FE:; return;
label_A501:; return;
label_A504:; return;
label_A507:; return;
label_A50A:; return;
label_A50D:; return;
label_A510:; return;
label_A513:; return;
label_A516:; return;
label_A519:; return;
label_A51C:; return;
label_A51F:; return;
label_A522:; return;
label_A525:; return;
label_A528:; return;
label_A52B:; return;
label_A52E:; return;
label_A531:; return;
label_A534:; return;
label_A537:; return;
label_A53A:; return;
label_A53D:; return;
label_A540:; return;
label_A543:; return;
label_A546:; return;
label_A549:; return;
label_A54C:; return;
label_A54F:; return;
label_A552:; return;
label_A555:; return;
label_A558:; return;
label_A55B:; return;
label_A55E:; return;
label_A561:; return;
label_A564:; return;
label_A567:; return;
label_A56A:; return;
label_A56D:; return;
label_A570:; return;
label_A573:; return;
label_A575:; return;
label_A578:; return;
label_A57B:; return;
label_A57D:; return;
label_A580:; return;
label_A583:; return;
label_A586:; return;
label_A589:; return;
label_A58A:; return;
label_A58D:; return;
label_A590:; return;
label_A593:; return;
label_A596:; return;
label_A597:; return;
label_A598:; return;
label_A59B:; return;
label_A59D:; return;
label_A5A0:; return;
label_A5A2:; return;
label_A5A5:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AC:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B2:; return;
label_A5B4:; return;
label_A5B6:; return;
label_A5B7:; return;
label_A5BA:; return;
label_A5BC:; return;
label_A5BF:; return;
label_A5C1:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5C9:; return;
label_A5CA:; return;
label_A5CD:; return;
label_A5D0:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D8:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DD:; return;
label_A5E0:; return;
label_A5E2:; return;
label_A5E5:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F1:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A5F7:; return;
label_A5FA:; return;
}

void func_AF9B_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF9B_b16");
#endif
label_AF9B:;
    /* $AF9B: 15 */ nes_instruction_boundary(0xAF9B, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF9D:;
    /* $AF9D: 15 */ nes_instruction_boundary(0xAF9D, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF9F:;
    /* $AF9F: 15 */ nes_instruction_boundary(0xAF9F, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFA1:;
    /* $AFA1: 15 */ nes_instruction_boundary(0xAFA1, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFA3:;
    /* $AFA3: 15 */ nes_instruction_boundary(0xAFA3, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFA5:;
    /* $AFA5: 15 */ nes_instruction_boundary(0xAFA5, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFA7:;
    /* $AFA7: 15 */ nes_instruction_boundary(0xAFA7, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFA9:;
    /* $AFA9: 15 */ nes_instruction_boundary(0xAFA9, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFAB:;
    /* $AFAB: 15 */ nes_instruction_boundary(0xAFAB, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFAD:;
    /* $AFAD: 19 */ nes_instruction_boundary(0xAFAD, 4); g_cpu.A |= nes_read((0x1919 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFB0:;
    /* $AFB0: 19 */ nes_instruction_boundary(0xAFB0, 4); g_cpu.A |= nes_read((0x1919 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFB3:;
    /* $AFB3: 19 */ nes_instruction_boundary(0xAFB3, 4); g_cpu.A |= nes_read((0x1919 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFB6:;
    /* $AFB6: 19 */ nes_instruction_boundary(0xAFB6, 4); g_cpu.A |= nes_read((0x1717 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFB9:;
    /* $AFB9: 17 */ nes_instruction_boundary(0xAFB9, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AFBB:;
    /* $AFBB: 17 */ nes_instruction_boundary(0xAFBB, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AFBD:;
    /* $AFBD: 16 */ nes_instruction_boundary(0xAFBD, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFBF:;
    /* $AFBF: 16 */ nes_instruction_boundary(0xAFBF, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFC1:;
    /* $AFC1: 16 */ nes_instruction_boundary(0xAFC1, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFC3:;
    /* $AFC3: 16 */ nes_instruction_boundary(0xAFC3, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFC5:;
    /* $AFC5: 14 */ nes_instruction_boundary(0xAFC5, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AFC7:;
    /* $AFC7: 14 */ nes_instruction_boundary(0xAFC7, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AFC9:;
    /* $AFC9: 17 */ nes_instruction_boundary(0xAFC9, 6); { uint16_t a=(0x14 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AFCB:;
    /* $AFCB: 14 */ nes_instruction_boundary(0xAFCB, 4); (void)nes_read((0xAD + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AFCD:;
    /* $AFCD: C7 */ nes_instruction_boundary(0xAFCD, 5); { uint16_t a=0x62; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AFCF:;
    /* $AFCF: AE */ nes_instruction_boundary(0xAFCF, 4); g_cpu.X = nes_read(0x61DD); FLAG_NZ(g_cpu.X);
label_AFD2:;
    /* $AFD2: E0 */ nes_instruction_boundary(0xAFD2, 2); { int r=g_cpu.X-0x80; g_cpu.C=(g_cpu.X>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_AFD4:;
    /* $AFD4: 29 */ nes_instruction_boundary(0xAFD4, 2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_AFD6:;
    /* $AFD6: 69 */ nes_instruction_boundary(0xAFD6, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_AFD8:;
    /* $AFD8: 8D */ nes_instruction_boundary(0xAFD8, 4); nes_write(0x62C7, g_cpu.A);
label_AFDB:;
    /* $AFDB: 60 */ nes_instruction_boundary(0xAFDB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8E6_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8E6_b16");
#endif
label_A8E6:;
    /* $A8E6: D0 */ nes_instruction_boundary(0xA8E6, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A915; }
label_A8E8:;
    /* $A8E8: A5 */ nes_instruction_boundary(0xA8E8, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A8EA:;
    /* $A8EA: 29 */ nes_instruction_boundary(0xA8EA, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_A8EC:;
    /* $A8EC: F0 */ nes_instruction_boundary(0xA8EC, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A8F2; }
label_A8EE:;
    /* $A8EE: A9 */ nes_instruction_boundary(0xA8EE, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_A8F0:;
    /* $A8F0: D0 */ nes_instruction_boundary(0xA8F0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A915; }
label_A8F2:;
    /* $A8F2: A5 */ nes_instruction_boundary(0xA8F2, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A8F4:;
    /* $A8F4: 29 */ nes_instruction_boundary(0xA8F4, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_A8F6:;
    /* $A8F6: F0 */ nes_instruction_boundary(0xA8F6, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A8FE; }
label_A8F8:;
    /* $A8F8: A9 */ nes_instruction_boundary(0xA8F8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A8FA:;
    /* $A8FA: A2 */ nes_instruction_boundary(0xA8FA, 2); g_cpu.X = 0x40; FLAG_NZ(g_cpu.X);
label_A8FC:;
    /* $A8FC: D0 */ nes_instruction_boundary(0xA8FC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A908; }
label_A8FE:;
    /* $A8FE: A5 */ nes_instruction_boundary(0xA8FE, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A900:;
    /* $A900: 29 */ nes_instruction_boundary(0xA900, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_A902:;
    /* $A902: F0 */ nes_instruction_boundary(0xA902, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A91F; }
label_A904:;
    /* $A904: A9 */ nes_instruction_boundary(0xA904, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A906:;
    /* $A906: A2 */ nes_instruction_boundary(0xA906, 2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_A908:;
    /* $A908: 8E */ nes_instruction_boundary(0xA908, 4); nes_write(0x61DD, g_cpu.X);
label_A90B:;
    /* $A90B: AE */ nes_instruction_boundary(0xA90B, 4); g_cpu.X = nes_read(0x05F4); FLAG_NZ(g_cpu.X);
label_A90E:;
    /* $A90E: E0 */ nes_instruction_boundary(0xA90E, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A910:;
    /* $A910: F0 */ nes_instruction_boundary(0xA910, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A915; }
label_A912:;
    /* $A912: 18 */ nes_instruction_boundary(0xA912, 2); g_cpu.C = 0;
label_A913:;
    /* $A913: 69 */ nes_instruction_boundary(0xA913, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_A915:;
    /* $A915: CD */ nes_instruction_boundary(0xA915, 4); { uint8_t m=nes_read(0x61CB); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ nes_instruction_boundary(0xA918, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A91F; }
label_A91A:;
    /* $A91A: 8D */ nes_instruction_boundary(0xA91A, 4); nes_write(0x61CB, g_cpu.A);
label_A91D:;
    /* $A91D: 38 */ nes_instruction_boundary(0xA91D, 2); g_cpu.C = 1;
label_A91E:;
    /* $A91E: 60 */ nes_instruction_boundary(0xA91E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A91F:;
    /* $A91F: 18 */ nes_instruction_boundary(0xA91F, 2); g_cpu.C = 0;
label_A920:;
    /* $A920: 60 */ nes_instruction_boundary(0xA920, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8861_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8861_b16");
#endif
label_8861:;
    /* $8861: F6 */ nes_instruction_boundary(0x8861, 6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8863:;
    /* $8863: F4 */ nes_instruction_boundary(0x8863, 4); (void)nes_read((0x78 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8865:;
    /* $8865: F5 */ nes_instruction_boundary(0x8865, 4); { uint8_t m=nes_read((0x1B + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8867:;
    /* $8867: FC */ nes_instruction_boundary(0x8867, 4); (void)nes_read((0xF002 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_886A:;
    /* $886A: 09 */ nes_instruction_boundary(0x886A, 2); g_cpu.A |= 0x0A; FLAG_NZ(g_cpu.A);
label_886C:;
    /* $886C: F0 */ nes_instruction_boundary(0x886C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8875; }
label_886E:;
    /* $886E: 0A */ nes_instruction_boundary(0x886E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_886F:;
    /* $886F: 10 */ nes_instruction_boundary(0x886F, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8861, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8861;
    }
label_8871:;
    /* $8871: 09 */ nes_instruction_boundary(0x8871, 2); g_cpu.A |= 0x07; FLAG_NZ(g_cpu.A);
label_8873:;
    /* $8873: 07 */ nes_instruction_boundary(0x8873, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8875:;
    /* $8875: F0 */ nes_instruction_boundary(0x8875, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0880), 16); return; }
label_8877:;
    /* $8877: 1E */ nes_instruction_boundary(0x8877, 7); { uint16_t a=(0x07F0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_887A:;
    /* $887A: 1E */ nes_instruction_boundary(0x887A, 7); { uint16_t a=(0xF0FD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_887D:;
    /* $887D: 09 */ nes_instruction_boundary(0x887D, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_887F:;
    /* $887F: F0 */ nes_instruction_boundary(0x887F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8888; }
label_8881:;
    /* $8881: 08 */ nes_instruction_boundary(0x8881, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8882:;
    /* $8882: 10 */ nes_instruction_boundary(0x8882, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0874), 16); return; }
label_8884:;
    /* $8884: 09 */ nes_instruction_boundary(0x8884, 2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_8886:;
    /* $8886: F0 */ nes_instruction_boundary(0x8886, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_888F; }
label_8888:;
    /* $8888: 05 */ nes_instruction_boundary(0x8888, 3); g_cpu.A |= nes_read(0x10); FLAG_NZ(g_cpu.A);
label_888A:;
    /* $888A: F0 */ nes_instruction_boundary(0x888A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8895; }
label_888C:;
    /* $888C: 00 */ nes_instruction_boundary(0x888C, 7); nes_brk_executed(0x888C); return;
label_888D:;
    /* $888D: F0 */ nes_instruction_boundary(0x888D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0896), 16); return; }
label_888F:;
    /* $888F: 00 */ nes_instruction_boundary(0x888F, 7); nes_brk_executed(0x888F); return;
label_8890:;
    /* $8890: FB */ nes_instruction_boundary(0x8890, 7); { uint16_t a=(0x78F4 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8893:;
    /* $8893: F5 */ nes_instruction_boundary(0x8893, 4); { uint8_t m=nes_read((0x27 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8895:;
    /* $8895: F6 */ nes_instruction_boundary(0x8895, 6); { uint16_t a=(0x21 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8897:;
    /* $8897: F0 */ nes_instruction_boundary(0x8897, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_88A0; }
label_8899:;
    /* $8899: 0A */ nes_instruction_boundary(0x8899, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_889A:;
    /* $889A: F6 */ nes_instruction_boundary(0x889A, 6); { uint16_t a=(0x07 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_889C:;
    /* $889C: F0 */ nes_instruction_boundary(0x889C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_88A7; }
label_889E:;
    /* $889E: F5 */ nes_instruction_boundary(0x889E, 4); { uint8_t m=nes_read((0x03 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88A0:;
    /* $88A0: 1E */ nes_instruction_boundary(0x88A0, 7); { uint16_t a=(0x203E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88A3:;
    /* $88A3: 22 */ nes_instruction_boundary(0x88A3, 2); /* ILLEGAL $22 — skip 1 */
label_88A4:;
    /* $88A4: FB */ nes_instruction_boundary(0x88A4, 7); { uint16_t a=(0x05F2 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88A7:;
    /* $88A7: F0 */ nes_instruction_boundary(0x88A7, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_88B8; }
label_88A9:;
    /* $88A9: F6 */ nes_instruction_boundary(0x88A9, 6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88AB:;
    /* $88AB: F4 */ nes_instruction_boundary(0x88AB, 4); (void)nes_read((0x55 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_88AD:;
    /* $88AD: FA */ nes_instruction_boundary(0x88AD, 2); /* NOP */
label_88AE:;
    /* $88AE: 67 */ nes_instruction_boundary(0x88AE, 5); { uint16_t a=0xA9; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88B0:;
    /* $88B0: 05 */ nes_instruction_boundary(0x88B0, 3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_88B2:;
    /* $88B2: 10 */ nes_instruction_boundary(0x88B2, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_88B4; }
label_88B4:;
    /* $88B4: 00 */ nes_instruction_boundary(0x88B4, 7); nes_brk_executed(0x88B4); return;
label_88B5:;
    /* $88B5: 10 */ nes_instruction_boundary(0x88B5, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_88BF; }
label_88B7:;
    /* $88B7: 08 */ nes_instruction_boundary(0x88B7, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_88B8:;
    /* $88B8: FA */ nes_instruction_boundary(0x88B8, 2); /* NOP */
label_88B9:;
    /* $88B9: 67 */ nes_instruction_boundary(0x88B9, 5); { uint16_t a=0xA9; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88BB:;
    /* $88BB: FA */ nes_instruction_boundary(0x88BB, 2); /* NOP */
label_88BC:;
    /* $88BC: 7D */ nes_instruction_boundary(0x88BC, 4); { uint8_t m=nes_read((0xF2A9 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88BF:;
    /* $88BF: 05 */ nes_instruction_boundary(0x88BF, 3); g_cpu.A |= nes_read(0xF0); FLAG_NZ(g_cpu.A);
label_88C1:;
    /* $88C1: 0F */ nes_instruction_boundary(0x88C1, 6); { uint16_t a=0x00F6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_88C4:;
    /* $88C4: FA */ nes_instruction_boundary(0x88C4, 2); /* NOP */
label_88C5:;
    /* $88C5: 3B */ nes_instruction_boundary(0x88C5, 7); { uint16_t a=(0xFAA9 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_88C8:;
    /* $88C8: 2D */ nes_instruction_boundary(0x88C8, 4); g_cpu.A &= nes_read(0xFAA9); FLAG_NZ(g_cpu.A);
label_88CB:;
    /* $88CB: 3B */ nes_instruction_boundary(0x88CB, 7); { uint16_t a=(0xFAA9 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_88CE:;
    /* $88CE: 1F */ nes_instruction_boundary(0x88CE, 7); { uint16_t a=(0xF5A9 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_88D1:;
    /* $88D1: 2A */ nes_instruction_boundary(0x88D1, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_88D2:;
    /* $88D2: FA */ nes_instruction_boundary(0x88D2, 2); /* NOP */
label_88D3:;
    /* $88D3: 15 */ nes_instruction_boundary(0x88D3, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88D5:;
    /* $88D5: FA */ nes_instruction_boundary(0x88D5, 2); /* NOP */
label_88D6:;
    /* $88D6: 15 */ nes_instruction_boundary(0x88D6, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88D8:;
    /* $88D8: F5 */ nes_instruction_boundary(0x88D8, 4); { uint8_t m=nes_read((0x28 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88DA:;
    /* $88DA: FA */ nes_instruction_boundary(0x88DA, 2); /* NOP */
label_88DB:;
    /* $88DB: 15 */ nes_instruction_boundary(0x88DB, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88DD:;
    /* $88DD: FA */ nes_instruction_boundary(0x88DD, 2); /* NOP */
label_88DE:;
    /* $88DE: 15 */ nes_instruction_boundary(0x88DE, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88E0:;
    /* $88E0: F5 */ nes_instruction_boundary(0x88E0, 4); { uint8_t m=nes_read((0x2B + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88E2:;
    /* $88E2: FC */ nes_instruction_boundary(0x88E2, 4); (void)nes_read((0xFA04 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_88E5:;
    /* $88E5: 15 */ nes_instruction_boundary(0x88E5, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88E7:;
    /* $88E7: FD */ nes_instruction_boundary(0x88E7, 4); { uint8_t m=nes_read((0x2AF5 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88EA:;
    /* $88EA: FA */ nes_instruction_boundary(0x88EA, 2); /* NOP */
label_88EB:;
    /* $88EB: 15 */ nes_instruction_boundary(0x88EB, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88ED:;
    /* $88ED: FA */ nes_instruction_boundary(0x88ED, 2); /* NOP */
label_88EE:;
    /* $88EE: 15 */ nes_instruction_boundary(0x88EE, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88F0:;
    /* $88F0: F5 */ nes_instruction_boundary(0x88F0, 4); { uint8_t m=nes_read((0x28 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88F2:;
    /* $88F2: FA */ nes_instruction_boundary(0x88F2, 2); /* NOP */
label_88F3:;
    /* $88F3: 15 */ nes_instruction_boundary(0x88F3, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88F5:;
    /* $88F5: FA */ nes_instruction_boundary(0x88F5, 2); /* NOP */
label_88F6:;
    /* $88F6: 15 */ nes_instruction_boundary(0x88F6, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88F8:;
    /* $88F8: F5 */ nes_instruction_boundary(0x88F8, 4); { uint8_t m=nes_read((0x26 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88FA:;
    /* $88FA: FC */ nes_instruction_boundary(0x88FA, 4); (void)nes_read((0xFA03 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_88FD:;
    /* $88FD: 15 */ nes_instruction_boundary(0x88FD, 4); g_cpu.A |= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88FF:;
    /* $88FF: FD */ nes_instruction_boundary(0x88FF, 4); { uint8_t m=nes_read((0x06FA + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8902:;
    /* $8902: A9 */ nes_instruction_boundary(0x8902, 2); g_cpu.A = 0xF8; FLAG_NZ(g_cpu.A);
label_8904:;
    /* $8904: BE */ nes_instruction_boundary(0x8904, 4); g_cpu.X = nes_read((0xFCA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8907:;
    /* $8907: 02 */ nes_instruction_boundary(0x8907, 2); /* ILLEGAL $02 — skip 1 */
label_8908:;
    /* $8908: F4 */ nes_instruction_boundary(0x8908, 4); (void)nes_read((0x82 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_890A:;
    /* $890A: 06 */ nes_instruction_boundary(0x890A, 5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_890C:;
    /* $890C: 9B */ nes_instruction_boundary(0x890C, 5); /* ILLEGAL $9B — skip 3 */
label_890F:;
    /* $890F: F4 */ nes_instruction_boundary(0x890F, 4); (void)nes_read((0x8C + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8911:;
    /* $8911: 03 */ nes_instruction_boundary(0x8911, 8); { uint16_t a=nes_read16zp((0x23 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8913:;
    /* $8913: 03 */ nes_instruction_boundary(0x8913, 8); { uint16_t a=nes_read16zp((0xFB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8915:;
    /* $8915: FC */ nes_instruction_boundary(0x8915, 4); (void)nes_read((0xF404 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8918:;
    /* $8918: 82 */ nes_instruction_boundary(0x8918, 2); /* NOP */
label_891A:;
    /* $891A: F4 */ nes_instruction_boundary(0x891A, 4); (void)nes_read((0x9B + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_891C:;
    /* $891C: 1D */ nes_instruction_boundary(0x891C, 4); g_cpu.A |= nes_read((0xFBFD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_891F:;
    /* $891F: 22 */ nes_instruction_boundary(0x891F, 2); /* ILLEGAL $22 — skip 1 */
label_8920:;
    /* $8920: 30 */ nes_instruction_boundary(0x8920, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8947; }
label_8922:;
    /* $8922: 30 */ nes_instruction_boundary(0x8922, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x094E), 16); return; }
label_8924:;
    /* $8924: 30 */ nes_instruction_boundary(0x8924, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0954), 16); return; }
label_8926:;
    /* $8926: 30 */ nes_instruction_boundary(0x8926, 2); if (g_cpu.N) {
    nes_instruction_boundary(0x891C, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_891C;
    }
label_8928:;
    /* $8928: DC */ nes_instruction_boundary(0x8928, 4); (void)nes_read((0x70AC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_892B:;
    /* $892B: B0 */ nes_instruction_boundary(0x892B, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8928, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8928;
    }
label_892D:;
    /* $892D: 22 */ nes_instruction_boundary(0x892D, 2); /* ILLEGAL $22 — skip 1 */
label_892E:;
    /* $892E: 30 */ nes_instruction_boundary(0x892E, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x096E), 16); return; }
label_8930:;
    /* $8930: 30 */ nes_instruction_boundary(0x8930, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_896F; }
label_8932:;
    /* $8932: 30 */ nes_instruction_boundary(0x8932, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0972), 16); return; }
label_8934:;
    /* $8934: 30 */ nes_instruction_boundary(0x8934, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x092A), 16); return; }
label_8936:;
    /* $8936: D2 */ nes_instruction_boundary(0x8936, 2); /* ILLEGAL $D2 — skip 1 */
label_8937:;
    /* $8937: A0 */ nes_instruction_boundary(0x8937, 2); g_cpu.Y = 0x70; FLAG_NZ(g_cpu.Y);
label_8939:;
    /* $8939: B0 */ nes_instruction_boundary(0x8939, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8936, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8936;
    }
label_893B:;
    /* $893B: F5 */ nes_instruction_boundary(0x893B, 4); { uint8_t m=nes_read((0x2A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_893D:;
    /* $893D: F4 */ nes_instruction_boundary(0x893D, 4); (void)nes_read((0xD7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_893F:;
    /* $893F: 24 */ nes_instruction_boundary(0x893F, 3); { uint8_t m=nes_read(0x10); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8941:;
    /* $8941: F4 */ nes_instruction_boundary(0x8941, 4); (void)nes_read((0x9B + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8943:;
    /* $8943: 05 */ nes_instruction_boundary(0x8943, 3); g_cpu.A |= nes_read(0x30); FLAG_NZ(g_cpu.A);
label_8945:;
    /* $8945: F4 */ nes_instruction_boundary(0x8945, 4); (void)nes_read((0xD7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8947:;
    /* $8947: 04 */ nes_instruction_boundary(0x8947, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8949:;
    /* $8949: 20 */ nes_instruction_boundary(0x8949, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F410(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8949, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_894C:;
    /* $894C: 9B */ nes_instruction_boundary(0x894C, 5); /* ILLEGAL $9B — skip 3 */
label_894F:;
    /* $894F: F4 */ nes_instruction_boundary(0x894F, 4); (void)nes_read((0xD7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8951:;
    /* $8951: 25 */ nes_instruction_boundary(0x8951, 3); g_cpu.A &= nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_8953:;
    /* $8953: E1 */ nes_instruction_boundary(0x8953, 6); { uint8_t m=nes_read(nes_read16zp((0x84 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8955:;
    /* $8955: F5 */ nes_instruction_boundary(0x8955, 4); { uint8_t m=nes_read((0x42 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8957:;
    /* $8957: F4 */ nes_instruction_boundary(0x8957, 4); (void)nes_read((0x64 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8959:;
    /* $8959: 18 */ nes_instruction_boundary(0x8959, 2); g_cpu.C = 0;
label_895A:;
    /* $895A: 04 */ nes_instruction_boundary(0x895A, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_895C:;
    /* $895C: 00 */ nes_instruction_boundary(0x895C, 7); nes_brk_executed(0x895C); return;
label_895D:;
    /* $895D: 90 */ nes_instruction_boundary(0x895D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0954), 16); return; }
label_895F:;
    /* $895F: 2A */ nes_instruction_boundary(0x895F, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8960:;
    /* $8960: F4 */ nes_instruction_boundary(0x8960, 4); (void)nes_read((0xD7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8962:;
    /* $8962: 05 */ nes_instruction_boundary(0x8962, 3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_8964:;
    /* $8964: F4 */ nes_instruction_boundary(0x8964, 4); (void)nes_read((0xA5 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8966:;
    /* $8966: FB */ nes_instruction_boundary(0x8966, 7); { uint16_t a=(0x02FC + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8969:;
    /* $8969: F5 */ nes_instruction_boundary(0x8969, 4); { uint8_t m=nes_read((0x33 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_896B:;
    /* $896B: 07 */ nes_instruction_boundary(0x896B, 5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_896D:;
    /* $896D: 10 */ nes_instruction_boundary(0x896D, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0972), 16); return; }
label_896F:;
    /* $896F: 03 */ nes_instruction_boundary(0x896F, 8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8971:;
    /* $8971: 1B */ nes_instruction_boundary(0x8971, 7); { uint16_t a=(0xFD1B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8974:;
    /* $8974: 05 */ nes_instruction_boundary(0x8974, 3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_8976:;
    /* $8976: 10 */ nes_instruction_boundary(0x8976, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8978; }
label_8978:;
    /* $8978: 00 */ nes_instruction_boundary(0x8978, 7); nes_brk_executed(0x8978); return;
label_8979:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8984:; return;
label_8987:; return;
label_8989:; return;
label_898B:; return;
label_898D:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8998:; return;
label_899A:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A5:; return;
label_89A8:; return;
label_89AA:; return;
label_89AC:; return;
label_89AD:; return;
label_89AF:; return;
label_89B2:; return;
label_89B4:; return;
label_89B6:; return;
label_89B8:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C0:; return;
label_89C2:; return;
label_89C4:; return;
label_89C7:; return;
label_89C9:; return;
label_89CC:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D3:; return;
label_89D5:; return;
label_89D7:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E0:; return;
label_89E1:; return;
label_89E2:; return;
label_89E4:; return;
label_89E6:; return;
label_89E9:; return;
label_89EB:; return;
label_89EE:; return;
label_89F1:; return;
label_89F2:; return;
label_89F5:; return;
label_89F7:; return;
label_89FA:; return;
label_89FB:; return;
label_89FE:; return;
label_8A00:; return;
label_8A01:; return;
label_8A03:; return;
label_8A06:; return;
label_8A08:; return;
label_8A0A:; return;
label_8A0D:; return;
label_8A10:; return;
label_8A12:; return;
label_8A14:; return;
label_8A17:; return;
label_8A18:; return;
label_8A19:; return;
label_8A1A:; return;
label_8A1C:; return;
label_8A1E:; return;
label_8A1F:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A27:; return;
label_8A29:; return;
label_8A2B:; return;
label_8A2D:; return;
label_8A2F:; return;
label_8A31:; return;
label_8A32:; return;
label_8A34:; return;
label_8A36:; return;
label_8A37:; return;
label_8A3A:; return;
label_8A3C:; return;
label_8A3F:; return;
label_8A42:; return;
label_8A45:; return;
label_8A48:; return;
label_8A49:; return;
label_8A4B:; return;
label_8A4E:; return;
label_8A50:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A5A:; return;
label_8A5B:; return;
label_8A5D:; return;
label_8A60:; return;
label_8A62:; return;
label_8A65:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6C:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A73:; return;
label_8A76:; return;
label_8A79:; return;
label_8A7C:; return;
label_8A7D:; return;
label_8A7E:; return;
label_8A81:; return;
label_8A83:; return;
label_8A85:; return;
label_8A87:; return;
label_8A8A:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A92:; return;
label_8A94:; return;
label_8A97:; return;
label_8A99:; return;
label_8A9C:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA4:; return;
label_8AA6:; return;
label_8AA9:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AAE:; return;
label_8AB0:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB6:; return;
label_8AB8:; return;
label_8ABA:; return;
label_8ABC:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC3:; return;
label_8AC5:; return;
label_8AC7:; return;
label_8AC9:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD0:; return;
label_8AD2:; return;
label_8AD3:; return;
label_8AD5:; return;
label_8AD7:; return;
label_8ADA:; return;
label_8ADC:; return;
label_8ADF:; return;
label_8AE2:; return;
label_8AE3:; return;
label_8AE4:; return;
label_8AE6:; return;
label_8AE9:; return;
label_8AEC:; return;
label_8AED:; return;
label_8AF0:; return;
label_8AF3:; return;
label_8AF6:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFF:; return;
label_8B02:; return;
label_8B04:; return;
label_8B05:; return;
label_8B07:; return;
label_8B08:; return;
label_8B09:; return;
label_8B0A:; return;
label_8B0B:; return;
label_8B0D:; return;
label_8B0E:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1D:; return;
label_8B20:; return;
label_8B23:; return;
label_8B26:; return;
label_8B29:; return;
label_8B2C:; return;
label_8B2F:; return;
label_8B32:; return;
label_8B35:; return;
label_8B37:; return;
label_8B3A:; return;
label_8B3D:; return;
label_8B3E:; return;
label_8B3F:; return;
label_8B41:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B48:; return;
label_8B4A:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B54:; return;
label_8B56:; return;
label_8B59:; return;
label_8B5A:; return;
label_8B5C:; return;
label_8B5E:; return;
label_8B61:; return;
label_8B63:; return;
label_8B65:; return;
label_8B67:; return;
label_8B69:; return;
label_8B6C:; return;
label_8B6E:; return;
label_8B6F:; return;
label_8B71:; return;
label_8B73:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7B:; return;
label_8B7E:; return;
label_8B81:; return;
label_8B83:; return;
label_8B86:; return;
label_8B89:; return;
label_8B8C:; return;
label_8B8F:; return;
label_8B92:; return;
label_8B93:; return;
label_8B96:; return;
label_8B99:; return;
label_8B9C:; return;
label_8B9D:; return;
label_8BA0:; return;
label_8BA3:; return;
label_8BA6:; return;
label_8BA9:; return;
label_8BAC:; return;
label_8BAD:; return;
label_8BB0:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB6:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BC0:; return;
label_8BC3:; return;
label_8BC5:; return;
label_8BC8:; return;
label_8BCB:; return;
label_8BCD:; return;
label_8BCF:; return;
label_8BD2:; return;
label_8BD4:; return;
label_8BD7:; return;
label_8BD9:; return;
label_8BDB:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE1:; return;
label_8BE4:; return;
label_8BE5:; return;
label_8BE7:; return;
label_8BE8:; return;
label_8BE9:; return;
label_8BEA:; return;
label_8BEB:; return;
label_8BEC:; return;
label_8BED:; return;
label_8BEE:; return;
label_8BF0:; return;
label_8BF1:; return;
label_8BF4:; return;
label_8BF7:; return;
label_8BFA:; return;
label_8BFD:; return;
label_8C00:; return;
label_8C01:; return;
label_8C04:; return;
label_8C05:; return;
label_8C07:; return;
label_8C08:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0E:; return;
label_8C11:; return;
label_8C14:; return;
label_8C16:; return;
label_8C18:; return;
label_8C1A:; return;
label_8C1C:; return;
label_8C1E:; return;
label_8C21:; return;
label_8C22:; return;
label_8C23:; return;
label_8C25:; return;
label_8C26:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2C:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C33:; return;
label_8C35:; return;
label_8C37:; return;
label_8C39:; return;
label_8C3B:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C42:; return;
label_8C45:; return;
label_8C47:; return;
label_8C4A:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C52:; return;
label_8C55:; return;
label_8C57:; return;
label_8C5A:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C63:; return;
label_8C64:; return;
label_8C65:; return;
label_8C67:; return;
label_8C69:; return;
label_8C6B:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C71:; return;
label_8C73:; return;
label_8C75:; return;
label_8C77:; return;
label_8C79:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C80:; return;
label_8C82:; return;
label_8C84:; return;
label_8C87:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8D:; return;
label_8C8F:; return;
label_8C90:; return;
label_8C92:; return;
label_8C94:; return;
label_8C96:; return;
label_8C97:; return;
label_8C9A:; return;
label_8C9C:; return;
label_8C9E:; return;
label_8CA0:; return;
label_8CA2:; return;
label_8CA5:; return;
label_8CA7:; return;
label_8CA8:; return;
label_8CAB:; return;
label_8CAD:; return;
label_8CAF:; return;
label_8CB0:; return;
label_8CB2:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBC:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCD:; return;
label_8CCE:; return;
label_8CD0:; return;
label_8CD3:; return;
label_8CD5:; return;
label_8CD7:; return;
label_8CD9:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE0:; return;
label_8CE1:; return;
label_8CE3:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CEF:; return;
label_8CF2:; return;
label_8CF4:; return;
label_8CF6:; return;
label_8CF9:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D00:; return;
label_8D02:; return;
label_8D04:; return;
label_8D06:; return;
label_8D08:; return;
label_8D09:; return;
label_8D0B:; return;
label_8D0D:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D11:; return;
label_8D13:; return;
label_8D16:; return;
label_8D18:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1C:; return;
label_8D1E:; return;
label_8D20:; return;
label_8D22:; return;
label_8D24:; return;
label_8D26:; return;
label_8D28:; return;
label_8D2B:; return;
label_8D2D:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D39:; return;
label_8D3B:; return;
label_8D3D:; return;
label_8D3E:; return;
label_8D41:; return;
label_8D43:; return;
label_8D45:; return;
label_8D47:; return;
label_8D49:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D53:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D59:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D64:; return;
label_8D67:; return;
label_8D69:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D6F:; return;
label_8D72:; return;
label_8D74:; return;
label_8D76:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D7F:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D88:; return;
label_8D8A:; return;
label_8D8C:; return;
label_8D8F:; return;
label_8D91:; return;
label_8D93:; return;
label_8D95:; return;
label_8D98:; return;
label_8D99:; return;
label_8D9B:; return;
label_8D9E:; return;
label_8DA1:; return;
label_8DA4:; return;
label_8DA6:; return;
label_8DA8:; return;
label_8DA9:; return;
label_8DAC:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB1:; return;
label_8DB4:; return;
label_8DB7:; return;
label_8DBA:; return;
label_8DBD:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC4:; return;
label_8DC7:; return;
label_8DCA:; return;
label_8DCD:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD2:; return;
label_8DD4:; return;
label_8DD6:; return;
label_8DD8:; return;
label_8DDA:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE8:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DF0:; return;
label_8DF2:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E30:; return;
label_8E33:; return;
label_8E36:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E41:; return;
label_8E43:; return;
label_8E46:; return;
label_8E48:; return;
label_8E4A:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E51:; return;
label_8E53:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E61:; return;
label_8E63:; return;
label_8E65:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6E:; return;
label_8E71:; return;
label_8E74:; return;
label_8E76:; return;
label_8E78:; return;
label_8E7A:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E87:; return;
label_8E8A:; return;
label_8E8D:; return;
label_8E8F:; return;
label_8E90:; return;
label_8E93:; return;
label_8E96:; return;
label_8E99:; return;
label_8E9B:; return;
label_8E9E:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA6:; return;
label_8EA8:; return;
label_8EAB:; return;
label_8EAC:; return;
label_8EAD:; return;
label_8EAF:; return;
label_8EB1:; return;
label_8EB3:; return;
label_8EB4:; return;
label_8EB6:; return;
label_8EB7:; return;
label_8EB8:; return;
label_8EBA:; return;
label_8EBC:; return;
label_8EBD:; return;
label_8EBF:; return;
label_8EC1:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC9:; return;
label_8ECB:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED2:; return;
label_8ED5:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDF:; return;
label_8EE1:; return;
label_8EE3:; return;
label_8EE5:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EED:; return;
label_8EF0:; return;
label_8EF3:; return;
label_8EF6:; return;
label_8EF8:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F04:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0B:; return;
label_8F0C:; return;
label_8F0F:; return;
label_8F12:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1C:; return;
label_8F1E:; return;
label_8F21:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F33:; return;
label_8F35:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3D:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F44:; return;
label_8F46:; return;
label_8F48:; return;
label_8F4A:; return;
label_8F4C:; return;
label_8F4D:; return;
label_8F4F:; return;
label_8F51:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5B:; return;
label_8F5D:; return;
label_8F5F:; return;
label_8F61:; return;
label_8F63:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6B:; return;
label_8F6D:; return;
label_8F70:; return;
label_8F73:; return;
label_8F75:; return;
label_8F78:; return;
label_8F7A:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F81:; return;
label_8F84:; return;
label_8F85:; return;
label_8F87:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F92:; return;
label_8F95:; return;
label_8F98:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9E:; return;
label_8FA0:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FA9:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC8:; return;
label_8FCB:; return;
label_8FCE:; return;
label_8FD0:; return;
label_8FD3:; return;
label_8FD6:; return;
label_8FD8:; return;
label_8FDB:; return;
label_8FDD:; return;
label_8FE0:; return;
label_8FE2:; return;
label_8FE5:; return;
label_8FE8:; return;
label_8FEB:; return;
label_8FED:; return;
label_8FF0:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF8:; return;
label_8FFB:; return;
label_8FFE:; return;
label_9000:; return;
label_9003:; return;
label_9006:; return;
label_9008:; return;
label_900B:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9015:; return;
label_9017:; return;
label_9019:; return;
label_901C:; return;
label_901F:; return;
label_9022:; return;
label_9025:; return;
label_9028:; return;
label_902A:; return;
label_902C:; return;
label_902E:; return;
label_9030:; return;
label_9033:; return;
label_9036:; return;
label_9039:; return;
label_903A:; return;
label_903B:; return;
label_903E:; return;
label_9040:; return;
label_9041:; return;
label_9044:; return;
label_9045:; return;
label_9048:; return;
label_904A:; return;
label_904C:; return;
label_904D:; return;
label_904F:; return;
label_9050:; return;
label_9052:; return;
label_9055:; return;
label_9058:; return;
label_9059:; return;
label_905B:; return;
label_905D:; return;
label_905E:; return;
label_9061:; return;
label_9062:; return;
label_9064:; return;
label_9067:; return;
label_9068:; return;
label_906A:; return;
label_906D:; return;
label_906F:; return;
label_9072:; return;
label_9074:; return;
label_9077:; return;
label_9078:; return;
label_907A:; return;
label_907D:; return;
label_9080:; return;
label_9082:; return;
label_9085:; return;
label_9087:; return;
label_908A:; return;
label_908C:; return;
label_908E:; return;
label_9090:; return;
label_9091:; return;
label_9093:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909D:; return;
label_909E:; return;
label_90A1:; return;
label_90A2:; return;
label_90A3:; return;
label_90A6:; return;
label_90A8:; return;
label_90AA:; return;
label_90AD:; return;
label_90AF:; return;
label_90B1:; return;
label_90B3:; return;
label_90B6:; return;
label_90B7:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C2:; return;
label_90C4:; return;
label_90C6:; return;
label_90C9:; return;
label_90CB:; return;
label_90CC:; return;
label_90CF:; return;
label_90D1:; return;
label_90D4:; return;
label_90D6:; return;
label_90D8:; return;
label_90DB:; return;
label_90DD:; return;
label_90DF:; return;
label_90E0:; return;
label_90E3:; return;
label_90E6:; return;
label_90E9:; return;
label_90EA:; return;
label_90ED:; return;
label_90F0:; return;
label_90F2:; return;
label_90F5:; return;
label_90F8:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9101:; return;
label_9103:; return;
label_9105:; return;
label_9107:; return;
label_9108:; return;
label_9109:; return;
label_910B:; return;
label_910C:; return;
label_910E:; return;
label_9110:; return;
label_9112:; return;
label_9114:; return;
label_9117:; return;
label_9119:; return;
label_911C:; return;
label_911E:; return;
label_9121:; return;
label_9124:; return;
label_9126:; return;
label_9129:; return;
label_912A:; return;
label_912D:; return;
label_912F:; return;
label_9132:; return;
label_9133:; return;
label_9135:; return;
label_9136:; return;
label_9138:; return;
label_913A:; return;
label_913C:; return;
label_913E:; return;
label_9140:; return;
label_9143:; return;
label_9144:; return;
label_9145:; return;
label_9148:; return;
label_914A:; return;
label_914C:; return;
label_914F:; return;
label_9150:; return;
label_9151:; return;
label_9154:; return;
label_9156:; return;
label_9158:; return;
label_915A:; return;
label_915C:; return;
label_915E:; return;
label_9161:; return;
label_9162:; return;
label_9164:; return;
label_9166:; return;
label_9168:; return;
label_916A:; return;
label_916C:; return;
label_916E:; return;
label_9170:; return;
label_9171:; return;
label_9173:; return;
label_9176:; return;
label_9178:; return;
label_917B:; return;
label_917C:; return;
label_917F:; return;
label_9182:; return;
label_9184:; return;
label_9186:; return;
label_9188:; return;
label_918A:; return;
label_918C:; return;
label_918E:; return;
label_9190:; return;
label_9192:; return;
label_9194:; return;
label_9196:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A4:; return;
label_91A6:; return;
label_91A9:; return;
label_91AB:; return;
label_91AE:; return;
label_91B0:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B7:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91BF:; return;
label_91C1:; return;
label_91C2:; return;
label_91C5:; return;
label_91C8:; return;
label_91C9:; return;
label_91CB:; return;
label_91CE:; return;
label_91D1:; return;
label_91D4:; return;
label_91D7:; return;
label_91D9:; return;
label_91DB:; return;
label_91DD:; return;
label_91DF:; return;
label_91E0:; return;
label_91E2:; return;
label_91E3:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F2:; return;
label_91F4:; return;
label_91F7:; return;
label_91F9:; return;
label_91FB:; return;
label_91FD:; return;
label_91FF:; return;
label_9201:; return;
label_9203:; return;
label_9205:; return;
label_9207:; return;
label_9208:; return;
label_920A:; return;
label_920C:; return;
label_920E:; return;
label_9210:; return;
label_9212:; return;
label_9214:; return;
label_9216:; return;
label_9218:; return;
label_9219:; return;
label_921B:; return;
label_921E:; return;
label_921F:; return;
label_9220:; return;
label_9222:; return;
label_9224:; return;
label_9226:; return;
label_9229:; return;
label_922B:; return;
label_922D:; return;
label_922E:; return;
label_9230:; return;
label_9233:; return;
label_9234:; return;
label_9236:; return;
label_9238:; return;
label_923A:; return;
label_923C:; return;
label_923E:; return;
label_9241:; return;
label_9242:; return;
label_9245:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_924F:; return;
label_9251:; return;
label_9253:; return;
label_9255:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925E:; return;
label_9260:; return;
label_9261:; return;
label_9263:; return;
label_9266:; return;
label_9269:; return;
label_926B:; return;
label_926D:; return;
label_9270:; return;
label_9273:; return;
label_9275:; return;
label_9277:; return;
label_927A:; return;
label_927B:; return;
label_927D:; return;
label_9280:; return;
label_9282:; return;
label_9284:; return;
label_9286:; return;
label_9287:; return;
label_9289:; return;
label_928A:; return;
label_928C:; return;
label_928E:; return;
label_9290:; return;
label_9292:; return;
label_9294:; return;
label_9297:; return;
label_9299:; return;
label_929B:; return;
label_929D:; return;
label_92A0:; return;
label_92A3:; return;
label_92A5:; return;
label_92A7:; return;
label_92A9:; return;
label_92AB:; return;
label_92AE:; return;
label_92B1:; return;
label_92B3:; return;
label_92B5:; return;
label_92B7:; return;
label_92B9:; return;
label_92BB:; return;
label_92BC:; return;
label_92BE:; return;
label_92C0:; return;
label_92C3:; return;
label_92C6:; return;
label_92C7:; return;
label_92C9:; return;
label_92CB:; return;
label_92CE:; return;
label_92D0:; return;
label_92D3:; return;
label_92D5:; return;
label_92D7:; return;
label_92D9:; return;
label_92DB:; return;
label_92DC:; return;
label_92DD:; return;
label_92DE:; return;
label_92E0:; return;
label_92E1:; return;
label_92E4:; return;
label_92E6:; return;
label_92E9:; return;
label_92EA:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F8:; return;
label_92FA:; return;
label_92FC:; return;
label_92FE:; return;
label_9300:; return;
label_9303:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930B:; return;
label_930D:; return;
label_930F:; return;
label_9311:; return;
label_9312:; return;
label_9315:; return;
label_9318:; return;
label_931A:; return;
label_931C:; return;
label_931E:; return;
label_9320:; return;
label_9323:; return;
label_9324:; return;
label_9327:; return;
label_9328:; return;
label_932A:; return;
label_932C:; return;
label_932E:; return;
label_9330:; return;
label_9333:; return;
label_9336:; return;
label_9338:; return;
label_9339:; return;
label_933C:; return;
label_933D:; return;
label_9340:; return;
label_9342:; return;
label_9345:; return;
label_9347:; return;
label_934A:; return;
label_934D:; return;
label_934F:; return;
label_9350:; return;
label_9353:; return;
label_9355:; return;
label_9357:; return;
label_935A:; return;
label_935C:; return;
label_935F:; return;
label_9360:; return;
label_9363:; return;
label_9365:; return;
label_9368:; return;
label_936A:; return;
label_936B:; return;
label_936D:; return;
label_936E:; return;
label_9370:; return;
label_9372:; return;
label_9374:; return;
label_9376:; return;
label_9377:; return;
label_9379:; return;
label_937B:; return;
label_937C:; return;
label_937E:; return;
label_937F:; return;
label_9382:; return;
label_9383:; return;
label_9384:; return;
label_9386:; return;
label_9388:; return;
label_938A:; return;
label_938C:; return;
label_938F:; return;
label_9392:; return;
label_9394:; return;
label_9396:; return;
label_9399:; return;
label_939B:; return;
label_939D:; return;
label_93A0:; return;
label_93A2:; return;
label_93A5:; return;
label_93A7:; return;
label_93AA:; return;
label_93AC:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B6:; return;
label_93B9:; return;
label_93BC:; return;
label_93BF:; return;
label_93C2:; return;
label_93C4:; return;
label_93C6:; return;
label_93C8:; return;
label_93CB:; return;
label_93CE:; return;
label_93D0:; return;
label_93D2:; return;
label_93D3:; return;
label_93D6:; return;
label_93D8:; return;
label_93DA:; return;
label_93DD:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E7:; return;
label_93EA:; return;
label_93EB:; return;
label_93ED:; return;
label_93EF:; return;
label_93F0:; return;
label_93F1:; return;
label_93F3:; return;
label_93F5:; return;
label_93F7:; return;
label_93F9:; return;
label_93FB:; return;
label_93FC:; return;
label_93FE:; return;
label_93FF:; return;
label_9401:; return;
label_9404:; return;
label_9406:; return;
label_9408:; return;
label_940B:; return;
label_940D:; return;
label_940F:; return;
label_9411:; return;
label_9413:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941B:; return;
label_941D:; return;
label_941F:; return;
label_9420:; return;
label_9422:; return;
label_9424:; return;
label_9426:; return;
label_9428:; return;
label_9429:; return;
label_942B:; return;
label_942E:; return;
label_9430:; return;
label_9432:; return;
label_9435:; return;
label_9436:; return;
label_9438:; return;
label_943A:; return;
label_943D:; return;
label_943E:; return;
label_943F:; return;
label_9441:; return;
label_9444:; return;
label_9446:; return;
label_9448:; return;
label_944A:; return;
label_944C:; return;
label_944E:; return;
label_9451:; return;
label_9453:; return;
label_9455:; return;
label_9457:; return;
label_9459:; return;
label_945B:; return;
label_945C:; return;
label_945E:; return;
label_9460:; return;
label_9462:; return;
label_9463:; return;
label_9465:; return;
label_9467:; return;
label_9469:; return;
label_946C:; return;
label_946E:; return;
label_9470:; return;
label_9472:; return;
label_9474:; return;
label_9475:; return;
label_9477:; return;
label_9479:; return;
label_947B:; return;
label_947D:; return;
label_947E:; return;
label_9480:; return;
label_9482:; return;
label_9484:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948C:; return;
label_948D:; return;
label_948F:; return;
label_9491:; return;
label_9493:; return;
label_9495:; return;
label_9497:; return;
label_9499:; return;
label_949B:; return;
label_949D:; return;
label_94A0:; return;
label_94A2:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AA:; return;
label_94AC:; return;
label_94AF:; return;
label_94B0:; return;
label_94B2:; return;
label_94B4:; return;
label_94B6:; return;
label_94B9:; return;
label_94BB:; return;
label_94BD:; return;
label_94BF:; return;
label_94C0:; return;
label_94C2:; return;
label_94C4:; return;
label_94C6:; return;
label_94C8:; return;
label_94CA:; return;
label_94CD:; return;
label_94CE:; return;
label_94D0:; return;
label_94D2:; return;
label_94D4:; return;
label_94D6:; return;
label_94D9:; return;
label_94DC:; return;
label_94DE:; return;
label_94E1:; return;
label_94E4:; return;
label_94E5:; return;
label_94E7:; return;
label_94E9:; return;
label_94EC:; return;
label_94EF:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F7:; return;
label_94F9:; return;
label_94FB:; return;
label_94FD:; return;
label_9500:; return;
label_9503:; return;
label_9506:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_9510:; return;
label_9513:; return;
label_9516:; return;
label_9517:; return;
label_9519:; return;
label_951C:; return;
label_951E:; return;
label_9521:; return;
label_9524:; return;
label_9526:; return;
label_9529:; return;
label_952A:; return;
label_952C:; return;
label_952F:; return;
label_9532:; return;
label_9535:; return;
label_9537:; return;
label_953A:; return;
label_953C:; return;
label_953D:; return;
label_953F:; return;
label_9542:; return;
label_9543:; return;
label_9546:; return;
label_9549:; return;
label_954B:; return;
label_954D:; return;
label_954F:; return;
label_9551:; return;
label_9554:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955C:; return;
label_955E:; return;
label_9560:; return;
label_9563:; return;
label_9565:; return;
label_9567:; return;
label_9568:; return;
label_956A:; return;
label_956C:; return;
label_956D:; return;
label_956F:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9579:; return;
label_957B:; return;
label_957D:; return;
label_957F:; return;
label_9581:; return;
label_9583:; return;
label_9584:; return;
label_9587:; return;
label_9589:; return;
label_958B:; return;
label_958D:; return;
label_958F:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9597:; return;
label_959A:; return;
label_959C:; return;
label_959F:; return;
label_95A1:; return;
label_95A3:; return;
label_95A5:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AE:; return;
label_95B1:; return;
label_95B3:; return;
label_95B5:; return;
label_95B7:; return;
label_95B9:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C1:; return;
label_95C4:; return;
label_95C6:; return;
label_95C9:; return;
label_95CC:; return;
label_95CF:; return;
label_95D1:; return;
label_95D3:; return;
label_95D5:; return;
label_95D8:; return;
label_95DB:; return;
label_95DD:; return;
label_95DE:; return;
label_95DF:; return;
label_95E1:; return;
label_95E2:; return;
label_95E4:; return;
label_95E6:; return;
label_95E8:; return;
label_95EB:; return;
label_95EE:; return;
label_95F1:; return;
label_95F3:; return;
label_95F4:; return;
label_95F7:; return;
label_95FA:; return;
label_95FB:; return;
label_95FD:; return;
label_9600:; return;
label_9602:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_9609:; return;
label_960C:; return;
label_960E:; return;
label_9610:; return;
label_9612:; return;
label_9615:; return;
label_9618:; return;
label_961B:; return;
label_961E:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9629:; return;
label_962B:; return;
label_962D:; return;
label_9630:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963A:; return;
label_963C:; return;
label_963F:; return;
label_9641:; return;
label_9643:; return;
label_9644:; return;
label_9647:; return;
label_9649:; return;
label_964B:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_9659:; return;
label_965B:; return;
label_965D:; return;
label_965F:; return;
label_9662:; return;
label_9664:; return;
label_9667:; return;
label_966A:; return;
label_966D:; return;
label_966F:; return;
label_9671:; return;
label_9673:; return;
label_9676:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967D:; return;
label_9680:; return;
label_9681:; return;
label_9683:; return;
label_9685:; return;
label_9688:; return;
label_968A:; return;
label_968D:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9697:; return;
label_969A:; return;
label_969B:; return;
label_969D:; return;
label_969F:; return;
label_96A0:; return;
label_96A1:; return;
label_96A3:; return;
label_96A4:; return;
label_96A6:; return;
label_96A9:; return;
label_96AB:; return;
label_96AD:; return;
label_96B0:; return;
label_96B2:; return;
label_96B5:; return;
label_96B7:; return;
label_96BA:; return;
label_96BC:; return;
label_96BF:; return;
label_96C2:; return;
label_96C4:; return;
label_96C7:; return;
label_96C9:; return;
label_96CB:; return;
label_96CE:; return;
label_96D0:; return;
label_96D2:; return;
label_96D4:; return;
label_96D7:; return;
label_96DA:; return;
label_96DD:; return;
label_96DF:; return;
label_96E2:; return;
label_96E4:; return;
label_96E6:; return;
label_96E9:; return;
label_96EB:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F1:; return;
label_96F2:; return;
label_96F4:; return;
label_96F5:; return;
label_96F7:; return;
label_96F8:; return;
label_96FA:; return;
label_96FB:; return;
label_96FD:; return;
label_9700:; return;
label_9702:; return;
label_9704:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970F:; return;
label_9711:; return;
label_9714:; return;
label_9716:; return;
label_9718:; return;
label_971A:; return;
label_971C:; return;
label_971E:; return;
label_9720:; return;
label_9723:; return;
label_9724:; return;
label_9726:; return;
label_9729:; return;
label_972B:; return;
label_972E:; return;
label_9730:; return;
label_9733:; return;
label_9735:; return;
label_9736:; return;
label_9739:; return;
label_973C:; return;
label_973F:; return;
label_9742:; return;
label_9744:; return;
label_9746:; return;
label_9749:; return;
label_974B:; return;
label_974E:; return;
label_9750:; return;
label_9753:; return;
label_9754:; return;
label_9757:; return;
label_9759:; return;
label_975C:; return;
label_975E:; return;
label_9761:; return;
label_9764:; return;
label_9765:; return;
label_9767:; return;
label_9769:; return;
label_976C:; return;
label_976E:; return;
label_9771:; return;
label_9773:; return;
label_9776:; return;
label_9778:; return;
label_977A:; return;
label_977C:; return;
label_977E:; return;
label_9781:; return;
label_9782:; return;
label_9784:; return;
label_9786:; return;
label_9788:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9796:; return;
label_9797:; return;
label_9799:; return;
label_979C:; return;
label_979E:; return;
label_97A0:; return;
label_97A3:; return;
label_97A5:; return;
label_97A8:; return;
label_97AA:; return;
label_97AD:; return;
label_97AF:; return;
label_97B1:; return;
label_97B4:; return;
label_97B7:; return;
label_97B8:; return;
label_97BA:; return;
label_97BC:; return;
label_97BF:; return;
label_97C1:; return;
label_97C3:; return;
label_97C5:; return;
label_97C8:; return;
label_97CA:; return;
label_97CB:; return;
label_97CC:; return;
label_97CE:; return;
label_97D1:; return;
label_97D3:; return;
label_97D5:; return;
label_97D8:; return;
label_97DB:; return;
label_97DC:; return;
label_97DD:; return;
label_97DE:; return;
label_97DF:; return;
label_97E0:; return;
label_97E3:; return;
label_97E5:; return;
label_97E8:; return;
label_97EA:; return;
label_97EB:; return;
label_97EC:; return;
label_97EE:; return;
label_97EF:; return;
label_97F2:; return;
label_97F5:; return;
label_97F7:; return;
label_97F9:; return;
label_97FB:; return;
label_97FD:; return;
label_97FE:; return;
label_9800:; return;
label_9802:; return;
label_9804:; return;
label_9807:; return;
label_9808:; return;
label_980A:; return;
label_980C:; return;
label_980E:; return;
label_9810:; return;
label_9812:; return;
label_9814:; return;
label_9816:; return;
label_9818:; return;
label_981A:; return;
label_981D:; return;
label_981F:; return;
label_9822:; return;
label_9825:; return;
label_9828:; return;
label_982A:; return;
label_982C:; return;
label_982F:; return;
label_9831:; return;
label_9833:; return;
label_9836:; return;
label_9838:; return;
label_983A:; return;
label_983D:; return;
label_9840:; return;
label_9842:; return;
label_9845:; return;
label_9846:; return;
label_9847:; return;
label_9849:; return;
label_984B:; return;
label_984D:; return;
label_984F:; return;
label_9850:; return;
label_9853:; return;
label_9855:; return;
label_9856:; return;
label_9859:; return;
label_985C:; return;
label_985D:; return;
label_985F:; return;
label_9861:; return;
label_9863:; return;
label_9866:; return;
label_9867:; return;
label_986A:; return;
label_986D:; return;
label_986E:; return;
label_9871:; return;
label_9874:; return;
label_9876:; return;
label_9879:; return;
label_987B:; return;
label_987D:; return;
label_987E:; return;
label_987F:; return;
label_9881:; return;
label_9883:; return;
label_9885:; return;
label_9887:; return;
label_9889:; return;
label_988B:; return;
label_988C:; return;
label_988D:; return;
label_988F:; return;
label_9891:; return;
label_9893:; return;
label_9896:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989D:; return;
label_989F:; return;
label_98A1:; return;
label_98A3:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98AA:; return;
label_98AB:; return;
label_98AC:; return;
label_98AE:; return;
label_98B0:; return;
label_98B2:; return;
label_98B4:; return;
label_98B5:; return;
label_98B6:; return;
label_98B7:; return;
label_98B8:; return;
label_98BA:; return;
label_98BD:; return;
label_98C0:; return;
label_98C3:; return;
label_98C4:; return;
label_98C5:; return;
label_98C7:; return;
label_98CA:; return;
label_98CC:; return;
label_98CE:; return;
label_98D1:; return;
label_98D4:; return;
label_98D6:; return;
label_98D8:; return;
label_98DA:; return;
label_98DB:; return;
label_98DD:; return;
label_98DF:; return;
label_98E1:; return;
label_98E2:; return;
label_98E4:; return;
label_98E6:; return;
label_98E7:; return;
label_98E9:; return;
label_98EA:; return;
label_98EC:; return;
label_98EF:; return;
label_98F1:; return;
label_98F3:; return;
label_98F6:; return;
label_98F9:; return;
label_98FC:; return;
label_98FF:; return;
label_9901:; return;
label_9902:; return;
label_9904:; return;
label_9905:; return;
label_9907:; return;
label_990A:; return;
label_990C:; return;
label_990E:; return;
label_9911:; return;
label_9913:; return;
label_9914:; return;
label_9915:; return;
label_9918:; return;
label_991A:; return;
label_991B:; return;
label_991D:; return;
label_9920:; return;
label_9922:; return;
label_9923:; return;
label_9926:; return;
label_9928:; return;
label_9929:; return;
label_992C:; return;
label_992E:; return;
label_9930:; return;
label_9933:; return;
label_9935:; return;
label_9937:; return;
label_9938:; return;
label_993B:; return;
label_993D:; return;
label_993E:; return;
label_9940:; return;
label_9941:; return;
label_9942:; return;
label_9945:; return;
label_9948:; return;
label_994B:; return;
label_994D:; return;
label_994F:; return;
label_9951:; return;
label_9954:; return;
label_9956:; return;
label_9957:; return;
label_995A:; return;
label_995C:; return;
label_995F:; return;
label_9961:; return;
label_9962:; return;
label_9965:; return;
label_9968:; return;
label_996B:; return;
label_996C:; return;
label_996E:; return;
label_9971:; return;
label_9973:; return;
label_9974:; return;
label_9976:; return;
label_9979:; return;
label_997B:; return;
label_997D:; return;
label_997F:; return;
label_9981:; return;
label_9983:; return;
label_9985:; return;
label_9988:; return;
label_9989:; return;
label_998A:; return;
label_998C:; return;
label_998E:; return;
label_9990:; return;
label_9993:; return;
label_9994:; return;
label_9996:; return;
label_9998:; return;
label_999B:; return;
label_999C:; return;
label_999D:; return;
label_999F:; return;
}

void func_9A56_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A56_b16");
#endif
label_9A56:;
    /* $9A56: F5 */ nes_instruction_boundary(0x9A56, 4); { uint8_t m=nes_read((0x3F + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A58:;
    /* $9A58: F6 */ nes_instruction_boundary(0x9A58, 6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9A5A:;
    /* $9A5A: 08 */ nes_instruction_boundary(0x9A5A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9A5B:;
    /* $9A5B: F1 */ nes_instruction_boundary(0x9A5B, 5); { uint8_t m=nes_read((nes_read16zp(0xFE) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A5D:;
    /* $9A5D: 08 */ nes_instruction_boundary(0x9A5D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9A5E:;
    /* $9A5E: F1 */ nes_instruction_boundary(0x9A5E, 5); { uint8_t m=nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A60:;
    /* $9A60: F4 */ nes_instruction_boundary(0x9A60, 4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9A62:;
    /* $9A62: F6 */ nes_instruction_boundary(0x9A62, 6); { uint16_t a=(0x22 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9A64:;
    /* $9A64: F5 */ nes_instruction_boundary(0x9A64, 4); { uint8_t m=nes_read((0x32 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A66:;
    /* $9A66: C2 */ nes_instruction_boundary(0x9A66, 2); /* NOP */
label_9A68:;
    /* $9A68: F1 */ nes_instruction_boundary(0x9A68, 5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A6A:;
    /* $9A6A: F3 */ nes_instruction_boundary(0x9A6A, 8); { uint16_t a=(nes_read16zp(0x50) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9A6C:;
    /* $9A6C: F1 */ nes_instruction_boundary(0x9A6C, 5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A6E:;
    /* $9A6E: F3 */ nes_instruction_boundary(0x9A6E, 8); { uint16_t a=(nes_read16zp(0xA0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9A70:;
    /* $9A70: F1 */ nes_instruction_boundary(0x9A70, 5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A72:;
    /* $9A72: F4 */ nes_instruction_boundary(0x9A72, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9A74:;
    /* $9A74: F3 */ nes_instruction_boundary(0x9A74, 8); { uint16_t a=(nes_read16zp(0x50) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9A76:;
    /* $9A76: D0 */ nes_instruction_boundary(0x9A76, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1A18), 16); return; }
label_9A78:;
    /* $9A78: F6 */ nes_instruction_boundary(0x9A78, 6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9A7A:;
    /* $9A7A: F0 */ nes_instruction_boundary(0x9A7A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9A80; }
label_9A7C:;
    /* $9A7C: F4 */ nes_instruction_boundary(0x9A7C, 4); (void)nes_read((0xA0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9A7E:;
    /* $9A7E: F5 */ nes_instruction_boundary(0x9A7E, 4); { uint8_t m=nes_read((0x3E + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A80:;
    /* $9A80: FC */ nes_instruction_boundary(0x9A80, 4); (void)nes_read((0x0602 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9A83:;
    /* $9A83: 1D */ nes_instruction_boundary(0x9A83, 4); g_cpu.A |= nes_read((0x1D09 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9A86:;
    /* $9A86: 08 */ nes_instruction_boundary(0x9A86, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9A87:;
    /* $9A87: 1D */ nes_instruction_boundary(0x9A87, 4); g_cpu.A |= nes_read((0x1D09 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9A8A:;
    /* $9A8A: FD */ nes_instruction_boundary(0x9A8A, 4); { uint8_t m=nes_read((0x02FC + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A8D:;
    /* $9A8D: 08 */ nes_instruction_boundary(0x9A8D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9A8E:;
    /* $9A8E: 1F */ nes_instruction_boundary(0x9A8E, 7); { uint16_t a=(0x1F0B + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9A91:;
    /* $9A91: 0A */ nes_instruction_boundary(0x9A91, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9A92:;
    /* $9A92: 1F */ nes_instruction_boundary(0x9A92, 7); { uint16_t a=(0x1F0B + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9A95:;
    /* $9A95: FD */ nes_instruction_boundary(0x9A95, 4); { uint8_t m=nes_read((0x7EF8 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A98:;
    /* $9A98: BA */ nes_instruction_boundary(0x9A98, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9A99:;
    /* $9A99: F6 */ nes_instruction_boundary(0x9A99, 6); { uint16_t a=(0x24 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9A9B:;
    /* $9A9B: F4 */ nes_instruction_boundary(0x9A9B, 4); (void)nes_read((0xE6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9A9D:;
    /* $9A9D: F5 */ nes_instruction_boundary(0x9A9D, 4); { uint8_t m=nes_read((0x26 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A9F:;
    /* $9A9F: BA */ nes_instruction_boundary(0x9A9F, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9AA0:;
    /* $9AA0: 3B */ nes_instruction_boundary(0x9AA0, 7); { uint16_t a=(0x223D + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9AA3:;
    /* $9AA3: 21 */ nes_instruction_boundary(0x9AA3, 6); g_cpu.A &= nes_read(nes_read16zp((0x22 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9AA5:;
    /* $9AA5: 7F */ nes_instruction_boundary(0x9AA5, 7); { uint16_t a=(0x50C7 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9AA8:;
    /* $9AA8: 26 */ nes_instruction_boundary(0x9AA8, 5); { uint16_t a=0x24; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9AAA:;
    /* $9AAA: A9 */ nes_instruction_boundary(0x9AAA, 2); g_cpu.A = 0xFB; FLAG_NZ(g_cpu.A);
label_9AAC:;
    /* $9AAC: F2 */ nes_instruction_boundary(0x9AAC, 2); /* ILLEGAL $F2 — skip 1 */
label_9AAD:;
    /* $9AAD: 06 */ nes_instruction_boundary(0x9AAD, 5); { uint16_t a=0xFC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9AAF:;
    /* $9AAF: 40 */ nes_instruction_boundary(0x9AAF, 6); /* RTI */ g_rti_source = 0x9AAF; g_rti_bank = 16; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8003_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8003_b16");
#endif
label_8003:;
    /* $8003: 0C */ nes_instruction_boundary(0x8003, 4); (void)nes_read(0xA2F1); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8006:;
    /* $8006: 04 */ nes_instruction_boundary(0x8006, 3); (void)nes_read(0x6E); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8008:;
    /* $8008: A1 */ nes_instruction_boundary(0x8008, 6); g_cpu.A = nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_800A:;
    /* $800A: 91 */ nes_instruction_boundary(0x800A, 6); nes_write((nes_read16zp(0xA0) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_800C:;
    /* $800C: 08 */ nes_instruction_boundary(0x800C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_800D:;
    /* $800D: 6A */ nes_instruction_boundary(0x800D, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_800E:;
    /* $800E: A0 */ nes_instruction_boundary(0x800E, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_8010:;
    /* $8010: 05 */ nes_instruction_boundary(0x8010, 3); g_cpu.A |= nes_read(0x53); FLAG_NZ(g_cpu.A);
label_8012:;
    /* $8012: A4 */ nes_instruction_boundary(0x8012, 3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_8014:;
    /* $8014: 28 */ nes_instruction_boundary(0x8014, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8015:;
    /* $8015: A3 */ nes_instruction_boundary(0x8015, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8017:;
    /* $8017: 92 */ nes_instruction_boundary(0x8017, 2); /* ILLEGAL $92 — skip 1 */
label_8018:;
    /* $8018: A1 */ nes_instruction_boundary(0x8018, 6); g_cpu.A = nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_801A:;
    /* $801A: B0 */ nes_instruction_boundary(0x801A, 2); if (g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base - 0x0044), 16); return; }
label_801C:;
    /* $801C: 08 */ nes_instruction_boundary(0x801C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_801D:;
    /* $801D: 78 */ nes_instruction_boundary(0x801D, 2); g_cpu.I = 1;
label_801E:;
    /* $801E: A0 */ nes_instruction_boundary(0x801E, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_8020:;
    /* $8020: 05 */ nes_instruction_boundary(0x8020, 3); g_cpu.A |= nes_read(0x1F); FLAG_NZ(g_cpu.A);
label_8022:;
    /* $8022: A5 */ nes_instruction_boundary(0x8022, 3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_8024:;
    /* $8024: A5 */ nes_instruction_boundary(0x8024, 3); g_cpu.A = nes_read(0xA8); FLAG_NZ(g_cpu.A);
label_8026:;
    /* $8026: 08 */ nes_instruction_boundary(0x8026, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8027:;
    /* $8027: 19 */ nes_instruction_boundary(0x8027, 4); g_cpu.A |= nes_read((0x00A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_802A:;
    /* $802A: 93 */ nes_instruction_boundary(0x802A, 6); /* ILLEGAL $93 — skip 2 */
label_802C:;
    /* $802C: 0C */ nes_instruction_boundary(0x802C, 4); (void)nes_read(0xA65E); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_802F:;
    /* $802F: 0C */ nes_instruction_boundary(0x802F, 4); (void)nes_read(0x4B05); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8032:;
    /* $8032: A5 */ nes_instruction_boundary(0x8032, 3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_8034:;
    /* $8034: BE */ nes_instruction_boundary(0x8034, 4); g_cpu.X = nes_read((0x08A8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8037:;
    /* $8037: 36 */ nes_instruction_boundary(0x8037, 6); { uint16_t a=(0xA7 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8039:;
    /* $8039: 00 */ nes_instruction_boundary(0x8039, 7); nes_brk_executed(0x8039); return;
}

void func_A90B_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A90B_b16");
#endif
label_A90B:;
    /* $A90B: AE */ nes_instruction_boundary(0xA90B, 4); g_cpu.X = nes_read(0x05F4); FLAG_NZ(g_cpu.X);
label_A90E:;
    /* $A90E: E0 */ nes_instruction_boundary(0xA90E, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A910:;
    /* $A910: F0 */ nes_instruction_boundary(0xA910, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A915; }
label_A912:;
    /* $A912: 18 */ nes_instruction_boundary(0xA912, 2); g_cpu.C = 0;
label_A913:;
    /* $A913: 69 */ nes_instruction_boundary(0xA913, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_A915:;
    /* $A915: CD */ nes_instruction_boundary(0xA915, 4); { uint8_t m=nes_read(0x61CB); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ nes_instruction_boundary(0xA918, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A91F; }
label_A91A:;
    /* $A91A: 8D */ nes_instruction_boundary(0xA91A, 4); nes_write(0x61CB, g_cpu.A);
label_A91D:;
    /* $A91D: 38 */ nes_instruction_boundary(0xA91D, 2); g_cpu.C = 1;
label_A91E:;
    /* $A91E: 60 */ nes_instruction_boundary(0xA91E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A91F:;
    /* $A91F: 18 */ nes_instruction_boundary(0xA91F, 2); g_cpu.C = 0;
label_A920:;
    /* $A920: 60 */ nes_instruction_boundary(0xA920, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8170_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8170_b16");
#endif
label_8170:;
    /* $8170: D0 */ nes_instruction_boundary(0x8170, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_81C6; }
label_8172:;
    /* $8172: F5 */ nes_instruction_boundary(0x8172, 4); { uint8_t m=nes_read((0x27 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8174:;
    /* $8174: F0 */ nes_instruction_boundary(0x8174, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_817D; }
label_8176:;
    /* $8176: F4 */ nes_instruction_boundary(0x8176, 4); (void)nes_read((0xB4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8178:;
    /* $8178: F6 */ nes_instruction_boundary(0x8178, 6); { uint16_t a=(0x21 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_817A:;
    /* $817A: 35 */ nes_instruction_boundary(0x817A, 4); g_cpu.A &= nes_read((0xFC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_817C:;
    /* $817C: 08 */ nes_instruction_boundary(0x817C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_817D:;
    /* $817D: 30 */ nes_instruction_boundary(0x817D, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_817F; }
label_817F:;
    /* $817F: 00 */ nes_instruction_boundary(0x817F, 7); nes_brk_executed(0x817F); return;
label_8180:;
    /* $8180: FD */ nes_instruction_boundary(0x8180, 4); { uint8_t m=nes_read((0x06FC + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8183:;
    /* $8183: 30 */ nes_instruction_boundary(0x8183, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0186), 16); return; }
label_8185:;
    /* $8185: 01 */ nes_instruction_boundary(0x8185, 6); g_cpu.A |= nes_read(nes_read16zp((0xFD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8187:;
    /* $8187: F0 */ nes_instruction_boundary(0x8187, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0194), 16); return; }
label_8189:;
    /* $8189: F5 */ nes_instruction_boundary(0x8189, 4); { uint8_t m=nes_read((0x27 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_818B:;
    /* $818B: 1E */ nes_instruction_boundary(0x818B, 7); { uint16_t a=(0x1F30 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_818E:;
    /* $818E: 10 */ nes_instruction_boundary(0x818E, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8190; }
label_8190:;
    /* $8190: 01 */ nes_instruction_boundary(0x8190, 6); g_cpu.A |= nes_read(nes_read16zp((0x15 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8192:;
    /* $8192: F2 */ nes_instruction_boundary(0x8192, 2); /* ILLEGAL $F2 — skip 1 */
label_8193:;
    /* $8193: 04 */ nes_instruction_boundary(0x8193, 3); (void)nes_read(0xF4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8195:;
    /* $8195: 8E */ nes_instruction_boundary(0x8195, 4); nes_write(0x21F6, g_cpu.X);
label_8198:;
    /* $8198: F5 */ nes_instruction_boundary(0x8198, 4); { uint8_t m=nes_read((0x1E + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_819A:;
    /* $819A: F0 */ nes_instruction_boundary(0x819A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x01A4), 16); return; }
label_819C:;
    /* $819C: FA */ nes_instruction_boundary(0x819C, 2); /* NOP */
label_819D:;
    /* $819D: CC */ nes_instruction_boundary(0x819D, 4); { uint8_t m=nes_read(0xF6A2); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81A0:;
    /* $81A0: 1E */ nes_instruction_boundary(0x81A0, 7); { uint16_t a=(0x07F0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81A3:;
    /* $81A3: F5 */ nes_instruction_boundary(0x81A3, 4); { uint8_t m=nes_read((0x2A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81A5:;
    /* $81A5: 03 */ nes_instruction_boundary(0x81A5, 8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_81A7:;
    /* $81A7: 70 */ nes_instruction_boundary(0x81A7, 2); if (g_cpu.V) { maybe_trigger_vblank(1); goto label_81B0; }
label_81A9:;
    /* $81A9: 07 */ nes_instruction_boundary(0x81A9, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_81AB:;
    /* $81AB: 0A */ nes_instruction_boundary(0x81AB, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_81AC:;
    /* $81AC: 10 */ nes_instruction_boundary(0x81AC, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x01B1), 16); return; }
label_81AE:;
    /* $81AE: F6 */ nes_instruction_boundary(0x81AE, 6); { uint16_t a=(0x07 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81B0:;
    /* $81B0: F5 */ nes_instruction_boundary(0x81B0, 4); { uint8_t m=nes_read((0x1E + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81B2:;
    /* $81B2: F0 */ nes_instruction_boundary(0x81B2, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x01BC), 16); return; }
label_81B4:;
    /* $81B4: FA */ nes_instruction_boundary(0x81B4, 2); /* NOP */
label_81B5:;
    /* $81B5: CC */ nes_instruction_boundary(0x81B5, 4); { uint8_t m=nes_read(0xF6A2); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81B8:;
    /* $81B8: 24 */ nes_instruction_boundary(0x81B8, 3); { uint8_t m=nes_read(0xF5); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_81BA:;
    /* $81BA: 1E */ nes_instruction_boundary(0x81BA, 7); { uint16_t a=(0xFFF4 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81BD:;
    /* $81BD: 07 */ nes_instruction_boundary(0x81BD, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_81BF:;
    /* $81BF: 0A */ nes_instruction_boundary(0x81BF, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_81C0:;
    /* $81C0: 10 */ nes_instruction_boundary(0x81C0, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x01D1), 16); return; }
label_81C2:;
    /* $81C2: 10 */ nes_instruction_boundary(0x81C2, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x01CE), 16); return; }
label_81C4:;
    /* $81C4: D0 */ nes_instruction_boundary(0x81C4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x01C9), 16); return; }
label_81C6:;
    /* $81C6: F4 */ nes_instruction_boundary(0x81C6, 4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_81C8:;
    /* $81C8: F1 */ nes_instruction_boundary(0x81C8, 5); { uint8_t m=nes_read((nes_read16zp(0xFD) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81CA:;
    /* $81CA: CC */ nes_instruction_boundary(0x81CA, 4); { uint8_t m=nes_read(0xF103); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CD:;
    /* $81CD: 03 */ nes_instruction_boundary(0x81CD, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_81CF:;
    /* $81CF: FF */ nes_instruction_boundary(0x81CF, 7); { uint16_t a=(0x0C0D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_81D2:;
    /* $81D2: 0A */ nes_instruction_boundary(0x81D2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_81D3:;
    /* $81D3: 10 */ nes_instruction_boundary(0x81D3, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x01CB), 16); return; }
label_81D5:;
    /* $81D5: 0D */ nes_instruction_boundary(0x81D5, 4); g_cpu.A |= nes_read(0x2AF5); FLAG_NZ(g_cpu.A);
label_81D8:;
    /* $81D8: F4 */ nes_instruction_boundary(0x81D8, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_81DA:;
    /* $81DA: F0 */ nes_instruction_boundary(0x81DA, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x01E4), 16); return; }
label_81DC:;
    /* $81DC: B9 */ nes_instruction_boundary(0x81DC, 4); g_cpu.A = nes_read((0x1B1A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81DF:;
    /* $81DF: 7C */ nes_instruction_boundary(0x81DF, 4); (void)nes_read((0xF665 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_81E2:;
    /* $81E2: 8D */ nes_instruction_boundary(0x81E2, 4); nes_write(0x00F4, g_cpu.A);
label_81E5:;
    /* $81E5: C2 */ nes_instruction_boundary(0x81E5, 2); /* NOP */
label_81E7:;
    /* $81E7: F4 */ nes_instruction_boundary(0x81E7, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_81E9:;
    /* $81E9: C3 */ nes_instruction_boundary(0x81E9, 8); { uint16_t a=nes_read16zp((0x16 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_81EB:;
    /* $81EB: F6 */ nes_instruction_boundary(0x81EB, 6); { uint16_t a=(0x8D + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81ED:;
    /* $81ED: F4 */ nes_instruction_boundary(0x81ED, 4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_81EF:;
    /* $81EF: DD */ nes_instruction_boundary(0x81EF, 4); { uint8_t m=nes_read((0xF402 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81F2:;
    /* $81F2: FF */ nes_instruction_boundary(0x81F2, 7); { uint16_t a=(0x16DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_81F5:;
    /* $81F5: F6 */ nes_instruction_boundary(0x81F5, 6); { uint16_t a=(0x8D + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81F7:;
    /* $81F7: F4 */ nes_instruction_boundary(0x81F7, 4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_81F9:;
    /* $81F9: C6 */ nes_instruction_boundary(0x81F9, 5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81FB:;
    /* $81FB: F4 */ nes_instruction_boundary(0x81FB, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_81FD:;
    /* $81FD: C7 */ nes_instruction_boundary(0x81FD, 5); { uint16_t a=0x16; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_81FF:;
    /* $81FF: F6 */ nes_instruction_boundary(0x81FF, 6); { uint16_t a=(0x0D + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8201:;
    /* $8201: 43 */ nes_instruction_boundary(0x8201, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8203:;
    /* $8203: 00 */ nes_instruction_boundary(0x8203, 7); nes_brk_executed(0x8203); return;
label_8204:; return;
label_8206:; return;
label_8208:; return;
label_820A:; return;
label_820C:; return;
label_820E:; return;
label_820F:; return;
label_8211:; return;
label_8212:; return;
label_8214:; return;
label_8216:; return;
label_8218:; return;
label_821A:; return;
label_821C:; return;
label_821E:; return;
label_8221:; return;
label_8223:; return;
label_8225:; return;
label_8228:; return;
label_822B:; return;
label_822E:; return;
label_8230:; return;
label_8232:; return;
label_8234:; return;
label_8236:; return;
label_8238:; return;
label_823A:; return;
label_823C:; return;
label_823E:; return;
label_8240:; return;
label_8242:; return;
label_8244:; return;
label_8247:; return;
label_824A:; return;
label_824C:; return;
label_824E:; return;
label_824F:; return;
label_8252:; return;
label_8253:; return;
label_8255:; return;
label_8257:; return;
label_8259:; return;
label_825C:; return;
label_825E:; return;
label_8261:; return;
label_8263:; return;
label_8266:; return;
label_8268:; return;
label_826A:; return;
label_826B:; return;
label_826E:; return;
label_8270:; return;
label_8272:; return;
label_8275:; return;
label_8278:; return;
label_827A:; return;
label_827C:; return;
label_827E:; return;
label_8280:; return;
label_8282:; return;
label_8284:; return;
label_8285:; return;
label_8286:; return;
label_8288:; return;
label_828A:; return;
label_828C:; return;
label_828E:; return;
label_828F:; return;
label_8291:; return;
label_8294:; return;
label_8296:; return;
label_8299:; return;
label_829B:; return;
label_829D:; return;
label_82A0:; return;
label_82A3:; return;
label_82A5:; return;
label_82A8:; return;
label_82A9:; return;
label_82AB:; return;
label_82AD:; return;
label_82AF:; return;
label_82B1:; return;
label_82B2:; return;
label_82B3:; return;
label_82B4:; return;
label_82B5:; return;
label_82B7:; return;
label_82B9:; return;
label_82BB:; return;
label_82BC:; return;
label_82BF:; return;
label_82C1:; return;
label_82C4:; return;
label_82C7:; return;
label_82C9:; return;
label_82CA:; return;
label_82CD:; return;
label_82CF:; return;
label_82D1:; return;
label_82D3:; return;
label_82D4:; return;
label_82D6:; return;
label_82D8:; return;
label_82DA:; return;
label_82DD:; return;
label_82DF:; return;
label_82E1:; return;
label_82E3:; return;
label_82E5:; return;
label_82E7:; return;
label_82E9:; return;
label_82EA:; return;
label_82ED:; return;
label_82EF:; return;
label_82F0:; return;
label_82F3:; return;
label_82F5:; return;
label_82F7:; return;
label_82F9:; return;
label_82FB:; return;
label_82FD:; return;
label_8300:; return;
label_8302:; return;
label_8304:; return;
label_8307:; return;
label_8309:; return;
label_830B:; return;
label_830C:; return;
label_830E:; return;
label_830F:; return;
label_8312:; return;
label_8314:; return;
label_8317:; return;
label_8318:; return;
label_831A:; return;
label_831B:; return;
label_831D:; return;
label_831E:; return;
label_8320:; return;
label_8322:; return;
label_8323:; return;
label_8325:; return;
label_8328:; return;
label_8329:; return;
label_832B:; return;
label_832E:; return;
label_8331:; return;
label_8332:; return;
label_8333:; return;
label_8336:; return;
label_8338:; return;
label_833B:; return;
label_833D:; return;
label_833F:; return;
label_8340:; return;
label_8342:; return;
label_8344:; return;
label_8345:; return;
label_8347:; return;
label_8349:; return;
label_834A:; return;
label_834C:; return;
label_834E:; return;
label_834F:; return;
label_8351:; return;
label_8353:; return;
label_8354:; return;
label_8357:; return;
label_835A:; return;
label_835C:; return;
label_835E:; return;
label_835F:; return;
label_8361:; return;
label_8363:; return;
label_8365:; return;
label_8368:; return;
label_8369:; return;
label_836C:; return;
label_836E:; return;
label_836F:; return;
label_8371:; return;
label_8373:; return;
label_8376:; return;
label_8378:; return;
label_8379:; return;
label_837C:; return;
label_837E:; return;
label_8381:; return;
label_8382:; return;
label_8385:; return;
label_8387:; return;
label_8389:; return;
label_838A:; return;
label_838D:; return;
label_838E:; return;
label_8390:; return;
label_8392:; return;
label_8394:; return;
label_8396:; return;
label_8398:; return;
label_8399:; return;
label_839A:; return;
label_839C:; return;
label_839F:; return;
label_83A2:; return;
label_83A4:; return;
label_83A6:; return;
label_83A9:; return;
label_83AB:; return;
label_83AD:; return;
label_83AF:; return;
label_83B1:; return;
label_83B4:; return;
label_83B6:; return;
label_83B9:; return;
label_83BC:; return;
label_83BF:; return;
label_83C1:; return;
label_83C2:; return;
label_83C5:; return;
label_83C7:; return;
label_83CA:; return;
label_83CC:; return;
label_83CF:; return;
label_83D1:; return;
label_83D3:; return;
label_83D5:; return;
label_83D8:; return;
label_83DB:; return;
label_83DD:; return;
label_83DF:; return;
label_83E2:; return;
label_83E4:; return;
label_83E7:; return;
label_83EA:; return;
label_83ED:; return;
label_83EF:; return;
label_83F2:; return;
label_83F4:; return;
label_83F6:; return;
label_83F8:; return;
label_83FA:; return;
label_83FC:; return;
label_83FD:; return;
label_83FF:; return;
label_8401:; return;
label_8402:; return;
label_8404:; return;
label_8406:; return;
label_8409:; return;
label_840B:; return;
label_840D:; return;
label_840F:; return;
label_8412:; return;
label_8413:; return;
label_8414:; return;
label_8416:; return;
label_8418:; return;
label_841B:; return;
label_841E:; return;
label_8420:; return;
label_8423:; return;
label_8425:; return;
label_8427:; return;
label_8429:; return;
label_842B:; return;
label_842C:; return;
label_842E:; return;
label_8431:; return;
label_8433:; return;
label_8435:; return;
label_8438:; return;
label_843A:; return;
label_843D:; return;
label_843F:; return;
label_8440:; return;
label_8442:; return;
label_8445:; return;
label_8447:; return;
label_844A:; return;
label_844C:; return;
label_844F:; return;
label_8451:; return;
label_8454:; return;
label_8456:; return;
label_8458:; return;
label_8459:; return;
label_845B:; return;
label_845D:; return;
label_8460:; return;
label_8462:; return;
label_8465:; return;
label_8467:; return;
label_8469:; return;
label_846C:; return;
label_846E:; return;
label_8470:; return;
label_8473:; return;
label_8475:; return;
label_8478:; return;
label_847B:; return;
label_847E:; return;
label_847F:; return;
label_8482:; return;
label_8484:; return;
label_8487:; return;
label_848A:; return;
label_848C:; return;
label_848F:; return;
label_8492:; return;
label_8495:; return;
label_8496:; return;
label_8498:; return;
label_849B:; return;
label_849D:; return;
label_849F:; return;
label_84A1:; return;
label_84A3:; return;
label_84A6:; return;
label_84A8:; return;
label_84AB:; return;
label_84AE:; return;
label_84B1:; return;
label_84B4:; return;
label_84B6:; return;
label_84B8:; return;
label_84BA:; return;
label_84BD:; return;
label_84BF:; return;
label_84C1:; return;
label_84C3:; return;
label_84C6:; return;
label_84C8:; return;
label_84CA:; return;
label_84CC:; return;
label_84CE:; return;
label_84D1:; return;
label_84D3:; return;
label_84D6:; return;
label_84D8:; return;
label_84DA:; return;
label_84DC:; return;
label_84DF:; return;
label_84E1:; return;
label_84E3:; return;
label_84E6:; return;
label_84E9:; return;
label_84EA:; return;
label_84EC:; return;
label_84EE:; return;
label_84F0:; return;
label_84F2:; return;
label_84F4:; return;
label_84F6:; return;
label_84F9:; return;
label_84FB:; return;
label_84FE:; return;
label_8500:; return;
label_8503:; return;
label_8506:; return;
label_8507:; return;
label_8509:; return;
label_850C:; return;
label_850E:; return;
label_8510:; return;
label_8512:; return;
label_8514:; return;
label_8516:; return;
label_8518:; return;
label_851B:; return;
label_851C:; return;
label_851E:; return;
label_8521:; return;
label_8523:; return;
label_8525:; return;
label_8526:; return;
label_8527:; return;
label_8529:; return;
label_852A:; return;
label_852C:; return;
label_852E:; return;
label_852F:; return;
label_8531:; return;
label_8534:; return;
label_8535:; return;
label_8537:; return;
label_8539:; return;
label_853B:; return;
label_853C:; return;
label_853D:; return;
label_853F:; return;
label_8540:; return;
label_8542:; return;
label_8544:; return;
label_8545:; return;
label_8547:; return;
label_8548:; return;
label_8549:; return;
label_854B:; return;
label_854C:; return;
label_854E:; return;
label_8551:; return;
label_8554:; return;
label_8555:; return;
label_8557:; return;
label_8559:; return;
label_855A:; return;
label_855B:; return;
label_855D:; return;
label_855E:; return;
label_8560:; return;
label_8561:; return;
label_8564:; return;
label_8565:; return;
label_8567:; return;
label_8569:; return;
label_856A:; return;
label_856B:; return;
label_856D:; return;
label_856E:; return;
label_8570:; return;
label_8571:; return;
label_8572:; return;
label_8573:; return;
label_8575:; return;
label_8576:; return;
label_8578:; return;
label_857B:; return;
label_857D:; return;
label_857E:; return;
label_8580:; return;
label_8581:; return;
label_8583:; return;
label_8585:; return;
label_8586:; return;
label_8588:; return;
label_8589:; return;
label_858B:; return;
label_858D:; return;
label_858E:; return;
label_8590:; return;
label_8591:; return;
label_8593:; return;
label_8594:; return;
label_8595:; return;
label_8597:; return;
label_8599:; return;
label_859A:; return;
label_859B:; return;
label_859D:; return;
label_859E:; return;
label_85A0:; return;
label_85A3:; return;
label_85A4:; return;
label_85A6:; return;
label_85A7:; return;
label_85A9:; return;
label_85AB:; return;
label_85AC:; return;
label_85AE:; return;
label_85AF:; return;
label_85B1:; return;
label_85B3:; return;
label_85B4:; return;
label_85B6:; return;
label_85B7:; return;
label_85B9:; return;
label_85BB:; return;
label_85BC:; return;
label_85BE:; return;
label_85BF:; return;
label_85C1:; return;
label_85C2:; return;
label_85C4:; return;
label_85C6:; return;
label_85C9:; return;
label_85CB:; return;
label_85CC:; return;
label_85CE:; return;
label_85D0:; return;
label_85D2:; return;
label_85D4:; return;
label_85D6:; return;
label_85D9:; return;
label_85DB:; return;
label_85DD:; return;
label_85DF:; return;
label_85E0:; return;
label_85E2:; return;
label_85E4:; return;
label_85E7:; return;
label_85E8:; return;
label_85EA:; return;
label_85EC:; return;
label_85ED:; return;
label_85EF:; return;
label_85F1:; return;
label_85F4:; return;
label_85F6:; return;
label_85F9:; return;
label_85FC:; return;
label_85FE:; return;
label_8600:; return;
label_8603:; return;
label_8605:; return;
label_8606:; return;
label_8608:; return;
label_860B:; return;
label_860D:; return;
label_8610:; return;
label_8613:; return;
label_8616:; return;
label_8618:; return;
label_861B:; return;
label_861D:; return;
label_861E:; return;
label_8620:; return;
label_8622:; return;
label_8623:; return;
label_8625:; return;
label_8627:; return;
label_8629:; return;
label_862C:; return;
label_862E:; return;
label_8630:; return;
label_8632:; return;
label_8634:; return;
label_8636:; return;
label_8638:; return;
label_863A:; return;
label_863D:; return;
label_863F:; return;
label_8640:; return;
label_8642:; return;
label_8644:; return;
label_8647:; return;
label_8649:; return;
label_864B:; return;
label_864E:; return;
label_8650:; return;
label_8652:; return;
label_8654:; return;
label_8656:; return;
label_8658:; return;
label_865B:; return;
label_865D:; return;
label_8660:; return;
label_8662:; return;
label_8664:; return;
label_8667:; return;
label_8668:; return;
label_866A:; return;
label_866C:; return;
label_866F:; return;
label_8672:; return;
label_8675:; return;
label_8677:; return;
label_8679:; return;
label_867C:; return;
label_867D:; return;
label_867E:; return;
label_8680:; return;
label_8682:; return;
label_8685:; return;
label_8688:; return;
label_868A:; return;
label_868C:; return;
label_868E:; return;
label_8690:; return;
label_8691:; return;
label_8693:; return;
label_8694:; return;
label_8696:; return;
label_8698:; return;
label_8699:; return;
label_869B:; return;
label_869C:; return;
label_869D:; return;
label_869F:; return;
label_86A1:; return;
label_86A2:; return;
label_86A4:; return;
label_86A6:; return;
label_86A9:; return;
label_86AB:; return;
label_86AE:; return;
label_86B0:; return;
label_86B3:; return;
label_86B6:; return;
label_86B7:; return;
label_86B9:; return;
label_86BA:; return;
label_86BC:; return;
label_86BD:; return;
label_86BE:; return;
label_86C0:; return;
label_86C2:; return;
label_86C5:; return;
label_86C8:; return;
label_86C9:; return;
label_86CB:; return;
label_86CD:; return;
label_86CF:; return;
label_86D1:; return;
label_86D4:; return;
label_86D6:; return;
label_86D9:; return;
label_86DC:; return;
label_86DE:; return;
label_86E1:; return;
label_86E3:; return;
label_86E6:; return;
label_86E8:; return;
label_86EA:; return;
label_86EC:; return;
label_86EF:; return;
label_86F2:; return;
label_86F4:; return;
label_86F7:; return;
label_86F9:; return;
label_86FC:; return;
label_86FE:; return;
label_8701:; return;
label_8703:; return;
label_8706:; return;
label_8709:; return;
label_870B:; return;
label_870E:; return;
label_8710:; return;
label_8713:; return;
label_8715:; return;
label_8718:; return;
label_871B:; return;
label_871C:; return;
label_871E:; return;
label_8720:; return;
label_8721:; return;
label_8723:; return;
label_8724:; return;
label_8726:; return;
label_8728:; return;
label_872A:; return;
label_872C:; return;
label_872E:; return;
label_8731:; return;
label_8733:; return;
label_8734:; return;
label_8736:; return;
label_8737:; return;
label_8739:; return;
label_873B:; return;
label_873C:; return;
label_873F:; return;
label_8741:; return;
label_8742:; return;
label_8744:; return;
label_8746:; return;
label_8747:; return;
label_874A:; return;
label_874B:; return;
label_874D:; return;
label_8750:; return;
label_8752:; return;
label_8753:; return;
label_8755:; return;
label_8757:; return;
label_8759:; return;
label_875A:; return;
label_875B:; return;
label_875E:; return;
label_8761:; return;
label_8762:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876C:; return;
label_876E:; return;
label_8770:; return;
label_8772:; return;
label_8774:; return;
label_8777:; return;
label_8779:; return;
label_877B:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8787:; return;
label_8789:; return;
label_878B:; return;
label_878D:; return;
label_878E:; return;
label_8791:; return;
label_8793:; return;
label_8795:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879C:; return;
label_879E:; return;
label_879F:; return;
label_87A2:; return;
label_87A3:; return;
label_87A5:; return;
label_87A7:; return;
label_87A9:; return;
label_87AB:; return;
label_87AC:; return;
label_87AE:; return;
label_87B0:; return;
label_87B3:; return;
label_87B4:; return;
label_87B7:; return;
label_87B9:; return;
label_87BA:; return;
label_87BC:; return;
label_87BE:; return;
label_87C1:; return;
label_87C3:; return;
label_87C5:; return;
label_87C7:; return;
label_87C8:; return;
label_87C9:; return;
label_87CB:; return;
label_87CD:; return;
label_87CE:; return;
label_87D0:; return;
label_87D2:; return;
label_87D4:; return;
label_87D6:; return;
label_87D9:; return;
label_87DB:; return;
label_87DE:; return;
label_87E0:; return;
label_87E2:; return;
label_87E4:; return;
label_87E6:; return;
label_87E7:; return;
label_87E9:; return;
label_87EC:; return;
label_87EF:; return;
label_87F0:; return;
label_87F3:; return;
label_87F5:; return;
label_87F6:; return;
label_87F8:; return;
label_87FA:; return;
label_87FB:; return;
label_87FD:; return;
label_87FF:; return;
label_8802:; return;
label_8804:; return;
label_8807:; return;
label_8809:; return;
label_880A:; return;
label_880C:; return;
label_880E:; return;
label_8811:; return;
label_8813:; return;
label_8815:; return;
label_8817:; return;
label_881A:; return;
label_881B:; return;
label_881D:; return;
label_881F:; return;
label_8821:; return;
label_8822:; return;
label_8824:; return;
label_8826:; return;
label_8828:; return;
label_882B:; return;
label_882D:; return;
label_882F:; return;
label_8831:; return;
label_8833:; return;
label_8835:; return;
label_8837:; return;
label_8839:; return;
label_883B:; return;
label_883D:; return;
label_883F:; return;
label_8841:; return;
label_8843:; return;
label_8845:; return;
label_8847:; return;
label_8849:; return;
label_884B:; return;
label_884D:; return;
label_884E:; return;
label_8850:; return;
label_8852:; return;
label_8854:; return;
label_8855:; return;
label_8858:; return;
label_885A:; return;
label_885C:; return;
label_885E:; return;
label_8860:; return;
label_8863:; return;
label_8865:; return;
label_8867:; return;
label_886A:; return;
label_886C:; return;
label_886E:; return;
label_886F:; return;
label_8871:; return;
label_8873:; return;
label_8875:; return;
label_8877:; return;
label_887A:; return;
label_887D:; return;
label_887F:; return;
label_8881:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888C:; return;
label_888D:; return;
label_888F:; return;
label_8890:; return;
label_8893:; return;
label_8895:; return;
label_8897:; return;
label_8899:; return;
label_889A:; return;
label_889C:; return;
label_889E:; return;
label_88A0:; return;
label_88A3:; return;
label_88A4:; return;
label_88A7:; return;
label_88A9:; return;
label_88AB:; return;
label_88AD:; return;
label_88AE:; return;
label_88B0:; return;
label_88B2:; return;
label_88B4:; return;
label_88B5:; return;
label_88B7:; return;
label_88B8:; return;
label_88B9:; return;
label_88BB:; return;
label_88BC:; return;
label_88BF:; return;
label_88C1:; return;
label_88C4:; return;
label_88C5:; return;
label_88C8:; return;
label_88CB:; return;
label_88CE:; return;
label_88D1:; return;
label_88D2:; return;
label_88D3:; return;
label_88D5:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DB:; return;
label_88DD:; return;
label_88DE:; return;
label_88E0:; return;
label_88E2:; return;
label_88E5:; return;
label_88E7:; return;
label_88EA:; return;
label_88EB:; return;
label_88ED:; return;
label_88EE:; return;
label_88F0:; return;
label_88F2:; return;
label_88F3:; return;
label_88F5:; return;
label_88F6:; return;
label_88F8:; return;
label_88FA:; return;
label_88FD:; return;
label_88FF:; return;
label_8902:; return;
label_8904:; return;
label_8907:; return;
label_8908:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8911:; return;
label_8913:; return;
label_8915:; return;
label_8918:; return;
label_891A:; return;
label_891C:; return;
label_891F:; return;
label_8920:; return;
label_8922:; return;
label_8924:; return;
label_8926:; return;
label_8928:; return;
label_892B:; return;
label_892D:; return;
label_892E:; return;
label_8930:; return;
label_8932:; return;
label_8934:; return;
label_8936:; return;
label_8937:; return;
label_8939:; return;
label_893B:; return;
label_893D:; return;
label_893F:; return;
label_8941:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894C:; return;
label_894F:; return;
label_8951:; return;
label_8953:; return;
label_8955:; return;
label_8957:; return;
label_8959:; return;
label_895A:; return;
label_895C:; return;
label_895D:; return;
label_895F:; return;
label_8960:; return;
label_8962:; return;
label_8964:; return;
label_8966:; return;
label_8969:; return;
label_896B:; return;
label_896D:; return;
label_896F:; return;
label_8971:; return;
label_8974:; return;
label_8976:; return;
label_8978:; return;
label_8979:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8984:; return;
label_8987:; return;
label_8989:; return;
label_898B:; return;
label_898D:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8998:; return;
label_899A:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A5:; return;
label_89A8:; return;
label_89AA:; return;
label_89AC:; return;
label_89AD:; return;
label_89AF:; return;
label_89B2:; return;
label_89B4:; return;
label_89B6:; return;
label_89B8:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C0:; return;
label_89C2:; return;
label_89C4:; return;
label_89C7:; return;
label_89C9:; return;
label_89CC:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D3:; return;
label_89D5:; return;
label_89D7:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E0:; return;
label_89E1:; return;
label_89E2:; return;
label_89E4:; return;
label_89E6:; return;
label_89E9:; return;
label_89EB:; return;
label_89EE:; return;
label_89F1:; return;
label_89F2:; return;
label_89F5:; return;
label_89F7:; return;
label_89FA:; return;
label_89FB:; return;
label_89FE:; return;
label_8A00:; return;
label_8A01:; return;
label_8A03:; return;
label_8A06:; return;
label_8A08:; return;
label_8A0A:; return;
label_8A0D:; return;
label_8A10:; return;
label_8A12:; return;
label_8A14:; return;
label_8A17:; return;
label_8A18:; return;
label_8A19:; return;
label_8A1A:; return;
label_8A1C:; return;
label_8A1E:; return;
label_8A1F:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A27:; return;
label_8A29:; return;
label_8A2B:; return;
label_8A2D:; return;
label_8A2F:; return;
label_8A31:; return;
label_8A32:; return;
label_8A34:; return;
label_8A36:; return;
label_8A37:; return;
label_8A3A:; return;
label_8A3C:; return;
label_8A3F:; return;
label_8A42:; return;
label_8A45:; return;
label_8A48:; return;
label_8A49:; return;
label_8A4B:; return;
label_8A4E:; return;
label_8A50:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A5A:; return;
label_8A5B:; return;
label_8A5D:; return;
label_8A60:; return;
label_8A62:; return;
label_8A65:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6C:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A73:; return;
label_8A76:; return;
label_8A79:; return;
label_8A7C:; return;
label_8A7D:; return;
label_8A7E:; return;
label_8A81:; return;
label_8A83:; return;
label_8A85:; return;
label_8A87:; return;
label_8A8A:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A92:; return;
label_8A94:; return;
label_8A97:; return;
label_8A99:; return;
label_8A9C:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA4:; return;
label_8AA6:; return;
label_8AA9:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AAE:; return;
label_8AB0:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB6:; return;
label_8AB8:; return;
label_8ABA:; return;
label_8ABC:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC3:; return;
label_8AC5:; return;
label_8AC7:; return;
label_8AC9:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD0:; return;
label_8AD2:; return;
label_8AD3:; return;
label_8AD5:; return;
label_8AD7:; return;
label_8ADA:; return;
label_8ADC:; return;
label_8ADF:; return;
label_8AE2:; return;
label_8AE3:; return;
label_8AE4:; return;
label_8AE6:; return;
label_8AE9:; return;
label_8AEC:; return;
label_8AED:; return;
label_8AF0:; return;
label_8AF3:; return;
label_8AF6:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFF:; return;
label_8B02:; return;
label_8B04:; return;
label_8B05:; return;
label_8B07:; return;
label_8B08:; return;
label_8B09:; return;
label_8B0A:; return;
label_8B0B:; return;
label_8B0D:; return;
label_8B0E:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1D:; return;
label_8B20:; return;
label_8B23:; return;
label_8B26:; return;
label_8B29:; return;
label_8B2C:; return;
label_8B2F:; return;
label_8B32:; return;
label_8B35:; return;
label_8B37:; return;
label_8B3A:; return;
label_8B3D:; return;
label_8B3E:; return;
label_8B3F:; return;
label_8B41:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B48:; return;
label_8B4A:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B54:; return;
label_8B56:; return;
label_8B59:; return;
label_8B5A:; return;
label_8B5C:; return;
label_8B5E:; return;
label_8B61:; return;
label_8B63:; return;
label_8B65:; return;
label_8B67:; return;
label_8B69:; return;
label_8B6C:; return;
label_8B6E:; return;
label_8B6F:; return;
label_8B71:; return;
label_8B73:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7B:; return;
label_8B7E:; return;
label_8B81:; return;
label_8B83:; return;
label_8B86:; return;
label_8B89:; return;
label_8B8C:; return;
label_8B8F:; return;
label_8B92:; return;
label_8B93:; return;
label_8B96:; return;
label_8B99:; return;
label_8B9C:; return;
label_8B9D:; return;
label_8BA0:; return;
label_8BA3:; return;
label_8BA6:; return;
label_8BA9:; return;
label_8BAC:; return;
label_8BAD:; return;
label_8BB0:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB6:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BC0:; return;
label_8BC3:; return;
label_8BC5:; return;
label_8BC8:; return;
label_8BCB:; return;
label_8BCD:; return;
label_8BCF:; return;
label_8BD2:; return;
label_8BD4:; return;
label_8BD7:; return;
label_8BD9:; return;
label_8BDB:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE1:; return;
label_8BE4:; return;
label_8BE5:; return;
label_8BE7:; return;
label_8BE8:; return;
label_8BE9:; return;
label_8BEA:; return;
label_8BEB:; return;
label_8BEC:; return;
label_8BED:; return;
label_8BEE:; return;
label_8BF0:; return;
label_8BF1:; return;
label_8BF4:; return;
label_8BF7:; return;
label_8BFA:; return;
label_8BFD:; return;
label_8C00:; return;
label_8C01:; return;
label_8C04:; return;
label_8C05:; return;
label_8C07:; return;
label_8C08:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0E:; return;
label_8C11:; return;
label_8C14:; return;
label_8C16:; return;
label_8C18:; return;
label_8C1A:; return;
label_8C1C:; return;
label_8C1E:; return;
label_8C21:; return;
label_8C22:; return;
label_8C23:; return;
label_8C25:; return;
label_8C26:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2C:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C33:; return;
label_8C35:; return;
label_8C37:; return;
label_8C39:; return;
label_8C3B:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C42:; return;
label_8C45:; return;
label_8C47:; return;
label_8C4A:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C52:; return;
label_8C55:; return;
label_8C57:; return;
label_8C5A:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C63:; return;
label_8C64:; return;
label_8C65:; return;
label_8C67:; return;
label_8C69:; return;
label_8C6B:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C71:; return;
label_8C73:; return;
label_8C75:; return;
label_8C77:; return;
label_8C79:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C80:; return;
label_8C82:; return;
label_8C84:; return;
label_8C87:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8D:; return;
label_8C8F:; return;
label_8C90:; return;
label_8C92:; return;
label_8C94:; return;
label_8C96:; return;
label_8C97:; return;
label_8C9A:; return;
label_8C9C:; return;
label_8C9E:; return;
label_8CA0:; return;
label_8CA2:; return;
label_8CA5:; return;
label_8CA7:; return;
label_8CA8:; return;
label_8CAB:; return;
label_8CAD:; return;
label_8CAF:; return;
label_8CB0:; return;
label_8CB2:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBC:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCD:; return;
label_8CCE:; return;
label_8CD0:; return;
label_8CD3:; return;
label_8CD5:; return;
label_8CD7:; return;
label_8CD9:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE0:; return;
label_8CE1:; return;
label_8CE3:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CEF:; return;
label_8CF2:; return;
label_8CF4:; return;
label_8CF6:; return;
label_8CF9:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D00:; return;
label_8D02:; return;
label_8D04:; return;
label_8D06:; return;
label_8D08:; return;
label_8D09:; return;
label_8D0B:; return;
label_8D0D:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D11:; return;
label_8D13:; return;
label_8D16:; return;
label_8D18:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1C:; return;
label_8D1E:; return;
label_8D20:; return;
label_8D22:; return;
label_8D24:; return;
label_8D26:; return;
label_8D28:; return;
label_8D2B:; return;
label_8D2D:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D39:; return;
label_8D3B:; return;
label_8D3D:; return;
label_8D3E:; return;
label_8D41:; return;
label_8D43:; return;
label_8D45:; return;
label_8D47:; return;
label_8D49:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D53:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D59:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D64:; return;
label_8D67:; return;
label_8D69:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D6F:; return;
label_8D72:; return;
label_8D74:; return;
label_8D76:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D7F:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D88:; return;
label_8D8A:; return;
label_8D8C:; return;
label_8D8F:; return;
label_8D91:; return;
label_8D93:; return;
label_8D95:; return;
label_8D98:; return;
label_8D99:; return;
label_8D9B:; return;
label_8D9E:; return;
label_8DA1:; return;
label_8DA4:; return;
label_8DA6:; return;
label_8DA8:; return;
label_8DA9:; return;
label_8DAC:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB1:; return;
label_8DB4:; return;
label_8DB7:; return;
label_8DBA:; return;
label_8DBD:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC4:; return;
label_8DC7:; return;
label_8DCA:; return;
label_8DCD:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD2:; return;
label_8DD4:; return;
label_8DD6:; return;
label_8DD8:; return;
label_8DDA:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE8:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DF0:; return;
label_8DF2:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E30:; return;
label_8E33:; return;
label_8E36:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E41:; return;
label_8E43:; return;
label_8E46:; return;
label_8E48:; return;
label_8E4A:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E51:; return;
label_8E53:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E61:; return;
label_8E63:; return;
label_8E65:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6E:; return;
label_8E71:; return;
label_8E74:; return;
label_8E76:; return;
label_8E78:; return;
label_8E7A:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E87:; return;
label_8E8A:; return;
label_8E8D:; return;
label_8E8F:; return;
label_8E90:; return;
label_8E93:; return;
label_8E96:; return;
label_8E99:; return;
label_8E9B:; return;
label_8E9E:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA6:; return;
label_8EA8:; return;
label_8EAB:; return;
label_8EAC:; return;
label_8EAD:; return;
label_8EAF:; return;
label_8EB1:; return;
label_8EB3:; return;
label_8EB4:; return;
label_8EB6:; return;
label_8EB7:; return;
label_8EB8:; return;
label_8EBA:; return;
label_8EBC:; return;
label_8EBD:; return;
label_8EBF:; return;
label_8EC1:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC9:; return;
label_8ECB:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED2:; return;
label_8ED5:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDF:; return;
label_8EE1:; return;
label_8EE3:; return;
label_8EE5:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EED:; return;
label_8EF0:; return;
label_8EF3:; return;
label_8EF6:; return;
label_8EF8:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F04:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0B:; return;
label_8F0C:; return;
label_8F0F:; return;
label_8F12:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1C:; return;
label_8F1E:; return;
label_8F21:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F33:; return;
label_8F35:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3D:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F44:; return;
label_8F46:; return;
label_8F48:; return;
label_8F4A:; return;
label_8F4C:; return;
label_8F4D:; return;
label_8F4F:; return;
label_8F51:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5B:; return;
label_8F5D:; return;
label_8F5F:; return;
label_8F61:; return;
label_8F63:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6B:; return;
label_8F6D:; return;
label_8F70:; return;
label_8F73:; return;
label_8F75:; return;
label_8F78:; return;
label_8F7A:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F81:; return;
label_8F84:; return;
label_8F85:; return;
label_8F87:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F92:; return;
label_8F95:; return;
label_8F98:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9E:; return;
label_8FA0:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FA9:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC8:; return;
label_8FCB:; return;
label_8FCE:; return;
label_8FD0:; return;
label_8FD3:; return;
label_8FD6:; return;
label_8FD8:; return;
label_8FDB:; return;
label_8FDD:; return;
label_8FE0:; return;
label_8FE2:; return;
label_8FE5:; return;
label_8FE8:; return;
label_8FEB:; return;
label_8FED:; return;
label_8FF0:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF8:; return;
label_8FFB:; return;
label_8FFE:; return;
label_9000:; return;
label_9003:; return;
label_9006:; return;
label_9008:; return;
label_900B:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9015:; return;
label_9017:; return;
label_9019:; return;
label_901C:; return;
label_901F:; return;
label_9022:; return;
label_9025:; return;
label_9028:; return;
label_902A:; return;
label_902C:; return;
label_902E:; return;
label_9030:; return;
label_9033:; return;
label_9036:; return;
label_9039:; return;
label_903A:; return;
label_903B:; return;
label_903E:; return;
label_9040:; return;
label_9041:; return;
label_9044:; return;
label_9045:; return;
label_9048:; return;
label_904A:; return;
label_904C:; return;
label_904D:; return;
label_904F:; return;
label_9050:; return;
label_9052:; return;
label_9055:; return;
label_9058:; return;
label_9059:; return;
label_905B:; return;
label_905D:; return;
label_905E:; return;
label_9061:; return;
label_9062:; return;
label_9064:; return;
label_9067:; return;
label_9068:; return;
label_906A:; return;
label_906D:; return;
label_906F:; return;
label_9072:; return;
label_9074:; return;
label_9077:; return;
label_9078:; return;
label_907A:; return;
label_907D:; return;
label_9080:; return;
label_9082:; return;
label_9085:; return;
label_9087:; return;
label_908A:; return;
label_908C:; return;
label_908E:; return;
label_9090:; return;
label_9091:; return;
label_9093:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909D:; return;
label_909E:; return;
label_90A1:; return;
label_90A2:; return;
label_90A3:; return;
label_90A6:; return;
label_90A8:; return;
label_90AA:; return;
label_90AD:; return;
label_90AF:; return;
label_90B1:; return;
label_90B3:; return;
label_90B6:; return;
label_90B7:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C2:; return;
label_90C4:; return;
label_90C6:; return;
label_90C9:; return;
label_90CB:; return;
label_90CC:; return;
label_90CF:; return;
label_90D1:; return;
label_90D4:; return;
label_90D6:; return;
label_90D8:; return;
label_90DB:; return;
label_90DD:; return;
label_90DF:; return;
label_90E0:; return;
label_90E3:; return;
label_90E6:; return;
label_90E9:; return;
label_90EA:; return;
label_90ED:; return;
label_90F0:; return;
label_90F2:; return;
label_90F5:; return;
label_90F8:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9101:; return;
label_9103:; return;
label_9105:; return;
label_9107:; return;
label_9108:; return;
label_9109:; return;
label_910B:; return;
label_910C:; return;
label_910E:; return;
label_9110:; return;
label_9112:; return;
label_9114:; return;
label_9117:; return;
label_9119:; return;
label_911C:; return;
label_911E:; return;
label_9121:; return;
label_9124:; return;
label_9126:; return;
label_9129:; return;
label_912A:; return;
label_912D:; return;
label_912F:; return;
label_9132:; return;
label_9133:; return;
label_9135:; return;
label_9136:; return;
label_9138:; return;
label_913A:; return;
label_913C:; return;
label_913E:; return;
label_9140:; return;
label_9143:; return;
label_9144:; return;
label_9145:; return;
label_9148:; return;
label_914A:; return;
label_914C:; return;
label_914F:; return;
label_9150:; return;
label_9151:; return;
label_9154:; return;
label_9156:; return;
label_9158:; return;
label_915A:; return;
label_915C:; return;
label_915E:; return;
label_9161:; return;
label_9162:; return;
label_9164:; return;
label_9166:; return;
label_9168:; return;
label_916A:; return;
label_916C:; return;
label_916E:; return;
label_9170:; return;
label_9171:; return;
label_9173:; return;
label_9176:; return;
label_9178:; return;
label_917B:; return;
label_917C:; return;
label_917F:; return;
label_9182:; return;
label_9184:; return;
label_9186:; return;
label_9188:; return;
label_918A:; return;
label_918C:; return;
label_918E:; return;
label_9190:; return;
label_9192:; return;
label_9194:; return;
label_9196:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A4:; return;
label_91A6:; return;
label_91A9:; return;
label_91AB:; return;
label_91AE:; return;
label_91B0:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B7:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91BF:; return;
label_91C1:; return;
label_91C2:; return;
label_91C5:; return;
label_91C8:; return;
label_91C9:; return;
label_91CB:; return;
label_91CE:; return;
label_91D1:; return;
label_91D4:; return;
label_91D7:; return;
label_91D9:; return;
label_91DB:; return;
label_91DD:; return;
label_91DF:; return;
label_91E0:; return;
label_91E2:; return;
label_91E3:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F2:; return;
label_91F4:; return;
label_91F7:; return;
label_91F9:; return;
label_91FB:; return;
label_91FD:; return;
label_91FF:; return;
label_9201:; return;
label_9203:; return;
label_9205:; return;
label_9207:; return;
label_9208:; return;
label_920A:; return;
label_920C:; return;
label_920E:; return;
label_9210:; return;
label_9212:; return;
label_9214:; return;
label_9216:; return;
label_9218:; return;
label_9219:; return;
label_921B:; return;
label_921E:; return;
label_921F:; return;
label_9220:; return;
label_9222:; return;
label_9224:; return;
label_9226:; return;
label_9229:; return;
label_922B:; return;
label_922D:; return;
label_922E:; return;
label_9230:; return;
label_9233:; return;
label_9234:; return;
label_9236:; return;
label_9238:; return;
label_923A:; return;
label_923C:; return;
label_923E:; return;
label_9241:; return;
label_9242:; return;
label_9245:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_924F:; return;
label_9251:; return;
label_9253:; return;
label_9255:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925E:; return;
label_9260:; return;
label_9261:; return;
label_9263:; return;
label_9266:; return;
label_9269:; return;
label_926B:; return;
label_926D:; return;
}

void func_95B9_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95B9_b16");
#endif
label_95B9:;
    /* $95B9: F5 */ nes_instruction_boundary(0x95B9, 4); { uint8_t m=nes_read((0x39 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95BB:;
    /* $95BB: F1 */ nes_instruction_boundary(0x95BB, 5); { uint8_t m=nes_read((nes_read16zp(0xFC) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95BD:;
    /* $95BD: F4 */ nes_instruction_boundary(0x95BD, 4); (void)nes_read((0x69 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_95BF:;
    /* $95BF: 10 */ nes_instruction_boundary(0x95BF, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_95DF; }
label_95C1:;
    /* $95C1: 3E */ nes_instruction_boundary(0x95C1, 7); { uint16_t a=(0xE0FA + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95C4:;
    /* $95C4: B5 */ nes_instruction_boundary(0x95C4, 4); g_cpu.A = nes_read((0x1B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_95C6:;
    /* $95C6: 1D */ nes_instruction_boundary(0x95C6, 4); g_cpu.A |= nes_read((0x1E10 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95C9:;
    /* $95C9: 1F */ nes_instruction_boundary(0x95C9, 7); { uint16_t a=(0x101D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_95CC:;
    /* $95CC: 1C */ nes_instruction_boundary(0x95CC, 4); (void)nes_read((0xF51B + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_95CF:;
    /* $95CF: 09 */ nes_instruction_boundary(0x95CF, 2); g_cpu.A |= 0xF4; FLAG_NZ(g_cpu.A);
label_95D1:;
    /* $95D1: A0 */ nes_instruction_boundary(0x95D1, 2); g_cpu.Y = 0xF6; FLAG_NZ(g_cpu.Y);
label_95D3:;
    /* $95D3: 07 */ nes_instruction_boundary(0x95D3, 5); { uint16_t a=0xF0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_95D5:;
    /* $95D5: 0F */ nes_instruction_boundary(0x95D5, 6); { uint16_t a=0x1B10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_95D8:;
    /* $95D8: 1B */ nes_instruction_boundary(0x95D8, 7); { uint16_t a=(0xF030 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_95DB:;
    /* $95DB: 05 */ nes_instruction_boundary(0x95DB, 3); g_cpu.A |= nes_read(0x3B); FLAG_NZ(g_cpu.A);
label_95DD:;
    /* $95DD: F8 */ nes_instruction_boundary(0x95DD, 2); g_cpu.D = 1;
label_95DE:;
    /* $95DE: 78 */ nes_instruction_boundary(0x95DE, 2); g_cpu.I = 1;
label_95DF:;
    /* $95DF: B5 */ nes_instruction_boundary(0x95DF, 4); g_cpu.A = nes_read((0xF0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_95E1:;
    /* $95E1: 0A */ nes_instruction_boundary(0x95E1, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_95E2:;
    /* $95E2: F6 */ nes_instruction_boundary(0x95E2, 6); { uint16_t a=(0x24 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95E4:;
    /* $95E4: F5 */ nes_instruction_boundary(0x95E4, 4); { uint8_t m=nes_read((0x2D + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95E6:;
    /* $95E6: F4 */ nes_instruction_boundary(0x95E6, 4); (void)nes_read((0xF7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_95E8:;
    /* $95E8: 1D */ nes_instruction_boundary(0x95E8, 4); g_cpu.A |= nes_read((0x7D10 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95EB:;
    /* $95EB: 1E */ nes_instruction_boundary(0x95EB, 7); { uint16_t a=(0x001F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95EE:;
    /* $95EE: 1D */ nes_instruction_boundary(0x95EE, 4); g_cpu.A |= nes_read((0x0010 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95F1:;
    /* $95F1: 09 */ nes_instruction_boundary(0x95F1, 2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_95F3:;
    /* $95F3: 00 */ nes_instruction_boundary(0x95F3, 7); nes_brk_executed(0x95F3); return;
}

void func_A905_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A905_b16");
#endif
label_A905:;
    /* $A905: 01 */ nes_instruction_boundary(0xA905, 6); g_cpu.A |= nes_read(nes_read16zp((0xA2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A907:;
    /* $A907: C0 */ nes_instruction_boundary(0xA907, 2); { int r=g_cpu.Y-0x8E; g_cpu.C=(g_cpu.Y>=0x8E)?1:0; FLAG_NZ(r&0xFF); }
label_A909:;
    /* $A909: DD */ nes_instruction_boundary(0xA909, 4); { uint8_t m=nes_read((0xAE61 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A90C:;
    /* $A90C: F4 */ nes_instruction_boundary(0xA90C, 4); (void)nes_read((0x05 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A90E:;
    /* $A90E: E0 */ nes_instruction_boundary(0xA90E, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A910:;
    /* $A910: F0 */ nes_instruction_boundary(0xA910, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A915; }
label_A912:;
    /* $A912: 18 */ nes_instruction_boundary(0xA912, 2); g_cpu.C = 0;
label_A913:;
    /* $A913: 69 */ nes_instruction_boundary(0xA913, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_A915:;
    /* $A915: CD */ nes_instruction_boundary(0xA915, 4); { uint8_t m=nes_read(0x61CB); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ nes_instruction_boundary(0xA918, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A91F; }
label_A91A:;
    /* $A91A: 8D */ nes_instruction_boundary(0xA91A, 4); nes_write(0x61CB, g_cpu.A);
label_A91D:;
    /* $A91D: 38 */ nes_instruction_boundary(0xA91D, 2); g_cpu.C = 1;
label_A91E:;
    /* $A91E: 60 */ nes_instruction_boundary(0xA91E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A91F:;
    /* $A91F: 18 */ nes_instruction_boundary(0xA91F, 2); g_cpu.C = 0;
label_A920:;
    /* $A920: 60 */ nes_instruction_boundary(0xA920, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC20_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC20_b16");
#endif
label_BC20:;
    /* $BC20: 05 */ nes_instruction_boundary(0xBC20, 3); g_cpu.A |= nes_read(0xAD); FLAG_NZ(g_cpu.A);
label_BC22:;
    /* $BC22: E1 */ nes_instruction_boundary(0xBC22, 6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC24:;
    /* $BC24: C9 */ nes_instruction_boundary(0xBC24, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_BC26:;
    /* $BC26: D0 */ nes_instruction_boundary(0xBC26, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BC2B; }
label_BC28:;
    /* $BC28: A9 */ nes_instruction_boundary(0xBC28, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_BC2A:;
    /* $BC2A: 60 */ nes_instruction_boundary(0xBC2A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BC2B:;
    /* $BC2B: AD */ nes_instruction_boundary(0xBC2B, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_BC2E:;
    /* $BC2E: 30 */ nes_instruction_boundary(0xBC2E, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_BC35; }
label_BC30:;
    /* $BC30: 20 */ nes_instruction_boundary(0xBC30, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C32); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93CA, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC30, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC33:;
    /* $BC33: B0 */ nes_instruction_boundary(0xBC33, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BC38; }
label_BC35:;
    /* $BC35: A9 */ nes_instruction_boundary(0xBC35, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_BC37:;
    /* $BC37: 60 */ nes_instruction_boundary(0xBC37, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BC38:;
    /* $BC38: 20 */ nes_instruction_boundary(0xBC38, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C3A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x884D, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC38, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC3B:;
    /* $BC3B: AD */ nes_instruction_boundary(0xBC3B, 4); g_cpu.A = nes_read(0x05B9); FLAG_NZ(g_cpu.A);
label_BC3E:;
    /* $BC3E: 0D */ nes_instruction_boundary(0xBC3E, 4); g_cpu.A |= nes_read(0x05BA); FLAG_NZ(g_cpu.A);
label_BC41:;
    /* $BC41: F0 */ nes_instruction_boundary(0xBC41, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BC59; }
label_BC43:;
    /* $BC43: A2 */ nes_instruction_boundary(0xBC43, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_BC45:;
    /* $BC45: AD */ nes_instruction_boundary(0xBC45, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_BC48:;
    /* $BC48: 30 */ nes_instruction_boundary(0xBC48, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_BC58; }
label_BC4A:;
    /* $BC4A: A9 */ nes_instruction_boundary(0xBC4A, 2); g_cpu.A = 0x4C; FLAG_NZ(g_cpu.A);
label_BC4C:;
    /* $BC4C: 38 */ nes_instruction_boundary(0xBC4C, 2); g_cpu.C = 1;
label_BC4D:;
    /* $BC4D: ED */ nes_instruction_boundary(0xBC4D, 4); { uint8_t m=nes_read(0x05BB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC50:;
    /* $BC50: A9 */ nes_instruction_boundary(0xBC50, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BC52:;
    /* $BC52: ED */ nes_instruction_boundary(0xBC52, 4); { uint8_t m=nes_read(0x05BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC55:;
    /* $BC55: B0 */ nes_instruction_boundary(0xBC55, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BC58; }
label_BC57:;
    /* $BC57: E8 */ nes_instruction_boundary(0xBC57, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BC58:;
    /* $BC58: 8A */ nes_instruction_boundary(0xBC58, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BC59:;
    /* $BC59: 60 */ nes_instruction_boundary(0xBC59, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8C8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8C8_b16");
#endif
label_A8C8:;
    /* $A8C8: 38 */ nes_instruction_boundary(0xA8C8, 2); g_cpu.C = 1;
label_A8C9:;
    /* $A8C9: 60 */ nes_instruction_boundary(0xA8C9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BDE8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDE8_b16");
#endif
label_BDE8:;
    /* $BDE8: A2 */ nes_instruction_boundary(0xBDE8, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_BDEA:;
    /* $BDEA: AD */ nes_instruction_boundary(0xBDEA, 4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_BDED:;
    /* $BDED: 10 */ nes_instruction_boundary(0xBDED, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BDF0; }
label_BDEF:;
    /* $BDEF: E8 */ nes_instruction_boundary(0xBDEF, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BDF0:;
    /* $BDF0: 8A */ nes_instruction_boundary(0xBDF0, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BDF1:;
    /* $BDF1: 60 */ nes_instruction_boundary(0xBDF1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A961_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A961_b16");
#endif
label_A961:;
    /* $A961: 05 */ nes_instruction_boundary(0xA961, 3); g_cpu.A |= nes_read(0x29); FLAG_NZ(g_cpu.A);
label_A963:;
    /* $A963: 20 */ nes_instruction_boundary(0xA963, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0965); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F7D0(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA963, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A966:;
    /* $A966: A9 */ nes_instruction_boundary(0xA966, 2); g_cpu.A = 0x28; FLAG_NZ(g_cpu.A);
label_A968:;
    /* $A968: 20 */ nes_instruction_boundary(0xA968, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x096A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA968, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A96B:;
    /* $A96B: 20 */ nes_instruction_boundary(0xA96B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x096D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E72, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA96B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A96E:;
    /* $A96E: 20 */ nes_instruction_boundary(0xA96E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0970); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E8D, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA96E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A971:;
    /* $A971: 20 */ nes_instruction_boundary(0xA971, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0973); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9A83, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA971, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A974:;
    /* $A974: A9 */ nes_instruction_boundary(0xA974, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A976:;
    /* $A976: 8D */ nes_instruction_boundary(0xA976, 4); nes_write(0x05E3, g_cpu.A);
label_A979:;
    /* $A979: A9 */ nes_instruction_boundary(0xA979, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A97B:;
    /* $A97B: 8D */ nes_instruction_boundary(0xA97B, 4); nes_write(0x0598, g_cpu.A);
label_A97E:;
    /* $A97E: 38 */ nes_instruction_boundary(0xA97E, 2); g_cpu.C = 1;
label_A97F:;
    /* $A97F: 60 */ nes_instruction_boundary(0xA97F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B905_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B905_b16");
#endif
label_B905:;
    /* $B905: 7D */ nes_instruction_boundary(0xB905, 4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B908:;
    /* $B908: 8D */ nes_instruction_boundary(0xB908, 4); nes_write(0x602B, g_cpu.A);
label_B90B:;
    /* $B90B: A0 */ nes_instruction_boundary(0xB90B, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B90D:;
    /* $B90D: B1 */ nes_instruction_boundary(0xB90D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B90F:;
    /* $B90F: 10 */ nes_instruction_boundary(0xB90F, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B913; }
label_B911:;
    /* $B911: C6 */ nes_instruction_boundary(0xB911, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B913:;
    /* $B913: 18 */ nes_instruction_boundary(0xB913, 2); g_cpu.C = 0;
label_B914:;
    /* $B914: 7D */ nes_instruction_boundary(0xB914, 4); { uint8_t m=nes_read((0x6098 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B917:;
    /* $B917: 48 */ nes_instruction_boundary(0xB917, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B918:;
    /* $B918: A5 */ nes_instruction_boundary(0xB918, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_B91A:;
    /* $B91A: 7D */ nes_instruction_boundary(0xB91A, 4); { uint8_t m=nes_read((0x60AA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B91D:;
    /* $B91D: 8D */ nes_instruction_boundary(0xB91D, 4); nes_write(0x602C, g_cpu.A);
label_B920:;
    /* $B920: C8 */ nes_instruction_boundary(0xB920, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B921:;
    /* $B921: B1 */ nes_instruction_boundary(0xB921, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B923:;
    /* $B923: 8D */ nes_instruction_boundary(0xB923, 4); nes_write(0x6026, g_cpu.A);
label_B926:;
    /* $B926: C8 */ nes_instruction_boundary(0xB926, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B927:;
    /* $B927: B1 */ nes_instruction_boundary(0xB927, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B929:;
    /* $B929: 8D */ nes_instruction_boundary(0xB929, 4); nes_write(0x6027, g_cpu.A);
label_B92C:;
    /* $B92C: C8 */ nes_instruction_boundary(0xB92C, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B92D:;
    /* $B92D: B1 */ nes_instruction_boundary(0xB92D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B92F:;
    /* $B92F: BC */ nes_instruction_boundary(0xB92F, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B932:;
    /* $B932: 10 */ nes_instruction_boundary(0xB932, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B939; }
label_B934:;
    /* $B934: 49 */ nes_instruction_boundary(0xB934, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B936:;
    /* $B936: 18 */ nes_instruction_boundary(0xB936, 2); g_cpu.C = 0;
label_B937:;
    /* $B937: 69 */ nes_instruction_boundary(0xB937, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B939:;
    /* $B939: 18 */ nes_instruction_boundary(0xB939, 2); g_cpu.C = 0;
label_B93A:;
    /* $B93A: 7D */ nes_instruction_boundary(0xB93A, 4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B93D:;
    /* $B93D: 8D */ nes_instruction_boundary(0xB93D, 4); nes_write(0x6024, g_cpu.A);
label_B940:;
    /* $B940: A9 */ nes_instruction_boundary(0xB940, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_B942:;
    /* $B942: 18 */ nes_instruction_boundary(0xB942, 2); g_cpu.C = 0;
label_B943:;
    /* $B943: 65 */ nes_instruction_boundary(0xB943, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B945:;
    /* $B945: 85 */ nes_instruction_boundary(0xB945, 3); nes_write(0x1E, g_cpu.A);
label_B947:;
    /* $B947: 90 */ nes_instruction_boundary(0xB947, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B94B; }
label_B949:;
    /* $B949: E6 */ nes_instruction_boundary(0xB949, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B94B:;
    /* $B94B: 68 */ nes_instruction_boundary(0xB94B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B94C:;
    /* $B94C: A8 */ nes_instruction_boundary(0xB94C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B94D:;
    /* $B94D: 68 */ nes_instruction_boundary(0xB94D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B94E:;
    /* $B94E: AA */ nes_instruction_boundary(0xB94E, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B94F:;
    /* $B94F: 4C */ nes_instruction_boundary(0xB94F, 3); nes_cpu_instruction_boundary(0x9955, 2); call_by_address_tail(0x9955, 16); return;
}

void func_9963_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9963_b16");
#endif
label_9963:;
    /* $9963: F1 */ nes_instruction_boundary(0x9963, 5); { uint8_t m=nes_read((nes_read16zp(0x04) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9965:;
    /* $9965: DE */ nes_instruction_boundary(0x9965, 7); { uint16_t a=(0x0564 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9968:;
    /* $9968: 1E */ nes_instruction_boundary(0x9968, 7); { uint16_t a=(0xFEF1 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_996B:;
    /* $996B: 2A */ nes_instruction_boundary(0x996B, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_996C:;
    /* $996C: F1 */ nes_instruction_boundary(0x996C, 5); { uint8_t m=nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_996E:;
    /* $996E: 3E */ nes_instruction_boundary(0x996E, 7); { uint16_t a=(0x78DE + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9971:;
    /* $9971: F4 */ nes_instruction_boundary(0x9971, 4); (void)nes_read((0xC8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9973:;
    /* $9973: 0A */ nes_instruction_boundary(0x9973, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9974:;
    /* $9974: F4 */ nes_instruction_boundary(0x9974, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9976:;
    /* $9976: 3E */ nes_instruction_boundary(0x9976, 7); { uint16_t a=(0x05C0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9979:;
    /* $9979: C1 */ nes_instruction_boundary(0x9979, 6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_997B:;
    /* $997B: F4 */ nes_instruction_boundary(0x997B, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_997D:;
    /* $997D: F5 */ nes_instruction_boundary(0x997D, 4); { uint8_t m=nes_read((0x02 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_997F:;
    /* $997F: F0 */ nes_instruction_boundary(0x997F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9990; }
label_9981:;
    /* $9981: C2 */ nes_instruction_boundary(0x9981, 2); /* NOP */
label_9983:;
    /* $9983: 29 */ nes_instruction_boundary(0x9983, 2); g_cpu.A &= 0xF1; FLAG_NZ(g_cpu.A);
label_9985:;
    /* $9985: FE */ nes_instruction_boundary(0x9985, 7); { uint16_t a=(0xF12E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9988:;
    /* $9988: 02 */ nes_instruction_boundary(0x9988, 2); /* ILLEGAL $02 — skip 1 */
label_9989:;
    /* $9989: 22 */ nes_instruction_boundary(0x9989, 2); /* ILLEGAL $22 — skip 1 */
label_998A:;
    /* $998A: C2 */ nes_instruction_boundary(0x998A, 2); /* NOP */
label_998C:;
    /* $998C: 09 */ nes_instruction_boundary(0x998C, 2); g_cpu.A |= 0x02; FLAG_NZ(g_cpu.A);
label_998E:;
    /* $998E: F1 */ nes_instruction_boundary(0x998E, 5); { uint8_t m=nes_read((nes_read16zp(0xFE) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9990:;
    /* $9990: 2E */ nes_instruction_boundary(0x9990, 6); { uint16_t a=0x02F1; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9993:;
    /* $9993: 22 */ nes_instruction_boundary(0x9993, 2); /* ILLEGAL $22 — skip 1 */
label_9994:;
    /* $9994: C2 */ nes_instruction_boundary(0x9994, 2); /* NOP */
label_9996:;
    /* $9996: 29 */ nes_instruction_boundary(0x9996, 2); g_cpu.A &= 0xF1; FLAG_NZ(g_cpu.A);
label_9998:;
    /* $9998: FE */ nes_instruction_boundary(0x9998, 7); { uint16_t a=(0xF12E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_999B:;
    /* $999B: 02 */ nes_instruction_boundary(0x999B, 2); /* ILLEGAL $02 — skip 1 */
label_999C:;
    /* $999C: 22 */ nes_instruction_boundary(0x999C, 2); /* ILLEGAL $22 — skip 1 */
label_999D:;
    /* $999D: C2 */ nes_instruction_boundary(0x999D, 2); /* NOP */
label_999F:;
    /* $999F: F4 */ nes_instruction_boundary(0x999F, 4); (void)nes_read((0x96 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99A1:;
    /* $99A1: F1 */ nes_instruction_boundary(0x99A1, 5); { uint8_t m=nes_read((nes_read16zp(0xFE) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_99A3:;
    /* $99A3: F5 */ nes_instruction_boundary(0x99A3, 4); { uint8_t m=nes_read((0x0E + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_99A5:;
    /* $99A5: 18 */ nes_instruction_boundary(0x99A5, 2); g_cpu.C = 0;
label_99A6:;
    /* $99A6: 04 */ nes_instruction_boundary(0x99A6, 3); (void)nes_read(0xF4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99A8:;
    /* $99A8: DE */ nes_instruction_boundary(0x99A8, 7); { uint16_t a=(0xFDF1 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99AB:;
    /* $99AB: 09 */ nes_instruction_boundary(0x99AB, 2); g_cpu.A |= 0xF1; FLAG_NZ(g_cpu.A);
label_99AD:;
    /* $99AD: 01 */ nes_instruction_boundary(0x99AD, 6); g_cpu.A |= nes_read(nes_read16zp((0x16 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_99AF:;
    /* $99AF: F8 */ nes_instruction_boundary(0x99AF, 2); g_cpu.D = 1;
label_99B0:;
    /* $99B0: 7B */ nes_instruction_boundary(0x99B0, 7); { uint16_t a=(0xF2B9 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_99B3:;
    /* $99B3: 06 */ nes_instruction_boundary(0x99B3, 5); { uint16_t a=0xFC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B5:;
    /* $99B5: 40 */ nes_instruction_boundary(0x99B5, 6); /* RTI */ g_rti_source = 0x99B5; g_rti_bank = 16; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF00_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF00_b16");
#endif
label_AF00:;
    /* $AF00: 14 */ nes_instruction_boundary(0xAF00, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF02:;
    /* $AF02: 14 */ nes_instruction_boundary(0xAF02, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF04:;
    /* $AF04: 14 */ nes_instruction_boundary(0xAF04, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF06:;
    /* $AF06: 14 */ nes_instruction_boundary(0xAF06, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF08:;
    /* $AF08: 14 */ nes_instruction_boundary(0xAF08, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF0A:;
    /* $AF0A: 14 */ nes_instruction_boundary(0xAF0A, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF0C:;
    /* $AF0C: 14 */ nes_instruction_boundary(0xAF0C, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF0E:;
    /* $AF0E: 14 */ nes_instruction_boundary(0xAF0E, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF10:;
    /* $AF10: 14 */ nes_instruction_boundary(0xAF10, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF12:;
    /* $AF12: 14 */ nes_instruction_boundary(0xAF12, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF14:;
    /* $AF14: 14 */ nes_instruction_boundary(0xAF14, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF16:;
    /* $AF16: 14 */ nes_instruction_boundary(0xAF16, 4); (void)nes_read((0x16 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF18:;
    /* $AF18: 16 */ nes_instruction_boundary(0xAF18, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF1A:;
    /* $AF1A: 16 */ nes_instruction_boundary(0xAF1A, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF1C:;
    /* $AF1C: 18 */ nes_instruction_boundary(0xAF1C, 2); g_cpu.C = 0;
label_AF1D:;
    /* $AF1D: 18 */ nes_instruction_boundary(0xAF1D, 2); g_cpu.C = 0;
label_AF1E:;
    /* $AF1E: 14 */ nes_instruction_boundary(0xAF1E, 4); (void)nes_read((0x16 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF20:;
    /* $AF20: 16 */ nes_instruction_boundary(0xAF20, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF22:;
    /* $AF22: 18 */ nes_instruction_boundary(0xAF22, 2); g_cpu.C = 0;
label_AF23:;
    /* $AF23: 18 */ nes_instruction_boundary(0xAF23, 2); g_cpu.C = 0;
label_AF24:;
    /* $AF24: 18 */ nes_instruction_boundary(0xAF24, 2); g_cpu.C = 0;
label_AF25:;
    /* $AF25: 18 */ nes_instruction_boundary(0xAF25, 2); g_cpu.C = 0;
label_AF26:;
    /* $AF26: 18 */ nes_instruction_boundary(0xAF26, 2); g_cpu.C = 0;
label_AF27:;
    /* $AF27: 16 */ nes_instruction_boundary(0xAF27, 6); { uint16_t a=(0x18 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF29:;
    /* $AF29: 18 */ nes_instruction_boundary(0xAF29, 2); g_cpu.C = 0;
label_AF2A:;
    /* $AF2A: 18 */ nes_instruction_boundary(0xAF2A, 2); g_cpu.C = 0;
label_AF2B:;
    /* $AF2B: 18 */ nes_instruction_boundary(0xAF2B, 2); g_cpu.C = 0;
label_AF2C:;
    /* $AF2C: 18 */ nes_instruction_boundary(0xAF2C, 2); g_cpu.C = 0;
label_AF2D:;
    /* $AF2D: 18 */ nes_instruction_boundary(0xAF2D, 2); g_cpu.C = 0;
label_AF2E:;
    /* $AF2E: 18 */ nes_instruction_boundary(0xAF2E, 2); g_cpu.C = 0;
label_AF2F:;
    /* $AF2F: 18 */ nes_instruction_boundary(0xAF2F, 2); g_cpu.C = 0;
label_AF30:;
    /* $AF30: 18 */ nes_instruction_boundary(0xAF30, 2); g_cpu.C = 0;
label_AF31:;
    /* $AF31: 18 */ nes_instruction_boundary(0xAF31, 2); g_cpu.C = 0;
label_AF32:;
    /* $AF32: 18 */ nes_instruction_boundary(0xAF32, 2); g_cpu.C = 0;
label_AF33:;
    /* $AF33: 18 */ nes_instruction_boundary(0xAF33, 2); g_cpu.C = 0;
label_AF34:;
    /* $AF34: 18 */ nes_instruction_boundary(0xAF34, 2); g_cpu.C = 0;
label_AF35:;
    /* $AF35: 18 */ nes_instruction_boundary(0xAF35, 2); g_cpu.C = 0;
label_AF36:;
    /* $AF36: 18 */ nes_instruction_boundary(0xAF36, 2); g_cpu.C = 0;
label_AF37:;
    /* $AF37: 18 */ nes_instruction_boundary(0xAF37, 2); g_cpu.C = 0;
label_AF38:;
    /* $AF38: 18 */ nes_instruction_boundary(0xAF38, 2); g_cpu.C = 0;
label_AF39:;
    /* $AF39: 18 */ nes_instruction_boundary(0xAF39, 2); g_cpu.C = 0;
label_AF3A:;
    /* $AF3A: 18 */ nes_instruction_boundary(0xAF3A, 2); g_cpu.C = 0;
label_AF3B:;
    /* $AF3B: 18 */ nes_instruction_boundary(0xAF3B, 2); g_cpu.C = 0;
label_AF3C:;
    /* $AF3C: 18 */ nes_instruction_boundary(0xAF3C, 2); g_cpu.C = 0;
label_AF3D:;
    /* $AF3D: 15 */ nes_instruction_boundary(0xAF3D, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF3F:;
    /* $AF3F: 15 */ nes_instruction_boundary(0xAF3F, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF41:;
    /* $AF41: 15 */ nes_instruction_boundary(0xAF41, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF43:;
    /* $AF43: 15 */ nes_instruction_boundary(0xAF43, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF45:;
    /* $AF45: 15 */ nes_instruction_boundary(0xAF45, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF47:;
    /* $AF47: 15 */ nes_instruction_boundary(0xAF47, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF49:;
    /* $AF49: 15 */ nes_instruction_boundary(0xAF49, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF4B:;
    /* $AF4B: 15 */ nes_instruction_boundary(0xAF4B, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF4D:;
    /* $AF4D: 15 */ nes_instruction_boundary(0xAF4D, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF4F:;
    /* $AF4F: 15 */ nes_instruction_boundary(0xAF4F, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF51:;
    /* $AF51: 15 */ nes_instruction_boundary(0xAF51, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF53:;
    /* $AF53: 15 */ nes_instruction_boundary(0xAF53, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF55:;
    /* $AF55: 15 */ nes_instruction_boundary(0xAF55, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF57:;
    /* $AF57: 15 */ nes_instruction_boundary(0xAF57, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF59:;
    /* $AF59: 17 */ nes_instruction_boundary(0xAF59, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF5B:;
    /* $AF5B: 17 */ nes_instruction_boundary(0xAF5B, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF5D:;
    /* $AF5D: 17 */ nes_instruction_boundary(0xAF5D, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF5F:;
    /* $AF5F: 17 */ nes_instruction_boundary(0xAF5F, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF61:;
    /* $AF61: 17 */ nes_instruction_boundary(0xAF61, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF63:;
    /* $AF63: 17 */ nes_instruction_boundary(0xAF63, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF65:;
    /* $AF65: 17 */ nes_instruction_boundary(0xAF65, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF67:;
    /* $AF67: 17 */ nes_instruction_boundary(0xAF67, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF69:;
    /* $AF69: 17 */ nes_instruction_boundary(0xAF69, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF6B:;
    /* $AF6B: 17 */ nes_instruction_boundary(0xAF6B, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF6D:;
    /* $AF6D: 17 */ nes_instruction_boundary(0xAF6D, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF6F:;
    /* $AF6F: 17 */ nes_instruction_boundary(0xAF6F, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF71:;
    /* $AF71: 17 */ nes_instruction_boundary(0xAF71, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF73:;
    /* $AF73: 17 */ nes_instruction_boundary(0xAF73, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF75:;
    /* $AF75: 17 */ nes_instruction_boundary(0xAF75, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF77:;
    /* $AF77: 17 */ nes_instruction_boundary(0xAF77, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF79:;
    /* $AF79: 17 */ nes_instruction_boundary(0xAF79, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF7B:;
    /* $AF7B: 17 */ nes_instruction_boundary(0xAF7B, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF7D:;
    /* $AF7D: 17 */ nes_instruction_boundary(0xAF7D, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF7F:;
    /* $AF7F: 17 */ nes_instruction_boundary(0xAF7F, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF81:;
    /* $AF81: 17 */ nes_instruction_boundary(0xAF81, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF83:;
    /* $AF83: 17 */ nes_instruction_boundary(0xAF83, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF85:;
    /* $AF85: 17 */ nes_instruction_boundary(0xAF85, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF87:;
    /* $AF87: 17 */ nes_instruction_boundary(0xAF87, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF89:;
    /* $AF89: 17 */ nes_instruction_boundary(0xAF89, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF8B:;
    /* $AF8B: 17 */ nes_instruction_boundary(0xAF8B, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF8D:;
    /* $AF8D: 17 */ nes_instruction_boundary(0xAF8D, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF8F:;
    /* $AF8F: 17 */ nes_instruction_boundary(0xAF8F, 6); { uint16_t a=(0x15 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AF91:;
    /* $AF91: 15 */ nes_instruction_boundary(0xAF91, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF93:;
    /* $AF93: 15 */ nes_instruction_boundary(0xAF93, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF95:;
    /* $AF95: 15 */ nes_instruction_boundary(0xAF95, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF97:;
    /* $AF97: 15 */ nes_instruction_boundary(0xAF97, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF99:;
    /* $AF99: 15 */ nes_instruction_boundary(0xAF99, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF9B:;
    /* $AF9B: 15 */ nes_instruction_boundary(0xAF9B, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF9D:;
    /* $AF9D: 15 */ nes_instruction_boundary(0xAF9D, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF9F:;
    /* $AF9F: 15 */ nes_instruction_boundary(0xAF9F, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFA1:;
    /* $AFA1: 15 */ nes_instruction_boundary(0xAFA1, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFA3:;
    /* $AFA3: 15 */ nes_instruction_boundary(0xAFA3, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFA5:;
    /* $AFA5: 15 */ nes_instruction_boundary(0xAFA5, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFA7:;
    /* $AFA7: 15 */ nes_instruction_boundary(0xAFA7, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFA9:;
    /* $AFA9: 15 */ nes_instruction_boundary(0xAFA9, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFAB:;
    /* $AFAB: 15 */ nes_instruction_boundary(0xAFAB, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFAD:;
    /* $AFAD: 19 */ nes_instruction_boundary(0xAFAD, 4); g_cpu.A |= nes_read((0x1919 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFB0:;
    /* $AFB0: 19 */ nes_instruction_boundary(0xAFB0, 4); g_cpu.A |= nes_read((0x1919 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFB3:;
    /* $AFB3: 19 */ nes_instruction_boundary(0xAFB3, 4); g_cpu.A |= nes_read((0x1919 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFB6:;
    /* $AFB6: 19 */ nes_instruction_boundary(0xAFB6, 4); g_cpu.A |= nes_read((0x1717 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFB9:;
    /* $AFB9: 17 */ nes_instruction_boundary(0xAFB9, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AFBB:;
    /* $AFBB: 17 */ nes_instruction_boundary(0xAFBB, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AFBD:;
    /* $AFBD: 16 */ nes_instruction_boundary(0xAFBD, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFBF:;
    /* $AFBF: 16 */ nes_instruction_boundary(0xAFBF, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFC1:;
    /* $AFC1: 16 */ nes_instruction_boundary(0xAFC1, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFC3:;
    /* $AFC3: 16 */ nes_instruction_boundary(0xAFC3, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFC5:;
    /* $AFC5: 14 */ nes_instruction_boundary(0xAFC5, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AFC7:;
    /* $AFC7: 14 */ nes_instruction_boundary(0xAFC7, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AFC9:;
    /* $AFC9: 17 */ nes_instruction_boundary(0xAFC9, 6); { uint16_t a=(0x14 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AFCB:;
    /* $AFCB: 14 */ nes_instruction_boundary(0xAFCB, 4); (void)nes_read((0xAD + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AFCD:;
    /* $AFCD: C7 */ nes_instruction_boundary(0xAFCD, 5); { uint16_t a=0x62; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AFCF:;
    /* $AFCF: AE */ nes_instruction_boundary(0xAFCF, 4); g_cpu.X = nes_read(0x61DD); FLAG_NZ(g_cpu.X);
label_AFD2:;
    /* $AFD2: E0 */ nes_instruction_boundary(0xAFD2, 2); { int r=g_cpu.X-0x80; g_cpu.C=(g_cpu.X>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_AFD4:;
    /* $AFD4: 29 */ nes_instruction_boundary(0xAFD4, 2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_AFD6:;
    /* $AFD6: 69 */ nes_instruction_boundary(0xAFD6, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_AFD8:;
    /* $AFD8: 8D */ nes_instruction_boundary(0xAFD8, 4); nes_write(0x62C7, g_cpu.A);
label_AFDB:;
    /* $AFDB: 60 */ nes_instruction_boundary(0xAFDB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BE5B_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE5B_b16");
#endif
label_BE5B:;
    /* $BE5B: BD */ nes_instruction_boundary(0xBE5B, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE5E:;
    /* $BE5E: 30 */ nes_instruction_boundary(0xBE5E, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_BE6C; }
label_BE60:;
    /* $BE60: BD */ nes_instruction_boundary(0xBE60, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE63:;
    /* $BE63: C9 */ nes_instruction_boundary(0xBE63, 2); { int r=g_cpu.A-0x14; g_cpu.C=(g_cpu.A>=0x14)?1:0; FLAG_NZ(r&0xFF); }
label_BE65:;
    /* $BE65: F0 */ nes_instruction_boundary(0xBE65, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BE69; }
label_BE67:;
    /* $BE67: B0 */ nes_instruction_boundary(0xBE67, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BE6C; }
label_BE69:;
    /* $BE69: 20 */ nes_instruction_boundary(0xBE69, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E6B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBE69, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BE6C:;
    /* $BE6C: E8 */ nes_instruction_boundary(0xBE6C, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BE6D:;
    /* $BE6D: E0 */ nes_instruction_boundary(0xBE6D, 2); { int r=g_cpu.X-0x06; g_cpu.C=(g_cpu.X>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_BE6F:;
    /* $BE6F: 90 */ nes_instruction_boundary(0xBE6F, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xBE5B, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BE5B;
    }
label_BE71:;
    /* $BE71: 60 */ nes_instruction_boundary(0xBE71, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B8F8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B8F8_b16");
#endif
label_B8F8:;
    /* $B8F8: 01 */ nes_instruction_boundary(0xB8F8, 6); g_cpu.A |= nes_read(nes_read16zp((0xA8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B8FA:;
    /* $B8FA: 10 */ nes_instruction_boundary(0xB8FA, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B8FE; }
label_B8FC:;
    /* $B8FC: C6 */ nes_instruction_boundary(0xB8FC, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B8FE:;
    /* $B8FE: 18 */ nes_instruction_boundary(0xB8FE, 2); g_cpu.C = 0;
label_B8FF:;
    /* $B8FF: 7D */ nes_instruction_boundary(0xB8FF, 4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B902:;
    /* $B902: 48 */ nes_instruction_boundary(0xB902, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B903:;
    /* $B903: A5 */ nes_instruction_boundary(0xB903, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B905:;
    /* $B905: 7D */ nes_instruction_boundary(0xB905, 4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B908:;
    /* $B908: 8D */ nes_instruction_boundary(0xB908, 4); nes_write(0x602B, g_cpu.A);
label_B90B:;
    /* $B90B: A0 */ nes_instruction_boundary(0xB90B, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B90D:;
    /* $B90D: B1 */ nes_instruction_boundary(0xB90D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B90F:;
    /* $B90F: 10 */ nes_instruction_boundary(0xB90F, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B913; }
label_B911:;
    /* $B911: C6 */ nes_instruction_boundary(0xB911, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B913:;
    /* $B913: 18 */ nes_instruction_boundary(0xB913, 2); g_cpu.C = 0;
label_B914:;
    /* $B914: 7D */ nes_instruction_boundary(0xB914, 4); { uint8_t m=nes_read((0x6098 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B917:;
    /* $B917: 48 */ nes_instruction_boundary(0xB917, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B918:;
    /* $B918: A5 */ nes_instruction_boundary(0xB918, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_B91A:;
    /* $B91A: 7D */ nes_instruction_boundary(0xB91A, 4); { uint8_t m=nes_read((0x60AA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B91D:;
    /* $B91D: 8D */ nes_instruction_boundary(0xB91D, 4); nes_write(0x602C, g_cpu.A);
label_B920:;
    /* $B920: C8 */ nes_instruction_boundary(0xB920, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B921:;
    /* $B921: B1 */ nes_instruction_boundary(0xB921, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B923:;
    /* $B923: 8D */ nes_instruction_boundary(0xB923, 4); nes_write(0x6026, g_cpu.A);
label_B926:;
    /* $B926: C8 */ nes_instruction_boundary(0xB926, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B927:;
    /* $B927: B1 */ nes_instruction_boundary(0xB927, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B929:;
    /* $B929: 8D */ nes_instruction_boundary(0xB929, 4); nes_write(0x6027, g_cpu.A);
label_B92C:;
    /* $B92C: C8 */ nes_instruction_boundary(0xB92C, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B92D:;
    /* $B92D: B1 */ nes_instruction_boundary(0xB92D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B92F:;
    /* $B92F: BC */ nes_instruction_boundary(0xB92F, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B932:;
    /* $B932: 10 */ nes_instruction_boundary(0xB932, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B939; }
label_B934:;
    /* $B934: 49 */ nes_instruction_boundary(0xB934, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B936:;
    /* $B936: 18 */ nes_instruction_boundary(0xB936, 2); g_cpu.C = 0;
label_B937:;
    /* $B937: 69 */ nes_instruction_boundary(0xB937, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B939:;
    /* $B939: 18 */ nes_instruction_boundary(0xB939, 2); g_cpu.C = 0;
label_B93A:;
    /* $B93A: 7D */ nes_instruction_boundary(0xB93A, 4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B93D:;
    /* $B93D: 8D */ nes_instruction_boundary(0xB93D, 4); nes_write(0x6024, g_cpu.A);
label_B940:;
    /* $B940: A9 */ nes_instruction_boundary(0xB940, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_B942:;
    /* $B942: 18 */ nes_instruction_boundary(0xB942, 2); g_cpu.C = 0;
label_B943:;
    /* $B943: 65 */ nes_instruction_boundary(0xB943, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B945:;
    /* $B945: 85 */ nes_instruction_boundary(0xB945, 3); nes_write(0x1E, g_cpu.A);
label_B947:;
    /* $B947: 90 */ nes_instruction_boundary(0xB947, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B94B; }
label_B949:;
    /* $B949: E6 */ nes_instruction_boundary(0xB949, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B94B:;
    /* $B94B: 68 */ nes_instruction_boundary(0xB94B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B94C:;
    /* $B94C: A8 */ nes_instruction_boundary(0xB94C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B94D:;
    /* $B94D: 68 */ nes_instruction_boundary(0xB94D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B94E:;
    /* $B94E: AA */ nes_instruction_boundary(0xB94E, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B94F:;
    /* $B94F: 4C */ nes_instruction_boundary(0xB94F, 3); nes_cpu_instruction_boundary(0x9955, 2); call_by_address_tail(0x9955, 16); return;
}

void func_A9C8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9C8_b16");
#endif
label_A9C8:;
    /* $A9C8: AB */ nes_instruction_boundary(0xA9C8, 2); g_cpu.A = g_cpu.X = 0x60; FLAG_NZ(g_cpu.A);
label_A9CA:;
    /* $A9CA: E9 */ nes_instruction_boundary(0xA9CA, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9CC:;
    /* $A9CC: 8D */ nes_instruction_boundary(0xA9CC, 4); nes_write(0x602C, g_cpu.A);
label_A9CF:;
    /* $A9CF: A9 */ nes_instruction_boundary(0xA9CF, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A9D1:;
    /* $A9D1: 8D */ nes_instruction_boundary(0xA9D1, 4); nes_write(0x6026, g_cpu.A);
label_A9D4:;
    /* $A9D4: 20 */ nes_instruction_boundary(0xA9D4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9D7:;
    /* $A9D7: 18 */ nes_instruction_boundary(0xA9D7, 2); g_cpu.C = 0;
label_A9D8:;
    /* $A9D8: 60 */ nes_instruction_boundary(0xA9D8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8105_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8105_b16");
#endif
label_8105:;
    /* $8105: F5 */ nes_instruction_boundary(0x8105, 4); { uint8_t m=nes_read((0x42 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8107:;
    /* $8107: F4 */ nes_instruction_boundary(0x8107, 4); (void)nes_read((0x5A + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8109:;
    /* $8109: FC */ nes_instruction_boundary(0x8109, 4); (void)nes_read((0x061C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_810C:;
    /* $810C: 50 */ nes_instruction_boundary(0x810C, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x010B), 16); return; }
label_810E:;
    /* $810E: F5 */ nes_instruction_boundary(0x810E, 4); { uint8_t m=nes_read((0x27 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8110:;
    /* $8110: F4 */ nes_instruction_boundary(0x8110, 4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8112:;
    /* $8112: 01 */ nes_instruction_boundary(0x8112, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8114:;
    /* $8114: 10 */ nes_instruction_boundary(0x8114, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8118; }
label_8116:;
    /* $8116: 10 */ nes_instruction_boundary(0x8116, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0119), 16); return; }
label_8118:;
    /* $8118: 0D */ nes_instruction_boundary(0x8118, 4); g_cpu.A |= nes_read(0x500D); FLAG_NZ(g_cpu.A);
label_811B:;
    /* $811B: F4 */ nes_instruction_boundary(0x811B, 4); (void)nes_read((0xB4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_811D:;
    /* $811D: 30 */ nes_instruction_boundary(0x811D, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_813A; }
label_811F:;
    /* $811F: 3B */ nes_instruction_boundary(0x811F, 7); { uint16_t a=(0xB0F8 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8122:;
    /* $8122: A0 */ nes_instruction_boundary(0x8122, 2); g_cpu.Y = 0xFC; FLAG_NZ(g_cpu.Y);
label_8124:;
    /* $8124: 04 */ nes_instruction_boundary(0x8124, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8126:;
    /* $8126: 00 */ nes_instruction_boundary(0x8126, 7); nes_brk_executed(0x8126); return;
label_8127:;
    /* $8127: 14 */ nes_instruction_boundary(0x8127, 4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8129:;
    /* $8129: 19 */ nes_instruction_boundary(0x8129, 4); g_cpu.A |= nes_read((0x1419 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_812C:;
    /* $812C: 14 */ nes_instruction_boundary(0x812C, 4); (void)nes_read((0xFD + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_812E:;
    /* $812E: FB */ nes_instruction_boundary(0x812E, 7); { uint16_t a=(0x8EF4 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8131:;
    /* $8131: F5 */ nes_instruction_boundary(0x8131, 4); { uint8_t m=nes_read((0x2A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8133:;
    /* $8133: 05 */ nes_instruction_boundary(0x8133, 3); g_cpu.A |= nes_read(0x25); FLAG_NZ(g_cpu.A);
label_8135:;
    /* $8135: 20 */ nes_instruction_boundary(0x8135, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0137); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x3D10, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8135, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8138:;
    /* $8138: 30 */ nes_instruction_boundary(0x8138, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_815F; }
label_813A:;
    /* $813A: 20 */ nes_instruction_boundary(0x813A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x013C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x253D, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x813A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_813D:;
    /* $813D: 27 */ nes_instruction_boundary(0x813D, 5); { uint16_t a=0x29; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_813F:;
    /* $813F: 27 */ nes_instruction_boundary(0x813F, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8141:;
    /* $8141: 25 */ nes_instruction_boundary(0x8141, 3); g_cpu.A &= nes_read(0x20); FLAG_NZ(g_cpu.A);
label_8143:;
    /* $8143: 3D */ nes_instruction_boundary(0x8143, 4); g_cpu.A &= nes_read((0x2303 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8146:;
    /* $8146: 1E */ nes_instruction_boundary(0x8146, 7); { uint16_t a=(0xF43E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8149:;
    /* $8149: C8 */ nes_instruction_boundary(0x8149, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_814A:;
    /* $814A: 7B */ nes_instruction_boundary(0x814A, 7); { uint16_t a=(0x8EF4 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_814D:;
    /* $814D: 23 */ nes_instruction_boundary(0x814D, 8); { uint16_t a=nes_read16zp((0x25 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_814F:;
    /* $814F: A7 */ nes_instruction_boundary(0x814F, 3); g_cpu.A = g_cpu.X = nes_read(0xF5); FLAG_NZ(g_cpu.A);
label_8151:;
    /* $8151: 36 */ nes_instruction_boundary(0x8151, 6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8153:;
    /* $8153: 1E */ nes_instruction_boundary(0x8153, 7); { uint16_t a=(0x0370 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8156:;
    /* $8156: 03 */ nes_instruction_boundary(0x8156, 8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8158:;
    /* $8158: 07 */ nes_instruction_boundary(0x8158, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_815A:;
    /* $815A: 1E */ nes_instruction_boundary(0x815A, 7); { uint16_t a=(0x2AF5 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_815D:;
    /* $815D: F4 */ nes_instruction_boundary(0x815D, 4); (void)nes_read((0x96 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_815F:;
    /* $815F: FC */ nes_instruction_boundary(0x815F, 4); (void)nes_read((0x1D08 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8162:;
    /* $8162: 05 */ nes_instruction_boundary(0x8162, 3); g_cpu.A |= nes_read(0x0C); FLAG_NZ(g_cpu.A);
label_8164:;
    /* $8164: 00 */ nes_instruction_boundary(0x8164, 7); nes_brk_executed(0x8164); return;
label_8165:; return;
label_8168:; return;
label_816B:; return;
label_816E:; return;
label_816F:; return;
label_8171:; return;
label_8173:; return;
label_8175:; return;
label_8177:; return;
label_8179:; return;
label_817B:; return;
label_817E:; return;
label_817F:; return;
label_8180:; return;
label_8183:; return;
label_8185:; return;
label_8187:; return;
label_8189:; return;
label_818B:; return;
label_818E:; return;
label_8190:; return;
label_8192:; return;
label_8193:; return;
label_8195:; return;
label_8198:; return;
label_819A:; return;
label_819C:; return;
label_819D:; return;
label_81A0:; return;
label_81A3:; return;
label_81A5:; return;
label_81A7:; return;
label_81A9:; return;
label_81AB:; return;
label_81AC:; return;
label_81AE:; return;
label_81B0:; return;
label_81B2:; return;
label_81B4:; return;
label_81B5:; return;
label_81B8:; return;
label_81BA:; return;
label_81BD:; return;
label_81BF:; return;
label_81C0:; return;
label_81C2:; return;
label_81C4:; return;
label_81C6:; return;
label_81C8:; return;
label_81CA:; return;
label_81CD:; return;
label_81CF:; return;
label_81D2:; return;
label_81D3:; return;
label_81D5:; return;
label_81D8:; return;
label_81DA:; return;
label_81DC:; return;
label_81DF:; return;
label_81E2:; return;
label_81E5:; return;
label_81E7:; return;
label_81E9:; return;
label_81EB:; return;
label_81ED:; return;
label_81EF:; return;
label_81F2:; return;
label_81F5:; return;
label_81F7:; return;
label_81F9:; return;
label_81FB:; return;
label_81FD:; return;
label_81FF:; return;
label_8201:; return;
label_8203:; return;
label_8204:; return;
label_8206:; return;
label_8208:; return;
label_820A:; return;
label_820C:; return;
label_820E:; return;
label_820F:; return;
label_8211:; return;
label_8212:; return;
label_8214:; return;
label_8216:; return;
label_8218:; return;
label_821A:; return;
label_821C:; return;
label_821E:; return;
label_8221:; return;
label_8223:; return;
label_8225:; return;
label_8228:; return;
label_822B:; return;
label_822E:; return;
label_8230:; return;
label_8232:; return;
label_8234:; return;
label_8236:; return;
label_8238:; return;
label_823A:; return;
label_823C:; return;
label_823E:; return;
label_8240:; return;
label_8242:; return;
label_8244:; return;
label_8247:; return;
label_824A:; return;
label_824C:; return;
label_824E:; return;
label_824F:; return;
label_8252:; return;
label_8253:; return;
label_8255:; return;
label_8257:; return;
label_8259:; return;
label_825C:; return;
label_825E:; return;
label_8261:; return;
label_8263:; return;
label_8266:; return;
label_8268:; return;
label_826A:; return;
label_826B:; return;
label_826E:; return;
label_8270:; return;
label_8272:; return;
label_8275:; return;
label_8278:; return;
label_827A:; return;
label_827C:; return;
label_827E:; return;
label_8280:; return;
label_8282:; return;
label_8284:; return;
label_8285:; return;
label_8286:; return;
label_8288:; return;
label_828A:; return;
label_828C:; return;
label_828E:; return;
label_828F:; return;
label_8291:; return;
label_8294:; return;
label_8296:; return;
label_8299:; return;
label_829B:; return;
label_829D:; return;
label_82A0:; return;
label_82A3:; return;
label_82A5:; return;
label_82A8:; return;
label_82A9:; return;
label_82AB:; return;
label_82AD:; return;
label_82AF:; return;
label_82B1:; return;
label_82B2:; return;
label_82B3:; return;
label_82B4:; return;
label_82B5:; return;
label_82B7:; return;
label_82B9:; return;
label_82BB:; return;
label_82BC:; return;
label_82BF:; return;
label_82C1:; return;
label_82C4:; return;
label_82C7:; return;
label_82C9:; return;
label_82CA:; return;
label_82CD:; return;
label_82CF:; return;
label_82D1:; return;
label_82D3:; return;
label_82D4:; return;
label_82D6:; return;
label_82D8:; return;
label_82DA:; return;
label_82DD:; return;
label_82DF:; return;
label_82E1:; return;
label_82E3:; return;
label_82E5:; return;
label_82E7:; return;
label_82E9:; return;
label_82EA:; return;
label_82ED:; return;
label_82EF:; return;
label_82F0:; return;
label_82F3:; return;
label_82F5:; return;
label_82F7:; return;
label_82F9:; return;
label_82FB:; return;
label_82FD:; return;
label_8300:; return;
label_8302:; return;
label_8304:; return;
label_8307:; return;
label_8309:; return;
label_830B:; return;
label_830C:; return;
label_830E:; return;
label_830F:; return;
label_8312:; return;
label_8314:; return;
label_8317:; return;
label_8318:; return;
label_831A:; return;
label_831B:; return;
label_831D:; return;
label_831E:; return;
label_8320:; return;
label_8322:; return;
label_8323:; return;
label_8325:; return;
label_8328:; return;
label_8329:; return;
label_832B:; return;
label_832E:; return;
label_8331:; return;
label_8332:; return;
label_8333:; return;
label_8336:; return;
label_8338:; return;
label_833B:; return;
label_833D:; return;
label_833F:; return;
label_8340:; return;
label_8342:; return;
label_8344:; return;
label_8345:; return;
label_8347:; return;
label_8349:; return;
label_834A:; return;
label_834C:; return;
label_834E:; return;
label_834F:; return;
label_8351:; return;
label_8353:; return;
label_8354:; return;
label_8357:; return;
label_835A:; return;
label_835C:; return;
label_835E:; return;
label_835F:; return;
label_8361:; return;
label_8363:; return;
label_8365:; return;
label_8368:; return;
label_8369:; return;
label_836C:; return;
label_836E:; return;
label_836F:; return;
label_8371:; return;
label_8373:; return;
label_8376:; return;
label_8378:; return;
label_8379:; return;
label_837C:; return;
label_837E:; return;
label_8381:; return;
label_8382:; return;
label_8385:; return;
label_8387:; return;
label_8389:; return;
label_838A:; return;
label_838D:; return;
label_838E:; return;
label_8390:; return;
label_8392:; return;
label_8394:; return;
label_8396:; return;
label_8398:; return;
label_8399:; return;
label_839A:; return;
label_839C:; return;
label_839F:; return;
label_83A2:; return;
label_83A4:; return;
label_83A6:; return;
label_83A9:; return;
label_83AB:; return;
label_83AD:; return;
label_83AF:; return;
label_83B1:; return;
label_83B4:; return;
label_83B6:; return;
label_83B9:; return;
label_83BC:; return;
label_83BF:; return;
label_83C1:; return;
label_83C2:; return;
label_83C5:; return;
label_83C7:; return;
label_83CA:; return;
label_83CC:; return;
label_83CF:; return;
label_83D1:; return;
label_83D3:; return;
label_83D5:; return;
label_83D8:; return;
label_83DB:; return;
label_83DD:; return;
label_83DF:; return;
label_83E2:; return;
label_83E4:; return;
label_83E7:; return;
label_83EA:; return;
label_83ED:; return;
label_83EF:; return;
label_83F2:; return;
label_83F4:; return;
label_83F6:; return;
label_83F8:; return;
label_83FA:; return;
label_83FC:; return;
label_83FD:; return;
label_83FF:; return;
label_8401:; return;
label_8402:; return;
label_8404:; return;
label_8406:; return;
label_8409:; return;
label_840B:; return;
label_840D:; return;
label_840F:; return;
label_8412:; return;
label_8413:; return;
label_8414:; return;
label_8416:; return;
label_8418:; return;
label_841B:; return;
label_841E:; return;
label_8420:; return;
label_8423:; return;
label_8425:; return;
label_8427:; return;
label_8429:; return;
label_842B:; return;
label_842C:; return;
label_842E:; return;
label_8431:; return;
label_8433:; return;
label_8435:; return;
label_8438:; return;
label_843A:; return;
label_843D:; return;
label_843F:; return;
label_8440:; return;
label_8442:; return;
label_8445:; return;
label_8447:; return;
label_844A:; return;
label_844C:; return;
label_844F:; return;
label_8451:; return;
label_8454:; return;
label_8456:; return;
label_8458:; return;
label_8459:; return;
label_845B:; return;
label_845D:; return;
label_8460:; return;
label_8462:; return;
label_8465:; return;
label_8467:; return;
label_8469:; return;
label_846C:; return;
label_846E:; return;
label_8470:; return;
label_8473:; return;
label_8475:; return;
label_8478:; return;
label_847B:; return;
label_847E:; return;
label_847F:; return;
label_8482:; return;
label_8484:; return;
label_8487:; return;
label_848A:; return;
label_848C:; return;
label_848F:; return;
label_8492:; return;
label_8495:; return;
label_8496:; return;
label_8498:; return;
label_849B:; return;
label_849D:; return;
label_849F:; return;
label_84A1:; return;
label_84A3:; return;
label_84A6:; return;
label_84A8:; return;
label_84AB:; return;
label_84AE:; return;
label_84B1:; return;
label_84B4:; return;
label_84B6:; return;
label_84B8:; return;
label_84BA:; return;
label_84BD:; return;
label_84BF:; return;
label_84C1:; return;
label_84C3:; return;
label_84C6:; return;
label_84C8:; return;
label_84CA:; return;
label_84CC:; return;
label_84CE:; return;
label_84D1:; return;
label_84D3:; return;
label_84D6:; return;
label_84D8:; return;
label_84DA:; return;
label_84DC:; return;
label_84DF:; return;
label_84E1:; return;
label_84E3:; return;
label_84E6:; return;
label_84E9:; return;
label_84EA:; return;
label_84EC:; return;
label_84EE:; return;
label_84F0:; return;
label_84F2:; return;
label_84F4:; return;
label_84F6:; return;
label_84F9:; return;
label_84FB:; return;
label_84FE:; return;
label_8500:; return;
label_8503:; return;
label_8506:; return;
label_8507:; return;
label_8509:; return;
label_850C:; return;
label_850E:; return;
label_8510:; return;
label_8512:; return;
label_8514:; return;
label_8516:; return;
label_8518:; return;
label_851B:; return;
label_851C:; return;
label_851E:; return;
label_8521:; return;
label_8523:; return;
label_8525:; return;
label_8526:; return;
label_8527:; return;
label_8529:; return;
label_852A:; return;
label_852C:; return;
label_852E:; return;
label_852F:; return;
label_8531:; return;
label_8534:; return;
label_8535:; return;
label_8537:; return;
label_8539:; return;
label_853B:; return;
label_853C:; return;
label_853D:; return;
label_853F:; return;
label_8540:; return;
label_8542:; return;
label_8544:; return;
label_8545:; return;
label_8547:; return;
label_8548:; return;
label_8549:; return;
label_854B:; return;
label_854C:; return;
label_854E:; return;
label_8551:; return;
label_8554:; return;
label_8555:; return;
label_8557:; return;
label_8559:; return;
label_855A:; return;
label_855B:; return;
label_855D:; return;
label_855E:; return;
label_8560:; return;
label_8561:; return;
label_8564:; return;
label_8565:; return;
label_8567:; return;
label_8569:; return;
label_856A:; return;
label_856B:; return;
label_856D:; return;
label_856E:; return;
label_8570:; return;
label_8571:; return;
label_8572:; return;
label_8573:; return;
label_8575:; return;
label_8576:; return;
label_8578:; return;
label_857B:; return;
label_857D:; return;
label_857E:; return;
label_8580:; return;
label_8581:; return;
label_8583:; return;
label_8585:; return;
label_8586:; return;
label_8588:; return;
label_8589:; return;
label_858B:; return;
label_858D:; return;
label_858E:; return;
label_8590:; return;
label_8591:; return;
label_8593:; return;
label_8594:; return;
label_8595:; return;
label_8597:; return;
label_8599:; return;
label_859A:; return;
label_859B:; return;
label_859D:; return;
label_859E:; return;
label_85A0:; return;
label_85A3:; return;
label_85A4:; return;
label_85A6:; return;
label_85A7:; return;
label_85A9:; return;
label_85AB:; return;
label_85AC:; return;
label_85AE:; return;
label_85AF:; return;
label_85B1:; return;
label_85B3:; return;
label_85B4:; return;
label_85B6:; return;
label_85B7:; return;
label_85B9:; return;
label_85BB:; return;
label_85BC:; return;
label_85BE:; return;
label_85BF:; return;
label_85C1:; return;
label_85C2:; return;
label_85C4:; return;
label_85C6:; return;
label_85C9:; return;
label_85CB:; return;
label_85CC:; return;
label_85CE:; return;
label_85D0:; return;
label_85D2:; return;
label_85D4:; return;
label_85D6:; return;
label_85D9:; return;
label_85DB:; return;
label_85DD:; return;
label_85DF:; return;
label_85E0:; return;
label_85E2:; return;
label_85E4:; return;
label_85E7:; return;
label_85E8:; return;
label_85EA:; return;
label_85EC:; return;
label_85ED:; return;
label_85EF:; return;
label_85F1:; return;
label_85F4:; return;
label_85F6:; return;
label_85F9:; return;
label_85FC:; return;
label_85FE:; return;
label_8600:; return;
label_8603:; return;
label_8605:; return;
label_8606:; return;
label_8608:; return;
label_860B:; return;
label_860D:; return;
label_8610:; return;
label_8613:; return;
label_8616:; return;
label_8618:; return;
label_861B:; return;
label_861D:; return;
label_861E:; return;
label_8620:; return;
label_8622:; return;
label_8623:; return;
label_8625:; return;
label_8627:; return;
label_8629:; return;
label_862C:; return;
label_862E:; return;
label_8630:; return;
label_8632:; return;
label_8634:; return;
label_8636:; return;
label_8638:; return;
label_863A:; return;
label_863D:; return;
label_863F:; return;
label_8640:; return;
label_8642:; return;
label_8644:; return;
label_8647:; return;
label_8649:; return;
label_864B:; return;
label_864E:; return;
label_8650:; return;
label_8652:; return;
label_8654:; return;
label_8656:; return;
label_8658:; return;
label_865B:; return;
label_865D:; return;
label_8660:; return;
label_8662:; return;
label_8664:; return;
label_8667:; return;
label_8668:; return;
label_866A:; return;
label_866C:; return;
label_866F:; return;
label_8672:; return;
label_8675:; return;
label_8677:; return;
label_8679:; return;
label_867C:; return;
label_867D:; return;
label_867E:; return;
label_8680:; return;
label_8682:; return;
label_8685:; return;
label_8688:; return;
label_868A:; return;
label_868C:; return;
label_868E:; return;
label_8690:; return;
label_8691:; return;
label_8693:; return;
label_8694:; return;
label_8696:; return;
label_8698:; return;
label_8699:; return;
label_869B:; return;
label_869C:; return;
label_869D:; return;
label_869F:; return;
label_86A1:; return;
label_86A2:; return;
label_86A4:; return;
label_86A6:; return;
label_86A9:; return;
label_86AB:; return;
label_86AE:; return;
label_86B0:; return;
label_86B3:; return;
label_86B6:; return;
label_86B7:; return;
label_86B9:; return;
label_86BA:; return;
label_86BC:; return;
label_86BD:; return;
label_86BE:; return;
label_86C0:; return;
label_86C2:; return;
label_86C5:; return;
label_86C8:; return;
label_86C9:; return;
label_86CB:; return;
label_86CD:; return;
label_86CF:; return;
label_86D1:; return;
label_86D4:; return;
label_86D6:; return;
label_86D9:; return;
label_86DC:; return;
label_86DE:; return;
label_86E1:; return;
label_86E3:; return;
label_86E6:; return;
label_86E8:; return;
label_86EA:; return;
label_86EC:; return;
label_86EF:; return;
label_86F2:; return;
label_86F4:; return;
label_86F7:; return;
label_86F9:; return;
label_86FC:; return;
label_86FE:; return;
label_8701:; return;
label_8703:; return;
label_8706:; return;
label_8709:; return;
label_870B:; return;
label_870E:; return;
label_8710:; return;
label_8713:; return;
label_8715:; return;
label_8718:; return;
label_871B:; return;
label_871C:; return;
label_871E:; return;
label_8720:; return;
label_8721:; return;
label_8723:; return;
label_8724:; return;
label_8726:; return;
label_8728:; return;
label_872A:; return;
label_872C:; return;
label_872E:; return;
label_8731:; return;
label_8733:; return;
label_8734:; return;
label_8736:; return;
label_8737:; return;
label_8739:; return;
label_873B:; return;
label_873C:; return;
label_873F:; return;
label_8741:; return;
label_8742:; return;
label_8744:; return;
label_8746:; return;
label_8747:; return;
label_874A:; return;
label_874B:; return;
label_874D:; return;
label_8750:; return;
label_8752:; return;
label_8753:; return;
label_8755:; return;
label_8757:; return;
label_8759:; return;
label_875A:; return;
label_875B:; return;
label_875E:; return;
label_8761:; return;
label_8762:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876C:; return;
label_876E:; return;
label_8770:; return;
label_8772:; return;
label_8774:; return;
label_8777:; return;
label_8779:; return;
label_877B:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8787:; return;
label_8789:; return;
label_878B:; return;
label_878D:; return;
label_878E:; return;
label_8791:; return;
label_8793:; return;
label_8795:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879C:; return;
label_879E:; return;
label_879F:; return;
label_87A2:; return;
label_87A3:; return;
label_87A5:; return;
label_87A7:; return;
label_87A9:; return;
label_87AB:; return;
label_87AC:; return;
label_87AE:; return;
label_87B0:; return;
label_87B3:; return;
label_87B4:; return;
label_87B7:; return;
label_87B9:; return;
label_87BA:; return;
label_87BC:; return;
label_87BE:; return;
label_87C1:; return;
label_87C3:; return;
label_87C5:; return;
label_87C7:; return;
label_87C8:; return;
label_87C9:; return;
label_87CB:; return;
label_87CD:; return;
label_87CE:; return;
label_87D0:; return;
label_87D2:; return;
label_87D4:; return;
label_87D6:; return;
label_87D9:; return;
label_87DB:; return;
label_87DE:; return;
label_87E0:; return;
label_87E2:; return;
label_87E4:; return;
label_87E6:; return;
label_87E7:; return;
label_87E9:; return;
label_87EC:; return;
label_87EF:; return;
label_87F0:; return;
label_87F3:; return;
label_87F5:; return;
label_87F6:; return;
label_87F8:; return;
label_87FA:; return;
label_87FB:; return;
label_87FD:; return;
label_87FF:; return;
label_8802:; return;
label_8804:; return;
label_8807:; return;
label_8809:; return;
label_880A:; return;
label_880C:; return;
label_880E:; return;
label_8811:; return;
label_8813:; return;
label_8815:; return;
label_8817:; return;
label_881A:; return;
label_881B:; return;
label_881D:; return;
label_881F:; return;
label_8821:; return;
label_8822:; return;
label_8824:; return;
label_8826:; return;
label_8828:; return;
label_882B:; return;
label_882D:; return;
label_882F:; return;
label_8831:; return;
label_8833:; return;
label_8835:; return;
label_8837:; return;
label_8839:; return;
label_883B:; return;
label_883D:; return;
label_883F:; return;
label_8841:; return;
label_8843:; return;
label_8845:; return;
label_8847:; return;
label_8849:; return;
label_884B:; return;
label_884D:; return;
label_884E:; return;
label_8850:; return;
label_8852:; return;
label_8854:; return;
label_8855:; return;
label_8858:; return;
label_885A:; return;
label_885C:; return;
label_885E:; return;
label_8860:; return;
label_8863:; return;
label_8865:; return;
label_8867:; return;
label_886A:; return;
label_886C:; return;
label_886E:; return;
label_886F:; return;
label_8871:; return;
label_8873:; return;
label_8875:; return;
label_8877:; return;
label_887A:; return;
label_887D:; return;
label_887F:; return;
label_8881:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888C:; return;
label_888D:; return;
label_888F:; return;
label_8890:; return;
label_8893:; return;
label_8895:; return;
label_8897:; return;
label_8899:; return;
label_889A:; return;
label_889C:; return;
label_889E:; return;
label_88A0:; return;
label_88A3:; return;
label_88A4:; return;
label_88A7:; return;
label_88A9:; return;
label_88AB:; return;
label_88AD:; return;
label_88AE:; return;
label_88B0:; return;
label_88B2:; return;
label_88B4:; return;
label_88B5:; return;
label_88B7:; return;
label_88B8:; return;
label_88B9:; return;
label_88BB:; return;
label_88BC:; return;
label_88BF:; return;
label_88C1:; return;
label_88C4:; return;
label_88C5:; return;
label_88C8:; return;
label_88CB:; return;
label_88CE:; return;
label_88D1:; return;
label_88D2:; return;
label_88D3:; return;
label_88D5:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DB:; return;
label_88DD:; return;
label_88DE:; return;
label_88E0:; return;
label_88E2:; return;
label_88E5:; return;
label_88E7:; return;
label_88EA:; return;
label_88EB:; return;
label_88ED:; return;
label_88EE:; return;
label_88F0:; return;
label_88F2:; return;
label_88F3:; return;
label_88F5:; return;
label_88F6:; return;
label_88F8:; return;
label_88FA:; return;
label_88FD:; return;
label_88FF:; return;
label_8902:; return;
label_8904:; return;
label_8907:; return;
label_8908:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8911:; return;
label_8913:; return;
label_8915:; return;
label_8918:; return;
label_891A:; return;
label_891C:; return;
label_891F:; return;
label_8920:; return;
label_8922:; return;
label_8924:; return;
label_8926:; return;
label_8928:; return;
label_892B:; return;
label_892D:; return;
label_892E:; return;
label_8930:; return;
label_8932:; return;
label_8934:; return;
label_8936:; return;
label_8937:; return;
label_8939:; return;
label_893B:; return;
label_893D:; return;
label_893F:; return;
label_8941:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894C:; return;
label_894F:; return;
label_8951:; return;
label_8953:; return;
label_8955:; return;
label_8957:; return;
label_8959:; return;
label_895A:; return;
label_895C:; return;
label_895D:; return;
label_895F:; return;
label_8960:; return;
label_8962:; return;
label_8964:; return;
label_8966:; return;
label_8969:; return;
label_896B:; return;
label_896D:; return;
label_896F:; return;
label_8971:; return;
label_8974:; return;
label_8976:; return;
label_8978:; return;
label_8979:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8984:; return;
label_8987:; return;
label_8989:; return;
label_898B:; return;
label_898D:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8998:; return;
label_899A:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A5:; return;
label_89A8:; return;
label_89AA:; return;
label_89AC:; return;
label_89AD:; return;
label_89AF:; return;
label_89B2:; return;
label_89B4:; return;
label_89B6:; return;
label_89B8:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C0:; return;
label_89C2:; return;
label_89C4:; return;
label_89C7:; return;
label_89C9:; return;
label_89CC:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D3:; return;
label_89D5:; return;
label_89D7:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E0:; return;
label_89E1:; return;
label_89E2:; return;
label_89E4:; return;
label_89E6:; return;
label_89E9:; return;
label_89EB:; return;
label_89EE:; return;
label_89F1:; return;
label_89F2:; return;
label_89F5:; return;
label_89F7:; return;
label_89FA:; return;
label_89FB:; return;
label_89FE:; return;
label_8A00:; return;
label_8A01:; return;
label_8A03:; return;
label_8A06:; return;
label_8A08:; return;
label_8A0A:; return;
label_8A0D:; return;
label_8A10:; return;
label_8A12:; return;
label_8A14:; return;
label_8A17:; return;
label_8A18:; return;
label_8A19:; return;
label_8A1A:; return;
label_8A1C:; return;
label_8A1E:; return;
label_8A1F:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A27:; return;
label_8A29:; return;
label_8A2B:; return;
label_8A2D:; return;
label_8A2F:; return;
label_8A31:; return;
label_8A32:; return;
label_8A34:; return;
label_8A36:; return;
label_8A37:; return;
label_8A3A:; return;
label_8A3C:; return;
label_8A3F:; return;
label_8A42:; return;
label_8A45:; return;
label_8A48:; return;
label_8A49:; return;
label_8A4B:; return;
label_8A4E:; return;
label_8A50:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A5A:; return;
label_8A5B:; return;
label_8A5D:; return;
label_8A60:; return;
label_8A62:; return;
label_8A65:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6C:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A73:; return;
label_8A76:; return;
label_8A79:; return;
label_8A7C:; return;
label_8A7D:; return;
label_8A7E:; return;
label_8A81:; return;
label_8A83:; return;
label_8A85:; return;
label_8A87:; return;
label_8A8A:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A92:; return;
label_8A94:; return;
label_8A97:; return;
label_8A99:; return;
label_8A9C:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA4:; return;
label_8AA6:; return;
label_8AA9:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AAE:; return;
label_8AB0:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB6:; return;
label_8AB8:; return;
label_8ABA:; return;
label_8ABC:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC3:; return;
label_8AC5:; return;
label_8AC7:; return;
label_8AC9:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD0:; return;
label_8AD2:; return;
label_8AD3:; return;
label_8AD5:; return;
label_8AD7:; return;
label_8ADA:; return;
label_8ADC:; return;
label_8ADF:; return;
label_8AE2:; return;
label_8AE3:; return;
label_8AE4:; return;
label_8AE6:; return;
label_8AE9:; return;
label_8AEC:; return;
label_8AED:; return;
label_8AF0:; return;
label_8AF3:; return;
label_8AF6:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFF:; return;
label_8B02:; return;
label_8B04:; return;
label_8B05:; return;
label_8B07:; return;
label_8B08:; return;
label_8B09:; return;
label_8B0A:; return;
label_8B0B:; return;
label_8B0D:; return;
label_8B0E:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1D:; return;
label_8B20:; return;
label_8B23:; return;
label_8B26:; return;
label_8B29:; return;
label_8B2C:; return;
label_8B2F:; return;
label_8B32:; return;
label_8B35:; return;
label_8B37:; return;
label_8B3A:; return;
label_8B3D:; return;
label_8B3E:; return;
label_8B3F:; return;
label_8B41:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B48:; return;
label_8B4A:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B54:; return;
label_8B56:; return;
label_8B59:; return;
label_8B5A:; return;
label_8B5C:; return;
label_8B5E:; return;
label_8B61:; return;
label_8B63:; return;
label_8B65:; return;
label_8B67:; return;
label_8B69:; return;
label_8B6C:; return;
label_8B6E:; return;
label_8B6F:; return;
label_8B71:; return;
label_8B73:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7B:; return;
label_8B7E:; return;
label_8B81:; return;
label_8B83:; return;
label_8B86:; return;
label_8B89:; return;
label_8B8C:; return;
label_8B8F:; return;
label_8B92:; return;
label_8B93:; return;
label_8B96:; return;
label_8B99:; return;
label_8B9C:; return;
label_8B9D:; return;
label_8BA0:; return;
label_8BA3:; return;
label_8BA6:; return;
label_8BA9:; return;
label_8BAC:; return;
label_8BAD:; return;
label_8BB0:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB6:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BC0:; return;
label_8BC3:; return;
label_8BC5:; return;
label_8BC8:; return;
label_8BCB:; return;
label_8BCD:; return;
label_8BCF:; return;
label_8BD2:; return;
label_8BD4:; return;
label_8BD7:; return;
label_8BD9:; return;
label_8BDB:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE1:; return;
label_8BE4:; return;
label_8BE5:; return;
label_8BE7:; return;
label_8BE8:; return;
label_8BE9:; return;
label_8BEA:; return;
label_8BEB:; return;
label_8BEC:; return;
label_8BED:; return;
label_8BEE:; return;
label_8BF0:; return;
label_8BF1:; return;
label_8BF4:; return;
label_8BF7:; return;
label_8BFA:; return;
label_8BFD:; return;
label_8C00:; return;
label_8C01:; return;
label_8C04:; return;
label_8C05:; return;
label_8C07:; return;
label_8C08:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0E:; return;
label_8C11:; return;
label_8C14:; return;
label_8C16:; return;
label_8C18:; return;
label_8C1A:; return;
label_8C1C:; return;
label_8C1E:; return;
label_8C21:; return;
label_8C22:; return;
label_8C23:; return;
label_8C25:; return;
label_8C26:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2C:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C33:; return;
label_8C35:; return;
label_8C37:; return;
label_8C39:; return;
label_8C3B:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C42:; return;
label_8C45:; return;
label_8C47:; return;
label_8C4A:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C52:; return;
label_8C55:; return;
label_8C57:; return;
label_8C5A:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C63:; return;
label_8C64:; return;
label_8C65:; return;
label_8C67:; return;
label_8C69:; return;
label_8C6B:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C71:; return;
label_8C73:; return;
label_8C75:; return;
label_8C77:; return;
label_8C79:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C80:; return;
label_8C82:; return;
label_8C84:; return;
label_8C87:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8D:; return;
label_8C8F:; return;
label_8C90:; return;
label_8C92:; return;
label_8C94:; return;
label_8C96:; return;
label_8C97:; return;
label_8C9A:; return;
label_8C9C:; return;
label_8C9E:; return;
label_8CA0:; return;
label_8CA2:; return;
label_8CA5:; return;
label_8CA7:; return;
label_8CA8:; return;
label_8CAB:; return;
label_8CAD:; return;
label_8CAF:; return;
label_8CB0:; return;
label_8CB2:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBC:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCD:; return;
label_8CCE:; return;
label_8CD0:; return;
label_8CD3:; return;
label_8CD5:; return;
label_8CD7:; return;
label_8CD9:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE0:; return;
label_8CE1:; return;
label_8CE3:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CEF:; return;
label_8CF2:; return;
label_8CF4:; return;
label_8CF6:; return;
label_8CF9:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D00:; return;
label_8D02:; return;
label_8D04:; return;
label_8D06:; return;
label_8D08:; return;
label_8D09:; return;
label_8D0B:; return;
label_8D0D:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D11:; return;
label_8D13:; return;
label_8D16:; return;
label_8D18:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1C:; return;
label_8D1E:; return;
label_8D20:; return;
label_8D22:; return;
label_8D24:; return;
label_8D26:; return;
label_8D28:; return;
label_8D2B:; return;
label_8D2D:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D39:; return;
label_8D3B:; return;
label_8D3D:; return;
label_8D3E:; return;
label_8D41:; return;
label_8D43:; return;
label_8D45:; return;
label_8D47:; return;
label_8D49:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D53:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D59:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D64:; return;
label_8D67:; return;
label_8D69:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D6F:; return;
label_8D72:; return;
label_8D74:; return;
label_8D76:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D7F:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D88:; return;
label_8D8A:; return;
label_8D8C:; return;
label_8D8F:; return;
label_8D91:; return;
label_8D93:; return;
label_8D95:; return;
label_8D98:; return;
label_8D99:; return;
label_8D9B:; return;
label_8D9E:; return;
label_8DA1:; return;
label_8DA4:; return;
label_8DA6:; return;
label_8DA8:; return;
label_8DA9:; return;
label_8DAC:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB1:; return;
label_8DB4:; return;
label_8DB7:; return;
label_8DBA:; return;
label_8DBD:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC4:; return;
label_8DC7:; return;
label_8DCA:; return;
label_8DCD:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD2:; return;
label_8DD4:; return;
label_8DD6:; return;
label_8DD8:; return;
label_8DDA:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE8:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DF0:; return;
label_8DF2:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E30:; return;
label_8E33:; return;
label_8E36:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E41:; return;
label_8E43:; return;
label_8E46:; return;
label_8E48:; return;
label_8E4A:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E51:; return;
label_8E53:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E61:; return;
label_8E63:; return;
label_8E65:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6E:; return;
label_8E71:; return;
label_8E74:; return;
label_8E76:; return;
label_8E78:; return;
label_8E7A:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E87:; return;
label_8E8A:; return;
label_8E8D:; return;
label_8E8F:; return;
label_8E90:; return;
label_8E93:; return;
label_8E96:; return;
label_8E99:; return;
label_8E9B:; return;
label_8E9E:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA6:; return;
label_8EA8:; return;
label_8EAB:; return;
label_8EAC:; return;
label_8EAD:; return;
label_8EAF:; return;
label_8EB1:; return;
label_8EB3:; return;
label_8EB4:; return;
label_8EB6:; return;
label_8EB7:; return;
label_8EB8:; return;
label_8EBA:; return;
label_8EBC:; return;
label_8EBD:; return;
label_8EBF:; return;
label_8EC1:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC9:; return;
label_8ECB:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED2:; return;
label_8ED5:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDF:; return;
label_8EE1:; return;
label_8EE3:; return;
label_8EE5:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EED:; return;
label_8EF0:; return;
label_8EF3:; return;
label_8EF6:; return;
label_8EF8:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F04:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0B:; return;
label_8F0C:; return;
label_8F0F:; return;
label_8F12:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1C:; return;
label_8F1E:; return;
label_8F21:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F33:; return;
label_8F35:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3D:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F44:; return;
label_8F46:; return;
label_8F48:; return;
label_8F4A:; return;
label_8F4C:; return;
label_8F4D:; return;
label_8F4F:; return;
label_8F51:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5B:; return;
label_8F5D:; return;
label_8F5F:; return;
label_8F61:; return;
label_8F63:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6B:; return;
label_8F6D:; return;
label_8F70:; return;
label_8F73:; return;
label_8F75:; return;
label_8F78:; return;
label_8F7A:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F81:; return;
label_8F84:; return;
label_8F85:; return;
label_8F87:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F92:; return;
label_8F95:; return;
label_8F98:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9E:; return;
label_8FA0:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FA9:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC8:; return;
label_8FCB:; return;
label_8FCE:; return;
label_8FD0:; return;
label_8FD3:; return;
label_8FD6:; return;
label_8FD8:; return;
label_8FDB:; return;
label_8FDD:; return;
label_8FE0:; return;
label_8FE2:; return;
label_8FE5:; return;
label_8FE8:; return;
label_8FEB:; return;
label_8FED:; return;
label_8FF0:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF8:; return;
label_8FFB:; return;
label_8FFE:; return;
label_9000:; return;
label_9003:; return;
label_9006:; return;
label_9008:; return;
label_900B:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9015:; return;
label_9017:; return;
label_9019:; return;
label_901C:; return;
label_901F:; return;
label_9022:; return;
label_9025:; return;
label_9028:; return;
label_902A:; return;
label_902C:; return;
label_902E:; return;
label_9030:; return;
label_9033:; return;
label_9036:; return;
label_9039:; return;
label_903A:; return;
label_903B:; return;
label_903E:; return;
label_9040:; return;
label_9041:; return;
label_9044:; return;
label_9045:; return;
label_9048:; return;
label_904A:; return;
label_904C:; return;
label_904D:; return;
label_904F:; return;
label_9050:; return;
label_9052:; return;
label_9055:; return;
label_9058:; return;
label_9059:; return;
label_905B:; return;
label_905D:; return;
label_905E:; return;
label_9061:; return;
label_9062:; return;
label_9064:; return;
label_9067:; return;
label_9068:; return;
label_906A:; return;
label_906D:; return;
label_906F:; return;
label_9072:; return;
label_9074:; return;
label_9077:; return;
label_9078:; return;
label_907A:; return;
label_907D:; return;
label_9080:; return;
label_9082:; return;
label_9085:; return;
label_9087:; return;
label_908A:; return;
label_908C:; return;
label_908E:; return;
label_9090:; return;
label_9091:; return;
label_9093:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909D:; return;
label_909E:; return;
label_90A1:; return;
label_90A2:; return;
label_90A3:; return;
label_90A6:; return;
label_90A8:; return;
label_90AA:; return;
label_90AD:; return;
label_90AF:; return;
label_90B1:; return;
label_90B3:; return;
label_90B6:; return;
label_90B7:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C2:; return;
label_90C4:; return;
label_90C6:; return;
label_90C9:; return;
label_90CB:; return;
label_90CC:; return;
label_90CF:; return;
label_90D1:; return;
label_90D4:; return;
label_90D6:; return;
label_90D8:; return;
label_90DB:; return;
label_90DD:; return;
label_90DF:; return;
label_90E0:; return;
label_90E3:; return;
label_90E6:; return;
label_90E9:; return;
label_90EA:; return;
label_90ED:; return;
label_90F0:; return;
label_90F2:; return;
label_90F5:; return;
label_90F8:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9101:; return;
label_9103:; return;
label_9105:; return;
label_9107:; return;
label_9108:; return;
label_9109:; return;
label_910B:; return;
label_910C:; return;
label_910E:; return;
label_9110:; return;
label_9112:; return;
label_9114:; return;
label_9117:; return;
label_9119:; return;
label_911C:; return;
label_911E:; return;
label_9121:; return;
label_9124:; return;
label_9126:; return;
label_9129:; return;
label_912A:; return;
label_912D:; return;
label_912F:; return;
label_9132:; return;
label_9133:; return;
label_9135:; return;
label_9136:; return;
label_9138:; return;
label_913A:; return;
label_913C:; return;
label_913E:; return;
label_9140:; return;
label_9143:; return;
label_9144:; return;
label_9145:; return;
label_9148:; return;
label_914A:; return;
label_914C:; return;
label_914F:; return;
label_9150:; return;
label_9151:; return;
label_9154:; return;
label_9156:; return;
label_9158:; return;
label_915A:; return;
label_915C:; return;
label_915E:; return;
label_9161:; return;
label_9162:; return;
label_9164:; return;
label_9166:; return;
label_9168:; return;
label_916A:; return;
label_916C:; return;
label_916E:; return;
label_9170:; return;
label_9171:; return;
label_9173:; return;
label_9176:; return;
label_9178:; return;
label_917B:; return;
label_917C:; return;
label_917F:; return;
label_9182:; return;
label_9184:; return;
label_9186:; return;
label_9188:; return;
label_918A:; return;
label_918C:; return;
label_918E:; return;
label_9190:; return;
label_9192:; return;
label_9194:; return;
label_9196:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A4:; return;
label_91A6:; return;
label_91A9:; return;
label_91AB:; return;
label_91AE:; return;
label_91B0:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B7:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91BF:; return;
label_91C1:; return;
label_91C2:; return;
label_91C5:; return;
label_91C8:; return;
label_91C9:; return;
label_91CB:; return;
label_91CE:; return;
label_91D1:; return;
label_91D4:; return;
label_91D7:; return;
label_91D9:; return;
label_91DB:; return;
label_91DD:; return;
label_91DF:; return;
label_91E0:; return;
label_91E2:; return;
label_91E3:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F2:; return;
label_91F4:; return;
label_91F7:; return;
label_91F9:; return;
label_91FB:; return;
label_91FD:; return;
label_91FF:; return;
label_9201:; return;
label_9203:; return;
label_9205:; return;
label_9207:; return;
label_9208:; return;
label_920A:; return;
label_920C:; return;
}

void func_AC61_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC61_b16");
#endif
label_AC61:;
    /* $AC61: AD */ nes_instruction_boundary(0xAC61, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_AC64:;
    /* $AC64: 10 */ nes_instruction_boundary(0xAC64, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_AC7B; }
label_AC66:;
    /* $AC66: AD */ nes_instruction_boundary(0xAC66, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_AC69:;
    /* $AC69: CD */ nes_instruction_boundary(0xAC69, 4); { uint8_t m=nes_read(0x05CC); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AC6C:;
    /* $AC6C: D0 */ nes_instruction_boundary(0xAC6C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AC7B; }
label_AC6E:;
    /* $AC6E: AD */ nes_instruction_boundary(0xAC6E, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_AC71:;
    /* $AC71: CD */ nes_instruction_boundary(0xAC71, 4); { uint8_t m=nes_read(0x05CD); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AC74:;
    /* $AC74: D0 */ nes_instruction_boundary(0xAC74, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AC7B; }
label_AC76:;
    /* $AC76: 20 */ nes_instruction_boundary(0xAC76, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C78); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x884D, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC76, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC79:;
    /* $AC79: 38 */ nes_instruction_boundary(0xAC79, 2); g_cpu.C = 1;
label_AC7A:;
    /* $AC7A: 60 */ nes_instruction_boundary(0xAC7A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AC7B:;
    /* $AC7B: 18 */ nes_instruction_boundary(0xAC7B, 2); g_cpu.C = 0;
label_AC7C:;
    /* $AC7C: 60 */ nes_instruction_boundary(0xAC7C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_82A1_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A1_b16");
#endif
label_82A1:;
    /* $82A1: 10 */ nes_instruction_boundary(0x82A1, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_82BF; }
label_82A3:;
    /* $82A3: 10 */ nes_instruction_boundary(0x82A3, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0296), 16); return; }
label_82A5:;
    /* $82A5: FE */ nes_instruction_boundary(0x82A5, 7); { uint16_t a=(0x1818 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_82A8:;
    /* $82A8: 18 */ nes_instruction_boundary(0x82A8, 2); g_cpu.C = 0;
label_82A9:;
    /* $82A9: 50 */ nes_instruction_boundary(0x82A9, 2); if (!g_cpu.V) {
    nes_instruction_boundary(0x82A1, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_82A1;
    }
label_82AB:;
    /* $82AB: 21 */ nes_instruction_boundary(0x82AB, 6); g_cpu.A &= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_82AD:;
    /* $82AD: B4 */ nes_instruction_boundary(0x82AD, 4); g_cpu.Y = nes_read((0x30 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_82AF:;
    /* $82AF: F0 */ nes_instruction_boundary(0x82AF, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x02BE), 16); return; }
label_82B1:;
    /* $82B1: 12 */ nes_instruction_boundary(0x82B1, 2); /* ILLEGAL $12 — skip 1 */
label_82B2:;
    /* $82B2: 32 */ nes_instruction_boundary(0x82B2, 2); /* ILLEGAL $32 — skip 1 */
label_82B3:;
    /* $82B3: F8 */ nes_instruction_boundary(0x82B3, 2); g_cpu.D = 1;
label_82B4:;
    /* $82B4: 92 */ nes_instruction_boundary(0x82B4, 2); /* ILLEGAL $92 — skip 1 */
label_82B5:;
    /* $82B5: A1 */ nes_instruction_boundary(0x82B5, 6); g_cpu.A = nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_82B7:;
    /* $82B7: 04 */ nes_instruction_boundary(0x82B7, 3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82B9:;
    /* $82B9: 04 */ nes_instruction_boundary(0x82B9, 3); (void)nes_read(0x18); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82BB:;
    /* $82BB: 18 */ nes_instruction_boundary(0x82BB, 2); g_cpu.C = 0;
label_82BC:;
    /* $82BC: FD */ nes_instruction_boundary(0x82BC, 4); { uint8_t m=nes_read((0x04FC + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82BF:;
    /* $82BF: 05 */ nes_instruction_boundary(0x82BF, 3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_82C1:;
    /* $82C1: 19 */ nes_instruction_boundary(0x82C1, 4); g_cpu.A |= nes_read((0xFD19 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82C4:;
    /* $82C4: FC */ nes_instruction_boundary(0x82C4, 4); (void)nes_read((0x0604 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82C7:;
    /* $82C7: 06 */ nes_instruction_boundary(0x82C7, 5); { uint16_t a=0x1A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_82C9:;
    /* $82C9: 1A */ nes_instruction_boundary(0x82C9, 2); /* NOP */
label_82CA:;
    /* $82CA: FD */ nes_instruction_boundary(0x82CA, 4); { uint8_t m=nes_read((0x09FB + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82CD:;
    /* $82CD: F1 */ nes_instruction_boundary(0x82CD, 5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82CF:;
    /* $82CF: 29 */ nes_instruction_boundary(0x82CF, 2); g_cpu.A &= 0xF1; FLAG_NZ(g_cpu.A);
label_82D1:;
    /* $82D1: 01 */ nes_instruction_boundary(0x82D1, 6); g_cpu.A |= nes_read(nes_read16zp((0x45 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_82D3:;
    /* $82D3: 40 */ nes_instruction_boundary(0x82D3, 6); /* RTI */ g_rti_source = 0x82D3; g_rti_bank = 16; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_82D4:; return;
label_82D6:; return;
label_82D8:; return;
label_82DA:; return;
label_82DD:; return;
label_82DF:; return;
label_82E1:; return;
label_82E3:; return;
label_82E5:; return;
label_82E7:; return;
label_82E9:; return;
label_82EA:; return;
label_82ED:; return;
label_82EF:; return;
label_82F0:; return;
label_82F3:; return;
label_82F5:; return;
label_82F7:; return;
label_82F9:; return;
label_82FB:; return;
label_82FD:; return;
label_8300:; return;
label_8302:; return;
label_8304:; return;
label_8307:; return;
label_8309:; return;
label_830B:; return;
label_830C:; return;
label_830E:; return;
label_830F:; return;
label_8312:; return;
label_8314:; return;
label_8317:; return;
label_8318:; return;
label_831A:; return;
label_831B:; return;
label_831D:; return;
label_831E:; return;
label_8320:; return;
label_8322:; return;
label_8323:; return;
label_8325:; return;
label_8328:; return;
label_8329:; return;
label_832B:; return;
label_832E:; return;
label_8331:; return;
label_8332:; return;
label_8333:; return;
label_8336:; return;
label_8338:; return;
label_833B:; return;
label_833D:; return;
label_833F:; return;
label_8340:; return;
label_8342:; return;
label_8344:; return;
label_8345:; return;
label_8347:; return;
label_8349:; return;
label_834A:; return;
label_834C:; return;
label_834E:; return;
label_834F:; return;
label_8351:; return;
label_8353:; return;
label_8354:; return;
label_8357:; return;
label_835A:; return;
label_835C:; return;
label_835E:; return;
label_835F:; return;
label_8361:; return;
label_8363:; return;
label_8365:; return;
label_8368:; return;
label_8369:; return;
label_836C:; return;
label_836E:; return;
label_836F:; return;
label_8371:; return;
label_8373:; return;
label_8376:; return;
label_8378:; return;
label_8379:; return;
label_837C:; return;
label_837E:; return;
label_8381:; return;
label_8382:; return;
label_8385:; return;
label_8387:; return;
label_8389:; return;
label_838A:; return;
label_838D:; return;
label_838E:; return;
label_8390:; return;
label_8392:; return;
label_8394:; return;
label_8396:; return;
label_8398:; return;
label_8399:; return;
label_839A:; return;
label_839C:; return;
label_839F:; return;
label_83A2:; return;
label_83A4:; return;
label_83A6:; return;
label_83A9:; return;
label_83AB:; return;
label_83AD:; return;
label_83AF:; return;
label_83B1:; return;
label_83B4:; return;
label_83B6:; return;
label_83B9:; return;
label_83BC:; return;
label_83BF:; return;
label_83C1:; return;
label_83C2:; return;
label_83C5:; return;
label_83C7:; return;
label_83CA:; return;
label_83CC:; return;
label_83CF:; return;
label_83D1:; return;
label_83D3:; return;
label_83D5:; return;
label_83D8:; return;
label_83DB:; return;
label_83DD:; return;
label_83DF:; return;
label_83E2:; return;
label_83E4:; return;
label_83E7:; return;
label_83EA:; return;
label_83ED:; return;
label_83EF:; return;
label_83F2:; return;
label_83F4:; return;
label_83F6:; return;
label_83F8:; return;
label_83FA:; return;
label_83FC:; return;
label_83FD:; return;
label_83FF:; return;
label_8401:; return;
label_8402:; return;
label_8404:; return;
label_8406:; return;
label_8409:; return;
label_840B:; return;
label_840D:; return;
label_840F:; return;
label_8412:; return;
label_8413:; return;
label_8414:; return;
label_8416:; return;
label_8418:; return;
label_841B:; return;
label_841E:; return;
label_8420:; return;
label_8423:; return;
label_8425:; return;
label_8427:; return;
label_8429:; return;
label_842B:; return;
label_842C:; return;
label_842E:; return;
label_8431:; return;
label_8433:; return;
label_8435:; return;
label_8438:; return;
label_843A:; return;
label_843D:; return;
label_843F:; return;
label_8440:; return;
label_8442:; return;
label_8445:; return;
label_8447:; return;
label_844A:; return;
label_844C:; return;
label_844F:; return;
label_8451:; return;
label_8454:; return;
label_8456:; return;
label_8458:; return;
label_8459:; return;
label_845B:; return;
label_845D:; return;
label_8460:; return;
label_8462:; return;
label_8465:; return;
label_8467:; return;
label_8469:; return;
label_846C:; return;
label_846E:; return;
label_8470:; return;
label_8473:; return;
label_8475:; return;
label_8478:; return;
label_847B:; return;
label_847E:; return;
label_847F:; return;
label_8482:; return;
label_8484:; return;
label_8487:; return;
label_848A:; return;
label_848C:; return;
label_848F:; return;
label_8492:; return;
label_8495:; return;
label_8496:; return;
label_8498:; return;
label_849B:; return;
label_849D:; return;
label_849F:; return;
label_84A1:; return;
label_84A3:; return;
label_84A6:; return;
label_84A8:; return;
label_84AB:; return;
label_84AE:; return;
label_84B1:; return;
label_84B4:; return;
label_84B6:; return;
label_84B8:; return;
label_84BA:; return;
label_84BD:; return;
label_84BF:; return;
label_84C1:; return;
label_84C3:; return;
label_84C6:; return;
label_84C8:; return;
label_84CA:; return;
label_84CC:; return;
label_84CE:; return;
label_84D1:; return;
label_84D3:; return;
label_84D6:; return;
label_84D8:; return;
label_84DA:; return;
label_84DC:; return;
label_84DF:; return;
label_84E1:; return;
label_84E3:; return;
label_84E6:; return;
label_84E9:; return;
label_84EA:; return;
label_84EC:; return;
label_84EE:; return;
label_84F0:; return;
label_84F2:; return;
label_84F4:; return;
label_84F6:; return;
label_84F9:; return;
label_84FB:; return;
label_84FE:; return;
label_8500:; return;
label_8503:; return;
label_8506:; return;
label_8507:; return;
label_8509:; return;
label_850C:; return;
label_850E:; return;
label_8510:; return;
label_8512:; return;
label_8514:; return;
label_8516:; return;
label_8518:; return;
label_851B:; return;
label_851C:; return;
label_851E:; return;
label_8521:; return;
label_8523:; return;
label_8525:; return;
label_8526:; return;
label_8527:; return;
label_8529:; return;
label_852A:; return;
label_852C:; return;
label_852E:; return;
label_852F:; return;
label_8531:; return;
label_8534:; return;
label_8535:; return;
label_8537:; return;
label_8539:; return;
label_853B:; return;
label_853C:; return;
label_853D:; return;
label_853F:; return;
label_8540:; return;
label_8542:; return;
label_8544:; return;
label_8545:; return;
label_8547:; return;
label_8548:; return;
label_8549:; return;
label_854B:; return;
label_854C:; return;
label_854E:; return;
label_8551:; return;
label_8554:; return;
label_8555:; return;
label_8557:; return;
label_8559:; return;
label_855A:; return;
label_855B:; return;
label_855D:; return;
label_855E:; return;
label_8560:; return;
label_8561:; return;
label_8564:; return;
label_8565:; return;
label_8567:; return;
label_8569:; return;
label_856A:; return;
label_856B:; return;
label_856D:; return;
label_856E:; return;
label_8570:; return;
label_8571:; return;
label_8572:; return;
label_8573:; return;
label_8575:; return;
label_8576:; return;
label_8578:; return;
label_857B:; return;
label_857D:; return;
label_857E:; return;
label_8580:; return;
label_8581:; return;
label_8583:; return;
label_8585:; return;
label_8586:; return;
label_8588:; return;
label_8589:; return;
label_858B:; return;
label_858D:; return;
label_858E:; return;
label_8590:; return;
label_8591:; return;
label_8593:; return;
label_8594:; return;
label_8595:; return;
label_8597:; return;
label_8599:; return;
label_859A:; return;
label_859B:; return;
label_859D:; return;
label_859E:; return;
label_85A0:; return;
label_85A3:; return;
label_85A4:; return;
label_85A6:; return;
label_85A7:; return;
label_85A9:; return;
label_85AB:; return;
label_85AC:; return;
label_85AE:; return;
label_85AF:; return;
label_85B1:; return;
label_85B3:; return;
label_85B4:; return;
label_85B6:; return;
label_85B7:; return;
label_85B9:; return;
label_85BB:; return;
label_85BC:; return;
label_85BE:; return;
label_85BF:; return;
label_85C1:; return;
label_85C2:; return;
label_85C4:; return;
label_85C6:; return;
label_85C9:; return;
label_85CB:; return;
label_85CC:; return;
label_85CE:; return;
label_85D0:; return;
label_85D2:; return;
label_85D4:; return;
label_85D6:; return;
label_85D9:; return;
label_85DB:; return;
label_85DD:; return;
label_85DF:; return;
label_85E0:; return;
label_85E2:; return;
label_85E4:; return;
label_85E7:; return;
label_85E8:; return;
label_85EA:; return;
label_85EC:; return;
label_85ED:; return;
label_85EF:; return;
label_85F1:; return;
label_85F4:; return;
label_85F6:; return;
label_85F9:; return;
label_85FC:; return;
label_85FE:; return;
label_8600:; return;
label_8603:; return;
label_8605:; return;
label_8606:; return;
label_8608:; return;
label_860B:; return;
label_860D:; return;
label_8610:; return;
label_8613:; return;
label_8616:; return;
label_8618:; return;
label_861B:; return;
label_861D:; return;
label_861E:; return;
label_8620:; return;
label_8622:; return;
label_8623:; return;
label_8625:; return;
label_8627:; return;
label_8629:; return;
label_862C:; return;
label_862E:; return;
label_8630:; return;
label_8632:; return;
label_8634:; return;
label_8636:; return;
label_8638:; return;
label_863A:; return;
label_863D:; return;
label_863F:; return;
label_8640:; return;
label_8642:; return;
label_8644:; return;
label_8647:; return;
label_8649:; return;
label_864B:; return;
label_864E:; return;
label_8650:; return;
label_8652:; return;
label_8654:; return;
label_8656:; return;
label_8658:; return;
label_865B:; return;
label_865D:; return;
label_8660:; return;
label_8662:; return;
label_8664:; return;
label_8667:; return;
label_8668:; return;
label_866A:; return;
label_866C:; return;
label_866F:; return;
label_8672:; return;
label_8675:; return;
label_8677:; return;
label_8679:; return;
label_867C:; return;
label_867D:; return;
label_867E:; return;
label_8680:; return;
label_8682:; return;
label_8685:; return;
label_8688:; return;
label_868A:; return;
label_868C:; return;
label_868E:; return;
label_8690:; return;
label_8691:; return;
label_8693:; return;
label_8694:; return;
label_8696:; return;
label_8698:; return;
label_8699:; return;
label_869B:; return;
label_869C:; return;
label_869D:; return;
label_869F:; return;
label_86A1:; return;
label_86A2:; return;
label_86A4:; return;
label_86A6:; return;
label_86A9:; return;
label_86AB:; return;
label_86AE:; return;
label_86B0:; return;
label_86B3:; return;
label_86B6:; return;
label_86B7:; return;
label_86B9:; return;
label_86BA:; return;
label_86BC:; return;
label_86BD:; return;
label_86BE:; return;
label_86C0:; return;
label_86C2:; return;
label_86C5:; return;
label_86C8:; return;
label_86C9:; return;
label_86CB:; return;
label_86CD:; return;
label_86CF:; return;
label_86D1:; return;
label_86D4:; return;
label_86D6:; return;
label_86D9:; return;
label_86DC:; return;
label_86DE:; return;
label_86E1:; return;
label_86E3:; return;
label_86E6:; return;
label_86E8:; return;
label_86EA:; return;
label_86EC:; return;
label_86EF:; return;
label_86F2:; return;
label_86F4:; return;
label_86F7:; return;
label_86F9:; return;
label_86FC:; return;
label_86FE:; return;
label_8701:; return;
label_8703:; return;
label_8706:; return;
label_8709:; return;
label_870B:; return;
label_870E:; return;
label_8710:; return;
label_8713:; return;
label_8715:; return;
label_8718:; return;
label_871B:; return;
label_871C:; return;
label_871E:; return;
label_8720:; return;
label_8721:; return;
label_8723:; return;
label_8724:; return;
label_8726:; return;
label_8728:; return;
label_872A:; return;
label_872C:; return;
label_872E:; return;
label_8731:; return;
label_8733:; return;
label_8734:; return;
label_8736:; return;
label_8737:; return;
label_8739:; return;
label_873B:; return;
label_873C:; return;
label_873F:; return;
label_8741:; return;
label_8742:; return;
label_8744:; return;
label_8746:; return;
label_8747:; return;
label_874A:; return;
label_874B:; return;
label_874D:; return;
label_8750:; return;
label_8752:; return;
label_8753:; return;
label_8755:; return;
label_8757:; return;
label_8759:; return;
label_875A:; return;
label_875B:; return;
label_875E:; return;
label_8761:; return;
label_8762:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876C:; return;
label_876E:; return;
label_8770:; return;
label_8772:; return;
label_8774:; return;
label_8777:; return;
label_8779:; return;
label_877B:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8787:; return;
label_8789:; return;
label_878B:; return;
label_878D:; return;
label_878E:; return;
label_8791:; return;
label_8793:; return;
label_8795:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879C:; return;
label_879E:; return;
label_879F:; return;
label_87A2:; return;
label_87A3:; return;
label_87A5:; return;
label_87A7:; return;
label_87A9:; return;
label_87AB:; return;
label_87AC:; return;
label_87AE:; return;
label_87B0:; return;
label_87B3:; return;
label_87B4:; return;
label_87B7:; return;
label_87B9:; return;
label_87BA:; return;
label_87BC:; return;
label_87BE:; return;
label_87C1:; return;
label_87C3:; return;
label_87C5:; return;
label_87C7:; return;
label_87C8:; return;
label_87C9:; return;
label_87CB:; return;
label_87CD:; return;
label_87CE:; return;
label_87D0:; return;
label_87D2:; return;
label_87D4:; return;
label_87D6:; return;
label_87D9:; return;
label_87DB:; return;
label_87DE:; return;
label_87E0:; return;
label_87E2:; return;
label_87E4:; return;
label_87E6:; return;
label_87E7:; return;
label_87E9:; return;
label_87EC:; return;
label_87EF:; return;
label_87F0:; return;
label_87F3:; return;
label_87F5:; return;
label_87F6:; return;
label_87F8:; return;
label_87FA:; return;
label_87FB:; return;
label_87FD:; return;
label_87FF:; return;
label_8802:; return;
label_8804:; return;
label_8807:; return;
label_8809:; return;
label_880A:; return;
label_880C:; return;
label_880E:; return;
label_8811:; return;
label_8813:; return;
label_8815:; return;
label_8817:; return;
label_881A:; return;
label_881B:; return;
label_881D:; return;
label_881F:; return;
label_8821:; return;
label_8822:; return;
label_8824:; return;
label_8826:; return;
label_8828:; return;
label_882B:; return;
label_882D:; return;
label_882F:; return;
label_8831:; return;
label_8833:; return;
label_8835:; return;
label_8837:; return;
label_8839:; return;
label_883B:; return;
label_883D:; return;
label_883F:; return;
label_8841:; return;
label_8843:; return;
label_8845:; return;
label_8847:; return;
label_8849:; return;
label_884B:; return;
label_884D:; return;
label_884E:; return;
label_8850:; return;
label_8852:; return;
label_8854:; return;
label_8855:; return;
label_8858:; return;
label_885A:; return;
label_885C:; return;
label_885E:; return;
label_8860:; return;
label_8863:; return;
label_8865:; return;
label_8867:; return;
label_886A:; return;
label_886C:; return;
label_886E:; return;
label_886F:; return;
label_8871:; return;
label_8873:; return;
label_8875:; return;
label_8877:; return;
label_887A:; return;
label_887D:; return;
label_887F:; return;
label_8881:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888C:; return;
label_888D:; return;
label_888F:; return;
label_8890:; return;
label_8893:; return;
label_8895:; return;
label_8897:; return;
label_8899:; return;
label_889A:; return;
label_889C:; return;
label_889E:; return;
label_88A0:; return;
label_88A3:; return;
label_88A4:; return;
label_88A7:; return;
label_88A9:; return;
label_88AB:; return;
label_88AD:; return;
label_88AE:; return;
label_88B0:; return;
label_88B2:; return;
label_88B4:; return;
label_88B5:; return;
label_88B7:; return;
label_88B8:; return;
label_88B9:; return;
label_88BB:; return;
label_88BC:; return;
label_88BF:; return;
label_88C1:; return;
label_88C4:; return;
label_88C5:; return;
label_88C8:; return;
label_88CB:; return;
label_88CE:; return;
label_88D1:; return;
label_88D2:; return;
label_88D3:; return;
label_88D5:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DB:; return;
label_88DD:; return;
label_88DE:; return;
label_88E0:; return;
label_88E2:; return;
label_88E5:; return;
label_88E7:; return;
label_88EA:; return;
label_88EB:; return;
label_88ED:; return;
label_88EE:; return;
label_88F0:; return;
label_88F2:; return;
label_88F3:; return;
label_88F5:; return;
label_88F6:; return;
label_88F8:; return;
label_88FA:; return;
label_88FD:; return;
label_88FF:; return;
label_8902:; return;
label_8904:; return;
label_8907:; return;
label_8908:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8911:; return;
label_8913:; return;
label_8915:; return;
label_8918:; return;
label_891A:; return;
label_891C:; return;
label_891F:; return;
label_8920:; return;
label_8922:; return;
label_8924:; return;
label_8926:; return;
label_8928:; return;
label_892B:; return;
label_892D:; return;
label_892E:; return;
label_8930:; return;
label_8932:; return;
label_8934:; return;
label_8936:; return;
label_8937:; return;
label_8939:; return;
label_893B:; return;
label_893D:; return;
label_893F:; return;
label_8941:; return;
label_8943:; return;
label_8945:; return;
label_8947:; return;
label_8949:; return;
label_894C:; return;
label_894F:; return;
label_8951:; return;
label_8953:; return;
label_8955:; return;
label_8957:; return;
label_8959:; return;
label_895A:; return;
label_895C:; return;
label_895D:; return;
label_895F:; return;
label_8960:; return;
label_8962:; return;
label_8964:; return;
label_8966:; return;
label_8969:; return;
label_896B:; return;
label_896D:; return;
label_896F:; return;
label_8971:; return;
label_8974:; return;
label_8976:; return;
label_8978:; return;
label_8979:; return;
label_897B:; return;
label_897E:; return;
label_8980:; return;
label_8982:; return;
label_8984:; return;
label_8987:; return;
label_8989:; return;
label_898B:; return;
label_898D:; return;
label_898F:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8998:; return;
label_899A:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A3:; return;
label_89A5:; return;
label_89A8:; return;
label_89AA:; return;
label_89AC:; return;
label_89AD:; return;
label_89AF:; return;
label_89B2:; return;
label_89B4:; return;
label_89B6:; return;
label_89B8:; return;
label_89BA:; return;
label_89BC:; return;
label_89BE:; return;
label_89C0:; return;
label_89C2:; return;
label_89C4:; return;
label_89C7:; return;
label_89C9:; return;
label_89CC:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D3:; return;
label_89D5:; return;
label_89D7:; return;
label_89D8:; return;
label_89DA:; return;
label_89DC:; return;
label_89DE:; return;
label_89E0:; return;
label_89E1:; return;
label_89E2:; return;
label_89E4:; return;
label_89E6:; return;
label_89E9:; return;
label_89EB:; return;
label_89EE:; return;
label_89F1:; return;
label_89F2:; return;
label_89F5:; return;
label_89F7:; return;
label_89FA:; return;
label_89FB:; return;
label_89FE:; return;
label_8A00:; return;
label_8A01:; return;
label_8A03:; return;
label_8A06:; return;
label_8A08:; return;
label_8A0A:; return;
label_8A0D:; return;
label_8A10:; return;
label_8A12:; return;
label_8A14:; return;
label_8A17:; return;
label_8A18:; return;
label_8A19:; return;
label_8A1A:; return;
label_8A1C:; return;
label_8A1E:; return;
label_8A1F:; return;
label_8A21:; return;
label_8A23:; return;
label_8A25:; return;
label_8A27:; return;
label_8A29:; return;
label_8A2B:; return;
label_8A2D:; return;
label_8A2F:; return;
label_8A31:; return;
label_8A32:; return;
label_8A34:; return;
label_8A36:; return;
label_8A37:; return;
label_8A3A:; return;
label_8A3C:; return;
label_8A3F:; return;
label_8A42:; return;
label_8A45:; return;
label_8A48:; return;
label_8A49:; return;
label_8A4B:; return;
label_8A4E:; return;
label_8A50:; return;
label_8A53:; return;
label_8A55:; return;
label_8A57:; return;
label_8A5A:; return;
label_8A5B:; return;
label_8A5D:; return;
label_8A60:; return;
label_8A62:; return;
label_8A65:; return;
label_8A68:; return;
label_8A6B:; return;
label_8A6C:; return;
label_8A6E:; return;
label_8A71:; return;
label_8A73:; return;
label_8A76:; return;
label_8A79:; return;
label_8A7C:; return;
label_8A7D:; return;
label_8A7E:; return;
label_8A81:; return;
label_8A83:; return;
label_8A85:; return;
label_8A87:; return;
label_8A8A:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A92:; return;
label_8A94:; return;
label_8A97:; return;
label_8A99:; return;
label_8A9C:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA4:; return;
label_8AA6:; return;
label_8AA9:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AAE:; return;
label_8AB0:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB6:; return;
label_8AB8:; return;
label_8ABA:; return;
label_8ABC:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC3:; return;
label_8AC5:; return;
label_8AC7:; return;
label_8AC9:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD0:; return;
label_8AD2:; return;
label_8AD3:; return;
label_8AD5:; return;
label_8AD7:; return;
label_8ADA:; return;
label_8ADC:; return;
label_8ADF:; return;
label_8AE2:; return;
label_8AE3:; return;
label_8AE4:; return;
label_8AE6:; return;
label_8AE9:; return;
label_8AEC:; return;
label_8AED:; return;
label_8AF0:; return;
label_8AF3:; return;
label_8AF6:; return;
label_8AF9:; return;
label_8AFC:; return;
label_8AFF:; return;
label_8B02:; return;
label_8B04:; return;
label_8B05:; return;
label_8B07:; return;
label_8B08:; return;
label_8B09:; return;
label_8B0A:; return;
label_8B0B:; return;
label_8B0D:; return;
label_8B0E:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1D:; return;
label_8B20:; return;
label_8B23:; return;
label_8B26:; return;
label_8B29:; return;
label_8B2C:; return;
label_8B2F:; return;
label_8B32:; return;
label_8B35:; return;
label_8B37:; return;
label_8B3A:; return;
label_8B3D:; return;
label_8B3E:; return;
label_8B3F:; return;
label_8B41:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B48:; return;
label_8B4A:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B54:; return;
label_8B56:; return;
label_8B59:; return;
label_8B5A:; return;
label_8B5C:; return;
label_8B5E:; return;
label_8B61:; return;
label_8B63:; return;
label_8B65:; return;
label_8B67:; return;
label_8B69:; return;
label_8B6C:; return;
label_8B6E:; return;
label_8B6F:; return;
label_8B71:; return;
label_8B73:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7B:; return;
label_8B7E:; return;
label_8B81:; return;
label_8B83:; return;
label_8B86:; return;
label_8B89:; return;
label_8B8C:; return;
label_8B8F:; return;
label_8B92:; return;
label_8B93:; return;
label_8B96:; return;
label_8B99:; return;
label_8B9C:; return;
label_8B9D:; return;
label_8BA0:; return;
label_8BA3:; return;
label_8BA6:; return;
label_8BA9:; return;
label_8BAC:; return;
label_8BAD:; return;
label_8BB0:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB6:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BC0:; return;
label_8BC3:; return;
label_8BC5:; return;
label_8BC8:; return;
label_8BCB:; return;
label_8BCD:; return;
label_8BCF:; return;
label_8BD2:; return;
label_8BD4:; return;
label_8BD7:; return;
label_8BD9:; return;
label_8BDB:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE1:; return;
label_8BE4:; return;
label_8BE5:; return;
label_8BE7:; return;
label_8BE8:; return;
label_8BE9:; return;
label_8BEA:; return;
label_8BEB:; return;
label_8BEC:; return;
label_8BED:; return;
label_8BEE:; return;
label_8BF0:; return;
label_8BF1:; return;
label_8BF4:; return;
label_8BF7:; return;
label_8BFA:; return;
label_8BFD:; return;
label_8C00:; return;
label_8C01:; return;
label_8C04:; return;
label_8C05:; return;
label_8C07:; return;
label_8C08:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0E:; return;
label_8C11:; return;
label_8C14:; return;
label_8C16:; return;
label_8C18:; return;
label_8C1A:; return;
label_8C1C:; return;
label_8C1E:; return;
label_8C21:; return;
label_8C22:; return;
label_8C23:; return;
label_8C25:; return;
label_8C26:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2C:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C33:; return;
label_8C35:; return;
label_8C37:; return;
label_8C39:; return;
label_8C3B:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C42:; return;
label_8C45:; return;
label_8C47:; return;
label_8C4A:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C52:; return;
label_8C55:; return;
label_8C57:; return;
label_8C5A:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C63:; return;
label_8C64:; return;
label_8C65:; return;
label_8C67:; return;
label_8C69:; return;
label_8C6B:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C71:; return;
label_8C73:; return;
label_8C75:; return;
label_8C77:; return;
label_8C79:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C80:; return;
label_8C82:; return;
label_8C84:; return;
label_8C87:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8D:; return;
label_8C8F:; return;
label_8C90:; return;
label_8C92:; return;
label_8C94:; return;
label_8C96:; return;
label_8C97:; return;
label_8C9A:; return;
label_8C9C:; return;
label_8C9E:; return;
label_8CA0:; return;
label_8CA2:; return;
label_8CA5:; return;
label_8CA7:; return;
label_8CA8:; return;
label_8CAB:; return;
label_8CAD:; return;
label_8CAF:; return;
label_8CB0:; return;
label_8CB2:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBC:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCD:; return;
label_8CCE:; return;
label_8CD0:; return;
label_8CD3:; return;
label_8CD5:; return;
label_8CD7:; return;
label_8CD9:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE0:; return;
label_8CE1:; return;
label_8CE3:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CEF:; return;
label_8CF2:; return;
label_8CF4:; return;
label_8CF6:; return;
label_8CF9:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D00:; return;
label_8D02:; return;
label_8D04:; return;
label_8D06:; return;
label_8D08:; return;
label_8D09:; return;
label_8D0B:; return;
label_8D0D:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D11:; return;
label_8D13:; return;
label_8D16:; return;
label_8D18:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1C:; return;
label_8D1E:; return;
label_8D20:; return;
label_8D22:; return;
label_8D24:; return;
label_8D26:; return;
label_8D28:; return;
label_8D2B:; return;
label_8D2D:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D39:; return;
label_8D3B:; return;
label_8D3D:; return;
label_8D3E:; return;
label_8D41:; return;
label_8D43:; return;
label_8D45:; return;
label_8D47:; return;
label_8D49:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D53:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D59:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D64:; return;
label_8D67:; return;
label_8D69:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D6F:; return;
label_8D72:; return;
label_8D74:; return;
label_8D76:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D7F:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D88:; return;
label_8D8A:; return;
label_8D8C:; return;
label_8D8F:; return;
label_8D91:; return;
label_8D93:; return;
label_8D95:; return;
label_8D98:; return;
label_8D99:; return;
label_8D9B:; return;
label_8D9E:; return;
label_8DA1:; return;
label_8DA4:; return;
label_8DA6:; return;
label_8DA8:; return;
label_8DA9:; return;
label_8DAC:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB1:; return;
label_8DB4:; return;
label_8DB7:; return;
label_8DBA:; return;
label_8DBD:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC4:; return;
label_8DC7:; return;
label_8DCA:; return;
label_8DCD:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD2:; return;
label_8DD4:; return;
label_8DD6:; return;
label_8DD8:; return;
label_8DDA:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE8:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DF0:; return;
label_8DF2:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E30:; return;
label_8E33:; return;
label_8E36:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E41:; return;
label_8E43:; return;
label_8E46:; return;
label_8E48:; return;
label_8E4A:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E51:; return;
label_8E53:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E61:; return;
label_8E63:; return;
label_8E65:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6E:; return;
label_8E71:; return;
label_8E74:; return;
label_8E76:; return;
label_8E78:; return;
label_8E7A:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E87:; return;
label_8E8A:; return;
label_8E8D:; return;
label_8E8F:; return;
label_8E90:; return;
label_8E93:; return;
label_8E96:; return;
label_8E99:; return;
label_8E9B:; return;
label_8E9E:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA6:; return;
label_8EA8:; return;
label_8EAB:; return;
label_8EAC:; return;
label_8EAD:; return;
label_8EAF:; return;
label_8EB1:; return;
label_8EB3:; return;
label_8EB4:; return;
label_8EB6:; return;
label_8EB7:; return;
label_8EB8:; return;
label_8EBA:; return;
label_8EBC:; return;
label_8EBD:; return;
label_8EBF:; return;
label_8EC1:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC9:; return;
label_8ECB:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED2:; return;
label_8ED5:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDF:; return;
label_8EE1:; return;
label_8EE3:; return;
label_8EE5:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EED:; return;
label_8EF0:; return;
label_8EF3:; return;
label_8EF6:; return;
label_8EF8:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F04:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0B:; return;
label_8F0C:; return;
label_8F0F:; return;
label_8F12:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1C:; return;
label_8F1E:; return;
label_8F21:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F33:; return;
label_8F35:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3D:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F44:; return;
label_8F46:; return;
label_8F48:; return;
label_8F4A:; return;
label_8F4C:; return;
label_8F4D:; return;
label_8F4F:; return;
label_8F51:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5B:; return;
label_8F5D:; return;
label_8F5F:; return;
label_8F61:; return;
label_8F63:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6B:; return;
label_8F6D:; return;
label_8F70:; return;
label_8F73:; return;
label_8F75:; return;
label_8F78:; return;
label_8F7A:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F81:; return;
label_8F84:; return;
label_8F85:; return;
label_8F87:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F92:; return;
label_8F95:; return;
label_8F98:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9E:; return;
label_8FA0:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FA9:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC8:; return;
label_8FCB:; return;
label_8FCE:; return;
label_8FD0:; return;
label_8FD3:; return;
label_8FD6:; return;
label_8FD8:; return;
label_8FDB:; return;
label_8FDD:; return;
label_8FE0:; return;
label_8FE2:; return;
label_8FE5:; return;
label_8FE8:; return;
label_8FEB:; return;
label_8FED:; return;
label_8FF0:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF8:; return;
label_8FFB:; return;
label_8FFE:; return;
label_9000:; return;
label_9003:; return;
label_9006:; return;
label_9008:; return;
label_900B:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9015:; return;
label_9017:; return;
label_9019:; return;
label_901C:; return;
label_901F:; return;
label_9022:; return;
label_9025:; return;
label_9028:; return;
label_902A:; return;
label_902C:; return;
label_902E:; return;
label_9030:; return;
label_9033:; return;
label_9036:; return;
label_9039:; return;
label_903A:; return;
label_903B:; return;
label_903E:; return;
label_9040:; return;
label_9041:; return;
label_9044:; return;
label_9045:; return;
label_9048:; return;
label_904A:; return;
label_904C:; return;
label_904D:; return;
label_904F:; return;
label_9050:; return;
label_9052:; return;
label_9055:; return;
label_9058:; return;
label_9059:; return;
label_905B:; return;
label_905D:; return;
label_905E:; return;
label_9061:; return;
label_9062:; return;
label_9064:; return;
label_9067:; return;
label_9068:; return;
label_906A:; return;
label_906D:; return;
label_906F:; return;
label_9072:; return;
label_9074:; return;
label_9077:; return;
label_9078:; return;
label_907A:; return;
label_907D:; return;
label_9080:; return;
label_9082:; return;
label_9085:; return;
label_9087:; return;
label_908A:; return;
label_908C:; return;
label_908E:; return;
label_9090:; return;
label_9091:; return;
label_9093:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909D:; return;
label_909E:; return;
label_90A1:; return;
label_90A2:; return;
label_90A3:; return;
label_90A6:; return;
label_90A8:; return;
label_90AA:; return;
label_90AD:; return;
label_90AF:; return;
label_90B1:; return;
label_90B3:; return;
label_90B6:; return;
label_90B7:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C2:; return;
label_90C4:; return;
label_90C6:; return;
label_90C9:; return;
label_90CB:; return;
label_90CC:; return;
label_90CF:; return;
label_90D1:; return;
label_90D4:; return;
label_90D6:; return;
label_90D8:; return;
label_90DB:; return;
label_90DD:; return;
label_90DF:; return;
label_90E0:; return;
label_90E3:; return;
label_90E6:; return;
label_90E9:; return;
label_90EA:; return;
label_90ED:; return;
label_90F0:; return;
label_90F2:; return;
label_90F5:; return;
label_90F8:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9101:; return;
label_9103:; return;
label_9105:; return;
label_9107:; return;
label_9108:; return;
label_9109:; return;
label_910B:; return;
label_910C:; return;
label_910E:; return;
label_9110:; return;
label_9112:; return;
label_9114:; return;
label_9117:; return;
label_9119:; return;
label_911C:; return;
label_911E:; return;
label_9121:; return;
label_9124:; return;
label_9126:; return;
label_9129:; return;
label_912A:; return;
label_912D:; return;
label_912F:; return;
label_9132:; return;
label_9133:; return;
label_9135:; return;
label_9136:; return;
label_9138:; return;
label_913A:; return;
label_913C:; return;
label_913E:; return;
label_9140:; return;
label_9143:; return;
label_9144:; return;
label_9145:; return;
label_9148:; return;
label_914A:; return;
label_914C:; return;
label_914F:; return;
label_9150:; return;
label_9151:; return;
label_9154:; return;
label_9156:; return;
label_9158:; return;
label_915A:; return;
label_915C:; return;
label_915E:; return;
label_9161:; return;
label_9162:; return;
label_9164:; return;
label_9166:; return;
label_9168:; return;
label_916A:; return;
label_916C:; return;
label_916E:; return;
label_9170:; return;
label_9171:; return;
label_9173:; return;
label_9176:; return;
label_9178:; return;
label_917B:; return;
label_917C:; return;
label_917F:; return;
label_9182:; return;
label_9184:; return;
label_9186:; return;
label_9188:; return;
label_918A:; return;
label_918C:; return;
label_918E:; return;
label_9190:; return;
label_9192:; return;
label_9194:; return;
label_9196:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A4:; return;
label_91A6:; return;
label_91A9:; return;
label_91AB:; return;
label_91AE:; return;
label_91B0:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B7:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91BF:; return;
label_91C1:; return;
label_91C2:; return;
label_91C5:; return;
label_91C8:; return;
label_91C9:; return;
label_91CB:; return;
label_91CE:; return;
label_91D1:; return;
label_91D4:; return;
label_91D7:; return;
label_91D9:; return;
label_91DB:; return;
label_91DD:; return;
label_91DF:; return;
label_91E0:; return;
label_91E2:; return;
label_91E3:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F2:; return;
label_91F4:; return;
label_91F7:; return;
label_91F9:; return;
label_91FB:; return;
label_91FD:; return;
label_91FF:; return;
label_9201:; return;
label_9203:; return;
label_9205:; return;
label_9207:; return;
label_9208:; return;
label_920A:; return;
label_920C:; return;
label_920E:; return;
label_9210:; return;
label_9212:; return;
label_9214:; return;
label_9216:; return;
label_9218:; return;
label_9219:; return;
label_921B:; return;
label_921E:; return;
label_921F:; return;
label_9220:; return;
label_9222:; return;
label_9224:; return;
label_9226:; return;
label_9229:; return;
label_922B:; return;
label_922D:; return;
label_922E:; return;
label_9230:; return;
label_9233:; return;
label_9234:; return;
label_9236:; return;
label_9238:; return;
label_923A:; return;
label_923C:; return;
label_923E:; return;
label_9241:; return;
label_9242:; return;
label_9245:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_924F:; return;
label_9251:; return;
label_9253:; return;
label_9255:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925E:; return;
label_9260:; return;
label_9261:; return;
label_9263:; return;
label_9266:; return;
label_9269:; return;
label_926B:; return;
label_926D:; return;
label_9270:; return;
label_9273:; return;
label_9275:; return;
label_9277:; return;
label_927A:; return;
label_927B:; return;
label_927D:; return;
label_9280:; return;
label_9282:; return;
label_9284:; return;
label_9286:; return;
label_9287:; return;
label_9289:; return;
label_928A:; return;
label_928C:; return;
label_928E:; return;
label_9290:; return;
label_9292:; return;
label_9294:; return;
label_9297:; return;
label_9299:; return;
label_929B:; return;
label_929D:; return;
label_92A0:; return;
label_92A3:; return;
label_92A5:; return;
label_92A7:; return;
label_92A9:; return;
label_92AB:; return;
label_92AE:; return;
label_92B1:; return;
label_92B3:; return;
label_92B5:; return;
label_92B7:; return;
label_92B9:; return;
label_92BB:; return;
label_92BC:; return;
label_92BE:; return;
label_92C0:; return;
label_92C3:; return;
label_92C6:; return;
label_92C7:; return;
label_92C9:; return;
label_92CB:; return;
label_92CE:; return;
label_92D0:; return;
label_92D3:; return;
label_92D5:; return;
label_92D7:; return;
label_92D9:; return;
label_92DB:; return;
label_92DC:; return;
label_92DD:; return;
label_92DE:; return;
label_92E0:; return;
label_92E1:; return;
label_92E4:; return;
label_92E6:; return;
label_92E9:; return;
label_92EA:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F8:; return;
label_92FA:; return;
label_92FC:; return;
label_92FE:; return;
label_9300:; return;
label_9303:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930B:; return;
label_930D:; return;
label_930F:; return;
label_9311:; return;
label_9312:; return;
label_9315:; return;
label_9318:; return;
label_931A:; return;
label_931C:; return;
label_931E:; return;
label_9320:; return;
label_9323:; return;
label_9324:; return;
label_9327:; return;
label_9328:; return;
label_932A:; return;
label_932C:; return;
label_932E:; return;
label_9330:; return;
label_9333:; return;
label_9336:; return;
label_9338:; return;
label_9339:; return;
label_933C:; return;
label_933D:; return;
label_9340:; return;
label_9342:; return;
label_9345:; return;
label_9347:; return;
label_934A:; return;
label_934D:; return;
label_934F:; return;
label_9350:; return;
label_9353:; return;
label_9355:; return;
label_9357:; return;
label_935A:; return;
label_935C:; return;
label_935F:; return;
label_9360:; return;
label_9363:; return;
label_9365:; return;
label_9368:; return;
label_936A:; return;
label_936B:; return;
label_936D:; return;
label_936E:; return;
label_9370:; return;
label_9372:; return;
label_9374:; return;
label_9376:; return;
label_9377:; return;
label_9379:; return;
label_937B:; return;
label_937C:; return;
label_937E:; return;
label_937F:; return;
label_9382:; return;
label_9383:; return;
label_9384:; return;
label_9386:; return;
label_9388:; return;
label_938A:; return;
label_938C:; return;
label_938F:; return;
label_9392:; return;
label_9394:; return;
label_9396:; return;
label_9399:; return;
label_939B:; return;
label_939D:; return;
label_93A0:; return;
}

void func_A8A7_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8A7_b16");
#endif
label_A8A7:;
    /* $A8A7: E8 */ nes_instruction_boundary(0xA8A7, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A8A8:;
    /* $A8A8: BC */ nes_instruction_boundary(0xA8A8, 4); g_cpu.Y = nes_read((0x88AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A8AB:;
    /* $A8AB: 4C */ nes_instruction_boundary(0xA8AB, 3); nes_cpu_instruction_boundary(0x87BA, 2); call_by_address_tail(0x87BA, 16); return;
}

void func_A9A8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9A8_b16");
#endif
label_A9A8:;
    /* $A9A8: EE */ nes_instruction_boundary(0xA9A8, 6); { uint16_t a=0x2D90; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9AB:;
    /* $A9AB: 20 */ nes_instruction_boundary(0xA9AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2C4(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9AE:;
    /* $A9AE: B0 */ nes_instruction_boundary(0xA9AE, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A9B2; }
label_A9B0:;
    /* $A9B0: 38 */ nes_instruction_boundary(0xA9B0, 2); g_cpu.C = 1;
label_A9B1:;
    /* $A9B1: 60 */ nes_instruction_boundary(0xA9B1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A9B2:;
    /* $A9B2: A9 */ nes_instruction_boundary(0xA9B2, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A9B4:;
    /* $A9B4: 8D */ nes_instruction_boundary(0xA9B4, 4); nes_write(0x05F7, g_cpu.A);
label_A9B7:;
    /* $A9B7: AE */ nes_instruction_boundary(0xA9B7, 4); g_cpu.X = nes_read(0x6075); FLAG_NZ(g_cpu.X);
label_A9BA:;
    /* $A9BA: AD */ nes_instruction_boundary(0xA9BA, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_A9BD:;
    /* $A9BD: 8D */ nes_instruction_boundary(0xA9BD, 4); nes_write(0x602B, g_cpu.A);
label_A9C0:;
    /* $A9C0: AD */ nes_instruction_boundary(0xA9C0, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_A9C3:;
    /* $A9C3: 38 */ nes_instruction_boundary(0xA9C3, 2); g_cpu.C = 1;
label_A9C4:;
    /* $A9C4: E9 */ nes_instruction_boundary(0xA9C4, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9C6:;
    /* $A9C6: A8 */ nes_instruction_boundary(0xA9C6, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9C7:;
    /* $A9C7: AD */ nes_instruction_boundary(0xA9C7, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_A9CA:;
    /* $A9CA: E9 */ nes_instruction_boundary(0xA9CA, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9CC:;
    /* $A9CC: 8D */ nes_instruction_boundary(0xA9CC, 4); nes_write(0x602C, g_cpu.A);
label_A9CF:;
    /* $A9CF: A9 */ nes_instruction_boundary(0xA9CF, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A9D1:;
    /* $A9D1: 8D */ nes_instruction_boundary(0xA9D1, 4); nes_write(0x6026, g_cpu.A);
label_A9D4:;
    /* $A9D4: 20 */ nes_instruction_boundary(0xA9D4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9D7:;
    /* $A9D7: 18 */ nes_instruction_boundary(0xA9D7, 2); g_cpu.C = 0;
label_A9D8:;
    /* $A9D8: 60 */ nes_instruction_boundary(0xA9D8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9A9_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9A9_b16");
#endif
label_A9A9:;
    /* $A9A9: 90 */ nes_instruction_boundary(0xA9A9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9D8; }
label_A9AB:;
    /* $A9AB: 20 */ nes_instruction_boundary(0xA9AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2C4(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9AE:;
    /* $A9AE: B0 */ nes_instruction_boundary(0xA9AE, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A9B2; }
label_A9B0:;
    /* $A9B0: 38 */ nes_instruction_boundary(0xA9B0, 2); g_cpu.C = 1;
label_A9B1:;
    /* $A9B1: 60 */ nes_instruction_boundary(0xA9B1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A9B2:;
    /* $A9B2: A9 */ nes_instruction_boundary(0xA9B2, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A9B4:;
    /* $A9B4: 8D */ nes_instruction_boundary(0xA9B4, 4); nes_write(0x05F7, g_cpu.A);
label_A9B7:;
    /* $A9B7: AE */ nes_instruction_boundary(0xA9B7, 4); g_cpu.X = nes_read(0x6075); FLAG_NZ(g_cpu.X);
label_A9BA:;
    /* $A9BA: AD */ nes_instruction_boundary(0xA9BA, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_A9BD:;
    /* $A9BD: 8D */ nes_instruction_boundary(0xA9BD, 4); nes_write(0x602B, g_cpu.A);
label_A9C0:;
    /* $A9C0: AD */ nes_instruction_boundary(0xA9C0, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_A9C3:;
    /* $A9C3: 38 */ nes_instruction_boundary(0xA9C3, 2); g_cpu.C = 1;
label_A9C4:;
    /* $A9C4: E9 */ nes_instruction_boundary(0xA9C4, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9C6:;
    /* $A9C6: A8 */ nes_instruction_boundary(0xA9C6, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9C7:;
    /* $A9C7: AD */ nes_instruction_boundary(0xA9C7, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_A9CA:;
    /* $A9CA: E9 */ nes_instruction_boundary(0xA9CA, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9CC:;
    /* $A9CC: 8D */ nes_instruction_boundary(0xA9CC, 4); nes_write(0x602C, g_cpu.A);
label_A9CF:;
    /* $A9CF: A9 */ nes_instruction_boundary(0xA9CF, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A9D1:;
    /* $A9D1: 8D */ nes_instruction_boundary(0xA9D1, 4); nes_write(0x6026, g_cpu.A);
label_A9D4:;
    /* $A9D4: 20 */ nes_instruction_boundary(0xA9D4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9D7:;
    /* $A9D7: 18 */ nes_instruction_boundary(0xA9D7, 2); g_cpu.C = 0;
label_A9D8:;
    /* $A9D8: 60 */ nes_instruction_boundary(0xA9D8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B1B0_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1B0_b16");
#endif
label_B1B0:;
    /* $B1B0: ED */ nes_instruction_boundary(0xB1B0, 4); { uint8_t m=nes_read(0x60E1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B1B3:;
    /* $B1B3: A9 */ nes_instruction_boundary(0xB1B3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B1B5:;
    /* $B1B5: ED */ nes_instruction_boundary(0xB1B5, 4); { uint8_t m=nes_read(0x60F3); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B1B8:;
    /* $B1B8: 38 */ nes_instruction_boundary(0xB1B8, 2); g_cpu.C = 1;
label_B1B9:;
    /* $B1B9: ED */ nes_instruction_boundary(0xB1B9, 4); { uint8_t m=nes_read(0x0579); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B1BC:;
    /* $B1BC: 30 */ nes_instruction_boundary(0xB1BC, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B1C0; }
label_B1BE:;
    /* $B1BE: 38 */ nes_instruction_boundary(0xB1BE, 2); g_cpu.C = 1;
label_B1BF:;
    /* $B1BF: 60 */ nes_instruction_boundary(0xB1BF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B1C0:;
    /* $B1C0: 18 */ nes_instruction_boundary(0xB1C0, 2); g_cpu.C = 0;
label_B1C1:;
    /* $B1C1: 60 */ nes_instruction_boundary(0xB1C1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B3B2_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B3B8;
    }
label_B3B2:;
    /* $B3B2: F0 */ nes_instruction_boundary(0xB3B2, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B3B8; }
label_B3B4:;
    /* $B3B4: C0 */ nes_instruction_boundary(0xB3B4, 2); { int r=g_cpu.Y-0xF5; g_cpu.C=(g_cpu.Y>=0xF5)?1:0; FLAG_NZ(r&0xFF); }
label_B3B6:;
    /* $B3B6: 90 */ nes_instruction_boundary(0xB3B6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B3C9; }
label_B3B8:;
    /* $B3B8: 8D */ nes_instruction_boundary(0xB3B8, 4); nes_write(0x05F4, g_cpu.A);
label_B3BB:;
    /* $B3BB: 8E */ nes_instruction_boundary(0xB3BB, 4); nes_write(0x05F8, g_cpu.X);
label_B3BE:;
    /* $B3BE: 8C */ nes_instruction_boundary(0xB3BE, 4); nes_write(0x05F3, g_cpu.Y);
label_B3C1:;
    /* $B3C1: AD */ nes_instruction_boundary(0xB3C1, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_B3C4:;
    /* $B3C4: 09 */ nes_instruction_boundary(0xB3C4, 2); g_cpu.A |= 0x04; FLAG_NZ(g_cpu.A);
label_B3C6:;
    /* $B3C6: 8D */ nes_instruction_boundary(0xB3C6, 4); nes_write(0x05FB, g_cpu.A);
label_B3C9:;
    /* $B3C9: 60 */ nes_instruction_boundary(0xB3C9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B3B2_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3B2_b16");
#endif
    func_B3B2_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B3B8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3B8_b16");
#endif
    func_B3B2_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B3B3_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3B3_b16");
#endif
label_B3B3:;
    /* $B3B3: 04 */ nes_instruction_boundary(0xB3B3, 3); (void)nes_read(0xC0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B3B5:;
    /* $B3B5: F5 */ nes_instruction_boundary(0xB3B5, 4); { uint8_t m=nes_read((0x90 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B3B7:;
    /* $B3B7: 11 */ nes_instruction_boundary(0xB3B7, 5); g_cpu.A |= nes_read((nes_read16zp(0x8D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3B9:;
    /* $B3B9: F4 */ nes_instruction_boundary(0xB3B9, 4); (void)nes_read((0x05 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B3BB:;
    /* $B3BB: 8E */ nes_instruction_boundary(0xB3BB, 4); nes_write(0x05F8, g_cpu.X);
label_B3BE:;
    /* $B3BE: 8C */ nes_instruction_boundary(0xB3BE, 4); nes_write(0x05F3, g_cpu.Y);
label_B3C1:;
    /* $B3C1: AD */ nes_instruction_boundary(0xB3C1, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_B3C4:;
    /* $B3C4: 09 */ nes_instruction_boundary(0xB3C4, 2); g_cpu.A |= 0x04; FLAG_NZ(g_cpu.A);
label_B3C6:;
    /* $B3C6: 8D */ nes_instruction_boundary(0xB3C6, 4); nes_write(0x05FB, g_cpu.A);
label_B3C9:;
    /* $B3C9: 60 */ nes_instruction_boundary(0xB3C9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BCBC_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCBC_b16");
#endif
label_BCBC:;
    /* $BCBC: 0C */ nes_instruction_boundary(0xBCBC, 4); (void)nes_read(0x05F0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BCBF:;
    /* $BCBF: C9 */ nes_instruction_boundary(0xBCBF, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_BCC1:;
    /* $BCC1: F0 */ nes_instruction_boundary(0xBCC1, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BCC4; }
label_BCC3:;
    /* $BCC3: E8 */ nes_instruction_boundary(0xBCC3, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BCC4:;
    /* $BCC4: 8A */ nes_instruction_boundary(0xBCC4, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BCC5:;
    /* $BCC5: 0A */ nes_instruction_boundary(0xBCC5, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BCC6:;
    /* $BCC6: 0A */ nes_instruction_boundary(0xBCC6, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BCC7:;
    /* $BCC7: 69 */ nes_instruction_boundary(0xBCC7, 2); { uint16_t r = g_cpu.A + 0xD0 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xD0); g_cpu.A=r&0xFF; }
label_BCC9:;
    /* $BCC9: AA */ nes_instruction_boundary(0xBCC9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BCCA:;
    /* $BCCA: A9 */ nes_instruction_boundary(0xBCCA, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BCCC:;
    /* $BCCC: 69 */ nes_instruction_boundary(0xBCCC, 2); { uint16_t r = g_cpu.A + 0x9C + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9C); g_cpu.A=r&0xFF; }
label_BCCE:;
    /* $BCCE: D0 */ nes_instruction_boundary(0xBCCE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BCE2; }
label_BCD0:;
    /* $BCD0: FF */ nes_instruction_boundary(0xBCD0, 7); { uint16_t a=(0x2535 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BCD3:;
    /* $BCD3: 0F */ nes_instruction_boundary(0xBCD3, 6); { uint16_t a=0x30FF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BCD6:;
    /* $BCD6: 21 */ nes_instruction_boundary(0xBCD6, 6); g_cpu.A &= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BCD8:;
    /* $BCD8: FF */ nes_instruction_boundary(0xBCD8, 7); { uint16_t a=(0x2636 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BCDB:;
    /* $BCDB: 0F */ nes_instruction_boundary(0xBCDB, 6); { uint16_t a=0xFB2C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BCDE:;
    /* $BCDE: 05 */ nes_instruction_boundary(0xBCDE, 3); g_cpu.A |= nes_read(0x50); FLAG_NZ(g_cpu.A);
label_BCE0:;
    /* $BCE0: 01 */ nes_instruction_boundary(0xBCE0, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BCE2:;
    /* $BCE2: 86 */ nes_instruction_boundary(0xBCE2, 3); nes_write(0x18, g_cpu.X);
label_BCE4:;
    /* $BCE4: 85 */ nes_instruction_boundary(0xBCE4, 3); nes_write(0x19, g_cpu.A);
label_BCE6:;
    /* $BCE6: A9 */ nes_instruction_boundary(0xBCE6, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_BCE8:;
    /* $BCE8: A0 */ nes_instruction_boundary(0xBCE8, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_BCEA:;
    /* $BCEA: 4C */ nes_instruction_boundary(0xBCEA, 3); nes_cpu_instruction_boundary(0xC90E, 2); call_by_address_tail(0xC90E, -1); return;
}

void func_BEBD_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEBD_b16");
#endif
label_BEBD:;
    /* $BEBD: FD */ nes_instruction_boundary(0xBEBD, 4); { uint8_t m=nes_read((0x8D05 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BEC0:;
    /* $BEC0: 26 */ nes_instruction_boundary(0xBEC0, 5); { uint16_t a=0x60; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BEC2:;
    /* $BEC2: AD */ nes_instruction_boundary(0xBEC2, 4); g_cpu.A = nes_read(0x05E3); FLAG_NZ(g_cpu.A);
label_BEC5:;
    /* $BEC5: 8D */ nes_instruction_boundary(0xBEC5, 4); nes_write(0x6027, g_cpu.A);
label_BEC8:;
    /* $BEC8: AD */ nes_instruction_boundary(0xBEC8, 4); g_cpu.A = nes_read(0x0598); FLAG_NZ(g_cpu.A);
label_BECB:;
    /* $BECB: 8D */ nes_instruction_boundary(0xBECB, 4); nes_write(0x6028, g_cpu.A);
label_BECE:;
    /* $BECE: A9 */ nes_instruction_boundary(0xBECE, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_BED0:;
    /* $BED0: 4C */ nes_instruction_boundary(0xBED0, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_A0A0_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0A0_b16");
#endif
label_A0A0:;
    /* $A0A0: 05 */ nes_instruction_boundary(0xA0A0, 3); g_cpu.A |= nes_read(0x30); FLAG_NZ(g_cpu.A);
label_A0A2:;
    /* $A0A2: 0E */ nes_instruction_boundary(0xA0A2, 6); { uint16_t a=0x00A2; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0A5:;
    /* $A0A5: 8E */ nes_instruction_boundary(0xA0A5, 4); nes_write(0x602F, g_cpu.X);
label_A0A8:;
    /* $A0A8: E8 */ nes_instruction_boundary(0xA0A8, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A0A9:;
    /* $A0A9: 8E */ nes_instruction_boundary(0xA0A9, 4); nes_write(0x6030, g_cpu.X);
label_A0AC:;
    /* $A0AC: A9 */ nes_instruction_boundary(0xA0AC, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_A0AE:;
    /* $A0AE: 20 */ nes_instruction_boundary(0xA0AE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00B0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0AE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0B1:;
    /* $A0B1: AD */ nes_instruction_boundary(0xA0B1, 4); g_cpu.A = nes_read(0x0597); FLAG_NZ(g_cpu.A);
label_A0B4:;
    /* $A0B4: 10 */ nes_instruction_boundary(0xA0B4, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A0BB; }
label_A0B6:;
    /* $A0B6: A2 */ nes_instruction_boundary(0xA0B6, 2); g_cpu.X = 0xEE; FLAG_NZ(g_cpu.X);
label_A0B8:;
    /* $A0B8: 4C */ nes_instruction_boundary(0xA0B8, 3); nes_cpu_instruction_boundary(0x8CEE, 2); call_by_address_tail(0x8CEE, 16); return;
label_A0BB:;
    /* $A0BB: 60 */ nes_instruction_boundary(0xA0BB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8A3_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8A3_b16");
#endif
label_A8A3:;
    /* $A8A3: 29 */ nes_instruction_boundary(0xA8A3, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_A8A5:;
    /* $A8A5: F0 */ nes_instruction_boundary(0xA8A5, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A8A8; }
label_A8A7:;
    /* $A8A7: E8 */ nes_instruction_boundary(0xA8A7, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A8A8:;
    /* $A8A8: BC */ nes_instruction_boundary(0xA8A8, 4); g_cpu.Y = nes_read((0x88AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A8AB:;
    /* $A8AB: 4C */ nes_instruction_boundary(0xA8AB, 3); nes_cpu_instruction_boundary(0x87BA, 2); call_by_address_tail(0x87BA, 16); return;
}

void func_AAA9_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAA9_b16");
#endif
label_AAA9:;
    /* $AAA9: 14 */ nes_instruction_boundary(0xAAA9, 4); (void)nes_read((0x38 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAAB:;
    /* $AAAB: 60 */ nes_instruction_boundary(0xAAAB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A5A5_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5A5_b16");
#endif
label_A5A5:;
    /* $A5A5: 85 */ nes_instruction_boundary(0xA5A5, 3); nes_write(0x00, g_cpu.A);
label_A5A7:;
    /* $A5A7: B9 */ nes_instruction_boundary(0xA5A7, 4); g_cpu.A = nes_read((0x8698 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5AA:;
    /* $A5AA: 85 */ nes_instruction_boundary(0xA5AA, 3); nes_write(0x01, g_cpu.A);
label_A5AC:;
    /* $A5AC: 68 */ nes_instruction_boundary(0xA5AC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5AD:;
    /* $A5AD: F0 */ nes_instruction_boundary(0xA5AD, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A5F2; }
label_A5AF:;
    /* $A5AF: AD */ nes_instruction_boundary(0xA5AF, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_A5B2:;
    /* $A5B2: 30 */ nes_instruction_boundary(0xA5B2, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A5C7; }
label_A5B4:;
    /* $A5B4: A5 */ nes_instruction_boundary(0xA5B4, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A5B6:;
    /* $A5B6: 38 */ nes_instruction_boundary(0xA5B6, 2); g_cpu.C = 1;
label_A5B7:;
    /* $A5B7: ED */ nes_instruction_boundary(0xA5B7, 4); { uint8_t m=nes_read(0x05BB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5BA:;
    /* $A5BA: A5 */ nes_instruction_boundary(0xA5BA, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A5BC:;
    /* $A5BC: ED */ nes_instruction_boundary(0xA5BC, 4); { uint8_t m=nes_read(0x05BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5BF:;
    /* $A5BF: B0 */ nes_instruction_boundary(0xA5BF, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A5C7; }
label_A5C1:;
    /* $A5C1: B9 */ nes_instruction_boundary(0xA5C1, 4); g_cpu.A = nes_read((0x86BD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5C4:;
    /* $A5C4: F0 */ nes_instruction_boundary(0xA5C4, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A5F2; }
label_A5C6:;
    /* $A5C6: 60 */ nes_instruction_boundary(0xA5C6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5C7:;
    /* $A5C7: A5 */ nes_instruction_boundary(0xA5C7, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A5C9:;
    /* $A5C9: 18 */ nes_instruction_boundary(0xA5C9, 2); g_cpu.C = 0;
label_A5CA:;
    /* $A5CA: 6D */ nes_instruction_boundary(0xA5CA, 4); { uint8_t m=nes_read(0x05BB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5CD:;
    /* $A5CD: 8D */ nes_instruction_boundary(0xA5CD, 4); nes_write(0x05BB, g_cpu.A);
label_A5D0:;
    /* $A5D0: 90 */ nes_instruction_boundary(0xA5D0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A5D5; }
label_A5D2:;
    /* $A5D2: EE */ nes_instruction_boundary(0xA5D2, 6); { uint16_t a=0x05BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5D5:;
    /* $A5D5: AD */ nes_instruction_boundary(0xA5D5, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_A5D8:;
    /* $A5D8: 30 */ nes_instruction_boundary(0xA5D8, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A5F1; }
label_A5DA:;
    /* $A5DA: A5 */ nes_instruction_boundary(0xA5DA, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A5DC:;
    /* $A5DC: 38 */ nes_instruction_boundary(0xA5DC, 2); g_cpu.C = 1;
label_A5DD:;
    /* $A5DD: ED */ nes_instruction_boundary(0xA5DD, 4); { uint8_t m=nes_read(0x05BB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5E0:;
    /* $A5E0: A5 */ nes_instruction_boundary(0xA5E0, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A5E2:;
    /* $A5E2: ED */ nes_instruction_boundary(0xA5E2, 4); { uint8_t m=nes_read(0x05BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5E5:;
    /* $A5E5: B0 */ nes_instruction_boundary(0xA5E5, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A5F1; }
label_A5E7:;
    /* $A5E7: A5 */ nes_instruction_boundary(0xA5E7, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A5E9:;
    /* $A5E9: 8D */ nes_instruction_boundary(0xA5E9, 4); nes_write(0x05BB, g_cpu.A);
label_A5EC:;
    /* $A5EC: A5 */ nes_instruction_boundary(0xA5EC, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A5EE:;
    /* $A5EE: 8D */ nes_instruction_boundary(0xA5EE, 4); nes_write(0x05BC, g_cpu.A);
label_A5F1:;
    /* $A5F1: 60 */ nes_instruction_boundary(0xA5F1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5F2:;
    /* $A5F2: AD */ nes_instruction_boundary(0xA5F2, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_A5F5:;
    /* $A5F5: 30 */ nes_instruction_boundary(0xA5F5, 2); if (g_cpu.N) { maybe_trigger_vblank(2); goto label_A613; }
label_A5F7:;
    /* $A5F7: AD */ nes_instruction_boundary(0xA5F7, 4); g_cpu.A = nes_read(0x05BB); FLAG_NZ(g_cpu.A);
label_A5FA:;
    /* $A5FA: 38 */ nes_instruction_boundary(0xA5FA, 2); g_cpu.C = 1;
label_A5FB:;
    /* $A5FB: E5 */ nes_instruction_boundary(0xA5FB, 3); { uint8_t m=nes_read(0x03); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5FD:;
    /* $A5FD: 8D */ nes_instruction_boundary(0xA5FD, 4); nes_write(0x05BB, g_cpu.A);
label_A600:;
    /* $A600: AD */ nes_instruction_boundary(0xA600, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_A603:;
    /* $A603: E9 */ nes_instruction_boundary(0xA603, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A605:;
    /* $A605: 8D */ nes_instruction_boundary(0xA605, 4); nes_write(0x05BC, g_cpu.A);
label_A608:;
    /* $A608: B0 */ nes_instruction_boundary(0xA608, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A612; }
label_A60A:;
    /* $A60A: A9 */ nes_instruction_boundary(0xA60A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A60C:;
    /* $A60C: 8D */ nes_instruction_boundary(0xA60C, 4); nes_write(0x05BB, g_cpu.A);
label_A60F:;
    /* $A60F: 8D */ nes_instruction_boundary(0xA60F, 4); nes_write(0x05BC, g_cpu.A);
label_A612:;
    /* $A612: 60 */ nes_instruction_boundary(0xA612, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A613:;
    /* $A613: AD */ nes_instruction_boundary(0xA613, 4); g_cpu.A = nes_read(0x05BB); FLAG_NZ(g_cpu.A);
label_A616:;
    /* $A616: 18 */ nes_instruction_boundary(0xA616, 2); g_cpu.C = 0;
label_A617:;
    /* $A617: 65 */ nes_instruction_boundary(0xA617, 3); { uint8_t m=nes_read(0x03); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A619:;
    /* $A619: 8D */ nes_instruction_boundary(0xA619, 4); nes_write(0x05BB, g_cpu.A);
label_A61C:;
    /* $A61C: 90 */ nes_instruction_boundary(0xA61C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A628; }
label_A61E:;
    /* $A61E: EE */ nes_instruction_boundary(0xA61E, 6); { uint16_t a=0x05BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A621:;
    /* $A621: D0 */ nes_instruction_boundary(0xA621, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A628; }
label_A623:;
    /* $A623: A9 */ nes_instruction_boundary(0xA623, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A625:;
    /* $A625: 8D */ nes_instruction_boundary(0xA625, 4); nes_write(0x05BB, g_cpu.A);
label_A628:;
    /* $A628: 60 */ nes_instruction_boundary(0xA628, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A7A6_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A7A6_b16");
#endif
label_A7A6:;
    /* $A7A6: A9 */ nes_instruction_boundary(0xA7A6, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A7A8:;
    /* $A7A8: 4C */ nes_instruction_boundary(0xA7A8, 3); nes_cpu_instruction_boundary(0x8597, 2); call_by_address_tail(0x8597, 16); return;
}

void func_A8A8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8A8_b16");
#endif
label_A8A8:;
    /* $A8A8: BC */ nes_instruction_boundary(0xA8A8, 4); g_cpu.Y = nes_read((0x88AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A8AB:;
    /* $A8AB: 4C */ nes_instruction_boundary(0xA8AB, 3); nes_cpu_instruction_boundary(0x87BA, 2); call_by_address_tail(0x87BA, 16); return;
}

void func_A0AB_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0AB_b16");
#endif
label_A0AB:;
    /* $A0AB: 60 */ nes_instruction_boundary(0xA0AB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_ABAB_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ABAB_b16");
#endif
label_ABAB:;
    /* $ABAB: 20 */ nes_instruction_boundary(0xABAB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BAD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x91C2, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABAB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABAE:;
    /* $ABAE: B0 */ nes_instruction_boundary(0xABAE, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_ABB1; }
label_ABB0:;
    /* $ABB0: 60 */ nes_instruction_boundary(0xABB0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_ABB1:;
    /* $ABB1: 20 */ nes_instruction_boundary(0xABB1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BB3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BB9, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABB1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABB4:;
    /* $ABB4: 20 */ nes_instruction_boundary(0xABB4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BB6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x884D, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABB4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABB7:;
    /* $ABB7: 38 */ nes_instruction_boundary(0xABB7, 2); g_cpu.C = 1;
label_ABB8:;
    /* $ABB8: 60 */ nes_instruction_boundary(0xABB8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B1B1_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1B1_b16");
#endif
label_B1B1:;
    /* $B1B1: E1 */ nes_instruction_boundary(0xB1B1, 6); { uint8_t m=nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B1B3:;
    /* $B1B3: A9 */ nes_instruction_boundary(0xB1B3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B1B5:;
    /* $B1B5: ED */ nes_instruction_boundary(0xB1B5, 4); { uint8_t m=nes_read(0x60F3); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B1B8:;
    /* $B1B8: 38 */ nes_instruction_boundary(0xB1B8, 2); g_cpu.C = 1;
label_B1B9:;
    /* $B1B9: ED */ nes_instruction_boundary(0xB1B9, 4); { uint8_t m=nes_read(0x0579); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B1BC:;
    /* $B1BC: 30 */ nes_instruction_boundary(0xB1BC, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B1C0; }
label_B1BE:;
    /* $B1BE: 38 */ nes_instruction_boundary(0xB1BE, 2); g_cpu.C = 1;
label_B1BF:;
    /* $B1BF: 60 */ nes_instruction_boundary(0xB1BF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B1C0:;
    /* $B1C0: 18 */ nes_instruction_boundary(0xB1C0, 2); g_cpu.C = 0;
label_B1C1:;
    /* $B1C1: 60 */ nes_instruction_boundary(0xB1C1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8A48_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A48_b16");
#endif
label_8A48:;
    /* $8A48: C8 */ nes_instruction_boundary(0x8A48, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8A49:;
    /* $8A49: F0 */ nes_instruction_boundary(0x8A49, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A59), 16); return; }
label_8A4B:;
    /* $8A4B: FC */ nes_instruction_boundary(0x8A4B, 4); (void)nes_read((0x1B03 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8A4E:;
    /* $8A4E: F1 */ nes_instruction_boundary(0x8A4E, 5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A50:;
    /* $8A50: FD */ nes_instruction_boundary(0x8A50, 4); { uint8_t m=nes_read((0xFD5B + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A53:;
    /* $8A53: F0 */ nes_instruction_boundary(0x8A53, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A64), 16); return; }
label_8A55:;
    /* $8A55: F4 */ nes_instruction_boundary(0x8A55, 4); (void)nes_read((0x50 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8A57:;
    /* $8A57: 59 */ nes_instruction_boundary(0x8A57, 4); g_cpu.A ^= nes_read((0xF459 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A5A:;
    /* $8A5A: C8 */ nes_instruction_boundary(0x8A5A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8A5B:;
    /* $8A5B: F0 */ nes_instruction_boundary(0x8A5B, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8A6B; }
label_8A5D:;
    /* $8A5D: FC */ nes_instruction_boundary(0x8A5D, 4); (void)nes_read((0x1903 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8A60:;
    /* $8A60: F1 */ nes_instruction_boundary(0x8A60, 5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A62:;
    /* $8A62: FD */ nes_instruction_boundary(0x8A62, 4); { uint8_t m=nes_read((0xF059 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A65:;
    /* $8A65: 0F */ nes_instruction_boundary(0x8A65, 6); { uint16_t a=0x50F4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8A68:;
    /* $8A68: 59 */ nes_instruction_boundary(0x8A68, 4); g_cpu.A ^= nes_read((0xF459 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A6B:;
    /* $8A6B: C8 */ nes_instruction_boundary(0x8A6B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8A6C:;
    /* $8A6C: F0 */ nes_instruction_boundary(0x8A6C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8A7C; }
label_8A6E:;
    /* $8A6E: FC */ nes_instruction_boundary(0x8A6E, 4); (void)nes_read((0x1903 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8A71:;
    /* $8A71: F1 */ nes_instruction_boundary(0x8A71, 5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A73:;
    /* $8A73: FD */ nes_instruction_boundary(0x8A73, 4); { uint8_t m=nes_read((0xF005 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A76:;
    /* $8A76: 0E */ nes_instruction_boundary(0x8A76, 6); { uint16_t a=0x00F4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8A79:;
    /* $8A79: 19 */ nes_instruction_boundary(0x8A79, 4); g_cpu.A |= nes_read((0xFDF1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A7C:;
    /* $8A7C: 1A */ nes_instruction_boundary(0x8A7C, 2); /* NOP */
label_8A7D:;
    /* $8A7D: F8 */ nes_instruction_boundary(0x8A7D, 2); g_cpu.D = 1;
label_8A7E:;
    /* $8A7E: 39 */ nes_instruction_boundary(0x8A7E, 4); g_cpu.A &= nes_read((0xF2AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A81:;
    /* $8A81: 05 */ nes_instruction_boundary(0x8A81, 3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_8A83:;
    /* $8A83: 03 */ nes_instruction_boundary(0x8A83, 8); { uint16_t a=nes_read16zp((0xE0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8A85:;
    /* $8A85: F0 */ nes_instruction_boundary(0x8A85, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8A92; }
label_8A87:;
    /* $8A87: 5F */ nes_instruction_boundary(0x8A87, 7); { uint16_t a=(0xF3E0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8A8A:;
    /* $8A8A: 1C */ nes_instruction_boundary(0x8A8A, 4); (void)nes_read((0xE05F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8A8D:;
    /* $8A8D: F0 */ nes_instruction_boundary(0x8A8D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A9A), 16); return; }
label_8A8F:;
    /* $8A8F: 3F */ nes_instruction_boundary(0x8A8F, 7); { uint16_t a=(0xE01F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8A92:;
    /* $8A92: F3 */ nes_instruction_boundary(0x8A92, 8); { uint16_t a=(nes_read16zp(0x1C) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8A94:;
    /* $8A94: 5F */ nes_instruction_boundary(0x8A94, 7); { uint16_t a=(0xE0FD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8A97:;
    /* $8A97: F0 */ nes_instruction_boundary(0x8A97, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8AA4; }
label_8A99:;
    /* $8A99: 5F */ nes_instruction_boundary(0x8A99, 7); { uint16_t a=(0xF3E0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8A9C:;
    /* $8A9C: 1C */ nes_instruction_boundary(0x8A9C, 4); (void)nes_read((0xE03F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8A9F:;
    /* $8A9F: F0 */ nes_instruction_boundary(0x8A9F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0AAC), 16); return; }
label_8AA1:;
    /* $8AA1: 1F */ nes_instruction_boundary(0x8AA1, 7); { uint16_t a=(0x1F3F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AA4:;
    /* $8AA4: E0 */ nes_instruction_boundary(0x8AA4, 2); { int r=g_cpu.X-0xF3; g_cpu.C=(g_cpu.X>=0xF3)?1:0; FLAG_NZ(r&0xFF); }
label_8AA6:;
    /* $8AA6: 1C */ nes_instruction_boundary(0x8AA6, 4); (void)nes_read((0x1F1F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AA9:;
    /* $8AA9: E0 */ nes_instruction_boundary(0x8AA9, 2); { int r=g_cpu.X-0xF0; g_cpu.C=(g_cpu.X>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_8AAB:;
    /* $8AAB: 0B */ nes_instruction_boundary(0x8AAB, 2); g_cpu.A &= 0x1F; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8AAD:;
    /* $8AAD: F8 */ nes_instruction_boundary(0x8AAD, 2); g_cpu.D = 1;
label_8AAE:;
    /* $8AAE: 80 */ nes_instruction_boundary(0x8AAE, 2); /* NOP */
label_8AB0:;
    /* $8AB0: F2 */ nes_instruction_boundary(0x8AB0, 2); /* ILLEGAL $F2 — skip 1 */
label_8AB1:;
    /* $8AB1: 05 */ nes_instruction_boundary(0x8AB1, 3); g_cpu.A |= nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_8AB3:;
    /* $8AB3: 8C */ nes_instruction_boundary(0x8AB3, 4); nes_write(0x10F6, g_cpu.Y);
label_8AB6:;
    /* $8AB6: F0 */ nes_instruction_boundary(0x8AB6, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8AC3; }
label_8AB8:;
    /* $8AB8: 04 */ nes_instruction_boundary(0x8AB8, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8ABA:;
    /* $8ABA: 03 */ nes_instruction_boundary(0x8ABA, 8); { uint16_t a=nes_read16zp((0xF0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8ABC:;
    /* $8ABC: 05 */ nes_instruction_boundary(0x8ABC, 3); g_cpu.A |= nes_read(0xF6); FLAG_NZ(g_cpu.A);
label_8ABE:;
    /* $8ABE: 25 */ nes_instruction_boundary(0x8ABE, 3); g_cpu.A &= nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_8AC0:;
    /* $8AC0: FF */ nes_instruction_boundary(0x8AC0, 7); { uint16_t a=(0xF621 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8AC3:;
    /* $8AC3: 10 */ nes_instruction_boundary(0x8AC3, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8AE6; }
label_8AC5:;
    /* $8AC5: F0 */ nes_instruction_boundary(0x8AC5, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8AD0; }
label_8AC7:;
    /* $8AC7: 04 */ nes_instruction_boundary(0x8AC7, 3); (void)nes_read(0x03); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AC9:;
    /* $8AC9: F6 */ nes_instruction_boundary(0x8AC9, 6); { uint16_t a=(0x25 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8ACB:;
    /* $8ACB: F0 */ nes_instruction_boundary(0x8ACB, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8AD2; }
label_8ACD:;
    /* $8ACD: 21 */ nes_instruction_boundary(0x8ACD, 6); g_cpu.A &= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8ACF:;
    /* $8ACF: F8 */ nes_instruction_boundary(0x8ACF, 2); g_cpu.D = 1;
label_8AD0:;
    /* $8AD0: B0 */ nes_instruction_boundary(0x8AD0, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8A7C, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A7C;
    }
label_8AD2:;
    /* $8AD2: F2 */ nes_instruction_boundary(0x8AD2, 2); /* ILLEGAL $F2 — skip 1 */
label_8AD3:;
    /* $8AD3: 05 */ nes_instruction_boundary(0x8AD3, 3); g_cpu.A |= nes_read(0xF6); FLAG_NZ(g_cpu.A);
label_8AD5:;
    /* $8AD5: 21 */ nes_instruction_boundary(0x8AD5, 6); g_cpu.A &= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8AD7:;
    /* $8AD7: AF */ nes_instruction_boundary(0x8AD7, 4); g_cpu.A = g_cpu.X = nes_read(0x08F0); FLAG_NZ(g_cpu.A);
label_8ADA:;
    /* $8ADA: F5 */ nes_instruction_boundary(0x8ADA, 4); { uint8_t m=nes_read((0x23 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8ADC:;
    /* $8ADC: FC */ nes_instruction_boundary(0x8ADC, 4); (void)nes_read((0x1D02 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8ADF:;
    /* $8ADF: 1F */ nes_instruction_boundary(0x8ADF, 7); { uint16_t a=(0x1F00 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AE2:;
    /* $8AE2: 00 */ nes_instruction_boundary(0x8AE2, 7); nes_brk_executed(0x8AE2); return;
label_8AE3:;
    /* $8AE3: 02 */ nes_instruction_boundary(0x8AE3, 2); /* ILLEGAL $02 — skip 1 */
label_8AE4:;
    /* $8AE4: 04 */ nes_instruction_boundary(0x8AE4, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AE6:;
    /* $8AE6: 1D */ nes_instruction_boundary(0x8AE6, 4); g_cpu.A |= nes_read((0x1F02 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AE9:;
    /* $8AE9: 1B */ nes_instruction_boundary(0x8AE9, 7); { uint16_t a=(0xFCFD + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AEC:;
    /* $8AEC: 02 */ nes_instruction_boundary(0x8AEC, 2); /* ILLEGAL $02 — skip 1 */
label_8AED:;
    /* $8AED: 19 */ nes_instruction_boundary(0x8AED, 4); g_cpu.A |= nes_read((0x001D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AF0:;
    /* $8AF0: FD */ nes_instruction_boundary(0x8AF0, 4); { uint8_t m=nes_read((0x02FC + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8AF3:;
    /* $8AF3: 19 */ nes_instruction_boundary(0x8AF3, 4); g_cpu.A |= nes_read((0x1F1B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AF6:;
    /* $8AF6: FD */ nes_instruction_boundary(0x8AF6, 4); { uint8_t m=nes_read((0x02FC + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8AF9:;
    /* $8AF9: 19 */ nes_instruction_boundary(0x8AF9, 4); g_cpu.A |= nes_read((0x001D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AFC:;
    /* $8AFC: FD */ nes_instruction_boundary(0x8AFC, 4); { uint8_t m=nes_read((0x1B19 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8AFF:;
    /* $8AFF: 1F */ nes_instruction_boundary(0x8AFF, 7); { uint16_t a=(0x94F4 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B02:;
    /* $8B02: F1 */ nes_instruction_boundary(0x8B02, 5); { uint8_t m=nes_read((nes_read16zp(0xFE) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8B04:;
    /* $8B04: 00 */ nes_instruction_boundary(0x8B04, 7); nes_brk_executed(0x8B04); return;
label_8B05:; return;
label_8B07:; return;
label_8B08:; return;
label_8B09:; return;
label_8B0A:; return;
label_8B0B:; return;
label_8B0D:; return;
label_8B0E:; return;
label_8B10:; return;
label_8B12:; return;
label_8B14:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1D:; return;
label_8B20:; return;
label_8B23:; return;
label_8B26:; return;
label_8B29:; return;
label_8B2C:; return;
label_8B2F:; return;
label_8B32:; return;
label_8B35:; return;
label_8B37:; return;
label_8B3A:; return;
label_8B3D:; return;
label_8B3E:; return;
label_8B3F:; return;
label_8B41:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B48:; return;
label_8B4A:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B54:; return;
label_8B56:; return;
label_8B59:; return;
label_8B5A:; return;
label_8B5C:; return;
label_8B5E:; return;
label_8B61:; return;
label_8B63:; return;
label_8B65:; return;
label_8B67:; return;
label_8B69:; return;
label_8B6C:; return;
label_8B6E:; return;
label_8B6F:; return;
label_8B71:; return;
label_8B73:; return;
label_8B75:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7B:; return;
label_8B7E:; return;
label_8B81:; return;
label_8B83:; return;
label_8B86:; return;
label_8B89:; return;
label_8B8C:; return;
label_8B8F:; return;
label_8B92:; return;
label_8B93:; return;
label_8B96:; return;
label_8B99:; return;
label_8B9C:; return;
label_8B9D:; return;
label_8BA0:; return;
label_8BA3:; return;
label_8BA6:; return;
label_8BA9:; return;
label_8BAC:; return;
label_8BAD:; return;
label_8BB0:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB6:; return;
label_8BB8:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BC0:; return;
label_8BC3:; return;
label_8BC5:; return;
label_8BC8:; return;
label_8BCB:; return;
label_8BCD:; return;
label_8BCF:; return;
label_8BD2:; return;
label_8BD4:; return;
label_8BD7:; return;
label_8BD9:; return;
label_8BDB:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE1:; return;
label_8BE4:; return;
label_8BE5:; return;
label_8BE7:; return;
label_8BE8:; return;
label_8BE9:; return;
label_8BEA:; return;
label_8BEB:; return;
label_8BEC:; return;
label_8BED:; return;
label_8BEE:; return;
label_8BF0:; return;
label_8BF1:; return;
label_8BF4:; return;
label_8BF7:; return;
label_8BFA:; return;
label_8BFD:; return;
label_8C00:; return;
label_8C01:; return;
label_8C04:; return;
label_8C05:; return;
label_8C07:; return;
label_8C08:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0E:; return;
label_8C11:; return;
label_8C14:; return;
label_8C16:; return;
label_8C18:; return;
label_8C1A:; return;
label_8C1C:; return;
label_8C1E:; return;
label_8C21:; return;
label_8C22:; return;
label_8C23:; return;
label_8C25:; return;
label_8C26:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2C:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C33:; return;
label_8C35:; return;
label_8C37:; return;
label_8C39:; return;
label_8C3B:; return;
label_8C3D:; return;
label_8C40:; return;
label_8C41:; return;
label_8C42:; return;
label_8C45:; return;
label_8C47:; return;
label_8C4A:; return;
label_8C4D:; return;
label_8C4F:; return;
label_8C52:; return;
label_8C55:; return;
label_8C57:; return;
label_8C5A:; return;
label_8C5D:; return;
label_8C60:; return;
label_8C63:; return;
label_8C64:; return;
label_8C65:; return;
label_8C67:; return;
label_8C69:; return;
label_8C6B:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C71:; return;
label_8C73:; return;
label_8C75:; return;
label_8C77:; return;
label_8C79:; return;
label_8C7C:; return;
label_8C7E:; return;
label_8C80:; return;
label_8C82:; return;
label_8C84:; return;
label_8C87:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8D:; return;
label_8C8F:; return;
label_8C90:; return;
label_8C92:; return;
label_8C94:; return;
label_8C96:; return;
label_8C97:; return;
label_8C9A:; return;
label_8C9C:; return;
label_8C9E:; return;
label_8CA0:; return;
label_8CA2:; return;
label_8CA5:; return;
label_8CA7:; return;
label_8CA8:; return;
label_8CAB:; return;
label_8CAD:; return;
label_8CAF:; return;
label_8CB0:; return;
label_8CB2:; return;
label_8CB4:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBC:; return;
label_8CBD:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC4:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCD:; return;
label_8CCE:; return;
label_8CD0:; return;
label_8CD3:; return;
label_8CD5:; return;
label_8CD7:; return;
label_8CD9:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE0:; return;
label_8CE1:; return;
label_8CE3:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CE9:; return;
label_8CEC:; return;
label_8CEE:; return;
label_8CEF:; return;
label_8CF2:; return;
label_8CF4:; return;
label_8CF6:; return;
label_8CF9:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D00:; return;
label_8D02:; return;
label_8D04:; return;
label_8D06:; return;
label_8D08:; return;
label_8D09:; return;
label_8D0B:; return;
label_8D0D:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D11:; return;
label_8D13:; return;
label_8D16:; return;
label_8D18:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1C:; return;
label_8D1E:; return;
label_8D20:; return;
label_8D22:; return;
label_8D24:; return;
label_8D26:; return;
label_8D28:; return;
label_8D2B:; return;
label_8D2D:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D34:; return;
label_8D37:; return;
label_8D39:; return;
label_8D3B:; return;
label_8D3D:; return;
label_8D3E:; return;
label_8D41:; return;
label_8D43:; return;
label_8D45:; return;
label_8D47:; return;
label_8D49:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D53:; return;
label_8D54:; return;
label_8D56:; return;
label_8D58:; return;
label_8D59:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D64:; return;
label_8D67:; return;
label_8D69:; return;
label_8D6B:; return;
label_8D6D:; return;
label_8D6F:; return;
label_8D72:; return;
label_8D74:; return;
label_8D76:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D7F:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D88:; return;
label_8D8A:; return;
label_8D8C:; return;
label_8D8F:; return;
label_8D91:; return;
label_8D93:; return;
label_8D95:; return;
label_8D98:; return;
label_8D99:; return;
label_8D9B:; return;
label_8D9E:; return;
label_8DA1:; return;
label_8DA4:; return;
label_8DA6:; return;
label_8DA8:; return;
label_8DA9:; return;
label_8DAC:; return;
label_8DAE:; return;
label_8DB0:; return;
label_8DB1:; return;
label_8DB4:; return;
label_8DB7:; return;
label_8DBA:; return;
label_8DBD:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC4:; return;
label_8DC7:; return;
label_8DCA:; return;
label_8DCD:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD2:; return;
label_8DD4:; return;
label_8DD6:; return;
label_8DD8:; return;
label_8DDA:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE8:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DF0:; return;
label_8DF2:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2D:; return;
label_8E30:; return;
label_8E33:; return;
label_8E36:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E41:; return;
label_8E43:; return;
label_8E46:; return;
label_8E48:; return;
label_8E4A:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E51:; return;
label_8E53:; return;
label_8E56:; return;
label_8E59:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E5F:; return;
label_8E61:; return;
label_8E63:; return;
label_8E65:; return;
label_8E66:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6E:; return;
label_8E71:; return;
label_8E74:; return;
label_8E76:; return;
label_8E78:; return;
label_8E7A:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E87:; return;
label_8E8A:; return;
label_8E8D:; return;
label_8E8F:; return;
label_8E90:; return;
label_8E93:; return;
label_8E96:; return;
label_8E99:; return;
label_8E9B:; return;
label_8E9E:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA6:; return;
label_8EA8:; return;
label_8EAB:; return;
label_8EAC:; return;
label_8EAD:; return;
label_8EAF:; return;
label_8EB1:; return;
label_8EB3:; return;
label_8EB4:; return;
label_8EB6:; return;
label_8EB7:; return;
label_8EB8:; return;
label_8EBA:; return;
label_8EBC:; return;
label_8EBD:; return;
label_8EBF:; return;
label_8EC1:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC9:; return;
label_8ECB:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED2:; return;
label_8ED5:; return;
label_8ED7:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDF:; return;
label_8EE1:; return;
label_8EE3:; return;
label_8EE5:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EED:; return;
label_8EF0:; return;
label_8EF3:; return;
label_8EF6:; return;
label_8EF8:; return;
label_8EFA:; return;
label_8EFD:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F04:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0B:; return;
label_8F0C:; return;
label_8F0F:; return;
label_8F12:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1C:; return;
label_8F1E:; return;
label_8F21:; return;
label_8F24:; return;
label_8F27:; return;
label_8F2A:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F31:; return;
label_8F33:; return;
label_8F35:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3D:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F44:; return;
label_8F46:; return;
label_8F48:; return;
label_8F4A:; return;
label_8F4C:; return;
label_8F4D:; return;
label_8F4F:; return;
label_8F51:; return;
label_8F53:; return;
label_8F56:; return;
label_8F59:; return;
label_8F5B:; return;
label_8F5D:; return;
label_8F5F:; return;
label_8F61:; return;
label_8F63:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6B:; return;
label_8F6D:; return;
label_8F70:; return;
label_8F73:; return;
label_8F75:; return;
label_8F78:; return;
label_8F7A:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F81:; return;
label_8F84:; return;
label_8F85:; return;
label_8F87:; return;
label_8F88:; return;
label_8F8A:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F92:; return;
label_8F95:; return;
label_8F98:; return;
label_8F9A:; return;
label_8F9D:; return;
label_8F9E:; return;
label_8FA0:; return;
label_8FA2:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FA9:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB9:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC8:; return;
label_8FCB:; return;
label_8FCE:; return;
label_8FD0:; return;
label_8FD3:; return;
label_8FD6:; return;
label_8FD8:; return;
label_8FDB:; return;
label_8FDD:; return;
label_8FE0:; return;
label_8FE2:; return;
label_8FE5:; return;
label_8FE8:; return;
label_8FEB:; return;
label_8FED:; return;
label_8FF0:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF8:; return;
label_8FFB:; return;
label_8FFE:; return;
label_9000:; return;
label_9003:; return;
label_9006:; return;
label_9008:; return;
label_900B:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9015:; return;
label_9017:; return;
label_9019:; return;
label_901C:; return;
label_901F:; return;
label_9022:; return;
label_9025:; return;
label_9028:; return;
label_902A:; return;
label_902C:; return;
label_902E:; return;
label_9030:; return;
label_9033:; return;
label_9036:; return;
label_9039:; return;
label_903A:; return;
label_903B:; return;
label_903E:; return;
label_9040:; return;
label_9041:; return;
label_9044:; return;
label_9045:; return;
label_9048:; return;
label_904A:; return;
label_904C:; return;
label_904D:; return;
label_904F:; return;
label_9050:; return;
label_9052:; return;
label_9055:; return;
label_9058:; return;
label_9059:; return;
label_905B:; return;
label_905D:; return;
label_905E:; return;
label_9061:; return;
label_9062:; return;
label_9064:; return;
label_9067:; return;
label_9068:; return;
label_906A:; return;
label_906D:; return;
label_906F:; return;
label_9072:; return;
label_9074:; return;
label_9077:; return;
label_9078:; return;
label_907A:; return;
label_907D:; return;
label_9080:; return;
label_9082:; return;
label_9085:; return;
label_9087:; return;
label_908A:; return;
label_908C:; return;
label_908E:; return;
label_9090:; return;
label_9091:; return;
label_9093:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909D:; return;
label_909E:; return;
label_90A1:; return;
label_90A2:; return;
label_90A3:; return;
label_90A6:; return;
label_90A8:; return;
label_90AA:; return;
label_90AD:; return;
label_90AF:; return;
label_90B1:; return;
label_90B3:; return;
label_90B6:; return;
label_90B7:; return;
label_90B9:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C2:; return;
label_90C4:; return;
label_90C6:; return;
label_90C9:; return;
label_90CB:; return;
label_90CC:; return;
label_90CF:; return;
label_90D1:; return;
label_90D4:; return;
label_90D6:; return;
label_90D8:; return;
label_90DB:; return;
label_90DD:; return;
label_90DF:; return;
label_90E0:; return;
label_90E3:; return;
label_90E6:; return;
label_90E9:; return;
label_90EA:; return;
label_90ED:; return;
label_90F0:; return;
label_90F2:; return;
label_90F5:; return;
label_90F8:; return;
label_90FB:; return;
label_90FD:; return;
label_9100:; return;
label_9101:; return;
label_9103:; return;
label_9105:; return;
label_9107:; return;
label_9108:; return;
label_9109:; return;
label_910B:; return;
label_910C:; return;
label_910E:; return;
label_9110:; return;
label_9112:; return;
label_9114:; return;
label_9117:; return;
label_9119:; return;
label_911C:; return;
label_911E:; return;
label_9121:; return;
label_9124:; return;
label_9126:; return;
label_9129:; return;
label_912A:; return;
label_912D:; return;
label_912F:; return;
label_9132:; return;
label_9133:; return;
label_9135:; return;
label_9136:; return;
label_9138:; return;
label_913A:; return;
label_913C:; return;
label_913E:; return;
label_9140:; return;
label_9143:; return;
label_9144:; return;
label_9145:; return;
label_9148:; return;
label_914A:; return;
label_914C:; return;
label_914F:; return;
label_9150:; return;
label_9151:; return;
label_9154:; return;
label_9156:; return;
label_9158:; return;
label_915A:; return;
label_915C:; return;
label_915E:; return;
label_9161:; return;
label_9162:; return;
label_9164:; return;
label_9166:; return;
label_9168:; return;
label_916A:; return;
label_916C:; return;
label_916E:; return;
label_9170:; return;
label_9171:; return;
label_9173:; return;
label_9176:; return;
label_9178:; return;
label_917B:; return;
label_917C:; return;
label_917F:; return;
label_9182:; return;
label_9184:; return;
label_9186:; return;
label_9188:; return;
label_918A:; return;
label_918C:; return;
label_918E:; return;
label_9190:; return;
label_9192:; return;
label_9194:; return;
label_9196:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A4:; return;
label_91A6:; return;
label_91A9:; return;
label_91AB:; return;
label_91AE:; return;
label_91B0:; return;
label_91B2:; return;
label_91B4:; return;
label_91B6:; return;
label_91B7:; return;
label_91B9:; return;
label_91BA:; return;
label_91BC:; return;
label_91BE:; return;
label_91BF:; return;
label_91C1:; return;
label_91C2:; return;
label_91C5:; return;
label_91C8:; return;
label_91C9:; return;
label_91CB:; return;
label_91CE:; return;
label_91D1:; return;
label_91D4:; return;
label_91D7:; return;
label_91D9:; return;
label_91DB:; return;
label_91DD:; return;
label_91DF:; return;
label_91E0:; return;
label_91E2:; return;
label_91E3:; return;
label_91E5:; return;
label_91E7:; return;
label_91EA:; return;
label_91EC:; return;
label_91EE:; return;
label_91F0:; return;
label_91F2:; return;
label_91F4:; return;
label_91F7:; return;
label_91F9:; return;
label_91FB:; return;
label_91FD:; return;
label_91FF:; return;
label_9201:; return;
label_9203:; return;
label_9205:; return;
label_9207:; return;
label_9208:; return;
label_920A:; return;
label_920C:; return;
label_920E:; return;
label_9210:; return;
label_9212:; return;
label_9214:; return;
label_9216:; return;
label_9218:; return;
label_9219:; return;
label_921B:; return;
label_921E:; return;
label_921F:; return;
label_9220:; return;
label_9222:; return;
label_9224:; return;
label_9226:; return;
label_9229:; return;
label_922B:; return;
label_922D:; return;
label_922E:; return;
label_9230:; return;
label_9233:; return;
label_9234:; return;
label_9236:; return;
label_9238:; return;
label_923A:; return;
label_923C:; return;
label_923E:; return;
label_9241:; return;
label_9242:; return;
label_9245:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_924F:; return;
label_9251:; return;
label_9253:; return;
label_9255:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925E:; return;
label_9260:; return;
label_9261:; return;
label_9263:; return;
label_9266:; return;
label_9269:; return;
label_926B:; return;
label_926D:; return;
label_9270:; return;
label_9273:; return;
label_9275:; return;
label_9277:; return;
label_927A:; return;
label_927B:; return;
label_927D:; return;
label_9280:; return;
label_9282:; return;
label_9284:; return;
label_9286:; return;
label_9287:; return;
label_9289:; return;
label_928A:; return;
label_928C:; return;
label_928E:; return;
label_9290:; return;
label_9292:; return;
label_9294:; return;
label_9297:; return;
label_9299:; return;
label_929B:; return;
label_929D:; return;
label_92A0:; return;
label_92A3:; return;
label_92A5:; return;
label_92A7:; return;
label_92A9:; return;
label_92AB:; return;
label_92AE:; return;
label_92B1:; return;
label_92B3:; return;
label_92B5:; return;
label_92B7:; return;
label_92B9:; return;
label_92BB:; return;
label_92BC:; return;
label_92BE:; return;
label_92C0:; return;
label_92C3:; return;
label_92C6:; return;
label_92C7:; return;
label_92C9:; return;
label_92CB:; return;
label_92CE:; return;
label_92D0:; return;
label_92D3:; return;
label_92D5:; return;
label_92D7:; return;
label_92D9:; return;
label_92DB:; return;
label_92DC:; return;
label_92DD:; return;
label_92DE:; return;
label_92E0:; return;
label_92E1:; return;
label_92E4:; return;
label_92E6:; return;
label_92E9:; return;
label_92EA:; return;
label_92ED:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F8:; return;
label_92FA:; return;
label_92FC:; return;
label_92FE:; return;
label_9300:; return;
label_9303:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930B:; return;
label_930D:; return;
label_930F:; return;
label_9311:; return;
label_9312:; return;
label_9315:; return;
label_9318:; return;
label_931A:; return;
label_931C:; return;
label_931E:; return;
label_9320:; return;
label_9323:; return;
label_9324:; return;
label_9327:; return;
label_9328:; return;
label_932A:; return;
label_932C:; return;
label_932E:; return;
label_9330:; return;
label_9333:; return;
label_9336:; return;
label_9338:; return;
label_9339:; return;
label_933C:; return;
label_933D:; return;
label_9340:; return;
label_9342:; return;
label_9345:; return;
label_9347:; return;
label_934A:; return;
label_934D:; return;
label_934F:; return;
label_9350:; return;
label_9353:; return;
label_9355:; return;
label_9357:; return;
label_935A:; return;
label_935C:; return;
label_935F:; return;
label_9360:; return;
label_9363:; return;
label_9365:; return;
label_9368:; return;
label_936A:; return;
label_936B:; return;
label_936D:; return;
label_936E:; return;
label_9370:; return;
label_9372:; return;
label_9374:; return;
label_9376:; return;
label_9377:; return;
label_9379:; return;
label_937B:; return;
label_937C:; return;
label_937E:; return;
label_937F:; return;
label_9382:; return;
label_9383:; return;
label_9384:; return;
label_9386:; return;
label_9388:; return;
label_938A:; return;
label_938C:; return;
label_938F:; return;
label_9392:; return;
label_9394:; return;
label_9396:; return;
label_9399:; return;
label_939B:; return;
label_939D:; return;
label_93A0:; return;
label_93A2:; return;
label_93A5:; return;
label_93A7:; return;
label_93AA:; return;
label_93AC:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B6:; return;
label_93B9:; return;
label_93BC:; return;
label_93BF:; return;
label_93C2:; return;
label_93C4:; return;
label_93C6:; return;
label_93C8:; return;
label_93CB:; return;
label_93CE:; return;
label_93D0:; return;
label_93D2:; return;
label_93D3:; return;
label_93D6:; return;
label_93D8:; return;
label_93DA:; return;
label_93DD:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E7:; return;
label_93EA:; return;
label_93EB:; return;
label_93ED:; return;
label_93EF:; return;
label_93F0:; return;
label_93F1:; return;
label_93F3:; return;
label_93F5:; return;
label_93F7:; return;
label_93F9:; return;
label_93FB:; return;
label_93FC:; return;
label_93FE:; return;
label_93FF:; return;
label_9401:; return;
label_9404:; return;
label_9406:; return;
label_9408:; return;
label_940B:; return;
label_940D:; return;
label_940F:; return;
label_9411:; return;
label_9413:; return;
label_9416:; return;
label_9418:; return;
label_941A:; return;
label_941B:; return;
label_941D:; return;
label_941F:; return;
label_9420:; return;
label_9422:; return;
label_9424:; return;
label_9426:; return;
label_9428:; return;
label_9429:; return;
label_942B:; return;
label_942E:; return;
label_9430:; return;
label_9432:; return;
label_9435:; return;
label_9436:; return;
label_9438:; return;
label_943A:; return;
label_943D:; return;
label_943E:; return;
label_943F:; return;
label_9441:; return;
label_9444:; return;
label_9446:; return;
label_9448:; return;
label_944A:; return;
label_944C:; return;
label_944E:; return;
label_9451:; return;
label_9453:; return;
label_9455:; return;
label_9457:; return;
label_9459:; return;
label_945B:; return;
label_945C:; return;
label_945E:; return;
label_9460:; return;
label_9462:; return;
label_9463:; return;
label_9465:; return;
label_9467:; return;
label_9469:; return;
label_946C:; return;
label_946E:; return;
label_9470:; return;
label_9472:; return;
label_9474:; return;
label_9475:; return;
label_9477:; return;
label_9479:; return;
label_947B:; return;
label_947D:; return;
label_947E:; return;
label_9480:; return;
label_9482:; return;
label_9484:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948C:; return;
label_948D:; return;
label_948F:; return;
label_9491:; return;
label_9493:; return;
label_9495:; return;
label_9497:; return;
label_9499:; return;
label_949B:; return;
label_949D:; return;
label_94A0:; return;
label_94A2:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AA:; return;
label_94AC:; return;
label_94AF:; return;
label_94B0:; return;
label_94B2:; return;
label_94B4:; return;
label_94B6:; return;
label_94B9:; return;
label_94BB:; return;
label_94BD:; return;
label_94BF:; return;
label_94C0:; return;
label_94C2:; return;
label_94C4:; return;
label_94C6:; return;
label_94C8:; return;
label_94CA:; return;
label_94CD:; return;
label_94CE:; return;
label_94D0:; return;
label_94D2:; return;
label_94D4:; return;
label_94D6:; return;
label_94D9:; return;
label_94DC:; return;
label_94DE:; return;
label_94E1:; return;
label_94E4:; return;
label_94E5:; return;
label_94E7:; return;
label_94E9:; return;
label_94EC:; return;
label_94EF:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F7:; return;
label_94F9:; return;
label_94FB:; return;
label_94FD:; return;
label_9500:; return;
label_9503:; return;
label_9506:; return;
label_9507:; return;
label_9509:; return;
label_950B:; return;
label_950D:; return;
label_9510:; return;
label_9513:; return;
label_9516:; return;
label_9517:; return;
label_9519:; return;
label_951C:; return;
label_951E:; return;
label_9521:; return;
label_9524:; return;
label_9526:; return;
label_9529:; return;
label_952A:; return;
label_952C:; return;
label_952F:; return;
label_9532:; return;
label_9535:; return;
label_9537:; return;
label_953A:; return;
label_953C:; return;
label_953D:; return;
label_953F:; return;
label_9542:; return;
label_9543:; return;
label_9546:; return;
label_9549:; return;
label_954B:; return;
label_954D:; return;
label_954F:; return;
label_9551:; return;
label_9554:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955C:; return;
label_955E:; return;
label_9560:; return;
label_9563:; return;
label_9565:; return;
label_9567:; return;
label_9568:; return;
label_956A:; return;
label_956C:; return;
label_956D:; return;
label_956F:; return;
label_9571:; return;
label_9574:; return;
label_9576:; return;
label_9579:; return;
label_957B:; return;
label_957D:; return;
label_957F:; return;
label_9581:; return;
label_9583:; return;
label_9584:; return;
label_9587:; return;
label_9589:; return;
label_958B:; return;
label_958D:; return;
label_958F:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9597:; return;
label_959A:; return;
label_959C:; return;
label_959F:; return;
label_95A1:; return;
label_95A3:; return;
label_95A5:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AC:; return;
label_95AE:; return;
label_95B1:; return;
label_95B3:; return;
label_95B5:; return;
label_95B7:; return;
label_95B9:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C1:; return;
label_95C4:; return;
label_95C6:; return;
label_95C9:; return;
label_95CC:; return;
label_95CF:; return;
label_95D1:; return;
label_95D3:; return;
label_95D5:; return;
label_95D8:; return;
label_95DB:; return;
label_95DD:; return;
label_95DE:; return;
label_95DF:; return;
label_95E1:; return;
label_95E2:; return;
label_95E4:; return;
label_95E6:; return;
label_95E8:; return;
label_95EB:; return;
label_95EE:; return;
label_95F1:; return;
label_95F3:; return;
label_95F4:; return;
label_95F7:; return;
label_95FA:; return;
label_95FB:; return;
label_95FD:; return;
label_9600:; return;
label_9602:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_9609:; return;
label_960C:; return;
label_960E:; return;
label_9610:; return;
label_9612:; return;
label_9615:; return;
label_9618:; return;
label_961B:; return;
label_961E:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9629:; return;
label_962B:; return;
label_962D:; return;
label_9630:; return;
label_9633:; return;
label_9636:; return;
label_9638:; return;
label_963A:; return;
label_963C:; return;
label_963F:; return;
label_9641:; return;
label_9643:; return;
label_9644:; return;
label_9647:; return;
label_9649:; return;
label_964B:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9657:; return;
label_9659:; return;
label_965B:; return;
label_965D:; return;
label_965F:; return;
label_9662:; return;
label_9664:; return;
label_9667:; return;
label_966A:; return;
label_966D:; return;
label_966F:; return;
label_9671:; return;
label_9673:; return;
label_9676:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967D:; return;
label_9680:; return;
label_9681:; return;
label_9683:; return;
label_9685:; return;
label_9688:; return;
label_968A:; return;
label_968D:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9697:; return;
label_969A:; return;
label_969B:; return;
label_969D:; return;
label_969F:; return;
label_96A0:; return;
label_96A1:; return;
label_96A3:; return;
label_96A4:; return;
label_96A6:; return;
label_96A9:; return;
label_96AB:; return;
label_96AD:; return;
label_96B0:; return;
label_96B2:; return;
label_96B5:; return;
label_96B7:; return;
label_96BA:; return;
label_96BC:; return;
label_96BF:; return;
label_96C2:; return;
label_96C4:; return;
label_96C7:; return;
label_96C9:; return;
label_96CB:; return;
label_96CE:; return;
label_96D0:; return;
label_96D2:; return;
label_96D4:; return;
label_96D7:; return;
label_96DA:; return;
label_96DD:; return;
label_96DF:; return;
label_96E2:; return;
label_96E4:; return;
label_96E6:; return;
label_96E9:; return;
label_96EB:; return;
label_96EC:; return;
label_96EE:; return;
label_96EF:; return;
label_96F1:; return;
label_96F2:; return;
label_96F4:; return;
label_96F5:; return;
label_96F7:; return;
label_96F8:; return;
label_96FA:; return;
label_96FB:; return;
label_96FD:; return;
label_9700:; return;
label_9702:; return;
label_9704:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970F:; return;
label_9711:; return;
label_9714:; return;
label_9716:; return;
label_9718:; return;
label_971A:; return;
label_971C:; return;
label_971E:; return;
label_9720:; return;
label_9723:; return;
label_9724:; return;
label_9726:; return;
label_9729:; return;
label_972B:; return;
label_972E:; return;
label_9730:; return;
label_9733:; return;
label_9735:; return;
label_9736:; return;
label_9739:; return;
label_973C:; return;
label_973F:; return;
label_9742:; return;
label_9744:; return;
label_9746:; return;
label_9749:; return;
label_974B:; return;
label_974E:; return;
label_9750:; return;
label_9753:; return;
label_9754:; return;
label_9757:; return;
label_9759:; return;
label_975C:; return;
label_975E:; return;
label_9761:; return;
label_9764:; return;
label_9765:; return;
label_9767:; return;
label_9769:; return;
label_976C:; return;
label_976E:; return;
label_9771:; return;
label_9773:; return;
label_9776:; return;
label_9778:; return;
label_977A:; return;
label_977C:; return;
label_977E:; return;
label_9781:; return;
label_9782:; return;
label_9784:; return;
label_9786:; return;
label_9788:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9796:; return;
label_9797:; return;
label_9799:; return;
label_979C:; return;
label_979E:; return;
label_97A0:; return;
label_97A3:; return;
label_97A5:; return;
label_97A8:; return;
label_97AA:; return;
label_97AD:; return;
label_97AF:; return;
label_97B1:; return;
label_97B4:; return;
label_97B7:; return;
label_97B8:; return;
label_97BA:; return;
label_97BC:; return;
label_97BF:; return;
label_97C1:; return;
label_97C3:; return;
label_97C5:; return;
label_97C8:; return;
label_97CA:; return;
label_97CB:; return;
label_97CC:; return;
label_97CE:; return;
label_97D1:; return;
label_97D3:; return;
label_97D5:; return;
label_97D8:; return;
label_97DB:; return;
label_97DC:; return;
label_97DD:; return;
label_97DE:; return;
label_97DF:; return;
label_97E0:; return;
label_97E3:; return;
label_97E5:; return;
label_97E8:; return;
label_97EA:; return;
label_97EB:; return;
label_97EC:; return;
label_97EE:; return;
label_97EF:; return;
label_97F2:; return;
label_97F5:; return;
label_97F7:; return;
label_97F9:; return;
label_97FB:; return;
label_97FD:; return;
label_97FE:; return;
label_9800:; return;
label_9802:; return;
label_9804:; return;
label_9807:; return;
label_9808:; return;
label_980A:; return;
label_980C:; return;
label_980E:; return;
label_9810:; return;
label_9812:; return;
label_9814:; return;
label_9816:; return;
label_9818:; return;
label_981A:; return;
label_981D:; return;
label_981F:; return;
label_9822:; return;
label_9825:; return;
label_9828:; return;
label_982A:; return;
label_982C:; return;
label_982F:; return;
label_9831:; return;
label_9833:; return;
label_9836:; return;
label_9838:; return;
label_983A:; return;
label_983D:; return;
label_9840:; return;
label_9842:; return;
label_9845:; return;
label_9846:; return;
label_9847:; return;
label_9849:; return;
label_984B:; return;
label_984D:; return;
label_984F:; return;
label_9850:; return;
label_9853:; return;
label_9855:; return;
label_9856:; return;
label_9859:; return;
label_985C:; return;
label_985D:; return;
label_985F:; return;
label_9861:; return;
label_9863:; return;
label_9866:; return;
label_9867:; return;
label_986A:; return;
label_986D:; return;
label_986E:; return;
label_9871:; return;
label_9874:; return;
label_9876:; return;
label_9879:; return;
label_987B:; return;
label_987D:; return;
label_987E:; return;
label_987F:; return;
label_9881:; return;
label_9883:; return;
label_9885:; return;
label_9887:; return;
label_9889:; return;
label_988B:; return;
label_988C:; return;
label_988D:; return;
label_988F:; return;
label_9891:; return;
label_9893:; return;
label_9896:; return;
label_9897:; return;
label_9899:; return;
label_989B:; return;
label_989D:; return;
label_989F:; return;
label_98A1:; return;
label_98A3:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98AA:; return;
label_98AB:; return;
label_98AC:; return;
label_98AE:; return;
label_98B0:; return;
label_98B2:; return;
label_98B4:; return;
label_98B5:; return;
label_98B6:; return;
label_98B7:; return;
label_98B8:; return;
label_98BA:; return;
label_98BD:; return;
label_98C0:; return;
label_98C3:; return;
label_98C4:; return;
label_98C5:; return;
label_98C7:; return;
label_98CA:; return;
label_98CC:; return;
label_98CE:; return;
label_98D1:; return;
label_98D4:; return;
label_98D6:; return;
label_98D8:; return;
label_98DA:; return;
label_98DB:; return;
label_98DD:; return;
label_98DF:; return;
label_98E1:; return;
label_98E2:; return;
label_98E4:; return;
label_98E6:; return;
label_98E7:; return;
label_98E9:; return;
label_98EA:; return;
label_98EC:; return;
label_98EF:; return;
label_98F1:; return;
label_98F3:; return;
label_98F6:; return;
label_98F9:; return;
label_98FC:; return;
label_98FF:; return;
label_9901:; return;
label_9902:; return;
label_9904:; return;
label_9905:; return;
label_9907:; return;
label_990A:; return;
label_990C:; return;
label_990E:; return;
label_9911:; return;
label_9913:; return;
label_9914:; return;
label_9915:; return;
label_9918:; return;
label_991A:; return;
label_991B:; return;
label_991D:; return;
label_9920:; return;
label_9922:; return;
label_9923:; return;
label_9926:; return;
label_9928:; return;
label_9929:; return;
label_992C:; return;
label_992E:; return;
label_9930:; return;
label_9933:; return;
label_9935:; return;
label_9937:; return;
label_9938:; return;
label_993B:; return;
label_993D:; return;
label_993E:; return;
label_9940:; return;
label_9941:; return;
label_9942:; return;
label_9945:; return;
label_9948:; return;
label_994B:; return;
label_994D:; return;
label_994F:; return;
label_9951:; return;
label_9954:; return;
label_9956:; return;
label_9957:; return;
label_995A:; return;
label_995C:; return;
label_995F:; return;
label_9961:; return;
label_9962:; return;
label_9965:; return;
label_9968:; return;
label_996B:; return;
label_996C:; return;
label_996E:; return;
label_9971:; return;
label_9973:; return;
label_9974:; return;
label_9976:; return;
label_9979:; return;
label_997B:; return;
label_997D:; return;
label_997F:; return;
label_9981:; return;
label_9983:; return;
label_9985:; return;
label_9988:; return;
label_9989:; return;
label_998A:; return;
label_998C:; return;
label_998E:; return;
label_9990:; return;
label_9993:; return;
label_9994:; return;
label_9996:; return;
label_9998:; return;
label_999B:; return;
label_999C:; return;
label_999D:; return;
label_999F:; return;
label_99A1:; return;
label_99A3:; return;
label_99A5:; return;
label_99A6:; return;
label_99A8:; return;
label_99AB:; return;
label_99AD:; return;
label_99AF:; return;
label_99B0:; return;
label_99B3:; return;
label_99B5:; return;
label_99B6:; return;
label_99B9:; return;
label_99BC:; return;
label_99BE:; return;
label_99C1:; return;
label_99C3:; return;
label_99C6:; return;
label_99C8:; return;
label_99CB:; return;
label_99CE:; return;
label_99D1:; return;
label_99D3:; return;
label_99D6:; return;
label_99D9:; return;
label_99DC:; return;
label_99DD:; return;
label_99DF:; return;
label_99E0:; return;
label_99E2:; return;
label_99E4:; return;
label_99E7:; return;
label_99E9:; return;
label_99EC:; return;
label_99ED:; return;
label_99EE:; return;
label_99F1:; return;
label_99F3:; return;
label_99F5:; return;
label_99F8:; return;
label_99FA:; return;
label_99FC:; return;
label_99FE:; return;
label_9A00:; return;
label_9A03:; return;
label_9A04:; return;
label_9A05:; return;
label_9A08:; return;
label_9A09:; return;
label_9A0B:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A11:; return;
label_9A13:; return;
label_9A15:; return;
label_9A17:; return;
label_9A19:; return;
label_9A1C:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A23:; return;
label_9A24:; return;
label_9A27:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2E:; return;
label_9A30:; return;
label_9A32:; return;
label_9A33:; return;
label_9A35:; return;
label_9A37:; return;
label_9A3A:; return;
label_9A3C:; return;
label_9A3D:; return;
label_9A3E:; return;
label_9A40:; return;
label_9A42:; return;
label_9A45:; return;
label_9A48:; return;
label_9A4B:; return;
label_9A4E:; return;
label_9A50:; return;
label_9A52:; return;
label_9A55:; return;
label_9A58:; return;
label_9A5A:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5E:; return;
label_9A60:; return;
label_9A62:; return;
label_9A64:; return;
label_9A66:; return;
label_9A68:; return;
label_9A6A:; return;
label_9A6C:; return;
label_9A6E:; return;
label_9A70:; return;
label_9A72:; return;
label_9A74:; return;
label_9A76:; return;
label_9A78:; return;
label_9A7A:; return;
label_9A7C:; return;
label_9A7E:; return;
label_9A80:; return;
label_9A83:; return;
label_9A86:; return;
label_9A87:; return;
label_9A8A:; return;
label_9A8D:; return;
label_9A8E:; return;
label_9A91:; return;
label_9A92:; return;
label_9A95:; return;
label_9A98:; return;
label_9A99:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9F:; return;
label_9AA0:; return;
label_9AA3:; return;
label_9AA5:; return;
label_9AA8:; return;
label_9AAA:; return;
label_9AAC:; return;
label_9AAD:; return;
label_9AAF:; return;
label_9AB0:; return;
label_9AB3:; return;
label_9AB5:; return;
label_9AB7:; return;
label_9AB8:; return;
label_9ABA:; return;
label_9ABB:; return;
label_9ABD:; return;
label_9ABF:; return;
label_9AC1:; return;
label_9AC4:; return;
label_9AC6:; return;
label_9AC7:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD0:; return;
label_9AD2:; return;
label_9AD4:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD9:; return;
label_9ADB:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE0:; return;
label_9AE2:; return;
label_9AE3:; return;
label_9AE4:; return;
label_9AE5:; return;
label_9AE6:; return;
label_9AE8:; return;
label_9AE9:; return;
label_9AEB:; return;
label_9AED:; return;
label_9AF0:; return;
label_9AF2:; return;
label_9AF4:; return;
label_9AF5:; return;
label_9AF8:; return;
label_9AF9:; return;
label_9AFB:; return;
label_9AFD:; return;
label_9B00:; return;
label_9B01:; return;
label_9B03:; return;
label_9B06:; return;
label_9B08:; return;
label_9B0B:; return;
label_9B0E:; return;
label_9B0F:; return;
label_9B11:; return;
label_9B13:; return;
label_9B15:; return;
label_9B17:; return;
label_9B19:; return;
label_9B1B:; return;
label_9B1C:; return;
label_9B1F:; return;
label_9B21:; return;
label_9B23:; return;
label_9B24:; return;
label_9B25:; return;
label_9B27:; return;
label_9B29:; return;
label_9B2B:; return;
label_9B2D:; return;
label_9B2F:; return;
label_9B31:; return;
label_9B34:; return;
label_9B37:; return;
label_9B3A:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B41:; return;
label_9B44:; return;
label_9B46:; return;
label_9B48:; return;
label_9B49:; return;
label_9B4B:; return;
label_9B4C:; return;
label_9B4F:; return;
label_9B52:; return;
label_9B55:; return;
label_9B58:; return;
label_9B5A:; return;
label_9B5B:; return;
label_9B5D:; return;
label_9B5F:; return;
label_9B62:; return;
label_9B63:; return;
label_9B65:; return;
label_9B67:; return;
label_9B68:; return;
label_9B69:; return;
label_9B6B:; return;
label_9B6E:; return;
label_9B71:; return;
label_9B74:; return;
label_9B75:; return;
label_9B78:; return;
label_9B7A:; return;
label_9B7D:; return;
label_9B7F:; return;
label_9B81:; return;
label_9B83:; return;
label_9B85:; return;
label_9B88:; return;
label_9B8B:; return;
label_9B8D:; return;
label_9B8F:; return;
}

void func_A048_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A048_b16");
#endif
label_A048:;
    /* $A048: 04 */ nes_instruction_boundary(0xA048, 3); (void)nes_read(0x20); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A04A:;
    /* $A04A: 2A */ nes_instruction_boundary(0xA04A, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A04B:;
    /* $A04B: 87 */ nes_instruction_boundary(0xA04B, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A04D:;
    /* $A04D: 74 */ nes_instruction_boundary(0xA04D, 4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A04F:;
    /* $A04F: 20 */ nes_instruction_boundary(0xA04F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0051); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA04F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A052:;
    /* $A052: 20 */ nes_instruction_boundary(0xA052, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0054); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA052, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A055:;
    /* $A055: 20 */ nes_instruction_boundary(0xA055, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0057); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA055, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A058:;
    /* $A058: 4C */ nes_instruction_boundary(0xA058, 3); nes_cpu_instruction_boundary(0x904A, 2); call_by_address_tail(0x904A, 16); return;
}

void func_B102_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B102_b16");
#endif
label_B102:;
    /* $B102: 10 */ nes_instruction_boundary(0xB102, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B125; }
label_B104:;
    /* $B104: AD */ nes_instruction_boundary(0xB104, 4); g_cpu.A = nes_read(0x60E1); FLAG_NZ(g_cpu.A);
label_B107:;
    /* $B107: 49 */ nes_instruction_boundary(0xB107, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B109:;
    /* $B109: 18 */ nes_instruction_boundary(0xB109, 2); g_cpu.C = 0;
label_B10A:;
    /* $B10A: 69 */ nes_instruction_boundary(0xB10A, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B10C:;
    /* $B10C: A8 */ nes_instruction_boundary(0xB10C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B10D:;
    /* $B10D: AD */ nes_instruction_boundary(0xB10D, 4); g_cpu.A = nes_read(0x60F3); FLAG_NZ(g_cpu.A);
label_B110:;
    /* $B110: 49 */ nes_instruction_boundary(0xB110, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B112:;
    /* $B112: 69 */ nes_instruction_boundary(0xB112, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_B114:;
    /* $B114: 85 */ nes_instruction_boundary(0xB114, 3); nes_write(0x00, g_cpu.A);
label_B116:;
    /* $B116: 98 */ nes_instruction_boundary(0xB116, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B117:;
    /* $B117: 18 */ nes_instruction_boundary(0xB117, 2); g_cpu.C = 0;
label_B118:;
    /* $B118: 6D */ nes_instruction_boundary(0xB118, 4); { uint8_t m=nes_read(0x6105); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B11B:;
    /* $B11B: A5 */ nes_instruction_boundary(0xB11B, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B11D:;
    /* $B11D: 6D */ nes_instruction_boundary(0xB11D, 4); { uint8_t m=nes_read(0x6117); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B120:;
    /* $B120: 10 */ nes_instruction_boundary(0xB120, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B125; }
label_B122:;
    /* $B122: 68 */ nes_instruction_boundary(0xB122, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B123:;
    /* $B123: 38 */ nes_instruction_boundary(0xB123, 2); g_cpu.C = 1;
label_B124:;
    /* $B124: 60 */ nes_instruction_boundary(0xB124, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B125:;
    /* $B125: 68 */ nes_instruction_boundary(0xB125, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B126:;
    /* $B126: 18 */ nes_instruction_boundary(0xB126, 2); g_cpu.C = 0;
label_B127:;
    /* $B127: 60 */ nes_instruction_boundary(0xB127, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA16_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA16_b16");
#endif
label_AA16:;
    /* $AA16: E6 */ nes_instruction_boundary(0xAA16, 5); { uint16_t a=0x29; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA18:;
    /* $AA18: 08 */ nes_instruction_boundary(0xAA18, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AA19:;
    /* $AA19: D0 */ nes_instruction_boundary(0xAA19, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA1D; }
label_AA1B:;
    /* $AA1B: 18 */ nes_instruction_boundary(0xAA1B, 2); g_cpu.C = 0;
label_AA1C:;
    /* $AA1C: 60 */ nes_instruction_boundary(0xAA1C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA1D:;
    /* $AA1D: 20 */ nes_instruction_boundary(0xAA1D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A1F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA1D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA20:;
    /* $AA20: 4C */ nes_instruction_boundary(0xAA20, 3); nes_cpu_instruction_boundary(0xEDA2, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EDA2(); g_code_window_base = _swb; } return;
}

void func_9820_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9820_b16");
#endif
label_9820:;
    /* $9820: 19 */ nes_instruction_boundary(0x9820, 4); g_cpu.A |= nes_read((0x5910 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9823:;
    /* $9823: 10 */ nes_instruction_boundary(0x9823, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9840; }
label_9825:;
    /* $9825: 1C */ nes_instruction_boundary(0x9825, 4); (void)nes_read((0x191D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9828:;
    /* $9828: 10 */ nes_instruction_boundary(0x9828, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9847; }
label_982A:;
    /* $982A: 05 */ nes_instruction_boundary(0x982A, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_982C:;
    /* $982C: 1D */ nes_instruction_boundary(0x982C, 4); g_cpu.A |= nes_read((0x1819 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_982F:;
    /* $982F: 10 */ nes_instruction_boundary(0x982F, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9889; }
label_9831:;
    /* $9831: 14 */ nes_instruction_boundary(0x9831, 4); (void)nes_read((0x18 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9833:;
    /* $9833: 1B */ nes_instruction_boundary(0x9833, 7); { uint16_t a=(0x5AF4 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9836:;
    /* $9836: F5 */ nes_instruction_boundary(0x9836, 4); { uint8_t m=nes_read((0x45 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9838:;
    /* $9838: 30 */ nes_instruction_boundary(0x9838, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_983A; }
label_983A:;
    /* $983A: 1B */ nes_instruction_boundary(0x983A, 7); { uint16_t a=(0x0004 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_983D:;
    /* $983D: 1B */ nes_instruction_boundary(0x983D, 7); { uint16_t a=(0xF418 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9840:;
    /* $9840: F7 */ nes_instruction_boundary(0x9840, 6); { uint16_t a=(0xF5 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9842:;
    /* $9842: 2D */ nes_instruction_boundary(0x9842, 4); g_cpu.A &= nes_read(0x1002); FLAG_NZ(g_cpu.A);
label_9845:;
    /* $9845: 42 */ nes_instruction_boundary(0x9845, 2); /* ILLEGAL $42 — skip 1 */
label_9846:;
    /* $9846: 02 */ nes_instruction_boundary(0x9846, 2); /* ILLEGAL $02 — skip 1 */
label_9847:;
    /* $9847: 03 */ nes_instruction_boundary(0x9847, 8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9849:;
    /* $9849: 05 */ nes_instruction_boundary(0x9849, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_984B:;
    /* $984B: 10 */ nes_instruction_boundary(0x984B, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1852), 16); return; }
label_984D:;
    /* $984D: 09 */ nes_instruction_boundary(0x984D, 2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_984F:;
    /* $984F: 02 */ nes_instruction_boundary(0x984F, 2); /* ILLEGAL $02 — skip 1 */
label_9850:;
    /* $9850: 1F */ nes_instruction_boundary(0x9850, 7); { uint16_t a=(0x05FB + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9853:;
    /* $9853: 07 */ nes_instruction_boundary(0x9853, 5); { uint16_t a=0x05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9855:;
    /* $9855: 02 */ nes_instruction_boundary(0x9855, 2); /* ILLEGAL $02 — skip 1 */
label_9856:;
    /* $9856: 1F */ nes_instruction_boundary(0x9856, 7); { uint16_t a=(0x1B1B + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9859:;
    /* $9859: 1D */ nes_instruction_boundary(0x9859, 4); g_cpu.A |= nes_read((0x001F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_985C:;
    /* $985C: 02 */ nes_instruction_boundary(0x985C, 2); /* ILLEGAL $02 — skip 1 */
label_985D:;
    /* $985D: 07 */ nes_instruction_boundary(0x985D, 5); { uint16_t a=0xFB; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_985F:;
    /* $985F: F5 */ nes_instruction_boundary(0x985F, 4); { uint8_t m=nes_read((0x39 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9861:;
    /* $9861: F4 */ nes_instruction_boundary(0x9861, 4); (void)nes_read((0x64 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9863:;
    /* $9863: FC */ nes_instruction_boundary(0x9863, 4); (void)nes_read((0x0408 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9866:;
    /* $9866: 00 */ nes_instruction_boundary(0x9866, 7); nes_brk_executed(0x9866); return;
label_9867:;
    /* $9867: 0C */ nes_instruction_boundary(0x9867, 4); (void)nes_read(0xFD00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_986A:;
    /* $986A: FC */ nes_instruction_boundary(0x986A, 4); (void)nes_read((0x0505 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_986D:;
    /* $986D: 02 */ nes_instruction_boundary(0x986D, 2); /* ILLEGAL $02 — skip 1 */
label_986E:;
    /* $986E: 0E */ nes_instruction_boundary(0x986E, 6); { uint16_t a=0xFD02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9871:;
    /* $9871: FB */ nes_instruction_boundary(0x9871, 7); { uint16_t a=(0x07F2 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9874:;
    /* $9874: F5 */ nes_instruction_boundary(0x9874, 4); { uint8_t m=nes_read((0x3E + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9876:;
    /* $9876: FC */ nes_instruction_boundary(0x9876, 4); (void)nes_read((0xF008 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9879:;
    /* $9879: 06 */ nes_instruction_boundary(0x9879, 5); { uint16_t a=0xF6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_987B:;
    /* $987B: 21 */ nes_instruction_boundary(0x987B, 6); g_cpu.A &= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_987D:;
    /* $987D: 78 */ nes_instruction_boundary(0x987D, 2); g_cpu.I = 1;
label_987E:;
    /* $987E: 18 */ nes_instruction_boundary(0x987E, 2); g_cpu.C = 0;
label_987F:;
    /* $987F: F0 */ nes_instruction_boundary(0x987F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1884), 16); return; }
label_9881:;
    /* $9881: F6 */ nes_instruction_boundary(0x9881, 6); { uint16_t a=(0x07 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9883:;
    /* $9883: F4 */ nes_instruction_boundary(0x9883, 4); (void)nes_read((0xFA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9885:;
    /* $9885: 0B */ nes_instruction_boundary(0x9885, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9887:;
    /* $9887: 06 */ nes_instruction_boundary(0x9887, 5); { uint16_t a=0xF6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9889:;
    /* $9889: 21 */ nes_instruction_boundary(0x9889, 6); g_cpu.A &= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_988B:;
    /* $988B: 78 */ nes_instruction_boundary(0x988B, 2); g_cpu.I = 1;
label_988C:;
    /* $988C: 1A */ nes_instruction_boundary(0x988C, 2); /* NOP */
label_988D:;
    /* $988D: F0 */ nes_instruction_boundary(0x988D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1892), 16); return; }
label_988F:;
    /* $988F: F6 */ nes_instruction_boundary(0x988F, 6); { uint16_t a=(0x07 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9891:;
    /* $9891: F4 */ nes_instruction_boundary(0x9891, 4); (void)nes_read((0xFA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9893:;
    /* $9893: 0C */ nes_instruction_boundary(0x9893, 4); (void)nes_read(0xFCFD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9896:;
    /* $9896: 08 */ nes_instruction_boundary(0x9896, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9897:;
    /* $9897: F0 */ nes_instruction_boundary(0x9897, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_989F; }
label_9899:;
    /* $9899: F6 */ nes_instruction_boundary(0x9899, 6); { uint16_t a=(0x21 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_989B:;
    /* $989B: F4 */ nes_instruction_boundary(0x989B, 4); (void)nes_read((0x78 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_989D:;
    /* $989D: 16 */ nes_instruction_boundary(0x989D, 6); { uint16_t a=(0xF0 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_989F:;
    /* $989F: 03 */ nes_instruction_boundary(0x989F, 8); { uint16_t a=nes_read16zp((0xF6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98A1:;
    /* $98A1: 07 */ nes_instruction_boundary(0x98A1, 5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98A3:;
    /* $98A3: FA */ nes_instruction_boundary(0x98A3, 2); /* NOP */
label_98A4:;
    /* $98A4: 09 */ nes_instruction_boundary(0x98A4, 2); g_cpu.A |= 0xF0; FLAG_NZ(g_cpu.A);
label_98A6:;
    /* $98A6: 06 */ nes_instruction_boundary(0x98A6, 5); { uint16_t a=0xF6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98A8:;
    /* $98A8: 21 */ nes_instruction_boundary(0x98A8, 6); g_cpu.A &= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98AA:;
    /* $98AA: 78 */ nes_instruction_boundary(0x98AA, 2); g_cpu.I = 1;
label_98AB:;
    /* $98AB: 18 */ nes_instruction_boundary(0x98AB, 2); g_cpu.C = 0;
label_98AC:;
    /* $98AC: F0 */ nes_instruction_boundary(0x98AC, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x18B1), 16); return; }
label_98AE:;
    /* $98AE: F6 */ nes_instruction_boundary(0x98AE, 6); { uint16_t a=(0x07 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98B0:;
    /* $98B0: F4 */ nes_instruction_boundary(0x98B0, 4); (void)nes_read((0xFA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98B2:;
    /* $98B2: 0B */ nes_instruction_boundary(0x98B2, 2); g_cpu.A &= 0xFD; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_98B4:;
    /* $98B4: F8 */ nes_instruction_boundary(0x98B4, 2); g_cpu.D = 1;
label_98B5:;
    /* $98B5: 72 */ nes_instruction_boundary(0x98B5, 2); /* ILLEGAL $72 — skip 1 */
label_98B6:;
    /* $98B6: B8 */ nes_instruction_boundary(0x98B6, 2); g_cpu.V = 0;
label_98B7:;
    /* $98B7: F2 */ nes_instruction_boundary(0x98B7, 2); /* ILLEGAL $F2 — skip 1 */
label_98B8:;
    /* $98B8: 07 */ nes_instruction_boundary(0x98B8, 5); { uint16_t a=0xE0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98BA:;
    /* $98BA: FD */ nes_instruction_boundary(0x98BA, 4); { uint8_t m=nes_read((0x3F0A + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98BD:;
    /* $98BD: 7F */ nes_instruction_boundary(0x98BD, 7); { uint16_t a=(0x7F7E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_98C0:;
    /* $98C0: 3E */ nes_instruction_boundary(0x98C0, 7); { uint16_t a=(0xB7F8 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98C3:;
    /* $98C3: B8 */ nes_instruction_boundary(0x98C3, 2); g_cpu.V = 0;
label_98C4:;
    /* $98C4: F2 */ nes_instruction_boundary(0x98C4, 2); /* ILLEGAL $F2 — skip 1 */
label_98C5:;
    /* $98C5: 07 */ nes_instruction_boundary(0x98C5, 5); { uint16_t a=0xF6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98C7:;
    /* $98C7: 1E */ nes_instruction_boundary(0x98C7, 7); { uint16_t a=(0x46F4 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98CA:;
    /* $98CA: F0 */ nes_instruction_boundary(0x98CA, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_98D6; }
label_98CC:;
    /* $98CC: 21 */ nes_instruction_boundary(0x98CC, 6); g_cpu.A &= nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98CE:;
    /* $98CE: 0F */ nes_instruction_boundary(0x98CE, 6); { uint16_t a=0x4100; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98D1:;
    /* $98D1: 20 */ nes_instruction_boundary(0x98D1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18D3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0021, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98D1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98D4:;
    /* $98D4: F4 */ nes_instruction_boundary(0x98D4, 4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98D6:;
    /* $98D6: 21 */ nes_instruction_boundary(0x98D6, 6); g_cpu.A &= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98D8:;
    /* $98D8: C4 */ nes_instruction_boundary(0x98D8, 3); { uint8_t m=nes_read(0xB8); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_98DA:;
    /* $98DA: F2 */ nes_instruction_boundary(0x98DA, 2); /* ILLEGAL $F2 — skip 1 */
label_98DB:;
    /* $98DB: 07 */ nes_instruction_boundary(0x98DB, 5); { uint16_t a=0xD0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98DD:;
    /* $98DD: 03 */ nes_instruction_boundary(0x98DD, 8); { uint16_t a=nes_read16zp((0xF0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98DF:;
    /* $98DF: 01 */ nes_instruction_boundary(0x98DF, 6); g_cpu.A |= nes_read(nes_read16zp((0xF6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98E1:;
    /* $98E1: 02 */ nes_instruction_boundary(0x98E1, 2); /* ILLEGAL $02 — skip 1 */
label_98E2:;
    /* $98E2: F5 */ nes_instruction_boundary(0x98E2, 4); { uint8_t m=nes_read((0x26 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98E4:;
    /* $98E4: F4 */ nes_instruction_boundary(0x98E4, 4); (void)nes_read((0x96 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98E6:;
    /* $98E6: F8 */ nes_instruction_boundary(0x98E6, 2); g_cpu.D = 1;
label_98E7:;
    /* $98E7: F3 */ nes_instruction_boundary(0x98E7, 8); { uint16_t a=(nes_read16zp(0xB8) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_98E9:;
    /* $98E9: F2 */ nes_instruction_boundary(0x98E9, 2); /* ILLEGAL $F2 — skip 1 */
label_98EA:;
    /* $98EA: 07 */ nes_instruction_boundary(0x98EA, 5); { uint16_t a=0xF0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98EC:;
    /* $98EC: 0F */ nes_instruction_boundary(0x98EC, 6); { uint16_t a=0x00F6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98EF:;
    /* $98EF: F4 */ nes_instruction_boundary(0x98EF, 4); (void)nes_read((0x3C + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98F1:;
    /* $98F1: F5 */ nes_instruction_boundary(0x98F1, 4); { uint8_t m=nes_read((0x32 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98F3:;
    /* $98F3: FC */ nes_instruction_boundary(0x98F3, 4); (void)nes_read((0x3604 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98F6:;
    /* $98F6: 3D */ nes_instruction_boundary(0x98F6, 4); g_cpu.A &= nes_read((0x2C24 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98F9:;
    /* $98F9: FD */ nes_instruction_boundary(0x98F9, 4); { uint8_t m=nes_read((0x04FC + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98FC:;
    /* $98FC: 3B */ nes_instruction_boundary(0x98FC, 7); { uint16_t a=(0x223F + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_98FF:;
    /* $98FF: 29 */ nes_instruction_boundary(0x98FF, 2); g_cpu.A &= 0xFD; FLAG_NZ(g_cpu.A);
label_9901:;
    /* $9901: F8 */ nes_instruction_boundary(0x9901, 2); g_cpu.D = 1;
label_9902:;
    /* $9902: F3 */ nes_instruction_boundary(0x9902, 8); { uint16_t a=(nes_read16zp(0xB8) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9904:;
    /* $9904: F2 */ nes_instruction_boundary(0x9904, 2); /* ILLEGAL $F2 — skip 1 */
label_9905:;
    /* $9905: 06 */ nes_instruction_boundary(0x9905, 5); { uint16_t a=0xF0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9907:;
    /* $9907: 0F */ nes_instruction_boundary(0x9907, 6); { uint16_t a=0xECF4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_990A:;
    /* $990A: F5 */ nes_instruction_boundary(0x990A, 4); { uint8_t m=nes_read((0x26 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_990C:;
    /* $990C: F6 */ nes_instruction_boundary(0x990C, 6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_990E:;
    /* $990E: FC */ nes_instruction_boundary(0x990E, 4); (void)nes_read((0xFC04 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9911:;
    /* $9911: 04 */ nes_instruction_boundary(0x9911, 3); (void)nes_read(0x05); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9913:;
    /* $9913: 00 */ nes_instruction_boundary(0x9913, 7); nes_brk_executed(0x9913); return;
label_9914:; return;
label_9915:; return;
label_9918:; return;
label_991A:; return;
label_991B:; return;
label_991D:; return;
label_9920:; return;
label_9922:; return;
label_9923:; return;
label_9926:; return;
label_9928:; return;
label_9929:; return;
label_992C:; return;
label_992E:; return;
label_9930:; return;
label_9933:; return;
label_9935:; return;
label_9937:; return;
label_9938:; return;
label_993B:; return;
label_993D:; return;
label_993E:; return;
label_9940:; return;
label_9941:; return;
label_9942:; return;
label_9945:; return;
label_9948:; return;
label_994B:; return;
label_994D:; return;
label_994F:; return;
label_9951:; return;
label_9954:; return;
label_9956:; return;
label_9957:; return;
label_995A:; return;
label_995C:; return;
label_995F:; return;
label_9961:; return;
label_9962:; return;
label_9965:; return;
label_9968:; return;
label_996B:; return;
label_996C:; return;
label_996E:; return;
label_9971:; return;
label_9973:; return;
label_9974:; return;
label_9976:; return;
label_9979:; return;
label_997B:; return;
label_997D:; return;
label_997F:; return;
label_9981:; return;
label_9983:; return;
label_9985:; return;
label_9988:; return;
label_9989:; return;
label_998A:; return;
label_998C:; return;
label_998E:; return;
label_9990:; return;
label_9993:; return;
label_9994:; return;
label_9996:; return;
label_9998:; return;
label_999B:; return;
label_999C:; return;
label_999D:; return;
label_999F:; return;
label_99A1:; return;
label_99A3:; return;
label_99A5:; return;
label_99A6:; return;
label_99A8:; return;
label_99AB:; return;
label_99AD:; return;
label_99AF:; return;
label_99B0:; return;
label_99B3:; return;
label_99B5:; return;
label_99B6:; return;
label_99B9:; return;
label_99BC:; return;
label_99BE:; return;
label_99C1:; return;
label_99C3:; return;
label_99C6:; return;
label_99C8:; return;
label_99CB:; return;
label_99CE:; return;
label_99D1:; return;
label_99D3:; return;
label_99D6:; return;
label_99D9:; return;
label_99DC:; return;
label_99DD:; return;
label_99DF:; return;
label_99E0:; return;
label_99E2:; return;
label_99E4:; return;
label_99E7:; return;
label_99E9:; return;
label_99EC:; return;
label_99ED:; return;
label_99EE:; return;
label_99F1:; return;
label_99F3:; return;
label_99F5:; return;
label_99F8:; return;
label_99FA:; return;
label_99FC:; return;
label_99FE:; return;
label_9A00:; return;
label_9A03:; return;
label_9A04:; return;
label_9A05:; return;
label_9A08:; return;
label_9A09:; return;
label_9A0B:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A11:; return;
label_9A13:; return;
label_9A15:; return;
label_9A17:; return;
label_9A19:; return;
label_9A1C:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A23:; return;
label_9A24:; return;
label_9A27:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2E:; return;
label_9A30:; return;
label_9A32:; return;
label_9A33:; return;
label_9A35:; return;
label_9A37:; return;
label_9A3A:; return;
label_9A3C:; return;
label_9A3D:; return;
label_9A3E:; return;
label_9A40:; return;
label_9A42:; return;
label_9A45:; return;
label_9A48:; return;
label_9A4B:; return;
label_9A4E:; return;
label_9A50:; return;
label_9A52:; return;
label_9A55:; return;
label_9A58:; return;
label_9A5A:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5E:; return;
label_9A60:; return;
label_9A62:; return;
label_9A64:; return;
label_9A66:; return;
label_9A68:; return;
label_9A6A:; return;
label_9A6C:; return;
label_9A6E:; return;
label_9A70:; return;
label_9A72:; return;
label_9A74:; return;
label_9A76:; return;
label_9A78:; return;
label_9A7A:; return;
label_9A7C:; return;
label_9A7E:; return;
label_9A80:; return;
label_9A83:; return;
label_9A86:; return;
label_9A87:; return;
label_9A8A:; return;
label_9A8D:; return;
label_9A8E:; return;
label_9A91:; return;
label_9A92:; return;
label_9A95:; return;
label_9A98:; return;
label_9A99:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9F:; return;
label_9AA0:; return;
label_9AA3:; return;
label_9AA5:; return;
label_9AA8:; return;
label_9AAA:; return;
label_9AAC:; return;
label_9AAD:; return;
label_9AAF:; return;
label_9AB0:; return;
label_9AB3:; return;
label_9AB5:; return;
label_9AB7:; return;
label_9AB8:; return;
label_9ABA:; return;
label_9ABB:; return;
label_9ABD:; return;
label_9ABF:; return;
label_9AC1:; return;
label_9AC4:; return;
label_9AC6:; return;
label_9AC7:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD0:; return;
label_9AD2:; return;
label_9AD4:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD9:; return;
label_9ADB:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE0:; return;
label_9AE2:; return;
label_9AE3:; return;
label_9AE4:; return;
label_9AE5:; return;
label_9AE6:; return;
label_9AE8:; return;
label_9AE9:; return;
label_9AEB:; return;
label_9AED:; return;
label_9AF0:; return;
label_9AF2:; return;
label_9AF4:; return;
label_9AF5:; return;
label_9AF8:; return;
label_9AF9:; return;
label_9AFB:; return;
label_9AFD:; return;
label_9B00:; return;
label_9B01:; return;
label_9B03:; return;
label_9B06:; return;
label_9B08:; return;
label_9B0B:; return;
label_9B0E:; return;
label_9B0F:; return;
label_9B11:; return;
label_9B13:; return;
label_9B15:; return;
label_9B17:; return;
label_9B19:; return;
label_9B1B:; return;
label_9B1C:; return;
label_9B1F:; return;
label_9B21:; return;
label_9B23:; return;
label_9B24:; return;
label_9B25:; return;
label_9B27:; return;
label_9B29:; return;
label_9B2B:; return;
label_9B2D:; return;
label_9B2F:; return;
label_9B31:; return;
label_9B34:; return;
label_9B37:; return;
label_9B3A:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B41:; return;
label_9B44:; return;
label_9B46:; return;
label_9B48:; return;
label_9B49:; return;
label_9B4B:; return;
label_9B4C:; return;
label_9B4F:; return;
label_9B52:; return;
label_9B55:; return;
label_9B58:; return;
label_9B5A:; return;
label_9B5B:; return;
label_9B5D:; return;
label_9B5F:; return;
label_9B62:; return;
label_9B63:; return;
label_9B65:; return;
label_9B67:; return;
label_9B68:; return;
label_9B69:; return;
label_9B6B:; return;
label_9B6E:; return;
label_9B71:; return;
label_9B74:; return;
label_9B75:; return;
label_9B78:; return;
label_9B7A:; return;
label_9B7D:; return;
label_9B7F:; return;
label_9B81:; return;
label_9B83:; return;
label_9B85:; return;
label_9B88:; return;
label_9B8B:; return;
label_9B8D:; return;
label_9B8F:; return;
label_9B91:; return;
label_9B93:; return;
label_9B95:; return;
label_9B96:; return;
label_9B99:; return;
label_9B9B:; return;
label_9B9C:; return;
label_9B9F:; return;
label_9BA2:; return;
label_9BA5:; return;
label_9BA8:; return;
label_9BAA:; return;
label_9BAC:; return;
label_9BAE:; return;
label_9BB1:; return;
label_9BB3:; return;
label_9BB6:; return;
label_9BB7:; return;
label_9BBA:; return;
label_9BBD:; return;
label_9BBF:; return;
label_9BC2:; return;
label_9BC4:; return;
label_9BC5:; return;
label_9BC7:; return;
label_9BC8:; return;
label_9BCB:; return;
label_9BCE:; return;
label_9BD0:; return;
label_9BD3:; return;
label_9BD6:; return;
label_9BD8:; return;
label_9BDB:; return;
label_9BDD:; return;
label_9BE0:; return;
label_9BE3:; return;
label_9BE5:; return;
label_9BE8:; return;
label_9BEB:; return;
label_9BED:; return;
label_9BF0:; return;
label_9BF2:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BFA:; return;
label_9BFD:; return;
label_9BFF:; return;
label_9C02:; return;
label_9C05:; return;
label_9C08:; return;
label_9C0B:; return;
label_9C0D:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C14:; return;
label_9C16:; return;
label_9C18:; return;
label_9C19:; return;
label_9C1A:; return;
label_9C1C:; return;
label_9C1E:; return;
label_9C20:; return;
label_9C21:; return;
label_9C22:; return;
label_9C25:; return;
label_9C26:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2A:; return;
label_9C2B:; return;
label_9C2C:; return;
label_9C2D:; return;
label_9C2F:; return;
label_9C31:; return;
label_9C32:; return;
label_9C33:; return;
label_9C34:; return;
label_9C35:; return;
label_9C36:; return;
label_9C37:; return;
label_9C38:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3C:; return;
label_9C3D:; return;
label_9C3E:; return;
label_9C3F:; return;
label_9C40:; return;
label_9C41:; return;
label_9C42:; return;
label_9C43:; return;
label_9C44:; return;
label_9C45:; return;
label_9C46:; return;
label_9C47:; return;
label_9C48:; return;
label_9C4A:; return;
label_9C4B:; return;
label_9C4C:; return;
label_9C4D:; return;
label_9C4E:; return;
label_9C4F:; return;
label_9C50:; return;
label_9C52:; return;
label_9C53:; return;
label_9C55:; return;
label_9C56:; return;
label_9C58:; return;
label_9C59:; return;
label_9C5A:; return;
label_9C5C:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C61:; return;
label_9C62:; return;
label_9C63:; return;
label_9C64:; return;
label_9C65:; return;
label_9C66:; return;
label_9C67:; return;
label_9C68:; return;
label_9C69:; return;
label_9C6A:; return;
label_9C6C:; return;
label_9C6D:; return;
label_9C6E:; return;
label_9C6F:; return;
label_9C70:; return;
label_9C71:; return;
label_9C72:; return;
label_9C73:; return;
label_9C74:; return;
label_9C77:; return;
label_9C78:; return;
label_9C79:; return;
label_9C7A:; return;
label_9C7B:; return;
label_9C7C:; return;
label_9C7D:; return;
label_9C7E:; return;
label_9C7F:; return;
label_9C80:; return;
label_9C81:; return;
label_9C82:; return;
label_9C83:; return;
label_9C84:; return;
label_9C85:; return;
label_9C86:; return;
label_9C87:; return;
label_9C88:; return;
label_9C89:; return;
label_9C8B:; return;
label_9C8D:; return;
label_9C8F:; return;
label_9C90:; return;
label_9C91:; return;
label_9C92:; return;
label_9C93:; return;
label_9C94:; return;
label_9C95:; return;
label_9C97:; return;
label_9C98:; return;
label_9C99:; return;
label_9C9A:; return;
label_9C9B:; return;
label_9C9C:; return;
label_9C9D:; return;
label_9C9E:; return;
label_9C9F:; return;
label_9CA0:; return;
label_9CA1:; return;
label_9CA2:; return;
label_9CA3:; return;
label_9CA4:; return;
label_9CA5:; return;
label_9CA6:; return;
label_9CA7:; return;
label_9CA8:; return;
label_9CA9:; return;
label_9CAA:; return;
label_9CAB:; return;
label_9CAC:; return;
label_9CAD:; return;
label_9CAE:; return;
label_9CAF:; return;
label_9CB0:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB3:; return;
label_9CB4:; return;
label_9CB5:; return;
label_9CB6:; return;
label_9CB7:; return;
label_9CB8:; return;
label_9CB9:; return;
label_9CBA:; return;
label_9CBB:; return;
label_9CBD:; return;
label_9CBE:; return;
label_9CBF:; return;
label_9CC0:; return;
label_9CC1:; return;
label_9CC2:; return;
label_9CC4:; return;
label_9CC5:; return;
label_9CC6:; return;
label_9CC7:; return;
label_9CC8:; return;
label_9CC9:; return;
label_9CCB:; return;
label_9CCC:; return;
label_9CCD:; return;
label_9CCF:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD2:; return;
label_9CD3:; return;
label_9CD5:; return;
label_9CD6:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDA:; return;
label_9CDB:; return;
label_9CDC:; return;
label_9CDF:; return;
label_9CE0:; return;
label_9CE1:; return;
label_9CE2:; return;
label_9CE3:; return;
label_9CE4:; return;
label_9CE5:; return;
label_9CE6:; return;
label_9CE7:; return;
label_9CE8:; return;
label_9CE9:; return;
label_9CEA:; return;
label_9CEB:; return;
label_9CEC:; return;
label_9CED:; return;
label_9CEE:; return;
label_9CEF:; return;
label_9CF1:; return;
label_9CF2:; return;
label_9CF3:; return;
label_9CF4:; return;
label_9CF5:; return;
label_9CF6:; return;
label_9CF7:; return;
label_9CF8:; return;
label_9CF9:; return;
label_9CFA:; return;
label_9CFB:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFE:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D01:; return;
label_9D02:; return;
label_9D04:; return;
label_9D07:; return;
label_9D08:; return;
label_9D09:; return;
label_9D0B:; return;
label_9D0C:; return;
label_9D0F:; return;
label_9D10:; return;
label_9D11:; return;
label_9D12:; return;
label_9D13:; return;
label_9D14:; return;
label_9D15:; return;
label_9D16:; return;
label_9D17:; return;
label_9D18:; return;
label_9D19:; return;
label_9D1A:; return;
label_9D1C:; return;
label_9D1D:; return;
label_9D1E:; return;
label_9D1F:; return;
label_9D20:; return;
label_9D21:; return;
label_9D22:; return;
label_9D23:; return;
label_9D24:; return;
label_9D25:; return;
label_9D26:; return;
label_9D27:; return;
label_9D28:; return;
label_9D29:; return;
label_9D2A:; return;
label_9D2B:; return;
label_9D2D:; return;
label_9D2E:; return;
label_9D2F:; return;
label_9D30:; return;
label_9D31:; return;
label_9D32:; return;
label_9D33:; return;
label_9D34:; return;
label_9D35:; return;
label_9D36:; return;
label_9D37:; return;
label_9D38:; return;
label_9D39:; return;
label_9D3A:; return;
label_9D3B:; return;
label_9D3C:; return;
label_9D3F:; return;
label_9D40:; return;
label_9D41:; return;
label_9D42:; return;
label_9D43:; return;
label_9D44:; return;
label_9D45:; return;
label_9D46:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4A:; return;
label_9D4B:; return;
label_9D4C:; return;
label_9D4E:; return;
label_9D4F:; return;
label_9D50:; return;
label_9D51:; return;
label_9D52:; return;
label_9D53:; return;
label_9D54:; return;
label_9D55:; return;
label_9D56:; return;
label_9D57:; return;
label_9D58:; return;
label_9D5A:; return;
label_9D5B:; return;
label_9D5C:; return;
label_9D5D:; return;
label_9D5E:; return;
label_9D60:; return;
label_9D61:; return;
label_9D62:; return;
label_9D63:; return;
label_9D64:; return;
label_9D65:; return;
label_9D66:; return;
label_9D67:; return;
label_9D68:; return;
label_9D69:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6C:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D6F:; return;
label_9D70:; return;
label_9D71:; return;
label_9D72:; return;
label_9D73:; return;
label_9D74:; return;
label_9D75:; return;
label_9D76:; return;
label_9D77:; return;
label_9D78:; return;
label_9D79:; return;
label_9D7A:; return;
label_9D7B:; return;
label_9D7C:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D80:; return;
label_9D81:; return;
label_9D82:; return;
label_9D83:; return;
label_9D84:; return;
label_9D85:; return;
label_9D86:; return;
label_9D87:; return;
label_9D88:; return;
label_9D89:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8C:; return;
label_9D8E:; return;
label_9D8F:; return;
label_9D90:; return;
label_9D92:; return;
label_9D94:; return;
label_9D95:; return;
label_9D96:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9A:; return;
label_9D9B:; return;
label_9D9C:; return;
label_9D9D:; return;
label_9D9E:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA3:; return;
label_9DA4:; return;
label_9DA5:; return;
label_9DA6:; return;
label_9DA7:; return;
label_9DA8:; return;
label_9DA9:; return;
label_9DAA:; return;
label_9DAB:; return;
label_9DAC:; return;
label_9DAD:; return;
label_9DAE:; return;
label_9DAF:; return;
label_9DB0:; return;
label_9DB1:; return;
label_9DB2:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB5:; return;
label_9DB6:; return;
label_9DB7:; return;
label_9DB8:; return;
label_9DB9:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBE:; return;
label_9DC0:; return;
label_9DC1:; return;
label_9DC2:; return;
label_9DC3:; return;
label_9DC4:; return;
label_9DC5:; return;
label_9DC6:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCA:; return;
label_9DCB:; return;
label_9DCC:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DCF:; return;
label_9DD0:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD3:; return;
label_9DD4:; return;
label_9DD5:; return;
label_9DD6:; return;
label_9DD7:; return;
label_9DD8:; return;
label_9DD9:; return;
label_9DDA:; return;
label_9DDB:; return;
label_9DDC:; return;
label_9DDD:; return;
label_9DDE:; return;
label_9DDF:; return;
label_9DE0:; return;
label_9DE1:; return;
label_9DE2:; return;
label_9DE3:; return;
label_9DE4:; return;
label_9DE5:; return;
label_9DE6:; return;
label_9DE7:; return;
label_9DE9:; return;
label_9DEA:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEF:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF3:; return;
label_9DF4:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DF9:; return;
label_9DFA:; return;
label_9DFB:; return;
label_9DFC:; return;
label_9DFD:; return;
label_9DFE:; return;
label_9DFF:; return;
label_9E00:; return;
label_9E01:; return;
label_9E02:; return;
label_9E03:; return;
label_9E04:; return;
label_9E05:; return;
label_9E07:; return;
label_9E08:; return;
label_9E09:; return;
label_9E0A:; return;
label_9E0B:; return;
label_9E0C:; return;
label_9E0D:; return;
label_9E0E:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E12:; return;
label_9E13:; return;
label_9E14:; return;
label_9E15:; return;
label_9E16:; return;
label_9E17:; return;
label_9E18:; return;
label_9E19:; return;
label_9E1B:; return;
label_9E1C:; return;
label_9E1D:; return;
label_9E1E:; return;
label_9E20:; return;
label_9E21:; return;
label_9E22:; return;
label_9E23:; return;
label_9E24:; return;
label_9E25:; return;
label_9E26:; return;
label_9E27:; return;
label_9E28:; return;
label_9E29:; return;
label_9E2A:; return;
label_9E2B:; return;
label_9E2C:; return;
label_9E2D:; return;
label_9E2E:; return;
label_9E2F:; return;
label_9E30:; return;
label_9E31:; return;
label_9E32:; return;
label_9E33:; return;
label_9E34:; return;
label_9E35:; return;
label_9E36:; return;
label_9E37:; return;
label_9E38:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3B:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3E:; return;
label_9E3F:; return;
label_9E40:; return;
label_9E41:; return;
label_9E42:; return;
label_9E43:; return;
label_9E44:; return;
label_9E46:; return;
label_9E48:; return;
label_9E4A:; return;
label_9E4B:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E4F:; return;
label_9E50:; return;
label_9E51:; return;
label_9E52:; return;
label_9E54:; return;
label_9E55:; return;
label_9E56:; return;
label_9E57:; return;
label_9E58:; return;
label_9E59:; return;
label_9E5B:; return;
label_9E5C:; return;
label_9E5D:; return;
label_9E5E:; return;
label_9E5F:; return;
label_9E60:; return;
label_9E61:; return;
label_9E62:; return;
label_9E63:; return;
label_9E64:; return;
label_9E65:; return;
label_9E66:; return;
label_9E67:; return;
label_9E68:; return;
label_9E69:; return;
label_9E6A:; return;
label_9E6C:; return;
label_9E6D:; return;
label_9E6E:; return;
label_9E6F:; return;
label_9E70:; return;
label_9E71:; return;
label_9E72:; return;
label_9E73:; return;
label_9E74:; return;
label_9E75:; return;
label_9E76:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7B:; return;
label_9E7C:; return;
label_9E7D:; return;
label_9E7E:; return;
label_9E7F:; return;
label_9E80:; return;
label_9E81:; return;
label_9E83:; return;
label_9E84:; return;
label_9E86:; return;
label_9E87:; return;
label_9E88:; return;
label_9E89:; return;
label_9E8A:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E91:; return;
label_9E93:; return;
label_9E94:; return;
label_9E95:; return;
label_9E96:; return;
label_9E97:; return;
label_9E98:; return;
label_9E99:; return;
label_9E9B:; return;
label_9E9C:; return;
label_9E9D:; return;
label_9E9E:; return;
label_9E9F:; return;
label_9EA0:; return;
label_9EA1:; return;
label_9EA2:; return;
label_9EA3:; return;
label_9EA4:; return;
label_9EA5:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAA:; return;
label_9EAB:; return;
label_9EAC:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB2:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB5:; return;
label_9EB6:; return;
label_9EB7:; return;
label_9EB8:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBC:; return;
label_9EBD:; return;
label_9EBE:; return;
label_9EBF:; return;
label_9EC0:; return;
label_9EC1:; return;
label_9EC2:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC5:; return;
label_9EC6:; return;
label_9EC7:; return;
label_9EC8:; return;
label_9EC9:; return;
label_9ECA:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECE:; return;
label_9ECF:; return;
label_9ED0:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED3:; return;
label_9ED4:; return;
label_9ED6:; return;
label_9ED8:; return;
label_9ED9:; return;
label_9EDA:; return;
label_9EDC:; return;
label_9EDE:; return;
label_9EDF:; return;
label_9EE0:; return;
label_9EE1:; return;
label_9EE2:; return;
label_9EE3:; return;
label_9EE4:; return;
label_9EE5:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EE8:; return;
label_9EEA:; return;
label_9EEB:; return;
label_9EEC:; return;
label_9EEE:; return;
label_9EEF:; return;
label_9EF0:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF3:; return;
label_9EF4:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF8:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFD:; return;
label_9EFE:; return;
label_9EFF:; return;
label_9F00:; return;
label_9F01:; return;
label_9F02:; return;
label_9F03:; return;
label_9F04:; return;
label_9F06:; return;
label_9F08:; return;
label_9F09:; return;
label_9F0A:; return;
label_9F0B:; return;
label_9F0C:; return;
label_9F0D:; return;
label_9F0E:; return;
label_9F0F:; return;
label_9F10:; return;
label_9F11:; return;
label_9F12:; return;
label_9F13:; return;
label_9F14:; return;
label_9F15:; return;
label_9F16:; return;
label_9F17:; return;
label_9F18:; return;
label_9F19:; return;
label_9F1A:; return;
label_9F1B:; return;
label_9F1C:; return;
label_9F1D:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F20:; return;
label_9F21:; return;
label_9F22:; return;
label_9F23:; return;
label_9F24:; return;
label_9F25:; return;
label_9F27:; return;
label_9F28:; return;
label_9F29:; return;
label_9F2A:; return;
label_9F2B:; return;
label_9F2C:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F31:; return;
label_9F32:; return;
label_9F33:; return;
label_9F34:; return;
label_9F35:; return;
label_9F36:; return;
label_9F37:; return;
label_9F38:; return;
label_9F3A:; return;
label_9F3B:; return;
label_9F3C:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F40:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F44:; return;
label_9F45:; return;
label_9F46:; return;
label_9F47:; return;
label_9F48:; return;
label_9F49:; return;
label_9F4A:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4D:; return;
label_9F4E:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F51:; return;
label_9F52:; return;
label_9F54:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F58:; return;
label_9F59:; return;
label_9F5A:; return;
label_9F5C:; return;
label_9F5D:; return;
label_9F5E:; return;
label_9F5F:; return;
label_9F61:; return;
label_9F62:; return;
label_9F63:; return;
label_9F64:; return;
label_9F65:; return;
label_9F66:; return;
label_9F67:; return;
label_9F68:; return;
label_9F69:; return;
label_9F6A:; return;
label_9F6B:; return;
label_9F6C:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F71:; return;
label_9F72:; return;
label_9F73:; return;
label_9F74:; return;
label_9F75:; return;
label_9F76:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7A:; return;
label_9F7B:; return;
label_9F7C:; return;
label_9F7D:; return;
label_9F7E:; return;
label_9F7F:; return;
label_9F80:; return;
label_9F81:; return;
label_9F82:; return;
label_9F83:; return;
label_9F84:; return;
label_9F85:; return;
label_9F86:; return;
label_9F87:; return;
label_9F88:; return;
label_9F89:; return;
label_9F8A:; return;
label_9F8B:; return;
label_9F8C:; return;
label_9F8E:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F92:; return;
label_9F93:; return;
label_9F94:; return;
label_9F96:; return;
label_9F98:; return;
label_9F99:; return;
label_9F9A:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9D:; return;
label_9F9E:; return;
label_9F9F:; return;
label_9FA0:; return;
label_9FA1:; return;
label_9FA2:; return;
label_9FA3:; return;
label_9FA4:; return;
label_9FA5:; return;
label_9FA6:; return;
label_9FA7:; return;
label_9FA8:; return;
label_9FA9:; return;
label_9FAA:; return;
label_9FAB:; return;
label_9FAC:; return;
label_9FAD:; return;
label_9FAF:; return;
label_9FB0:; return;
label_9FB1:; return;
label_9FB2:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB6:; return;
label_9FB7:; return;
label_9FB8:; return;
label_9FB9:; return;
label_9FBA:; return;
label_9FBB:; return;
label_9FBC:; return;
label_9FBD:; return;
label_9FBF:; return;
label_9FC0:; return;
label_9FC1:; return;
label_9FC2:; return;
label_9FC3:; return;
label_9FC4:; return;
label_9FC6:; return;
label_9FC7:; return;
label_9FC8:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCB:; return;
label_9FCC:; return;
label_9FCE:; return;
label_9FCF:; return;
label_9FD0:; return;
label_9FD1:; return;
label_9FD2:; return;
label_9FD3:; return;
label_9FD4:; return;
label_9FD5:; return;
label_9FD6:; return;
label_9FD7:; return;
label_9FD8:; return;
label_9FDA:; return;
label_9FDD:; return;
label_9FDE:; return;
label_9FE0:; return;
label_9FE1:; return;
label_9FE2:; return;
label_9FE3:; return;
label_9FE4:; return;
label_9FE5:; return;
label_9FE6:; return;
label_9FE7:; return;
label_9FE8:; return;
label_9FE9:; return;
label_9FEA:; return;
label_9FEB:; return;
label_9FEC:; return;
label_9FED:; return;
label_9FEE:; return;
label_9FEF:; return;
label_9FF0:; return;
label_9FF1:; return;
label_9FF2:; return;
label_9FF3:; return;
label_9FF4:; return;
label_9FF5:; return;
label_9FF6:; return;
label_9FF7:; return;
label_9FF8:; return;
label_9FF9:; return;
label_9FFA:; return;
label_9FFB:; return;
label_9FFC:; return;
label_9FFD:; return;
label_9FFE:; return;
label_A001:; return;
label_A002:; return;
label_A004:; return;
label_A006:; return;
label_A009:; return;
label_A00C:; return;
label_A00D:; return;
label_A010:; return;
label_A011:; return;
label_A012:; return;
label_A014:; return;
label_A017:; return;
label_A01A:; return;
label_A01C:; return;
label_A01D:; return;
label_A01E:; return;
label_A01F:; return;
label_A022:; return;
label_A025:; return;
label_A027:; return;
label_A029:; return;
label_A02A:; return;
label_A02C:; return;
label_A02E:; return;
label_A031:; return;
label_A032:; return;
label_A034:; return;
label_A036:; return;
label_A039:; return;
label_A03B:; return;
label_A03C:; return;
label_A03E:; return;
label_A040:; return;
label_A042:; return;
label_A044:; return;
label_A045:; return;
label_A046:; return;
label_A047:; return;
label_A04A:; return;
label_A04B:; return;
label_A04D:; return;
label_A04F:; return;
label_A052:; return;
label_A055:; return;
label_A058:; return;
label_A05B:; return;
label_A05E:; return;
label_A060:; return;
label_A062:; return;
label_A065:; return;
label_A068:; return;
label_A06A:; return;
label_A06D:; return;
label_A070:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07B:; return;
label_A07D:; return;
label_A07F:; return;
label_A080:; return;
label_A083:; return;
label_A084:; return;
label_A087:; return;
label_A08A:; return;
label_A08D:; return;
label_A08F:; return;
label_A092:; return;
label_A095:; return;
label_A098:; return;
label_A09A:; return;
label_A09C:; return;
label_A09E:; return;
label_A0A1:; return;
label_A0A3:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0A9:; return;
label_A0AC:; return;
label_A0AE:; return;
label_A0B1:; return;
label_A0B4:; return;
label_A0B6:; return;
label_A0B8:; return;
label_A0BB:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0C8:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D3:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DF:; return;
label_A0E1:; return;
label_A0E4:; return;
label_A0E6:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0EC:; return;
label_A0EE:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F6:; return;
label_A0F8:; return;
label_A0FB:; return;
label_A0FC:; return;
label_A0FD:; return;
label_A100:; return;
label_A102:; return;
label_A105:; return;
label_A107:; return;
label_A109:; return;
label_A10A:; return;
label_A10C:; return;
label_A10F:; return;
label_A112:; return;
label_A115:; return;
label_A117:; return;
label_A11A:; return;
label_A11C:; return;
label_A11D:; return;
label_A11F:; return;
label_A122:; return;
label_A125:; return;
label_A127:; return;
label_A129:; return;
label_A12C:; return;
label_A12D:; return;
label_A130:; return;
label_A133:; return;
label_A136:; return;
label_A139:; return;
label_A13A:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A146:; return;
label_A148:; return;
label_A14B:; return;
label_A14D:; return;
label_A14E:; return;
label_A150:; return;
label_A151:; return;
label_A152:; return;
label_A153:; return;
label_A154:; return;
label_A155:; return;
label_A158:; return;
label_A15B:; return;
label_A15E:; return;
label_A161:; return;
label_A162:; return;
label_A165:; return;
label_A168:; return;
label_A16B:; return;
label_A16E:; return;
label_A16F:; return;
label_A170:; return;
label_A173:; return;
label_A176:; return;
label_A178:; return;
label_A17A:; return;
label_A17D:; return;
label_A17E:; return;
label_A180:; return;
label_A182:; return;
label_A184:; return;
label_A187:; return;
label_A189:; return;
label_A18B:; return;
label_A18D:; return;
label_A190:; return;
label_A191:; return;
label_A193:; return;
label_A195:; return;
label_A198:; return;
label_A19A:; return;
label_A19C:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A4:; return;
label_A1A6:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1E8:; return;
label_A1EA:; return;
label_A1EC:; return;
label_A1EF:; return;
label_A1F0:; return;
label_A1F2:; return;
label_A1F4:; return;
label_A1F7:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FD:; return;
label_A1FF:; return;
label_A202:; return;
label_A203:; return;
label_A205:; return;
label_A207:; return;
label_A209:; return;
label_A247:; return;
label_A249:; return;
label_A24B:; return;
label_A24E:; return;
label_A24F:; return;
label_A251:; return;
label_A253:; return;
label_A256:; return;
label_A257:; return;
label_A259:; return;
label_A25B:; return;
label_A25D:; return;
label_A260:; return;
label_A262:; return;
label_A264:; return;
label_A266:; return;
label_A269:; return;
label_A26A:; return;
label_A26B:; return;
label_A26D:; return;
label_A26F:; return;
label_A270:; return;
label_A271:; return;
label_A272:; return;
label_A273:; return;
label_A274:; return;
label_A275:; return;
label_A276:; return;
label_A277:; return;
label_A278:; return;
label_A279:; return;
label_A27A:; return;
label_A27B:; return;
label_A27C:; return;
label_A27D:; return;
label_A27E:; return;
label_A27F:; return;
label_A280:; return;
label_A281:; return;
label_A283:; return;
label_A285:; return;
label_A287:; return;
label_A289:; return;
label_A28B:; return;
label_A28D:; return;
label_A28F:; return;
label_A291:; return;
label_A293:; return;
label_A294:; return;
label_A295:; return;
label_A296:; return;
label_A297:; return;
label_A298:; return;
label_A299:; return;
label_A29A:; return;
label_A29B:; return;
label_A29C:; return;
label_A29D:; return;
label_A29E:; return;
label_A29F:; return;
label_A2A0:; return;
label_A2A1:; return;
label_A2A2:; return;
label_A2A3:; return;
label_A2A4:; return;
label_A2A5:; return;
label_A2A7:; return;
label_A2A9:; return;
label_A2AB:; return;
label_A2AD:; return;
label_A2AF:; return;
label_A2B1:; return;
label_A2B3:; return;
label_A2B5:; return;
label_A2B7:; return;
label_A2B9:; return;
label_A2BB:; return;
label_A2BD:; return;
label_A2BF:; return;
label_A2C1:; return;
label_A2C3:; return;
label_A2C5:; return;
label_A2C7:; return;
label_A2C9:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2CF:; return;
label_A2D1:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D7:; return;
label_A2D9:; return;
label_A2DB:; return;
label_A2DD:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E3:; return;
label_A2E5:; return;
label_A2E7:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2ED:; return;
label_A2EF:; return;
label_A2F0:; return;
label_A2F1:; return;
label_A2F2:; return;
label_A2F5:; return;
label_A2F8:; return;
label_A2FB:; return;
label_A2FE:; return;
label_A301:; return;
label_A304:; return;
label_A305:; return;
label_A306:; return;
label_A307:; return;
label_A308:; return;
label_A309:; return;
label_A30A:; return;
label_A30B:; return;
label_A30C:; return;
label_A30D:; return;
label_A30E:; return;
label_A30F:; return;
label_A310:; return;
label_A311:; return;
label_A312:; return;
label_A313:; return;
label_A314:; return;
label_A315:; return;
label_A316:; return;
label_A319:; return;
label_A31C:; return;
label_A31F:; return;
label_A322:; return;
label_A325:; return;
label_A328:; return;
label_A32B:; return;
label_A32E:; return;
label_A331:; return;
label_A334:; return;
label_A337:; return;
label_A33A:; return;
label_A33D:; return;
label_A340:; return;
label_A343:; return;
label_A346:; return;
label_A349:; return;
label_A34C:; return;
label_A34F:; return;
label_A352:; return;
label_A355:; return;
label_A358:; return;
label_A35B:; return;
label_A35E:; return;
label_A361:; return;
label_A364:; return;
label_A367:; return;
label_A36A:; return;
label_A36D:; return;
label_A370:; return;
label_A372:; return;
label_A373:; return;
label_A376:; return;
label_A379:; return;
label_A37B:; return;
label_A37C:; return;
label_A37E:; return;
label_A37F:; return;
label_A381:; return;
label_A384:; return;
label_A387:; return;
label_A389:; return;
label_A38B:; return;
label_A38E:; return;
label_A391:; return;
label_A393:; return;
label_A395:; return;
label_A398:; return;
label_A39A:; return;
label_A39C:; return;
label_A39F:; return;
label_A3A2:; return;
label_A3A4:; return;
label_A3A5:; return;
label_A3A7:; return;
label_A3A8:; return;
label_A3AA:; return;
label_A3AD:; return;
label_A3B0:; return;
label_A3B3:; return;
label_A3B5:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3B9:; return;
label_A3BB:; return;
label_A3BE:; return;
label_A3C1:; return;
label_A3C3:; return;
label_A3C5:; return;
label_A3C8:; return;
label_A3CB:; return;
label_A3CD:; return;
label_A3CF:; return;
label_A3D2:; return;
label_A3D3:; return;
label_A3D5:; return;
label_A3D7:; return;
label_A3DA:; return;
label_A3DD:; return;
label_A3E0:; return;
label_A3E3:; return;
label_A3E6:; return;
label_A3E7:; return;
label_A3EA:; return;
label_A3EC:; return;
label_A3EE:; return;
label_A3F1:; return;
label_A3F4:; return;
label_A3F6:; return;
label_A3F8:; return;
label_A3FB:; return;
label_A3FD:; return;
label_A3FF:; return;
label_A402:; return;
label_A405:; return;
label_A407:; return;
label_A409:; return;
label_A40C:; return;
label_A40E:; return;
label_A410:; return;
label_A413:; return;
label_A416:; return;
label_A418:; return;
label_A419:; return;
label_A41B:; return;
label_A41C:; return;
label_A41E:; return;
label_A467:; return;
label_A469:; return;
label_A46C:; return;
label_A46F:; return;
label_A470:; return;
label_A471:; return;
label_A472:; return;
label_A473:; return;
label_A474:; return;
label_A475:; return;
label_A476:; return;
label_A477:; return;
label_A478:; return;
label_A479:; return;
label_A47A:; return;
label_A47B:; return;
label_A47C:; return;
label_A47D:; return;
label_A47E:; return;
label_A47F:; return;
label_A480:; return;
label_A481:; return;
label_A482:; return;
label_A483:; return;
label_A484:; return;
label_A485:; return;
label_A486:; return;
label_A488:; return;
label_A48A:; return;
label_A48C:; return;
label_A48E:; return;
label_A490:; return;
label_A492:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49A:; return;
label_A49C:; return;
label_A49E:; return;
label_A49F:; return;
label_A4A0:; return;
label_A4A1:; return;
label_A4A2:; return;
label_A4A3:; return;
label_A4A4:; return;
label_A4A5:; return;
label_A4A6:; return;
label_A4A7:; return;
label_A4A8:; return;
label_A4A9:; return;
label_A4AA:; return;
label_A4AB:; return;
label_A4AC:; return;
label_A4AD:; return;
label_A4AE:; return;
label_A4AF:; return;
label_A4B0:; return;
label_A4B1:; return;
label_A4B2:; return;
label_A4B3:; return;
label_A4B5:; return;
label_A4B7:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BD:; return;
label_A4BF:; return;
label_A4C1:; return;
label_A4C3:; return;
label_A4C5:; return;
label_A4C7:; return;
label_A4C9:; return;
label_A4CB:; return;
label_A4CD:; return;
label_A4CF:; return;
label_A4D1:; return;
label_A4D3:; return;
label_A4D5:; return;
label_A4D7:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4DF:; return;
label_A4E1:; return;
label_A4E3:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4E9:; return;
label_A4EB:; return;
label_A4ED:; return;
label_A4EF:; return;
label_A4F0:; return;
label_A4F1:; return;
label_A4F2:; return;
label_A4F3:; return;
label_A4F4:; return;
label_A4F5:; return;
label_A4F6:; return;
label_A4F7:; return;
label_A4F8:; return;
label_A4F9:; return;
label_A4FA:; return;
label_A4FB:; return;
label_A4FC:; return;
label_A4FD:; return;
label_A4FE:; return;
label_A501:; return;
label_A504:; return;
label_A507:; return;
label_A50A:; return;
label_A50D:; return;
label_A510:; return;
label_A513:; return;
label_A516:; return;
label_A519:; return;
label_A51C:; return;
label_A51F:; return;
label_A522:; return;
label_A525:; return;
label_A528:; return;
label_A52B:; return;
label_A52E:; return;
label_A531:; return;
label_A534:; return;
label_A537:; return;
label_A53A:; return;
label_A53D:; return;
label_A540:; return;
label_A543:; return;
label_A546:; return;
label_A549:; return;
label_A54C:; return;
label_A54F:; return;
label_A552:; return;
label_A555:; return;
label_A558:; return;
label_A55B:; return;
label_A55E:; return;
label_A561:; return;
label_A564:; return;
label_A567:; return;
label_A56A:; return;
label_A56D:; return;
label_A570:; return;
label_A573:; return;
label_A575:; return;
label_A578:; return;
label_A57B:; return;
label_A57D:; return;
label_A580:; return;
label_A583:; return;
label_A586:; return;
label_A589:; return;
label_A58A:; return;
label_A58D:; return;
label_A590:; return;
label_A593:; return;
label_A596:; return;
label_A597:; return;
label_A598:; return;
label_A59B:; return;
label_A59D:; return;
label_A5A0:; return;
label_A5A2:; return;
label_A5A5:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AC:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B2:; return;
label_A5B4:; return;
label_A5B6:; return;
label_A5B7:; return;
label_A5BA:; return;
label_A5BC:; return;
label_A5BF:; return;
label_A5C1:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5C9:; return;
label_A5CA:; return;
label_A5CD:; return;
label_A5D0:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D8:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DD:; return;
label_A5E0:; return;
label_A5E2:; return;
label_A5E5:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F1:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A5F7:; return;
label_A5FA:; return;
label_A5FB:; return;
label_A5FD:; return;
label_A600:; return;
label_A603:; return;
label_A605:; return;
label_A608:; return;
label_A60A:; return;
label_A60C:; return;
label_A60F:; return;
label_A612:; return;
label_A613:; return;
label_A616:; return;
label_A617:; return;
label_A619:; return;
label_A61C:; return;
label_A61E:; return;
label_A621:; return;
label_A623:; return;
label_A625:; return;
label_A628:; return;
label_A629:; return;
label_A62C:; return;
label_A62D:; return;
label_A630:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
}

void func_8C12_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C12_b16");
#endif
label_8C12:;
    /* $8C12: 05 */ nes_instruction_boundary(0x8C12, 3); g_cpu.A |= nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_8C14:;
    /* $8C14: B3 */ nes_instruction_boundary(0x8C14, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C16:;
    /* $8C16: 21 */ nes_instruction_boundary(0x8C16, 6); g_cpu.A &= nes_read(nes_read16zp((0xB3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C18:;
    /* $8C18: 04 */ nes_instruction_boundary(0x8C18, 3); (void)nes_read(0x8D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C1A:;
    /* $8C1A: B3 */ nes_instruction_boundary(0x8C1A, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x0C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C1C:;
    /* $8C1C: C1 */ nes_instruction_boundary(0x8C1C, 6); { uint8_t m=nes_read(nes_read16zp((0xB3 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8C1E:;
    /* $8C1E: 0C */ nes_instruction_boundary(0x8C1E, 4); (void)nes_read(0xB36A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C21:;
    /* $8C21: 08 */ nes_instruction_boundary(0x8C21, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8C22:;
    /* $8C22: F2 */ nes_instruction_boundary(0x8C22, 2); /* ILLEGAL $F2 — skip 1 */
label_8C23:;
    /* $8C23: 09 */ nes_instruction_boundary(0x8C23, 2); g_cpu.A |= 0xF6; FLAG_NZ(g_cpu.A);
label_8C25:;
    /* $8C25: 00 */ nes_instruction_boundary(0x8C25, 7); nes_brk_executed(0x8C25); return;
}

void func_8002_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8002_b16");
#endif
label_8002:;
    /* $8002: A4 */ nes_instruction_boundary(0x8002, 3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_8004:;
    /* $8004: F1 */ nes_instruction_boundary(0x8004, 5); { uint8_t m=nes_read((nes_read16zp(0xA2) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8006:;
    /* $8006: 04 */ nes_instruction_boundary(0x8006, 3); (void)nes_read(0x6E); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8008:;
    /* $8008: A1 */ nes_instruction_boundary(0x8008, 6); g_cpu.A = nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_800A:;
    /* $800A: 91 */ nes_instruction_boundary(0x800A, 6); nes_write((nes_read16zp(0xA0) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_800C:;
    /* $800C: 08 */ nes_instruction_boundary(0x800C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_800D:;
    /* $800D: 6A */ nes_instruction_boundary(0x800D, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_800E:;
    /* $800E: A0 */ nes_instruction_boundary(0x800E, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_8010:;
    /* $8010: 05 */ nes_instruction_boundary(0x8010, 3); g_cpu.A |= nes_read(0x53); FLAG_NZ(g_cpu.A);
label_8012:;
    /* $8012: A4 */ nes_instruction_boundary(0x8012, 3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_8014:;
    /* $8014: 28 */ nes_instruction_boundary(0x8014, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8015:;
    /* $8015: A3 */ nes_instruction_boundary(0x8015, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8017:;
    /* $8017: 92 */ nes_instruction_boundary(0x8017, 2); /* ILLEGAL $92 — skip 1 */
label_8018:;
    /* $8018: A1 */ nes_instruction_boundary(0x8018, 6); g_cpu.A = nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_801A:;
    /* $801A: B0 */ nes_instruction_boundary(0x801A, 2); if (g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base - 0x0044), 16); return; }
label_801C:;
    /* $801C: 08 */ nes_instruction_boundary(0x801C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_801D:;
    /* $801D: 78 */ nes_instruction_boundary(0x801D, 2); g_cpu.I = 1;
label_801E:;
    /* $801E: A0 */ nes_instruction_boundary(0x801E, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_8020:;
    /* $8020: 05 */ nes_instruction_boundary(0x8020, 3); g_cpu.A |= nes_read(0x1F); FLAG_NZ(g_cpu.A);
label_8022:;
    /* $8022: A5 */ nes_instruction_boundary(0x8022, 3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_8024:;
    /* $8024: A5 */ nes_instruction_boundary(0x8024, 3); g_cpu.A = nes_read(0xA8); FLAG_NZ(g_cpu.A);
label_8026:;
    /* $8026: 08 */ nes_instruction_boundary(0x8026, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8027:;
    /* $8027: 19 */ nes_instruction_boundary(0x8027, 4); g_cpu.A |= nes_read((0x00A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_802A:;
    /* $802A: 93 */ nes_instruction_boundary(0x802A, 6); /* ILLEGAL $93 — skip 2 */
label_802C:;
    /* $802C: 0C */ nes_instruction_boundary(0x802C, 4); (void)nes_read(0xA65E); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_802F:;
    /* $802F: 0C */ nes_instruction_boundary(0x802F, 4); (void)nes_read(0x4B05); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8032:;
    /* $8032: A5 */ nes_instruction_boundary(0x8032, 3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_8034:;
    /* $8034: BE */ nes_instruction_boundary(0x8034, 4); g_cpu.X = nes_read((0x08A8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8037:;
    /* $8037: 36 */ nes_instruction_boundary(0x8037, 6); { uint16_t a=(0xA7 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8039:;
    /* $8039: 00 */ nes_instruction_boundary(0x8039, 7); nes_brk_executed(0x8039); return;
}

void func_A0CE_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0CE_b16");
#endif
label_A0CE:;
    /* $A0CE: 01 */ nes_instruction_boundary(0xA0CE, 6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0D0:;
    /* $A0D0: 20 */ nes_instruction_boundary(0xA0D0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0D3:;
    /* $A0D3: C9 */ nes_instruction_boundary(0xA0D3, 2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_A0D5:;
    /* $A0D5: D0 */ nes_instruction_boundary(0xA0D5, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0EB; }
label_A0D7:;
    /* $A0D7: AD */ nes_instruction_boundary(0xA0D7, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A0DA:;
    /* $A0DA: 30 */ nes_instruction_boundary(0xA0DA, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A0EB; }
label_A0DC:;
    /* $A0DC: AD */ nes_instruction_boundary(0xA0DC, 4); g_cpu.A = nes_read(0x05F9); FLAG_NZ(g_cpu.A);
label_A0DF:;
    /* $A0DF: D0 */ nes_instruction_boundary(0xA0DF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0EB; }
label_A0E1:;
    /* $A0E1: 2C */ nes_instruction_boundary(0xA0E1, 4); { uint8_t m=nes_read(0x05FB); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A0E4:;
    /* $A0E4: 70 */ nes_instruction_boundary(0xA0E4, 2); if (g_cpu.V) { maybe_trigger_vblank(1); goto label_A0EB; }
label_A0E6:;
    /* $A0E6: 20 */ nes_instruction_boundary(0xA0E6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2C4(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0E6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0E9:;
    /* $A0E9: 90 */ nes_instruction_boundary(0xA0E9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0EC; }
label_A0EB:;
    /* $A0EB: 60 */ nes_instruction_boundary(0xA0EB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A0EC:;
    /* $A0EC: A9 */ nes_instruction_boundary(0xA0EC, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A0EE:;
    /* $A0EE: 20 */ nes_instruction_boundary(0xA0EE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00F0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9DFD, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0EE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0F1:;
    /* $A0F1: A9 */ nes_instruction_boundary(0xA0F1, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A0F3:;
    /* $A0F3: 8D */ nes_instruction_boundary(0xA0F3, 4); nes_write(0x61CB, g_cpu.A);
label_A0F6:;
    /* $A0F6: A2 */ nes_instruction_boundary(0xA0F6, 2); g_cpu.X = 0xED; FLAG_NZ(g_cpu.X);
label_A0F8:;
    /* $A0F8: 4C */ nes_instruction_boundary(0xA0F8, 3); nes_cpu_instruction_boundary(0x8CEE, 2); call_by_address_tail(0x8CEE, 16); return;
}

void func_B101_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B101_b16");
#endif
label_B101:;
    /* $B101: 20 */ nes_instruction_boundary(0xB101, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1103); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2110, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB101, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B104:;
    /* $B104: AD */ nes_instruction_boundary(0xB104, 4); g_cpu.A = nes_read(0x60E1); FLAG_NZ(g_cpu.A);
label_B107:;
    /* $B107: 49 */ nes_instruction_boundary(0xB107, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B109:;
    /* $B109: 18 */ nes_instruction_boundary(0xB109, 2); g_cpu.C = 0;
label_B10A:;
    /* $B10A: 69 */ nes_instruction_boundary(0xB10A, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B10C:;
    /* $B10C: A8 */ nes_instruction_boundary(0xB10C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B10D:;
    /* $B10D: AD */ nes_instruction_boundary(0xB10D, 4); g_cpu.A = nes_read(0x60F3); FLAG_NZ(g_cpu.A);
label_B110:;
    /* $B110: 49 */ nes_instruction_boundary(0xB110, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B112:;
    /* $B112: 69 */ nes_instruction_boundary(0xB112, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_B114:;
    /* $B114: 85 */ nes_instruction_boundary(0xB114, 3); nes_write(0x00, g_cpu.A);
label_B116:;
    /* $B116: 98 */ nes_instruction_boundary(0xB116, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B117:;
    /* $B117: 18 */ nes_instruction_boundary(0xB117, 2); g_cpu.C = 0;
label_B118:;
    /* $B118: 6D */ nes_instruction_boundary(0xB118, 4); { uint8_t m=nes_read(0x6105); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B11B:;
    /* $B11B: A5 */ nes_instruction_boundary(0xB11B, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B11D:;
    /* $B11D: 6D */ nes_instruction_boundary(0xB11D, 4); { uint8_t m=nes_read(0x6117); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B120:;
    /* $B120: 10 */ nes_instruction_boundary(0xB120, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B125; }
label_B122:;
    /* $B122: 68 */ nes_instruction_boundary(0xB122, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B123:;
    /* $B123: 38 */ nes_instruction_boundary(0xB123, 2); g_cpu.C = 1;
label_B124:;
    /* $B124: 60 */ nes_instruction_boundary(0xB124, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B125:;
    /* $B125: 68 */ nes_instruction_boundary(0xB125, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B126:;
    /* $B126: 18 */ nes_instruction_boundary(0xB126, 2); g_cpu.C = 0;
label_B127:;
    /* $B127: 60 */ nes_instruction_boundary(0xB127, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA1E_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_AA23;
    }
label_AA1E:;
    /* $AA1E: ED */ nes_instruction_boundary(0xAA1E, 4); { uint8_t m=nes_read(0x4C9C); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA21:;
    /* $AA21: A2 */ nes_instruction_boundary(0xAA21, 2); g_cpu.X = 0xED; FLAG_NZ(g_cpu.X);
label_AA23:;
    /* $AA23: AD */ nes_instruction_boundary(0xAA23, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_AA26:;
    /* $AA26: D0 */ nes_instruction_boundary(0xAA26, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA2F; }
label_AA28:;
    /* $AA28: AD */ nes_instruction_boundary(0xAA28, 4); g_cpu.A = nes_read(0x05BB); FLAG_NZ(g_cpu.A);
label_AA2B:;
    /* $AA2B: C9 */ nes_instruction_boundary(0xAA2B, 2); { int r=g_cpu.A-0xC0; g_cpu.C=(g_cpu.A>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_AA2D:;
    /* $AA2D: 90 */ nes_instruction_boundary(0xAA2D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA31; }
label_AA2F:;
    /* $AA2F: 18 */ nes_instruction_boundary(0xAA2F, 2); g_cpu.C = 0;
label_AA30:;
    /* $AA30: 60 */ nes_instruction_boundary(0xAA30, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA31:;
    /* $AA31: 20 */ nes_instruction_boundary(0xAA31, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A33); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86FB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA31, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA34:;
    /* $AA34: 38 */ nes_instruction_boundary(0xAA34, 2); g_cpu.C = 1;
label_AA35:;
    /* $AA35: 60 */ nes_instruction_boundary(0xAA35, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA1E_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA1E_b16");
#endif
    func_AA1E_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AA23_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA23_b16");
#endif
    func_AA1E_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A7BD_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A7BD_b16");
#endif
label_A7BD:;
    /* $A7BD: 18 */ nes_instruction_boundary(0xA7BD, 2); g_cpu.C = 0;
label_A7BE:;
    /* $A7BE: 6D */ nes_instruction_boundary(0xA7BE, 4); { uint8_t m=nes_read(0x05BD); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7C1:;
    /* $A7C1: 8D */ nes_instruction_boundary(0xA7C1, 4); nes_write(0x05BD, g_cpu.A);
label_A7C4:;
    /* $A7C4: B9 */ nes_instruction_boundary(0xA7C4, 4); g_cpu.A = nes_read((0x8813 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A7C7:;
    /* $A7C7: 6D */ nes_instruction_boundary(0xA7C7, 4); { uint8_t m=nes_read(0x05BE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7CA:;
    /* $A7CA: 8D */ nes_instruction_boundary(0xA7CA, 4); nes_write(0x05BE, g_cpu.A);
label_A7CD:;
    /* $A7CD: B9 */ nes_instruction_boundary(0xA7CD, 4); g_cpu.A = nes_read((0x8813 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A7D0:;
    /* $A7D0: 30 */ nes_instruction_boundary(0xA7D0, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A7E4; }
label_A7D2:;
    /* $A7D2: AD */ nes_instruction_boundary(0xA7D2, 4); g_cpu.A = nes_read(0x05BD); FLAG_NZ(g_cpu.A);
label_A7D5:;
    /* $A7D5: 38 */ nes_instruction_boundary(0xA7D5, 2); g_cpu.C = 1;
label_A7D6:;
    /* $A7D6: F9 */ nes_instruction_boundary(0xA7D6, 4); { uint8_t m=nes_read((0x8824 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7D9:;
    /* $A7D9: AD */ nes_instruction_boundary(0xA7D9, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_A7DC:;
    /* $A7DC: 30 */ nes_instruction_boundary(0xA7DC, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A7E3; }
label_A7DE:;
    /* $A7DE: F9 */ nes_instruction_boundary(0xA7DE, 4); { uint8_t m=nes_read((0x8835 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7E1:;
    /* $A7E1: B0 */ nes_instruction_boundary(0xA7E1, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A7F5; }
label_A7E3:;
    /* $A7E3: 60 */ nes_instruction_boundary(0xA7E3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A7E4:;
    /* $A7E4: AD */ nes_instruction_boundary(0xA7E4, 4); g_cpu.A = nes_read(0x05BD); FLAG_NZ(g_cpu.A);
label_A7E7:;
    /* $A7E7: 38 */ nes_instruction_boundary(0xA7E7, 2); g_cpu.C = 1;
label_A7E8:;
    /* $A7E8: F9 */ nes_instruction_boundary(0xA7E8, 4); { uint8_t m=nes_read((0x8824 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7EB:;
    /* $A7EB: AD */ nes_instruction_boundary(0xA7EB, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_A7EE:;
    /* $A7EE: 10 */ nes_instruction_boundary(0xA7EE, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); goto label_A801; }
label_A7F0:;
    /* $A7F0: F9 */ nes_instruction_boundary(0xA7F0, 4); { uint8_t m=nes_read((0x8835 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7F3:;
    /* $A7F3: B0 */ nes_instruction_boundary(0xA7F3, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A801; }
label_A7F5:;
    /* $A7F5: B9 */ nes_instruction_boundary(0xA7F5, 4); g_cpu.A = nes_read((0x8824 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A7F8:;
    /* $A7F8: 8D */ nes_instruction_boundary(0xA7F8, 4); nes_write(0x05BD, g_cpu.A);
label_A7FB:;
    /* $A7FB: B9 */ nes_instruction_boundary(0xA7FB, 4); g_cpu.A = nes_read((0x8835 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A7FE:;
    /* $A7FE: 8D */ nes_instruction_boundary(0xA7FE, 4); nes_write(0x05BE, g_cpu.A);
label_A801:;
    /* $A801: 60 */ nes_instruction_boundary(0xA801, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A617_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A617_b16");
#endif
label_A617:;
    /* $A617: 65 */ nes_instruction_boundary(0xA617, 3); { uint8_t m=nes_read(0x03); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A619:;
    /* $A619: 8D */ nes_instruction_boundary(0xA619, 4); nes_write(0x05BB, g_cpu.A);
label_A61C:;
    /* $A61C: 90 */ nes_instruction_boundary(0xA61C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A628; }
label_A61E:;
    /* $A61E: EE */ nes_instruction_boundary(0xA61E, 6); { uint16_t a=0x05BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A621:;
    /* $A621: D0 */ nes_instruction_boundary(0xA621, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A628; }
label_A623:;
    /* $A623: A9 */ nes_instruction_boundary(0xA623, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A625:;
    /* $A625: 8D */ nes_instruction_boundary(0xA625, 4); nes_write(0x05BB, g_cpu.A);
label_A628:;
    /* $A628: 60 */ nes_instruction_boundary(0xA628, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BD6F_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD6F_b16");
#endif
label_BD6F:;
    /* $BD6F: A6 */ nes_instruction_boundary(0xBD6F, 3); g_cpu.X = nes_read(0x00); FLAG_NZ(g_cpu.X);
label_BD71:;
    /* $BD71: 60 */ nes_instruction_boundary(0xBD71, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A417_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A417_b16");
#endif
label_A417:;
    /* $A417: 1C */ nes_instruction_boundary(0xA417, 4); (void)nes_read((0x3328 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A41A:;
    /* $A41A: 3E */ nes_instruction_boundary(0xA41A, 7); { uint16_t a=(0x554A + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A41D:;
    /* $A41D: 60 */ nes_instruction_boundary(0xA41D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B16E_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B16E_b16");
#endif
label_B16E:;
    /* $B16E: 01 */ nes_instruction_boundary(0xB16E, 6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B170:;
    /* $B170: 20 */ nes_instruction_boundary(0xB170, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1172); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F4E2(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB170, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B173:;
    /* $B173: B0 */ nes_instruction_boundary(0xB173, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B197; }
label_B175:;
    /* $B175: C9 */ nes_instruction_boundary(0xB175, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_B177:;
    /* $B177: D0 */ nes_instruction_boundary(0xB177, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B197; }
label_B179:;
    /* $B179: 98 */ nes_instruction_boundary(0xB179, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B17A:;
    /* $B17A: 10 */ nes_instruction_boundary(0xB17A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B197; }
label_B17C:;
    /* $B17C: F0 */ nes_instruction_boundary(0xB17C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B197; }
label_B17E:;
    /* $B17E: AD */ nes_instruction_boundary(0xB17E, 4); g_cpu.A = nes_read(0x0071); FLAG_NZ(g_cpu.A);
label_B181:;
    /* $B181: 38 */ nes_instruction_boundary(0xB181, 2); g_cpu.C = 1;
label_B182:;
    /* $B182: ED */ nes_instruction_boundary(0xB182, 4); { uint8_t m=nes_read(0x60E1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B185:;
    /* $B185: A9 */ nes_instruction_boundary(0xB185, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B187:;
    /* $B187: ED */ nes_instruction_boundary(0xB187, 4); { uint8_t m=nes_read(0x60F3); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B18A:;
    /* $B18A: 38 */ nes_instruction_boundary(0xB18A, 2); g_cpu.C = 1;
label_B18B:;
    /* $B18B: ED */ nes_instruction_boundary(0xB18B, 4); { uint8_t m=nes_read(0x0579); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B18E:;
    /* $B18E: 49 */ nes_instruction_boundary(0xB18E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B190:;
    /* $B190: 18 */ nes_instruction_boundary(0xB190, 2); g_cpu.C = 0;
label_B191:;
    /* $B191: 69 */ nes_instruction_boundary(0xB191, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B193:;
    /* $B193: 30 */ nes_instruction_boundary(0xB193, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B197; }
label_B195:;
    /* $B195: 38 */ nes_instruction_boundary(0xB195, 2); g_cpu.C = 1;
label_B196:;
    /* $B196: 60 */ nes_instruction_boundary(0xB196, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B197:;
    /* $B197: 18 */ nes_instruction_boundary(0xB197, 2); g_cpu.C = 0;
label_B198:;
    /* $B198: 60 */ nes_instruction_boundary(0xB198, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A616_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A616_b16");
#endif
label_A616:;
    /* $A616: 18 */ nes_instruction_boundary(0xA616, 2); g_cpu.C = 0;
label_A617:;
    /* $A617: 65 */ nes_instruction_boundary(0xA617, 3); { uint8_t m=nes_read(0x03); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A619:;
    /* $A619: 8D */ nes_instruction_boundary(0xA619, 4); nes_write(0x05BB, g_cpu.A);
label_A61C:;
    /* $A61C: 90 */ nes_instruction_boundary(0xA61C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A628; }
label_A61E:;
    /* $A61E: EE */ nes_instruction_boundary(0xA61E, 6); { uint16_t a=0x05BC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A621:;
    /* $A621: D0 */ nes_instruction_boundary(0xA621, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A628; }
label_A623:;
    /* $A623: A9 */ nes_instruction_boundary(0xA623, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A625:;
    /* $A625: 8D */ nes_instruction_boundary(0xA625, 4); nes_write(0x05BB, g_cpu.A);
label_A628:;
    /* $A628: 60 */ nes_instruction_boundary(0xA628, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8598_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8598_b16");
#endif
label_8598:;
    /* $8598: A5 */ nes_instruction_boundary(0x8598, 3); g_cpu.A = nes_read(0xFA); FLAG_NZ(g_cpu.A);
label_859A:;
    /* $859A: FA */ nes_instruction_boundary(0x859A, 2); /* NOP */
label_859B:;
    /* $859B: A5 */ nes_instruction_boundary(0x859B, 3); g_cpu.A = nes_read(0xFA); FLAG_NZ(g_cpu.A);
label_859D:;
    /* $859D: D8 */ nes_instruction_boundary(0x859D, 2); g_cpu.D = 0;
label_859E:;
    /* $859E: A5 */ nes_instruction_boundary(0x859E, 3); g_cpu.A = nes_read(0xF0); FLAG_NZ(g_cpu.A);
label_85A0:;
    /* $85A0: 0D */ nes_instruction_boundary(0x85A0, 4); g_cpu.A |= nes_read(0x12F5); FLAG_NZ(g_cpu.A);
label_85A3:;
    /* $85A3: FA */ nes_instruction_boundary(0x85A3, 2); /* NOP */
label_85A4:;
    /* $85A4: 11 */ nes_instruction_boundary(0x85A4, 5); g_cpu.A |= nes_read((nes_read16zp(0xA6) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85A6:;
    /* $85A6: FA */ nes_instruction_boundary(0x85A6, 2); /* NOP */
label_85A7:;
    /* $85A7: 11 */ nes_instruction_boundary(0x85A7, 5); g_cpu.A |= nes_read((nes_read16zp(0xA6) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85A9:;
    /* $85A9: F5 */ nes_instruction_boundary(0x85A9, 4); { uint8_t m=nes_read((0x11 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_85AB:;
    /* $85AB: FA */ nes_instruction_boundary(0x85AB, 2); /* NOP */
label_85AC:;
    /* $85AC: 11 */ nes_instruction_boundary(0x85AC, 5); g_cpu.A |= nes_read((nes_read16zp(0xA6) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85AE:;
    /* $85AE: FA */ nes_instruction_boundary(0x85AE, 2); /* NOP */
label_85AF:;
    /* $85AF: 11 */ nes_instruction_boundary(0x85AF, 5); g_cpu.A |= nes_read((nes_read16zp(0xA6) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85B1:;
    /* $85B1: F5 */ nes_instruction_boundary(0x85B1, 4); { uint8_t m=nes_read((0x0F + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_85B3:;
    /* $85B3: FA */ nes_instruction_boundary(0x85B3, 2); /* NOP */
label_85B4:;
    /* $85B4: 11 */ nes_instruction_boundary(0x85B4, 5); g_cpu.A |= nes_read((nes_read16zp(0xA6) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85B6:;
    /* $85B6: FA */ nes_instruction_boundary(0x85B6, 2); /* NOP */
label_85B7:;
    /* $85B7: 11 */ nes_instruction_boundary(0x85B7, 5); g_cpu.A |= nes_read((nes_read16zp(0xA6) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85B9:;
    /* $85B9: F5 */ nes_instruction_boundary(0x85B9, 4); { uint8_t m=nes_read((0x14 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_85BB:;
    /* $85BB: FA */ nes_instruction_boundary(0x85BB, 2); /* NOP */
label_85BC:;
    /* $85BC: 11 */ nes_instruction_boundary(0x85BC, 5); g_cpu.A |= nes_read((nes_read16zp(0xA6) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85BE:;
    /* $85BE: FA */ nes_instruction_boundary(0x85BE, 2); /* NOP */
label_85BF:;
    /* $85BF: C4 */ nes_instruction_boundary(0x85BF, 3); { uint8_t m=nes_read(0xA5); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_85C1:;
    /* $85C1: F8 */ nes_instruction_boundary(0x85C1, 2); g_cpu.D = 1;
label_85C2:;
    /* $85C2: 4B */ nes_instruction_boundary(0x85C2, 2); g_cpu.A &= 0xA5; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_85C4:;
    /* $85C4: F4 */ nes_instruction_boundary(0x85C4, 4); (void)nes_read((0x64 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85C6:;
    /* $85C6: 20 */ nes_instruction_boundary(0x85C6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05C8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F634(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85C6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85C9:;
    /* $85C9: 07 */ nes_instruction_boundary(0x85C9, 5); { uint16_t a=0xF5; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85CB:;
    /* $85CB: 08 */ nes_instruction_boundary(0x85CB, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_85CC:;
    /* $85CC: F1 */ nes_instruction_boundary(0x85CC, 5); { uint8_t m=nes_read((nes_read16zp(0xFC) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_85CE:;
    /* $85CE: F4 */ nes_instruction_boundary(0x85CE, 4); (void)nes_read((0x8F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85D0:;
    /* $85D0: 05 */ nes_instruction_boundary(0x85D0, 3); g_cpu.A |= nes_read(0xF1); FLAG_NZ(g_cpu.A);
label_85D2:;
    /* $85D2: 03 */ nes_instruction_boundary(0x85D2, 8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85D4:;
    /* $85D4: A7 */ nes_instruction_boundary(0x85D4, 3); g_cpu.A = g_cpu.X = nes_read(0x39); FLAG_NZ(g_cpu.A);
label_85D6:;
    /* $85D6: 19 */ nes_instruction_boundary(0x85D6, 4); g_cpu.A |= nes_read((0xF4FB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85D9:;
    /* $85D9: A0 */ nes_instruction_boundary(0x85D9, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_85DB:;
    /* $85DB: F1 */ nes_instruction_boundary(0x85DB, 5); { uint8_t m=nes_read((nes_read16zp(0xFD) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_85DD:;
    /* $85DD: F4 */ nes_instruction_boundary(0x85DD, 4); (void)nes_read((0x82 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85DF:;
    /* $85DF: 00 */ nes_instruction_boundary(0x85DF, 7); nes_brk_executed(0x85DF); return;
}

void func_A017_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A017_b16");
#endif
label_A017:;
    /* $A017: AD */ nes_instruction_boundary(0xA017, 4); g_cpu.A = nes_read(0x05E4); FLAG_NZ(g_cpu.A);
label_A01A:;
    /* $A01A: 30 */ nes_instruction_boundary(0xA01A, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A01D; }
label_A01C:;
    /* $A01C: E8 */ nes_instruction_boundary(0xA01C, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A01D:;
    /* $A01D: 8A */ nes_instruction_boundary(0xA01D, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A01E:;
    /* $A01E: 60 */ nes_instruction_boundary(0xA01E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B100_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B100_b16");
#endif
label_B100:;
    /* $B100: 30 */ nes_instruction_boundary(0xB100, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B122; }
label_B102:;
    /* $B102: 10 */ nes_instruction_boundary(0xB102, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B125; }
label_B104:;
    /* $B104: AD */ nes_instruction_boundary(0xB104, 4); g_cpu.A = nes_read(0x60E1); FLAG_NZ(g_cpu.A);
label_B107:;
    /* $B107: 49 */ nes_instruction_boundary(0xB107, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B109:;
    /* $B109: 18 */ nes_instruction_boundary(0xB109, 2); g_cpu.C = 0;
label_B10A:;
    /* $B10A: 69 */ nes_instruction_boundary(0xB10A, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B10C:;
    /* $B10C: A8 */ nes_instruction_boundary(0xB10C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B10D:;
    /* $B10D: AD */ nes_instruction_boundary(0xB10D, 4); g_cpu.A = nes_read(0x60F3); FLAG_NZ(g_cpu.A);
label_B110:;
    /* $B110: 49 */ nes_instruction_boundary(0xB110, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B112:;
    /* $B112: 69 */ nes_instruction_boundary(0xB112, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_B114:;
    /* $B114: 85 */ nes_instruction_boundary(0xB114, 3); nes_write(0x00, g_cpu.A);
label_B116:;
    /* $B116: 98 */ nes_instruction_boundary(0xB116, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B117:;
    /* $B117: 18 */ nes_instruction_boundary(0xB117, 2); g_cpu.C = 0;
label_B118:;
    /* $B118: 6D */ nes_instruction_boundary(0xB118, 4); { uint8_t m=nes_read(0x6105); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B11B:;
    /* $B11B: A5 */ nes_instruction_boundary(0xB11B, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B11D:;
    /* $B11D: 6D */ nes_instruction_boundary(0xB11D, 4); { uint8_t m=nes_read(0x6117); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B120:;
    /* $B120: 10 */ nes_instruction_boundary(0xB120, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B125; }
label_B122:;
    /* $B122: 68 */ nes_instruction_boundary(0xB122, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B123:;
    /* $B123: 38 */ nes_instruction_boundary(0xB123, 2); g_cpu.C = 1;
label_B124:;
    /* $B124: 60 */ nes_instruction_boundary(0xB124, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B125:;
    /* $B125: 68 */ nes_instruction_boundary(0xB125, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B126:;
    /* $B126: 18 */ nes_instruction_boundary(0xB126, 2); g_cpu.C = 0;
label_B127:;
    /* $B127: 60 */ nes_instruction_boundary(0xB127, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A0D7_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0D7_b16");
#endif
label_A0D7:;
    /* $A0D7: AD */ nes_instruction_boundary(0xA0D7, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A0DA:;
    /* $A0DA: 30 */ nes_instruction_boundary(0xA0DA, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A0EB; }
label_A0DC:;
    /* $A0DC: AD */ nes_instruction_boundary(0xA0DC, 4); g_cpu.A = nes_read(0x05F9); FLAG_NZ(g_cpu.A);
label_A0DF:;
    /* $A0DF: D0 */ nes_instruction_boundary(0xA0DF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0EB; }
label_A0E1:;
    /* $A0E1: 2C */ nes_instruction_boundary(0xA0E1, 4); { uint8_t m=nes_read(0x05FB); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A0E4:;
    /* $A0E4: 70 */ nes_instruction_boundary(0xA0E4, 2); if (g_cpu.V) { maybe_trigger_vblank(1); goto label_A0EB; }
label_A0E6:;
    /* $A0E6: 20 */ nes_instruction_boundary(0xA0E6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2C4(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0E6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0E9:;
    /* $A0E9: 90 */ nes_instruction_boundary(0xA0E9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0EC; }
label_A0EB:;
    /* $A0EB: 60 */ nes_instruction_boundary(0xA0EB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A0EC:;
    /* $A0EC: A9 */ nes_instruction_boundary(0xA0EC, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A0EE:;
    /* $A0EE: 20 */ nes_instruction_boundary(0xA0EE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00F0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9DFD, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0EE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0F1:;
    /* $A0F1: A9 */ nes_instruction_boundary(0xA0F1, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A0F3:;
    /* $A0F3: 8D */ nes_instruction_boundary(0xA0F3, 4); nes_write(0x61CB, g_cpu.A);
label_A0F6:;
    /* $A0F6: A2 */ nes_instruction_boundary(0xA0F6, 2); g_cpu.X = 0xED; FLAG_NZ(g_cpu.X);
label_A0F8:;
    /* $A0F8: 4C */ nes_instruction_boundary(0xA0F8, 3); nes_cpu_instruction_boundary(0x8CEE, 2); call_by_address_tail(0x8CEE, 16); return;
}

void func_BD6E_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD6E_b16");
#endif
label_BD6E:;
    /* $BD6E: 99 */ nes_instruction_boundary(0xBD6E, 5); nes_write((0x00A6 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BD71:;
    /* $BD71: 60 */ nes_instruction_boundary(0xBD71, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA55_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA55_b16");
#endif
label_AA55:;
    /* $AA55: E2 */ nes_instruction_boundary(0xAA55, 2); /* NOP */
label_AA57:;
    /* $AA57: B0 */ nes_instruction_boundary(0xAA57, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AA5B; }
label_AA59:;
    /* $AA59: 38 */ nes_instruction_boundary(0xAA59, 2); g_cpu.C = 1;
label_AA5A:;
    /* $AA5A: 60 */ nes_instruction_boundary(0xAA5A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA5B:;
    /* $AA5B: 18 */ nes_instruction_boundary(0xAA5B, 2); g_cpu.C = 0;
label_AA5C:;
    /* $AA5C: 60 */ nes_instruction_boundary(0xAA5C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B87D_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B87D_b16");
#endif
label_B87D:;
    /* $B87D: 20 */ nes_instruction_boundary(0xB87D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x187F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86FB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB87D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B880:;
    /* $B880: 4C */ nes_instruction_boundary(0xB880, 3); nes_cpu_instruction_boundary(0x884D, 2); call_by_address_tail(0x884D, 16); return;
}

void func_BBF7_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_BC01;
        case 2: goto label_BC4C;
    }
label_BBF7:;
    /* $BBF7: 20 */ nes_instruction_boundary(0xBBF7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BF9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBF7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBFA:;
    /* $BBFA: 20 */ nes_instruction_boundary(0xBBFA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BFC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBFA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBFD:;
    /* $BBFD: 90 */ nes_instruction_boundary(0xBBFD, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_BC1C; }
label_BBFF:;
    /* $BBFF: A9 */ nes_instruction_boundary(0xBBFF, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BC01:;
    /* $BC01: 8D */ nes_instruction_boundary(0xBC01, 4); nes_write(0x05F7, g_cpu.A);
label_BC04:;
    /* $BC04: 20 */ nes_instruction_boundary(0xBC04, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C06); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93CA, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC04, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC07:;
    /* $BC07: B0 */ nes_instruction_boundary(0xBC07, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BC0C; }
label_BC09:;
    /* $BC09: A9 */ nes_instruction_boundary(0xBC09, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_BC0B:;
    /* $BC0B: 60 */ nes_instruction_boundary(0xBC0B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BC0C:;
    /* $BC0C: 20 */ nes_instruction_boundary(0xBC0C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C0E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x884D, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC0C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC0F:;
    /* $BC0F: A2 */ nes_instruction_boundary(0xBC0F, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_BC11:;
    /* $BC11: AD */ nes_instruction_boundary(0xBC11, 4); g_cpu.A = nes_read(0x05B9); FLAG_NZ(g_cpu.A);
label_BC14:;
    /* $BC14: 0D */ nes_instruction_boundary(0xBC14, 4); g_cpu.A |= nes_read(0x05BA); FLAG_NZ(g_cpu.A);
label_BC17:;
    /* $BC17: F0 */ nes_instruction_boundary(0xBC17, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BC1A; }
label_BC19:;
    /* $BC19: E8 */ nes_instruction_boundary(0xBC19, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BC1A:;
    /* $BC1A: 8A */ nes_instruction_boundary(0xBC1A, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BC1B:;
    /* $BC1B: 60 */ nes_instruction_boundary(0xBC1B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BC1C:;
    /* $BC1C: A9 */ nes_instruction_boundary(0xBC1C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BC1E:;
    /* $BC1E: 8D */ nes_instruction_boundary(0xBC1E, 4); nes_write(0x05F7, g_cpu.A);
label_BC21:;
    /* $BC21: AD */ nes_instruction_boundary(0xBC21, 4); g_cpu.A = nes_read(0x05E1); FLAG_NZ(g_cpu.A);
label_BC24:;
    /* $BC24: C9 */ nes_instruction_boundary(0xBC24, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_BC26:;
    /* $BC26: D0 */ nes_instruction_boundary(0xBC26, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BC2B; }
label_BC28:;
    /* $BC28: A9 */ nes_instruction_boundary(0xBC28, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_BC2A:;
    /* $BC2A: 60 */ nes_instruction_boundary(0xBC2A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BC2B:;
    /* $BC2B: AD */ nes_instruction_boundary(0xBC2B, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_BC2E:;
    /* $BC2E: 30 */ nes_instruction_boundary(0xBC2E, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_BC35; }
label_BC30:;
    /* $BC30: 20 */ nes_instruction_boundary(0xBC30, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C32); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93CA, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC30, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC33:;
    /* $BC33: B0 */ nes_instruction_boundary(0xBC33, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BC38; }
label_BC35:;
    /* $BC35: A9 */ nes_instruction_boundary(0xBC35, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_BC37:;
    /* $BC37: 60 */ nes_instruction_boundary(0xBC37, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BC38:;
    /* $BC38: 20 */ nes_instruction_boundary(0xBC38, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C3A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x884D, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC38, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC3B:;
    /* $BC3B: AD */ nes_instruction_boundary(0xBC3B, 4); g_cpu.A = nes_read(0x05B9); FLAG_NZ(g_cpu.A);
label_BC3E:;
    /* $BC3E: 0D */ nes_instruction_boundary(0xBC3E, 4); g_cpu.A |= nes_read(0x05BA); FLAG_NZ(g_cpu.A);
label_BC41:;
    /* $BC41: F0 */ nes_instruction_boundary(0xBC41, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BC59; }
label_BC43:;
    /* $BC43: A2 */ nes_instruction_boundary(0xBC43, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_BC45:;
    /* $BC45: AD */ nes_instruction_boundary(0xBC45, 4); g_cpu.A = nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_BC48:;
    /* $BC48: 30 */ nes_instruction_boundary(0xBC48, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_BC58; }
label_BC4A:;
    /* $BC4A: A9 */ nes_instruction_boundary(0xBC4A, 2); g_cpu.A = 0x4C; FLAG_NZ(g_cpu.A);
label_BC4C:;
    /* $BC4C: 38 */ nes_instruction_boundary(0xBC4C, 2); g_cpu.C = 1;
label_BC4D:;
    /* $BC4D: ED */ nes_instruction_boundary(0xBC4D, 4); { uint8_t m=nes_read(0x05BB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC50:;
    /* $BC50: A9 */ nes_instruction_boundary(0xBC50, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BC52:;
    /* $BC52: ED */ nes_instruction_boundary(0xBC52, 4); { uint8_t m=nes_read(0x05BC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC55:;
    /* $BC55: B0 */ nes_instruction_boundary(0xBC55, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BC58; }
label_BC57:;
    /* $BC57: E8 */ nes_instruction_boundary(0xBC57, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BC58:;
    /* $BC58: 8A */ nes_instruction_boundary(0xBC58, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BC59:;
    /* $BC59: 60 */ nes_instruction_boundary(0xBC59, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BBF7_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBF7_b16");
#endif
    func_BBF7_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BC01_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC01_b16");
#endif
    func_BBF7_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BC4C_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC4C_b16");
#endif
    func_BBF7_b16_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A015_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A015_b16");
#endif
label_A015:;
    /* $A015: A2 */ nes_instruction_boundary(0xA015, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A017:;
    /* $A017: AD */ nes_instruction_boundary(0xA017, 4); g_cpu.A = nes_read(0x05E4); FLAG_NZ(g_cpu.A);
label_A01A:;
    /* $A01A: 30 */ nes_instruction_boundary(0xA01A, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A01D; }
label_A01C:;
    /* $A01C: E8 */ nes_instruction_boundary(0xA01C, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A01D:;
    /* $A01D: 8A */ nes_instruction_boundary(0xA01D, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A01E:;
    /* $A01E: 60 */ nes_instruction_boundary(0xA01E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC5A_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC5A_b16");
#endif
label_BC5A:;
    /* $BC5A: A2 */ nes_instruction_boundary(0xBC5A, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_BC5C:;
    /* $BC5C: A5 */ nes_instruction_boundary(0xBC5C, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_BC5E:;
    /* $BC5E: 29 */ nes_instruction_boundary(0xBC5E, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_BC60:;
    /* $BC60: D0 */ nes_instruction_boundary(0xBC60, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BC69; }
label_BC62:;
    /* $BC62: CA */ nes_instruction_boundary(0xBC62, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_BC63:;
    /* $BC63: A5 */ nes_instruction_boundary(0xBC63, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_BC65:;
    /* $BC65: 29 */ nes_instruction_boundary(0xBC65, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_BC67:;
    /* $BC67: F0 */ nes_instruction_boundary(0xBC67, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BC6F; }
label_BC69:;
    /* $BC69: BD */ nes_instruction_boundary(0xBC69, 4); g_cpu.A = nes_read((0x9C70 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC6C:;
    /* $BC6C: 8D */ nes_instruction_boundary(0xBC6C, 4); nes_write(0x61DD, g_cpu.A);
label_BC6F:;
    /* $BC6F: 60 */ nes_instruction_boundary(0xBC6F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFCC_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFCC_b16");
#endif
label_AFCC:;
    /* $AFCC: AD */ nes_instruction_boundary(0xAFCC, 4); g_cpu.A = nes_read(0x62C7); FLAG_NZ(g_cpu.A);
label_AFCF:;
    /* $AFCF: AE */ nes_instruction_boundary(0xAFCF, 4); g_cpu.X = nes_read(0x61DD); FLAG_NZ(g_cpu.X);
label_AFD2:;
    /* $AFD2: E0 */ nes_instruction_boundary(0xAFD2, 2); { int r=g_cpu.X-0x80; g_cpu.C=(g_cpu.X>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_AFD4:;
    /* $AFD4: 29 */ nes_instruction_boundary(0xAFD4, 2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_AFD6:;
    /* $AFD6: 69 */ nes_instruction_boundary(0xAFD6, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_AFD8:;
    /* $AFD8: 8D */ nes_instruction_boundary(0xAFD8, 4); nes_write(0x62C7, g_cpu.A);
label_AFDB:;
    /* $AFDB: 60 */ nes_instruction_boundary(0xAFDB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AB4E_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_AB71;
        case 2: goto label_AB78;
        case 3: goto label_AB66;
        case 4: goto label_ABAA;
    }
label_AB4E:;
    /* $AB4E: A9 */ nes_instruction_boundary(0xAB4E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AB50:;
    /* $AB50: 8D */ nes_instruction_boundary(0xAB50, 4); nes_write(0x78E7, g_cpu.A);
label_AB53:;
    /* $AB53: 20 */ nes_instruction_boundary(0xAB53, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B55); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92AF, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB53, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB56:;
    /* $AB56: B0 */ nes_instruction_boundary(0xAB56, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AB63; }
label_AB58:;
    /* $AB58: AC */ nes_instruction_boundary(0xAB58, 4); g_cpu.Y = nes_read(0x0579); FLAG_NZ(g_cpu.Y);
label_AB5B:;
    /* $AB5B: C0 */ nes_instruction_boundary(0xAB5B, 2); { int r=g_cpu.Y-0x0A; g_cpu.C=(g_cpu.Y>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_AB5D:;
    /* $AB5D: 90 */ nes_instruction_boundary(0xAB5D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB85; }
label_AB5F:;
    /* $AB5F: C0 */ nes_instruction_boundary(0xAB5F, 2); { int r=g_cpu.Y-0xF6; g_cpu.C=(g_cpu.Y>=0xF6)?1:0; FLAG_NZ(r&0xFF); }
label_AB61:;
    /* $AB61: B0 */ nes_instruction_boundary(0xAB61, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AB85; }
label_AB63:;
    /* $AB63: 20 */ nes_instruction_boundary(0xAB63, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92BA, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB66:;
    /* $AB66: B0 */ nes_instruction_boundary(0xAB66, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AB73; }
label_AB68:;
    /* $AB68: AC */ nes_instruction_boundary(0xAB68, 4); g_cpu.Y = nes_read(0x0579); FLAG_NZ(g_cpu.Y);
label_AB6B:;
    /* $AB6B: C0 */ nes_instruction_boundary(0xAB6B, 2); { int r=g_cpu.Y-0x0A; g_cpu.C=(g_cpu.Y>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_AB6D:;
    /* $AB6D: 90 */ nes_instruction_boundary(0xAB6D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB85; }
label_AB6F:;
    /* $AB6F: C0 */ nes_instruction_boundary(0xAB6F, 2); { int r=g_cpu.Y-0xF6; g_cpu.C=(g_cpu.Y>=0xF6)?1:0; FLAG_NZ(r&0xFF); }
label_AB71:;
    /* $AB71: B0 */ nes_instruction_boundary(0xAB71, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AB85; }
label_AB73:;
    /* $AB73: 20 */ nes_instruction_boundary(0xAB73, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B75); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92EF, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB73, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB76:;
    /* $AB76: B0 */ nes_instruction_boundary(0xAB76, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AB83; }
label_AB78:;
    /* $AB78: AC */ nes_instruction_boundary(0xAB78, 4); g_cpu.Y = nes_read(0x0579); FLAG_NZ(g_cpu.Y);
label_AB7B:;
    /* $AB7B: C0 */ nes_instruction_boundary(0xAB7B, 2); { int r=g_cpu.Y-0x0A; g_cpu.C=(g_cpu.Y>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_AB7D:;
    /* $AB7D: 90 */ nes_instruction_boundary(0xAB7D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB85; }
label_AB7F:;
    /* $AB7F: C0 */ nes_instruction_boundary(0xAB7F, 2); { int r=g_cpu.Y-0xF6; g_cpu.C=(g_cpu.Y>=0xF6)?1:0; FLAG_NZ(r&0xFF); }
label_AB81:;
    /* $AB81: B0 */ nes_instruction_boundary(0xAB81, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AB85; }
label_AB83:;
    /* $AB83: 38 */ nes_instruction_boundary(0xAB83, 2); g_cpu.C = 1;
label_AB84:;
    /* $AB84: 60 */ nes_instruction_boundary(0xAB84, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB85:;
    /* $AB85: 20 */ nes_instruction_boundary(0xAB85, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B87); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93B8, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB85, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB88:;
    /* $AB88: A2 */ nes_instruction_boundary(0xAB88, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AB8A:;
    /* $AB8A: AD */ nes_instruction_boundary(0xAB8A, 4); g_cpu.A = nes_read(0x05F3); FLAG_NZ(g_cpu.A);
label_AB8D:;
    /* $AB8D: 10 */ nes_instruction_boundary(0xAB8D, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_AB90; }
label_AB8F:;
    /* $AB8F: CA */ nes_instruction_boundary(0xAB8F, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_AB90:;
    /* $AB90: 18 */ nes_instruction_boundary(0xAB90, 2); g_cpu.C = 0;
label_AB91:;
    /* $AB91: 6D */ nes_instruction_boundary(0xAB91, 4); { uint8_t m=nes_read(0x00B9); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AB94:;
    /* $AB94: 8D */ nes_instruction_boundary(0xAB94, 4); nes_write(0x00B9, g_cpu.A);
label_AB97:;
    /* $AB97: 8D */ nes_instruction_boundary(0xAB97, 4); nes_write(0x6099, g_cpu.A);
label_AB9A:;
    /* $AB9A: 8A */ nes_instruction_boundary(0xAB9A, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AB9B:;
    /* $AB9B: 6D */ nes_instruction_boundary(0xAB9B, 4); { uint8_t m=nes_read(0x00CB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AB9E:;
    /* $AB9E: 8D */ nes_instruction_boundary(0xAB9E, 4); nes_write(0x00CB, g_cpu.A);
label_ABA1:;
    /* $ABA1: 8D */ nes_instruction_boundary(0xABA1, 4); nes_write(0x60AB, g_cpu.A);
label_ABA4:;
    /* $ABA4: A9 */ nes_instruction_boundary(0xABA4, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_ABA6:;
    /* $ABA6: 8D */ nes_instruction_boundary(0xABA6, 4); nes_write(0x00A7, g_cpu.A);
label_ABA9:;
    /* $ABA9: 18 */ nes_instruction_boundary(0xABA9, 2); g_cpu.C = 0;
label_ABAA:;
    /* $ABAA: 60 */ nes_instruction_boundary(0xABAA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AB4E_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB4E_b16");
#endif
    func_AB4E_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AB71_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB71_b16");
#endif
    func_AB4E_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AB78_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB78_b16");
#endif
    func_AB4E_b16_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AB66_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB66_b16");
#endif
    func_AB4E_b16_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_ABAA_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ABAA_b16");
#endif
    func_AB4E_b16_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AB1A_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB1A_b16");
#endif
label_AB1A:;
    /* $AB1A: A5 */ nes_instruction_boundary(0xAB1A, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AB1C:;
    /* $AB1C: 29 */ nes_instruction_boundary(0xAB1C, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_AB1E:;
    /* $AB1E: F0 */ nes_instruction_boundary(0xAB1E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AB33; }
label_AB20:;
    /* $AB20: A2 */ nes_instruction_boundary(0xAB20, 2); g_cpu.X = 0xF8; FLAG_NZ(g_cpu.X);
label_AB22:;
    /* $AB22: A0 */ nes_instruction_boundary(0xAB22, 2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_AB24:;
    /* $AB24: 20 */ nes_instruction_boundary(0xAB24, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B26); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9D01, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB24, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB27:;
    /* $AB27: 20 */ nes_instruction_boundary(0xAB27, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B29); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F39E(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB27, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB2A:;
    /* $AB2A: B0 */ nes_instruction_boundary(0xAB2A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AB4A; }
label_AB2C:;
    /* $AB2C: 98 */ nes_instruction_boundary(0xAB2C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AB2D:;
    /* $AB2D: F0 */ nes_instruction_boundary(0xAB2D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AB4C; }
label_AB2F:;
    /* $AB2F: 10 */ nes_instruction_boundary(0xAB2F, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_AB4C; }
label_AB31:;
    /* $AB31: 30 */ nes_instruction_boundary(0xAB31, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_AB4A; }
label_AB33:;
    /* $AB33: A5 */ nes_instruction_boundary(0xAB33, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AB35:;
    /* $AB35: 29 */ nes_instruction_boundary(0xAB35, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_AB37:;
    /* $AB37: F0 */ nes_instruction_boundary(0xAB37, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AB4C; }
label_AB39:;
    /* $AB39: A2 */ nes_instruction_boundary(0xAB39, 2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_AB3B:;
    /* $AB3B: A0 */ nes_instruction_boundary(0xAB3B, 2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_AB3D:;
    /* $AB3D: 20 */ nes_instruction_boundary(0xAB3D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B3F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9D01, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB3D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB40:;
    /* $AB40: 20 */ nes_instruction_boundary(0xAB40, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B42); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F4E2(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB40, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB43:;
    /* $AB43: B0 */ nes_instruction_boundary(0xAB43, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AB4A; }
label_AB45:;
    /* $AB45: 98 */ nes_instruction_boundary(0xAB45, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AB46:;
    /* $AB46: F0 */ nes_instruction_boundary(0xAB46, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AB4C; }
label_AB48:;
    /* $AB48: 30 */ nes_instruction_boundary(0xAB48, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_AB4C; }
label_AB4A:;
    /* $AB4A: 38 */ nes_instruction_boundary(0xAB4A, 2); g_cpu.C = 1;
label_AB4B:;
    /* $AB4B: 60 */ nes_instruction_boundary(0xAB4B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB4C:;
    /* $AB4C: 18 */ nes_instruction_boundary(0xAB4C, 2); g_cpu.C = 0;
label_AB4D:;
    /* $AB4D: 60 */ nes_instruction_boundary(0xAB4D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AC7D_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_ACA7;
        case 2: goto label_ACA0;
        case 3: goto label_ACA3;
    }
label_AC7D:;
    /* $AC7D: AD */ nes_instruction_boundary(0xAC7D, 4); g_cpu.A = nes_read(0x05E2); FLAG_NZ(g_cpu.A);
label_AC80:;
    /* $AC80: 10 */ nes_instruction_boundary(0xAC80, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_ACD7; }
label_AC82:;
    /* $AC82: AD */ nes_instruction_boundary(0xAC82, 4); g_cpu.A = nes_read(0x6075); FLAG_NZ(g_cpu.A);
label_AC85:;
    /* $AC85: 29 */ nes_instruction_boundary(0xAC85, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_AC87:;
    /* $AC87: C9 */ nes_instruction_boundary(0xAC87, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_AC89:;
    /* $AC89: 90 */ nes_instruction_boundary(0xAC89, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ACD7; }
label_AC8B:;
    /* $AC8B: C9 */ nes_instruction_boundary(0xAC8B, 2); { int r=g_cpu.A-0x0F; g_cpu.C=(g_cpu.A>=0x0F)?1:0; FLAG_NZ(r&0xFF); }
label_AC8D:;
    /* $AC8D: B0 */ nes_instruction_boundary(0xAC8D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_ACD7; }
label_AC8F:;
    /* $AC8F: A5 */ nes_instruction_boundary(0xAC8F, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AC91:;
    /* $AC91: 29 */ nes_instruction_boundary(0xAC91, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_AC93:;
    /* $AC93: F0 */ nes_instruction_boundary(0xAC93, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_ACB4; }
label_AC95:;
    /* $AC95: AE */ nes_instruction_boundary(0xAC95, 4); g_cpu.X = nes_read(0x6075); FLAG_NZ(g_cpu.X);
label_AC98:;
    /* $AC98: AD */ nes_instruction_boundary(0xAC98, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_AC9B:;
    /* $AC9B: 85 */ nes_instruction_boundary(0xAC9B, 3); nes_write(0x4B, g_cpu.A);
label_AC9D:;
    /* $AC9D: AD */ nes_instruction_boundary(0xAC9D, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_ACA0:;
    /* $ACA0: 18 */ nes_instruction_boundary(0xACA0, 2); g_cpu.C = 0;
label_ACA1:;
    /* $ACA1: 69 */ nes_instruction_boundary(0xACA1, 2); { uint16_t r = g_cpu.A + 0x06 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x06); g_cpu.A=r&0xFF; }
label_ACA3:;
    /* $ACA3: A8 */ nes_instruction_boundary(0xACA3, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_ACA4:;
    /* $ACA4: AD */ nes_instruction_boundary(0xACA4, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_ACA7:;
    /* $ACA7: 69 */ nes_instruction_boundary(0xACA7, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_ACA9:;
    /* $ACA9: 85 */ nes_instruction_boundary(0xACA9, 3); nes_write(0x4C, g_cpu.A);
label_ACAB:;
    /* $ACAB: 20 */ nes_instruction_boundary(0xACAB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CAD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACAB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACAE:;
    /* $ACAE: C9 */ nes_instruction_boundary(0xACAE, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_ACB0:;
    /* $ACB0: F0 */ nes_instruction_boundary(0xACB0, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_ACD9; }
label_ACB2:;
    /* $ACB2: D0 */ nes_instruction_boundary(0xACB2, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_ACD7; }
label_ACB4:;
    /* $ACB4: A5 */ nes_instruction_boundary(0xACB4, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_ACB6:;
    /* $ACB6: 29 */ nes_instruction_boundary(0xACB6, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_ACB8:;
    /* $ACB8: F0 */ nes_instruction_boundary(0xACB8, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_ACD7; }
label_ACBA:;
    /* $ACBA: AE */ nes_instruction_boundary(0xACBA, 4); g_cpu.X = nes_read(0x6075); FLAG_NZ(g_cpu.X);
label_ACBD:;
    /* $ACBD: AD */ nes_instruction_boundary(0xACBD, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_ACC0:;
    /* $ACC0: 85 */ nes_instruction_boundary(0xACC0, 3); nes_write(0x4B, g_cpu.A);
label_ACC2:;
    /* $ACC2: AD */ nes_instruction_boundary(0xACC2, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_ACC5:;
    /* $ACC5: 18 */ nes_instruction_boundary(0xACC5, 2); g_cpu.C = 0;
label_ACC6:;
    /* $ACC6: 69 */ nes_instruction_boundary(0xACC6, 2); { uint16_t r = g_cpu.A + 0x07 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x07); g_cpu.A=r&0xFF; }
label_ACC8:;
    /* $ACC8: A8 */ nes_instruction_boundary(0xACC8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_ACC9:;
    /* $ACC9: AD */ nes_instruction_boundary(0xACC9, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_ACCC:;
    /* $ACCC: 69 */ nes_instruction_boundary(0xACCC, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_ACCE:;
    /* $ACCE: 85 */ nes_instruction_boundary(0xACCE, 3); nes_write(0x4C, g_cpu.A);
label_ACD0:;
    /* $ACD0: 20 */ nes_instruction_boundary(0xACD0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACD3:;
    /* $ACD3: C9 */ nes_instruction_boundary(0xACD3, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_ACD5:;
    /* $ACD5: F0 */ nes_instruction_boundary(0xACD5, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_ACD9; }
label_ACD7:;
    /* $ACD7: 18 */ nes_instruction_boundary(0xACD7, 2); g_cpu.C = 0;
label_ACD8:;
    /* $ACD8: 60 */ nes_instruction_boundary(0xACD8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_ACD9:;
    /* $ACD9: AD */ nes_instruction_boundary(0xACD9, 4); g_cpu.A = nes_read(0x6075); FLAG_NZ(g_cpu.A);
label_ACDC:;
    /* $ACDC: 29 */ nes_instruction_boundary(0xACDC, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_ACDE:;
    /* $ACDE: 09 */ nes_instruction_boundary(0xACDE, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_ACE0:;
    /* $ACE0: 8D */ nes_instruction_boundary(0xACE0, 4); nes_write(0x0083, g_cpu.A);
label_ACE3:;
    /* $ACE3: 8D */ nes_instruction_boundary(0xACE3, 4); nes_write(0x6075, g_cpu.A);
label_ACE6:;
    /* $ACE6: 38 */ nes_instruction_boundary(0xACE6, 2); g_cpu.C = 1;
label_ACE7:;
    /* $ACE7: 60 */ nes_instruction_boundary(0xACE7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AC7D_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC7D_b16");
#endif
    func_AC7D_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_ACA7_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACA7_b16");
#endif
    func_AC7D_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_ACA0_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACA0_b16");
#endif
    func_AC7D_b16_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_ACA3_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACA3_b16");
#endif
    func_AC7D_b16_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AB10_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB10_b16");
#endif
label_AB10:;
    /* $AB10: A5 */ nes_instruction_boundary(0xAB10, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AB12:;
    /* $AB12: 29 */ nes_instruction_boundary(0xAB12, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_AB14:;
    /* $AB14: D0 */ nes_instruction_boundary(0xAB14, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AB18; }
label_AB16:;
    /* $AB16: 18 */ nes_instruction_boundary(0xAB16, 2); g_cpu.C = 0;
label_AB17:;
    /* $AB17: 60 */ nes_instruction_boundary(0xAB17, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB18:;
    /* $AB18: 38 */ nes_instruction_boundary(0xAB18, 2); g_cpu.C = 1;
label_AB19:;
    /* $AB19: 60 */ nes_instruction_boundary(0xAB19, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAE8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAE8_b16");
#endif
label_AAE8:;
    /* $AAE8: A5 */ nes_instruction_boundary(0xAAE8, 3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_AAEA:;
    /* $AAEA: 29 */ nes_instruction_boundary(0xAAEA, 2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_AAEC:;
    /* $AAEC: D0 */ nes_instruction_boundary(0xAAEC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AAF0; }
label_AAEE:;
    /* $AAEE: 18 */ nes_instruction_boundary(0xAAEE, 2); g_cpu.C = 0;
label_AAEF:;
    /* $AAEF: 60 */ nes_instruction_boundary(0xAAEF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AAF0:;
    /* $AAF0: 38 */ nes_instruction_boundary(0xAAF0, 2); g_cpu.C = 1;
label_AAF1:;
    /* $AAF1: 60 */ nes_instruction_boundary(0xAAF1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAF2_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAF2_b16");
#endif
label_AAF2:;
    /* $AAF2: A5 */ nes_instruction_boundary(0xAAF2, 3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_AAF4:;
    /* $AAF4: 29 */ nes_instruction_boundary(0xAAF4, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_AAF6:;
    /* $AAF6: F0 */ nes_instruction_boundary(0xAAF6, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AAFA; }
label_AAF8:;
    /* $AAF8: 38 */ nes_instruction_boundary(0xAAF8, 2); g_cpu.C = 1;
label_AAF9:;
    /* $AAF9: 60 */ nes_instruction_boundary(0xAAF9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AAFA:;
    /* $AAFA: 18 */ nes_instruction_boundary(0xAAFA, 2); g_cpu.C = 0;
label_AAFB:;
    /* $AAFB: 60 */ nes_instruction_boundary(0xAAFB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA15_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA15_b16");
#endif
label_AA15:;
    /* $AA15: A5 */ nes_instruction_boundary(0xAA15, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AA17:;
    /* $AA17: 29 */ nes_instruction_boundary(0xAA17, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_AA19:;
    /* $AA19: D0 */ nes_instruction_boundary(0xAA19, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA1D; }
label_AA1B:;
    /* $AA1B: 18 */ nes_instruction_boundary(0xAA1B, 2); g_cpu.C = 0;
label_AA1C:;
    /* $AA1C: 60 */ nes_instruction_boundary(0xAA1C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA1D:;
    /* $AA1D: 20 */ nes_instruction_boundary(0xAA1D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A1F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA1D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA20:;
    /* $AA20: 4C */ nes_instruction_boundary(0xAA20, 3); nes_cpu_instruction_boundary(0xEDA2, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EDA2(); g_code_window_base = _swb; } return;
}

void func_AB06_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_AB0C;
    }
label_AB06:;
    /* $AB06: A5 */ nes_instruction_boundary(0xAB06, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AB08:;
    /* $AB08: 29 */ nes_instruction_boundary(0xAB08, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_AB0A:;
    /* $AB0A: D0 */ nes_instruction_boundary(0xAB0A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AB0E; }
label_AB0C:;
    /* $AB0C: 18 */ nes_instruction_boundary(0xAB0C, 2); g_cpu.C = 0;
label_AB0D:;
    /* $AB0D: 60 */ nes_instruction_boundary(0xAB0D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB0E:;
    /* $AB0E: 38 */ nes_instruction_boundary(0xAB0E, 2); g_cpu.C = 1;
label_AB0F:;
    /* $AB0F: 60 */ nes_instruction_boundary(0xAB0F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AB06_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB06_b16");
#endif
    func_AB06_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AB0C_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB0C_b16");
#endif
    func_AB06_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AA5D_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_AA69;
    }
label_AA5D:;
    /* $AA5D: 20 */ nes_instruction_boundary(0xAA5D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A5F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA5D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA60:;
    /* $AA60: EC */ nes_instruction_boundary(0xAA60, 4); { uint8_t m=nes_read(0x05ED); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA63:;
    /* $AA63: 8E */ nes_instruction_boundary(0xAA63, 4); nes_write(0x05ED, g_cpu.X);
label_AA66:;
    /* $AA66: D0 */ nes_instruction_boundary(0xAA66, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA6A; }
label_AA68:;
    /* $AA68: 18 */ nes_instruction_boundary(0xAA68, 2); g_cpu.C = 0;
label_AA69:;
    /* $AA69: 60 */ nes_instruction_boundary(0xAA69, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA6A:;
    /* $AA6A: 38 */ nes_instruction_boundary(0xAA6A, 2); g_cpu.C = 1;
label_AA6B:;
    /* $AA6B: 60 */ nes_instruction_boundary(0xAA6B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA5D_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA5D_b16");
#endif
    func_AA5D_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AA69_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA69_b16");
#endif
    func_AA5D_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_ACE8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACE8_b16");
#endif
label_ACE8:;
    /* $ACE8: 20 */ nes_instruction_boundary(0xACE8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CEA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8CEE, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACE8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACEB:;
    /* $ACEB: 4C */ nes_instruction_boundary(0xACEB, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 16); return;
}

void func_BB96_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB96_b16");
#endif
label_BB96:;
    /* $BB96: 20 */ nes_instruction_boundary(0xBB96, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB99:;
    /* $BB99: 8E */ nes_instruction_boundary(0xBB99, 4); nes_write(0x05ED, g_cpu.X);
label_BB9C:;
    /* $BB9C: 20 */ nes_instruction_boundary(0xBB9C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B9E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB9C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB9F:;
    /* $BB9F: 98 */ nes_instruction_boundary(0xBB9F, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BBA0:;
    /* $BBA0: AC */ nes_instruction_boundary(0xBBA0, 4); g_cpu.Y = nes_read(0x05F8); FLAG_NZ(g_cpu.Y);
label_BBA3:;
    /* $BBA3: 18 */ nes_instruction_boundary(0xBBA3, 2); g_cpu.C = 0;
label_BBA4:;
    /* $BBA4: 79 */ nes_instruction_boundary(0xBBA4, 4); { uint8_t m=nes_read((0x9BA8 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BBA7:;
    /* $BBA7: 60 */ nes_instruction_boundary(0xBBA7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFF5_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFF5_b16");
#endif
label_AFF5:;
    /* $AFF5: AD */ nes_instruction_boundary(0xAFF5, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_AFF8:;
    /* $AFF8: 29 */ nes_instruction_boundary(0xAFF8, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_AFFA:;
    /* $AFFA: 60 */ nes_instruction_boundary(0xAFFA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFDC_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFDC_b16");
#endif
label_AFDC:;
    /* $AFDC: A0 */ nes_instruction_boundary(0xAFDC, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_AFDE:;
    /* $AFDE: B1 */ nes_instruction_boundary(0xAFDE, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFE0:;
    /* $AFE0: E6 */ nes_instruction_boundary(0xAFE0, 5); { uint16_t a=0x1E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFE2:;
    /* $AFE2: D0 */ nes_instruction_boundary(0xAFE2, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AFE6; }
label_AFE4:;
    /* $AFE4: E6 */ nes_instruction_boundary(0xAFE4, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFE6:;
    /* $AFE6: AE */ nes_instruction_boundary(0xAFE6, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_AFE9:;
    /* $AFE9: BC */ nes_instruction_boundary(0xAFE9, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AFEC:;
    /* $AFEC: 10 */ nes_instruction_boundary(0xAFEC, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_AFF1; }
label_AFEE:;
    /* $AFEE: 18 */ nes_instruction_boundary(0xAFEE, 2); g_cpu.C = 0;
label_AFEF:;
    /* $AFEF: 69 */ nes_instruction_boundary(0xAFEF, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_AFF1:;
    /* $AFF1: 9D */ nes_instruction_boundary(0xAFF1, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFF4:;
    /* $AFF4: 60 */ nes_instruction_boundary(0xAFF4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_ABFA_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ABFA_b16");
#endif
label_ABFA:;
    /* $ABFA: 20 */ nes_instruction_boundary(0xABFA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BFC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9128, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABFA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABFD:;
    /* $ABFD: B0 */ nes_instruction_boundary(0xABFD, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_AC00; }
label_ABFF:;
    /* $ABFF: 60 */ nes_instruction_boundary(0xABFF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AC00:;
    /* $AC00: 20 */ nes_instruction_boundary(0xAC00, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C02); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC00, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC03:;
    /* $AC03: 86 */ nes_instruction_boundary(0xAC03, 3); nes_write(0x11, g_cpu.X);
label_AC05:;
    /* $AC05: 20 */ nes_instruction_boundary(0xAC05, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C07); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98CC, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC05, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC08:;
    /* $AC08: E4 */ nes_instruction_boundary(0xAC08, 3); { uint8_t m=nes_read(0x11); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AC0A:;
    /* $AC0A: F0 */ nes_instruction_boundary(0xAC0A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AC0E; }
label_AC0C:;
    /* $AC0C: 18 */ nes_instruction_boundary(0xAC0C, 2); g_cpu.C = 0;
label_AC0D:;
    /* $AC0D: 60 */ nes_instruction_boundary(0xAC0D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AC0E:;
    /* $AC0E: 20 */ nes_instruction_boundary(0xAC0E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C10); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C16, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC0E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC11:;
    /* $AC11: 20 */ nes_instruction_boundary(0xAC11, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C13); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86FB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC11, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC14:;
    /* $AC14: 38 */ nes_instruction_boundary(0xAC14, 2); g_cpu.C = 1;
label_AC15:;
    /* $AC15: 60 */ nes_instruction_boundary(0xAC15, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA6C_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA6C_b16");
#endif
label_AA6C:;
    /* $AA6C: AD */ nes_instruction_boundary(0xAA6C, 4); g_cpu.A = nes_read(0x05BB); FLAG_NZ(g_cpu.A);
label_AA6F:;
    /* $AA6F: 0D */ nes_instruction_boundary(0xAA6F, 4); g_cpu.A |= nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_AA72:;
    /* $AA72: F0 */ nes_instruction_boundary(0xAA72, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA76; }
label_AA74:;
    /* $AA74: 18 */ nes_instruction_boundary(0xAA74, 2); g_cpu.C = 0;
label_AA75:;
    /* $AA75: 60 */ nes_instruction_boundary(0xAA75, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA76:;
    /* $AA76: 38 */ nes_instruction_boundary(0xAA76, 2); g_cpu.C = 1;
label_AA77:;
    /* $AA77: 60 */ nes_instruction_boundary(0xAA77, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA78_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA78_b16");
#endif
label_AA78:;
    /* $AA78: 20 */ nes_instruction_boundary(0xAA78, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A7A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA78, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA7B:;
    /* $AA7B: A5 */ nes_instruction_boundary(0xAA7B, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AA7D:;
    /* $AA7D: 3D */ nes_instruction_boundary(0xAA7D, 4); g_cpu.A &= nes_read((0x8001 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA80:;
    /* $AA80: D0 */ nes_instruction_boundary(0xAA80, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA84; }
label_AA82:;
    /* $AA82: 18 */ nes_instruction_boundary(0xAA82, 2); g_cpu.C = 0;
label_AA83:;
    /* $AA83: 60 */ nes_instruction_boundary(0xAA83, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA84:;
    /* $AA84: 38 */ nes_instruction_boundary(0xAA84, 2); g_cpu.C = 1;
label_AA85:;
    /* $AA85: 60 */ nes_instruction_boundary(0xAA85, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA86_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_AAC8;
        case 2: goto label_AABE;
        case 3: goto label_AAAA;
        case 4: goto label_AA95;
    }
label_AA86:;
    /* $AA86: A2 */ nes_instruction_boundary(0xAA86, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AA88:;
    /* $AA88: A5 */ nes_instruction_boundary(0xAA88, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AA8A:;
    /* $AA8A: 29 */ nes_instruction_boundary(0xAA8A, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_AA8C:;
    /* $AA8C: D0 */ nes_instruction_boundary(0xAA8C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA96; }
label_AA8E:;
    /* $AA8E: CA */ nes_instruction_boundary(0xAA8E, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_AA8F:;
    /* $AA8F: A5 */ nes_instruction_boundary(0xAA8F, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AA91:;
    /* $AA91: 29 */ nes_instruction_boundary(0xAA91, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_AA93:;
    /* $AA93: D0 */ nes_instruction_boundary(0xAA93, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA96; }
label_AA95:;
    /* $AA95: CA */ nes_instruction_boundary(0xAA95, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_AA96:;
    /* $AA96: 2C */ nes_instruction_boundary(0xAA96, 4); { uint8_t m=nes_read(0x05FB); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_AA99:;
    /* $AA99: 50 */ nes_instruction_boundary(0xAA99, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_AAAC; }
label_AA9B:;
    /* $AA9B: A9 */ nes_instruction_boundary(0xAA9B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA9D:;
    /* $AA9D: 85 */ nes_instruction_boundary(0xAA9D, 3); nes_write(0x00, g_cpu.A);
label_AA9F:;
    /* $AA9F: AD */ nes_instruction_boundary(0xAA9F, 4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_AAA2:;
    /* $AAA2: 10 */ nes_instruction_boundary(0xAAA2, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_AAD8; }
label_AAA4:;
    /* $AAA4: E6 */ nes_instruction_boundary(0xAAA4, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAA6:;
    /* $AAA6: E4 */ nes_instruction_boundary(0xAAA6, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AAA8:;
    /* $AAA8: D0 */ nes_instruction_boundary(0xAAA8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AABE; }
label_AAAA:;
    /* $AAAA: 38 */ nes_instruction_boundary(0xAAAA, 2); g_cpu.C = 1;
label_AAAB:;
    /* $AAAB: 60 */ nes_instruction_boundary(0xAAAB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AAAC:;
    /* $AAAC: 8A */ nes_instruction_boundary(0xAAAC, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AAAD:;
    /* $AAAD: 10 */ nes_instruction_boundary(0xAAAD, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_AAC0; }
label_AAAF:;
    /* $AAAF: AE */ nes_instruction_boundary(0xAAAF, 4); g_cpu.X = nes_read(0x05BF); FLAG_NZ(g_cpu.X);
label_AAB2:;
    /* $AAB2: 30 */ nes_instruction_boundary(0xAAB2, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_AABE; }
label_AAB4:;
    /* $AAB4: E8 */ nes_instruction_boundary(0xAAB4, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AAB5:;
    /* $AAB5: E0 */ nes_instruction_boundary(0xAAB5, 2); { int r=g_cpu.X-0x10; g_cpu.C=(g_cpu.X>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_AAB7:;
    /* $AAB7: 90 */ nes_instruction_boundary(0xAAB7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AABB; }
label_AAB9:;
    /* $AAB9: A2 */ nes_instruction_boundary(0xAAB9, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_AABB:;
    /* $AABB: 8E */ nes_instruction_boundary(0xAABB, 4); nes_write(0x05BF, g_cpu.X);
label_AABE:;
    /* $AABE: 18 */ nes_instruction_boundary(0xAABE, 2); g_cpu.C = 0;
label_AABF:;
    /* $AABF: 60 */ nes_instruction_boundary(0xAABF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AAC0:;
    /* $AAC0: AC */ nes_instruction_boundary(0xAAC0, 4); g_cpu.Y = nes_read(0x05BF); FLAG_NZ(g_cpu.Y);
label_AAC3:;
    /* $AAC3: A9 */ nes_instruction_boundary(0xAAC3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AAC5:;
    /* $AAC5: 8D */ nes_instruction_boundary(0xAAC5, 4); nes_write(0x05BF, g_cpu.A);
label_AAC8:;
    /* $AAC8: 98 */ nes_instruction_boundary(0xAAC8, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AAC9:;
    /* $AAC9: 30 */ nes_instruction_boundary(0xAAC9, 2); if (g_cpu.N) {
    nes_instruction_boundary(0xAABE, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AABE;
    }
label_AACB:;
    /* $AACB: F0 */ nes_instruction_boundary(0xAACB, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xAABE, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AABE;
    }
label_AACD:;
    /* $AACD: A9 */ nes_instruction_boundary(0xAACD, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AACF:;
    /* $AACF: 85 */ nes_instruction_boundary(0xAACF, 3); nes_write(0x00, g_cpu.A);
label_AAD1:;
    /* $AAD1: AD */ nes_instruction_boundary(0xAAD1, 4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_AAD4:;
    /* $AAD4: 10 */ nes_instruction_boundary(0xAAD4, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_AAD8; }
label_AAD6:;
    /* $AAD6: E6 */ nes_instruction_boundary(0xAAD6, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAD8:;
    /* $AAD8: E4 */ nes_instruction_boundary(0xAAD8, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AADA:;
    /* $AADA: D0 */ nes_instruction_boundary(0xAADA, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xAABE, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AABE;
    }
label_AADC:;
    /* $AADC: 38 */ nes_instruction_boundary(0xAADC, 2); g_cpu.C = 1;
label_AADD:;
    /* $AADD: 60 */ nes_instruction_boundary(0xAADD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA86_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA86_b16");
#endif
    func_AA86_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AAC8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAC8_b16");
#endif
    func_AA86_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AABE_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AABE_b16");
#endif
    func_AA86_b16_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AAAA_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAAA_b16");
#endif
    func_AA86_b16_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AA95_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA95_b16");
#endif
    func_AA86_b16_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B3F5_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3F5_b16");
#endif
label_B3F5:;
    /* $B3F5: 20 */ nes_instruction_boundary(0xB3F5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3F8:;
    /* $B3F8: 20 */ nes_instruction_boundary(0xB3F8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9511, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3F8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3FB:;
    /* $B3FB: 4C */ nes_instruction_boundary(0xB3FB, 3); nes_cpu_instruction_boundary(0x9404, 2); call_by_address_tail(0x9404, 16); return;
}

void func_B952_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B952_b16");
#endif
label_B952:;
    /* $B952: 20 */ nes_instruction_boundary(0xB952, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1954); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9A01, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB952, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B955:;
    /* $B955: 8A */ nes_instruction_boundary(0xB955, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B956:;
    /* $B956: 48 */ nes_instruction_boundary(0xB956, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B957:;
    /* $B957: 98 */ nes_instruction_boundary(0xB957, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B958:;
    /* $B958: 48 */ nes_instruction_boundary(0xB958, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B959:;
    /* $B959: AE */ nes_instruction_boundary(0xB959, 4); g_cpu.X = nes_read(0x6026); FLAG_NZ(g_cpu.X);
label_B95C:;
    /* $B95C: BD */ nes_instruction_boundary(0xB95C, 4); g_cpu.A = nes_read((0x99B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B95F:;
    /* $B95F: 85 */ nes_instruction_boundary(0xB95F, 3); nes_write(0x00, g_cpu.A);
label_B961:;
    /* $B961: A0 */ nes_instruction_boundary(0xB961, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B963:;
    /* $B963: A2 */ nes_instruction_boundary(0xB963, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_B965:;
    /* $B965: BD */ nes_instruction_boundary(0xB965, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B968:;
    /* $B968: 30 */ nes_instruction_boundary(0xB968, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B972; }
label_B96A:;
    /* $B96A: BD */ nes_instruction_boundary(0xB96A, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B96D:;
    /* $B96D: C5 */ nes_instruction_boundary(0xB96D, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B96F:;
    /* $B96F: F0 */ nes_instruction_boundary(0xB96F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B992; }
label_B971:;
    /* $B971: C8 */ nes_instruction_boundary(0xB971, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B972:;
    /* $B972: E8 */ nes_instruction_boundary(0xB972, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B973:;
    /* $B973: E0 */ nes_instruction_boundary(0xB973, 2); { int r=g_cpu.X-0x06; g_cpu.C=(g_cpu.X>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_B975:;
    /* $B975: 90 */ nes_instruction_boundary(0xB975, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xB965, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B965;
    }
label_B977:;
    /* $B977: C0 */ nes_instruction_boundary(0xB977, 2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_B979:;
    /* $B979: 90 */ nes_instruction_boundary(0xB979, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B995; }
label_B97B:;
    /* $B97B: A5 */ nes_instruction_boundary(0xB97B, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B97D:;
    /* $B97D: 29 */ nes_instruction_boundary(0xB97D, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_B97F:;
    /* $B97F: 85 */ nes_instruction_boundary(0xB97F, 3); nes_write(0x00, g_cpu.A);
label_B981:;
    /* $B981: A2 */ nes_instruction_boundary(0xB981, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_B983:;
    /* $B983: BD */ nes_instruction_boundary(0xB983, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B986:;
    /* $B986: C5 */ nes_instruction_boundary(0xB986, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B988:;
    /* $B988: 90 */ nes_instruction_boundary(0xB988, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B992; }
label_B98A:;
    /* $B98A: E8 */ nes_instruction_boundary(0xB98A, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B98B:;
    /* $B98B: E0 */ nes_instruction_boundary(0xB98B, 2); { int r=g_cpu.X-0x06; g_cpu.C=(g_cpu.X>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_B98D:;
    /* $B98D: 90 */ nes_instruction_boundary(0xB98D, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xB983, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B983;
    }
label_B98F:;
    /* $B98F: 68 */ nes_instruction_boundary(0xB98F, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B990:;
    /* $B990: 68 */ nes_instruction_boundary(0xB990, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B991:;
    /* $B991: 60 */ nes_instruction_boundary(0xB991, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B992:;
    /* $B992: 20 */ nes_instruction_boundary(0xB992, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1994); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB992, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B995:;
    /* $B995: AE */ nes_instruction_boundary(0xB995, 4); g_cpu.X = nes_read(0x6026); FLAG_NZ(g_cpu.X);
label_B998:;
    /* $B998: BD */ nes_instruction_boundary(0xB998, 4); g_cpu.A = nes_read((0x99B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B99B:;
    /* $B99B: 29 */ nes_instruction_boundary(0xB99B, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_B99D:;
    /* $B99D: 8D */ nes_instruction_boundary(0xB99D, 4); nes_write(0x6025, g_cpu.A);
label_B9A0:;
    /* $B9A0: A5 */ nes_instruction_boundary(0xB9A0, 3); g_cpu.A = nes_read(0x6E); FLAG_NZ(g_cpu.A);
label_B9A2:;
    /* $B9A2: 8D */ nes_instruction_boundary(0xB9A2, 4); nes_write(0x6023, g_cpu.A);
label_B9A5:;
    /* $B9A5: A9 */ nes_instruction_boundary(0xB9A5, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_B9A7:;
    /* $B9A7: 8D */ nes_instruction_boundary(0xB9A7, 4); nes_write(0x602F, g_cpu.A);
label_B9AA:;
    /* $B9AA: A9 */ nes_instruction_boundary(0xB9AA, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_B9AC:;
    /* $B9AC: 8D */ nes_instruction_boundary(0xB9AC, 4); nes_write(0x6030, g_cpu.A);
label_B9AF:;
    /* $B9AF: 68 */ nes_instruction_boundary(0xB9AF, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B9B0:;
    /* $B9B0: A8 */ nes_instruction_boundary(0xB9B0, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B9B1:;
    /* $B9B1: 68 */ nes_instruction_boundary(0xB9B1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B9B2:;
    /* $B9B2: AA */ nes_instruction_boundary(0xB9B2, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B9B3:;
    /* $B9B3: A9 */ nes_instruction_boundary(0xB9B3, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B9B5:;
    /* $B9B5: 4C */ nes_instruction_boundary(0xB9B5, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_B9D8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B9D8_b16");
#endif
label_B9D8:;
    /* $B9D8: A9 */ nes_instruction_boundary(0xB9D8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B9DA:;
    /* $B9DA: 8D */ nes_instruction_boundary(0xB9DA, 4); nes_write(0x602F, g_cpu.A);
label_B9DD:;
    /* $B9DD: A9 */ nes_instruction_boundary(0xB9DD, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_B9DF:;
    /* $B9DF: 8D */ nes_instruction_boundary(0xB9DF, 4); nes_write(0x6030, g_cpu.A);
label_B9E2:;
    /* $B9E2: 20 */ nes_instruction_boundary(0xB9E2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9A01, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9E5:;
    /* $B9E5: A9 */ nes_instruction_boundary(0xB9E5, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B9E7:;
    /* $B9E7: 4C */ nes_instruction_boundary(0xB9E7, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_B9EA_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B9EA_b16");
#endif
label_B9EA:;
    /* $B9EA: A9 */ nes_instruction_boundary(0xB9EA, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_B9EC:;
    /* $B9EC: 8D */ nes_instruction_boundary(0xB9EC, 4); nes_write(0x602F, g_cpu.A);
label_B9EF:;
    /* $B9EF: A9 */ nes_instruction_boundary(0xB9EF, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_B9F1:;
    /* $B9F1: 8D */ nes_instruction_boundary(0xB9F1, 4); nes_write(0x6030, g_cpu.A);
label_B9F4:;
    /* $B9F4: 20 */ nes_instruction_boundary(0xB9F4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19F6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9A01, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9F4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9F7:;
    /* $B9F7: A5 */ nes_instruction_boundary(0xB9F7, 3); g_cpu.A = nes_read(0x6E); FLAG_NZ(g_cpu.A);
label_B9F9:;
    /* $B9F9: 8D */ nes_instruction_boundary(0xB9F9, 4); nes_write(0x6025, g_cpu.A);
label_B9FC:;
    /* $B9FC: A9 */ nes_instruction_boundary(0xB9FC, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_B9FE:;
    /* $B9FE: 4C */ nes_instruction_boundary(0xB9FE, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_BA01_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA01_b16");
#endif
label_BA01:;
    /* $BA01: A6 */ nes_instruction_boundary(0xBA01, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BA03:;
    /* $BA03: A0 */ nes_instruction_boundary(0xBA03, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BA05:;
    /* $BA05: 8C */ nes_instruction_boundary(0xBA05, 4); nes_write(0x6023, g_cpu.Y);
label_BA08:;
    /* $BA08: 84 */ nes_instruction_boundary(0xBA08, 3); nes_write(0x00, g_cpu.Y);
label_BA0A:;
    /* $BA0A: 84 */ nes_instruction_boundary(0xBA0A, 3); nes_write(0x01, g_cpu.Y);
label_BA0C:;
    /* $BA0C: C8 */ nes_instruction_boundary(0xBA0C, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BA0D:;
    /* $BA0D: B1 */ nes_instruction_boundary(0xBA0D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA0F:;
    /* $BA0F: BC */ nes_instruction_boundary(0xBA0F, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BA12:;
    /* $BA12: 10 */ nes_instruction_boundary(0xBA12, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BA19; }
label_BA14:;
    /* $BA14: 49 */ nes_instruction_boundary(0xBA14, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BA16:;
    /* $BA16: 18 */ nes_instruction_boundary(0xBA16, 2); g_cpu.C = 0;
label_BA17:;
    /* $BA17: 69 */ nes_instruction_boundary(0xBA17, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_BA19:;
    /* $BA19: A8 */ nes_instruction_boundary(0xBA19, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BA1A:;
    /* $BA1A: 10 */ nes_instruction_boundary(0xBA1A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BA1E; }
label_BA1C:;
    /* $BA1C: C6 */ nes_instruction_boundary(0xBA1C, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BA1E:;
    /* $BA1E: 18 */ nes_instruction_boundary(0xBA1E, 2); g_cpu.C = 0;
label_BA1F:;
    /* $BA1F: 7D */ nes_instruction_boundary(0xBA1F, 4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA22:;
    /* $BA22: 48 */ nes_instruction_boundary(0xBA22, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BA23:;
    /* $BA23: A5 */ nes_instruction_boundary(0xBA23, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_BA25:;
    /* $BA25: 7D */ nes_instruction_boundary(0xBA25, 4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA28:;
    /* $BA28: 8D */ nes_instruction_boundary(0xBA28, 4); nes_write(0x602B, g_cpu.A);
label_BA2B:;
    /* $BA2B: A0 */ nes_instruction_boundary(0xBA2B, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_BA2D:;
    /* $BA2D: B1 */ nes_instruction_boundary(0xBA2D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA2F:;
    /* $BA2F: 10 */ nes_instruction_boundary(0xBA2F, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BA33; }
label_BA31:;
    /* $BA31: C6 */ nes_instruction_boundary(0xBA31, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BA33:;
    /* $BA33: 18 */ nes_instruction_boundary(0xBA33, 2); g_cpu.C = 0;
label_BA34:;
    /* $BA34: 7D */ nes_instruction_boundary(0xBA34, 4); { uint8_t m=nes_read((0x6098 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA37:;
    /* $BA37: 48 */ nes_instruction_boundary(0xBA37, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BA38:;
    /* $BA38: A5 */ nes_instruction_boundary(0xBA38, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_BA3A:;
    /* $BA3A: 7D */ nes_instruction_boundary(0xBA3A, 4); { uint8_t m=nes_read((0x60AA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA3D:;
    /* $BA3D: 8D */ nes_instruction_boundary(0xBA3D, 4); nes_write(0x602C, g_cpu.A);
label_BA40:;
    /* $BA40: C8 */ nes_instruction_boundary(0xBA40, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BA41:;
    /* $BA41: B1 */ nes_instruction_boundary(0xBA41, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA43:;
    /* $BA43: 8D */ nes_instruction_boundary(0xBA43, 4); nes_write(0x6026, g_cpu.A);
label_BA46:;
    /* $BA46: C8 */ nes_instruction_boundary(0xBA46, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BA47:;
    /* $BA47: B1 */ nes_instruction_boundary(0xBA47, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA49:;
    /* $BA49: BC */ nes_instruction_boundary(0xBA49, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BA4C:;
    /* $BA4C: 10 */ nes_instruction_boundary(0xBA4C, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BA53; }
label_BA4E:;
    /* $BA4E: 49 */ nes_instruction_boundary(0xBA4E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BA50:;
    /* $BA50: 18 */ nes_instruction_boundary(0xBA50, 2); g_cpu.C = 0;
label_BA51:;
    /* $BA51: 69 */ nes_instruction_boundary(0xBA51, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_BA53:;
    /* $BA53: 18 */ nes_instruction_boundary(0xBA53, 2); g_cpu.C = 0;
label_BA54:;
    /* $BA54: 7D */ nes_instruction_boundary(0xBA54, 4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA57:;
    /* $BA57: 8D */ nes_instruction_boundary(0xBA57, 4); nes_write(0x6024, g_cpu.A);
label_BA5A:;
    /* $BA5A: A9 */ nes_instruction_boundary(0xBA5A, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_BA5C:;
    /* $BA5C: 18 */ nes_instruction_boundary(0xBA5C, 2); g_cpu.C = 0;
label_BA5D:;
    /* $BA5D: 65 */ nes_instruction_boundary(0xBA5D, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BA5F:;
    /* $BA5F: 85 */ nes_instruction_boundary(0xBA5F, 3); nes_write(0x1E, g_cpu.A);
label_BA61:;
    /* $BA61: 90 */ nes_instruction_boundary(0xBA61, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_BA65; }
label_BA63:;
    /* $BA63: E6 */ nes_instruction_boundary(0xBA63, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BA65:;
    /* $BA65: 68 */ nes_instruction_boundary(0xBA65, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BA66:;
    /* $BA66: A8 */ nes_instruction_boundary(0xBA66, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BA67:;
    /* $BA67: 68 */ nes_instruction_boundary(0xBA67, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BA68:;
    /* $BA68: AA */ nes_instruction_boundary(0xBA68, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BA69:;
    /* $BA69: 60 */ nes_instruction_boundary(0xBA69, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A85C_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A85C_b16");
#endif
label_A85C:;
    /* $A85C: A0 */ nes_instruction_boundary(0xA85C, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A85E:;
    /* $A85E: B1 */ nes_instruction_boundary(0xA85E, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A860:;
    /* $A860: 8D */ nes_instruction_boundary(0xA860, 4); nes_write(0x05BD, g_cpu.A);
label_A863:;
    /* $A863: C8 */ nes_instruction_boundary(0xA863, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A864:;
    /* $A864: B1 */ nes_instruction_boundary(0xA864, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A866:;
    /* $A866: 8D */ nes_instruction_boundary(0xA866, 4); nes_write(0x05BE, g_cpu.A);
label_A869:;
    /* $A869: 98 */ nes_instruction_boundary(0xA869, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A86A:;
    /* $A86A: 18 */ nes_instruction_boundary(0xA86A, 2); g_cpu.C = 0;
label_A86B:;
    /* $A86B: 65 */ nes_instruction_boundary(0xA86B, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A86D:;
    /* $A86D: 85 */ nes_instruction_boundary(0xA86D, 3); nes_write(0x1E, g_cpu.A);
label_A86F:;
    /* $A86F: 90 */ nes_instruction_boundary(0xA86F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A873; }
label_A871:;
    /* $A871: E6 */ nes_instruction_boundary(0xA871, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A873:;
    /* $A873: 60 */ nes_instruction_boundary(0xA873, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA40_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA40_b16");
#endif
label_AA40:;
    /* $AA40: A5 */ nes_instruction_boundary(0xAA40, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AA42:;
    /* $AA42: 29 */ nes_instruction_boundary(0xAA42, 2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_AA44:;
    /* $AA44: F0 */ nes_instruction_boundary(0xAA44, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA48; }
label_AA46:;
    /* $AA46: 18 */ nes_instruction_boundary(0xAA46, 2); g_cpu.C = 0;
label_AA47:;
    /* $AA47: 60 */ nes_instruction_boundary(0xAA47, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA48:;
    /* $AA48: 38 */ nes_instruction_boundary(0xAA48, 2); g_cpu.C = 1;
label_AA49:;
    /* $AA49: 60 */ nes_instruction_boundary(0xAA49, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A73E_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A73E_b16");
#endif
label_A73E:;
    /* $A73E: A5 */ nes_instruction_boundary(0xA73E, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A740:;
    /* $A740: 29 */ nes_instruction_boundary(0xA740, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A742:;
    /* $A742: F0 */ nes_instruction_boundary(0xA742, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A746; }
label_A744:;
    /* $A744: A9 */ nes_instruction_boundary(0xA744, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A746:;
    /* $A746: A0 */ nes_instruction_boundary(0xA746, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_A748:;
    /* $A748: 4C */ nes_instruction_boundary(0xA748, 3); nes_cpu_instruction_boundary(0x8597, 2); call_by_address_tail(0x8597, 16); return;
}

void func_ABD3_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ABD3_b16");
#endif
label_ABD3:;
    /* $ABD3: 20 */ nes_instruction_boundary(0xABD3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BD5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x905C, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABD3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABD6:;
    /* $ABD6: B0 */ nes_instruction_boundary(0xABD6, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_ABD9; }
label_ABD8:;
    /* $ABD8: 60 */ nes_instruction_boundary(0xABD8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_ABD9:;
    /* $ABD9: A8 */ nes_instruction_boundary(0xABD9, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_ABDA:;
    /* $ABDA: AD */ nes_instruction_boundary(0xABDA, 4); g_cpu.A = nes_read(0x05BD); FLAG_NZ(g_cpu.A);
label_ABDD:;
    /* $ABDD: 38 */ nes_instruction_boundary(0xABDD, 2); g_cpu.C = 1;
label_ABDE:;
    /* $ABDE: E9 */ nes_instruction_boundary(0xABDE, 2); { uint8_t m=0x4D; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABE0:;
    /* $ABE0: AD */ nes_instruction_boundary(0xABE0, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_ABE3:;
    /* $ABE3: 10 */ nes_instruction_boundary(0xABE3, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_ABEE; }
label_ABE5:;
    /* $ABE5: E9 */ nes_instruction_boundary(0xABE5, 2); { uint8_t m=0xFF; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABE7:;
    /* $ABE7: B0 */ nes_instruction_boundary(0xABE7, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_ABEE; }
label_ABE9:;
    /* $ABE9: A9 */ nes_instruction_boundary(0xABE9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_ABEB:;
    /* $ABEB: 8D */ nes_instruction_boundary(0xABEB, 4); nes_write(0x05E4, g_cpu.A);
label_ABEE:;
    /* $ABEE: C0 */ nes_instruction_boundary(0xABEE, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_ABF0:;
    /* $ABF0: F0 */ nes_instruction_boundary(0xABF0, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_ABF5; }
label_ABF2:;
    /* $ABF2: 20 */ nes_instruction_boundary(0xABF2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BF4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86FB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABF2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABF5:;
    /* $ABF5: 20 */ nes_instruction_boundary(0xABF5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BF7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x884D, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABF5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABF8:;
    /* $ABF8: 38 */ nes_instruction_boundary(0xABF8, 2); g_cpu.C = 1;
label_ABF9:;
    /* $ABF9: 60 */ nes_instruction_boundary(0xABF9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B034_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B040;
    }
label_B034:;
    /* $B034: 20 */ nes_instruction_boundary(0xB034, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1036); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9128, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB034, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B037:;
    /* $B037: B0 */ nes_instruction_boundary(0xB037, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B03A; }
label_B039:;
    /* $B039: 60 */ nes_instruction_boundary(0xB039, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B03A:;
    /* $B03A: 20 */ nes_instruction_boundary(0xB03A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x103C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C16, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB03A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B03D:;
    /* $B03D: AD */ nes_instruction_boundary(0xB03D, 4); g_cpu.A = nes_read(0x05BA); FLAG_NZ(g_cpu.A);
label_B040:;
    /* $B040: 4D */ nes_instruction_boundary(0xB040, 4); g_cpu.A ^= nes_read(0x60F3); FLAG_NZ(g_cpu.A);
label_B043:;
    /* $B043: 30 */ nes_instruction_boundary(0xB043, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B048; }
label_B045:;
    /* $B045: 20 */ nes_instruction_boundary(0xB045, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1047); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86FB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB045, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B048:;
    /* $B048: 38 */ nes_instruction_boundary(0xB048, 2); g_cpu.C = 1;
label_B049:;
    /* $B049: 60 */ nes_instruction_boundary(0xB049, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B034_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B034_b16");
#endif
    func_B034_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B040_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B040_b16");
#endif
    func_B034_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A8D5_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8D5_b16");
#endif
label_A8D5:;
    /* $A8D5: AD */ nes_instruction_boundary(0xA8D5, 4); g_cpu.A = nes_read(0x05E4); FLAG_NZ(g_cpu.A);
label_A8D8:;
    /* $A8D8: 10 */ nes_instruction_boundary(0xA8D8, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A8DC; }
label_A8DA:;
    /* $A8DA: 18 */ nes_instruction_boundary(0xA8DA, 2); g_cpu.C = 0;
label_A8DB:;
    /* $A8DB: 60 */ nes_instruction_boundary(0xA8DB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A8DC:;
    /* $A8DC: 38 */ nes_instruction_boundary(0xA8DC, 2); g_cpu.C = 1;
label_A8DD:;
    /* $A8DD: 60 */ nes_instruction_boundary(0xA8DD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8B0_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8B0_b16");
#endif
label_A8B0:;
    /* $A8B0: A2 */ nes_instruction_boundary(0xA8B0, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A8B2:;
    /* $A8B2: A5 */ nes_instruction_boundary(0xA8B2, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A8B4:;
    /* $A8B4: 29 */ nes_instruction_boundary(0xA8B4, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A8B6:;
    /* $A8B6: F0 */ nes_instruction_boundary(0xA8B6, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A8B9; }
label_A8B8:;
    /* $A8B8: E8 */ nes_instruction_boundary(0xA8B8, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A8B9:;
    /* $A8B9: BC */ nes_instruction_boundary(0xA8B9, 4); g_cpu.Y = nes_read((0x88BF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A8BC:;
    /* $A8BC: 4C */ nes_instruction_boundary(0xA8BC, 3); nes_cpu_instruction_boundary(0x87BA, 2); call_by_address_tail(0x87BA, 16); return;
}

void func_A94D_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A94D_b16");
#endif
label_A94D:;
    /* $A94D: A5 */ nes_instruction_boundary(0xA94D, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A94F:;
    /* $A94F: 29 */ nes_instruction_boundary(0xA94F, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A951:;
    /* $A951: D0 */ nes_instruction_boundary(0xA951, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A955; }
label_A953:;
    /* $A953: 18 */ nes_instruction_boundary(0xA953, 2); g_cpu.C = 0;
label_A954:;
    /* $A954: 60 */ nes_instruction_boundary(0xA954, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A955:;
    /* $A955: 38 */ nes_instruction_boundary(0xA955, 2); g_cpu.C = 1;
label_A956:;
    /* $A956: 60 */ nes_instruction_boundary(0xA956, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A980_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A980_b16");
#endif
label_A980:;
    /* $A980: A5 */ nes_instruction_boundary(0xA980, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A982:;
    /* $A982: 29 */ nes_instruction_boundary(0xA982, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_A984:;
    /* $A984: F0 */ nes_instruction_boundary(0xA984, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A99C; }
label_A986:;
    /* $A986: A0 */ nes_instruction_boundary(0xA986, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_A988:;
    /* $A988: A2 */ nes_instruction_boundary(0xA988, 2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_A98A:;
    /* $A98A: 20 */ nes_instruction_boundary(0xA98A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x098C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9D01, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA98A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A98D:;
    /* $A98D: 20 */ nes_instruction_boundary(0xA98D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x098F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED91(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA98D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A990:;
    /* $A990: 90 */ nes_instruction_boundary(0xA990, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A99C; }
label_A992:;
    /* $A992: A0 */ nes_instruction_boundary(0xA992, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_A994:;
    /* $A994: A2 */ nes_instruction_boundary(0xA994, 2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_A996:;
    /* $A996: 20 */ nes_instruction_boundary(0xA996, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0998); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9D01, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA996, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A999:;
    /* $A999: 4C */ nes_instruction_boundary(0xA999, 3); nes_cpu_instruction_boundary(0xED91, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED91(); g_code_window_base = _swb; } return;
label_A99C:;
    /* $A99C: 18 */ nes_instruction_boundary(0xA99C, 2); g_cpu.C = 0;
label_A99D:;
    /* $A99D: 60 */ nes_instruction_boundary(0xA99D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9D9_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9D9_b16");
#endif
label_A9D9:;
    /* $A9D9: AD */ nes_instruction_boundary(0xA9D9, 4); g_cpu.A = nes_read(0x05F7); FLAG_NZ(g_cpu.A);
label_A9DC:;
    /* $A9DC: F0 */ nes_instruction_boundary(0xA9DC, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9E0; }
label_A9DE:;
    /* $A9DE: 18 */ nes_instruction_boundary(0xA9DE, 2); g_cpu.C = 0;
label_A9DF:;
    /* $A9DF: 60 */ nes_instruction_boundary(0xA9DF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A9E0:;
    /* $A9E0: 20 */ nes_instruction_boundary(0xA9E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9E3:;
    /* $A9E3: 4C */ nes_instruction_boundary(0xA9E3, 3); nes_cpu_instruction_boundary(0xEEDB, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; } return;
}

void func_AA36_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA36_b16");
#endif
label_AA36:;
    /* $AA36: A5 */ nes_instruction_boundary(0xAA36, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AA38:;
    /* $AA38: 29 */ nes_instruction_boundary(0xAA38, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_AA3A:;
    /* $AA3A: F0 */ nes_instruction_boundary(0xAA3A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA3E; }
label_AA3C:;
    /* $AA3C: 18 */ nes_instruction_boundary(0xAA3C, 2); g_cpu.C = 0;
label_AA3D:;
    /* $AA3D: 60 */ nes_instruction_boundary(0xAA3D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA3E:;
    /* $AA3E: 38 */ nes_instruction_boundary(0xAA3E, 2); g_cpu.C = 1;
label_AA3F:;
    /* $AA3F: 60 */ nes_instruction_boundary(0xAA3F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA4A_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA4A_b16");
#endif
label_AA4A:;
    /* $AA4A: A5 */ nes_instruction_boundary(0xAA4A, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AA4C:;
    /* $AA4C: 29 */ nes_instruction_boundary(0xAA4C, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_AA4E:;
    /* $AA4E: D0 */ nes_instruction_boundary(0xAA4E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA5B; }
label_AA50:;
    /* $AA50: A9 */ nes_instruction_boundary(0xAA50, 2); g_cpu.A = 0x4C; FLAG_NZ(g_cpu.A);
label_AA52:;
    /* $AA52: A0 */ nes_instruction_boundary(0xAA52, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_AA54:;
    /* $AA54: 20 */ nes_instruction_boundary(0xAA54, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A56); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86E2, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA54, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA57:;
    /* $AA57: B0 */ nes_instruction_boundary(0xAA57, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AA5B; }
label_AA59:;
    /* $AA59: 38 */ nes_instruction_boundary(0xAA59, 2); g_cpu.C = 1;
label_AA5A:;
    /* $AA5A: 60 */ nes_instruction_boundary(0xAA5A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA5B:;
    /* $AA5B: 18 */ nes_instruction_boundary(0xAA5B, 2); g_cpu.C = 0;
label_AA5C:;
    /* $AA5C: 60 */ nes_instruction_boundary(0xAA5C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AADE_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AADE_b16");
#endif
label_AADE:;
    /* $AADE: A5 */ nes_instruction_boundary(0xAADE, 3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_AAE0:;
    /* $AAE0: 29 */ nes_instruction_boundary(0xAAE0, 2); g_cpu.A &= 0xC0; FLAG_NZ(g_cpu.A);
label_AAE2:;
    /* $AAE2: D0 */ nes_instruction_boundary(0xAAE2, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AAE6; }
label_AAE4:;
    /* $AAE4: 18 */ nes_instruction_boundary(0xAAE4, 2); g_cpu.C = 0;
label_AAE5:;
    /* $AAE5: 60 */ nes_instruction_boundary(0xAAE5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AAE6:;
    /* $AAE6: 38 */ nes_instruction_boundary(0xAAE6, 2); g_cpu.C = 1;
label_AAE7:;
    /* $AAE7: 60 */ nes_instruction_boundary(0xAAE7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BBAA_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_BBB8;
        case 2: goto label_BBBB;
    }
label_BBAA:;
    /* $BBAA: 20 */ nes_instruction_boundary(0xBBAA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BAC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FFB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBAA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBAD:;
    /* $BBAD: 8E */ nes_instruction_boundary(0xBBAD, 4); nes_write(0x05ED, g_cpu.X);
label_BBB0:;
    /* $BBB0: 20 */ nes_instruction_boundary(0xBBB0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BB2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBB0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBB3:;
    /* $BBB3: 98 */ nes_instruction_boundary(0xBBB3, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BBB4:;
    /* $BBB4: AC */ nes_instruction_boundary(0xBBB4, 4); g_cpu.Y = nes_read(0x05F8); FLAG_NZ(g_cpu.Y);
label_BBB7:;
    /* $BBB7: 18 */ nes_instruction_boundary(0xBBB7, 2); g_cpu.C = 0;
label_BBB8:;
    /* $BBB8: 79 */ nes_instruction_boundary(0xBBB8, 4); { uint8_t m=nes_read((0x9BBC + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BBBB:;
    /* $BBBB: 60 */ nes_instruction_boundary(0xBBBB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BBAA_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBAA_b16");
#endif
    func_BBAA_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BBB8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBB8_b16");
#endif
    func_BBAA_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BBBB_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBBB_b16");
#endif
    func_BBAA_b16_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BC72_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_BC9A;
        case 2: goto label_BC8D;
    }
label_BC72:;
    /* $BC72: 8E */ nes_instruction_boundary(0xBC72, 4); nes_write(0x0508, g_cpu.X);
label_BC75:;
    /* $BC75: 85 */ nes_instruction_boundary(0xBC75, 3); nes_write(0x16, g_cpu.A);
label_BC77:;
    /* $BC77: 84 */ nes_instruction_boundary(0xBC77, 3); nes_write(0x17, g_cpu.Y);
label_BC79:;
    /* $BC79: A0 */ nes_instruction_boundary(0xBC79, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BC7B:;
    /* $BC7B: B1 */ nes_instruction_boundary(0xBC7B, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC7D:;
    /* $BC7D: 8D */ nes_instruction_boundary(0xBC7D, 4); nes_write(0x0501, g_cpu.A);
label_BC80:;
    /* $BC80: C8 */ nes_instruction_boundary(0xBC80, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BC81:;
    /* $BC81: B1 */ nes_instruction_boundary(0xBC81, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC83:;
    /* $BC83: 18 */ nes_instruction_boundary(0xBC83, 2); g_cpu.C = 0;
label_BC84:;
    /* $BC84: 6D */ nes_instruction_boundary(0xBC84, 4); { uint8_t m=nes_read(0x6075); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC87:;
    /* $BC87: 8D */ nes_instruction_boundary(0xBC87, 4); nes_write(0x0502, g_cpu.A);
label_BC8A:;
    /* $BC8A: C8 */ nes_instruction_boundary(0xBC8A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BC8B:;
    /* $BC8B: B1 */ nes_instruction_boundary(0xBC8B, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC8D:;
    /* $BC8D: 6D */ nes_instruction_boundary(0xBC8D, 4); { uint8_t m=nes_read(0x6087); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC90:;
    /* $BC90: 8D */ nes_instruction_boundary(0xBC90, 4); nes_write(0x0503, g_cpu.A);
label_BC93:;
    /* $BC93: C8 */ nes_instruction_boundary(0xBC93, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BC94:;
    /* $BC94: B1 */ nes_instruction_boundary(0xBC94, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC96:;
    /* $BC96: 18 */ nes_instruction_boundary(0xBC96, 2); g_cpu.C = 0;
label_BC97:;
    /* $BC97: 6D */ nes_instruction_boundary(0xBC97, 4); { uint8_t m=nes_read(0x6099); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC9A:;
    /* $BC9A: 8D */ nes_instruction_boundary(0xBC9A, 4); nes_write(0x0504, g_cpu.A);
label_BC9D:;
    /* $BC9D: C8 */ nes_instruction_boundary(0xBC9D, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BC9E:;
    /* $BC9E: B1 */ nes_instruction_boundary(0xBC9E, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCA0:;
    /* $BCA0: 6D */ nes_instruction_boundary(0xBCA0, 4); { uint8_t m=nes_read(0x60AB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BCA3:;
    /* $BCA3: 8D */ nes_instruction_boundary(0xBCA3, 4); nes_write(0x0505, g_cpu.A);
label_BCA6:;
    /* $BCA6: C8 */ nes_instruction_boundary(0xBCA6, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BCA7:;
    /* $BCA7: B1 */ nes_instruction_boundary(0xBCA7, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCA9:;
    /* $BCA9: 8D */ nes_instruction_boundary(0xBCA9, 4); nes_write(0x0506, g_cpu.A);
label_BCAC:;
    /* $BCAC: C8 */ nes_instruction_boundary(0xBCAC, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BCAD:;
    /* $BCAD: B1 */ nes_instruction_boundary(0xBCAD, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCAF:;
    /* $BCAF: 8D */ nes_instruction_boundary(0xBCAF, 4); nes_write(0x0507, g_cpu.A);
label_BCB2:;
    /* $BCB2: 60 */ nes_instruction_boundary(0xBCB2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC72_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC72_b16");
#endif
    func_BC72_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BC9A_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC9A_b16");
#endif
    func_BC72_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BC8D_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC8D_b16");
#endif
    func_BC72_b16_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BD72_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD72_b16");
#endif
label_BD72:;
    /* $BD72: A2 */ nes_instruction_boundary(0xBD72, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_BD74:;
    /* $BD74: A5 */ nes_instruction_boundary(0xBD74, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_BD76:;
    /* $BD76: 29 */ nes_instruction_boundary(0xBD76, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_BD78:;
    /* $BD78: F0 */ nes_instruction_boundary(0xBD78, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BD80; }
label_BD7A:;
    /* $BD7A: AD */ nes_instruction_boundary(0xBD7A, 4); g_cpu.A = nes_read(0x05F7); FLAG_NZ(g_cpu.A);
label_BD7D:;
    /* $BD7D: D0 */ nes_instruction_boundary(0xBD7D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BD80; }
label_BD7F:;
    /* $BD7F: E8 */ nes_instruction_boundary(0xBD7F, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BD80:;
    /* $BD80: 8A */ nes_instruction_boundary(0xBD80, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BD81:;
    /* $BD81: 60 */ nes_instruction_boundary(0xBD81, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BD82_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD82_b16");
#endif
label_BD82:;
    /* $BD82: A2 */ nes_instruction_boundary(0xBD82, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_BD84:;
    /* $BD84: AD */ nes_instruction_boundary(0xBD84, 4); g_cpu.A = nes_read(0x05BE); FLAG_NZ(g_cpu.A);
label_BD87:;
    /* $BD87: 10 */ nes_instruction_boundary(0xBD87, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BD8A; }
label_BD89:;
    /* $BD89: E8 */ nes_instruction_boundary(0xBD89, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BD8A:;
    /* $BD8A: 8A */ nes_instruction_boundary(0xBD8A, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BD8B:;
    /* $BD8B: 60 */ nes_instruction_boundary(0xBD8B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A049_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A049_b16");
#endif
label_A049:;
    /* $A049: 20 */ nes_instruction_boundary(0xA049, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x004B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x872A, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA049, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A04C:;
    /* $A04C: 20 */ nes_instruction_boundary(0xA04C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x004E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8874, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA04C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A04F:;
    /* $A04F: 20 */ nes_instruction_boundary(0xA04F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0051); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA04F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A052:;
    /* $A052: 20 */ nes_instruction_boundary(0xA052, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0054); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA052, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A055:;
    /* $A055: 20 */ nes_instruction_boundary(0xA055, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0057); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA055, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A058:;
    /* $A058: 4C */ nes_instruction_boundary(0xA058, 3); nes_cpu_instruction_boundary(0x904A, 2); call_by_address_tail(0x904A, 16); return;
}

void func_A8CA_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8CA_b16");
#endif
label_A8CA:;
    /* $A8CA: AD */ nes_instruction_boundary(0xA8CA, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A8CD:;
    /* $A8CD: 29 */ nes_instruction_boundary(0xA8CD, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_A8CF:;
    /* $A8CF: D0 */ nes_instruction_boundary(0xA8CF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A8D3; }
label_A8D1:;
    /* $A8D1: 18 */ nes_instruction_boundary(0xA8D1, 2); g_cpu.C = 0;
label_A8D2:;
    /* $A8D2: 60 */ nes_instruction_boundary(0xA8D2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A8D3:;
    /* $A8D3: 38 */ nes_instruction_boundary(0xA8D3, 2); g_cpu.C = 1;
label_A8D4:;
    /* $A8D4: 60 */ nes_instruction_boundary(0xA8D4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A921_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A921_b16");
#endif
label_A921:;
    /* $A921: AD */ nes_instruction_boundary(0xA921, 4); g_cpu.A = nes_read(0x05E6); FLAG_NZ(g_cpu.A);
label_A924:;
    /* $A924: F0 */ nes_instruction_boundary(0xA924, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A92D; }
label_A926:;
    /* $A926: AD */ nes_instruction_boundary(0xA926, 4); g_cpu.A = nes_read(0x05E5); FLAG_NZ(g_cpu.A);
label_A929:;
    /* $A929: D0 */ nes_instruction_boundary(0xA929, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A92D; }
label_A92B:;
    /* $A92B: 38 */ nes_instruction_boundary(0xA92B, 2); g_cpu.C = 1;
label_A92C:;
    /* $A92C: 60 */ nes_instruction_boundary(0xA92C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A92D:;
    /* $A92D: 18 */ nes_instruction_boundary(0xA92D, 2); g_cpu.C = 0;
label_A92E:;
    /* $A92E: 60 */ nes_instruction_boundary(0xA92E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A92F_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A92F_b16");
#endif
label_A92F:;
    /* $A92F: AD */ nes_instruction_boundary(0xA92F, 4); g_cpu.A = nes_read(0x61EF); FLAG_NZ(g_cpu.A);
label_A932:;
    /* $A932: F0 */ nes_instruction_boundary(0xA932, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A939; }
label_A934:;
    /* $A934: CE */ nes_instruction_boundary(0xA934, 6); { uint16_t a=0x61EF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A937:;
    /* $A937: 10 */ nes_instruction_boundary(0xA937, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A94B; }
label_A939:;
    /* $A939: A5 */ nes_instruction_boundary(0xA939, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A93B:;
    /* $A93B: 29 */ nes_instruction_boundary(0xA93B, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_A93D:;
    /* $A93D: D0 */ nes_instruction_boundary(0xA93D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A94B; }
label_A93F:;
    /* $A93F: AD */ nes_instruction_boundary(0xA93F, 4); g_cpu.A = nes_read(0x05E6); FLAG_NZ(g_cpu.A);
label_A942:;
    /* $A942: D0 */ nes_instruction_boundary(0xA942, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A94B; }
label_A944:;
    /* $A944: AD */ nes_instruction_boundary(0xA944, 4); g_cpu.A = nes_read(0x05E5); FLAG_NZ(g_cpu.A);
label_A947:;
    /* $A947: D0 */ nes_instruction_boundary(0xA947, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A94B; }
label_A949:;
    /* $A949: 38 */ nes_instruction_boundary(0xA949, 2); g_cpu.C = 1;
label_A94A:;
    /* $A94A: 60 */ nes_instruction_boundary(0xA94A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A94B:;
    /* $A94B: 18 */ nes_instruction_boundary(0xA94B, 2); g_cpu.C = 0;
label_A94C:;
    /* $A94C: 60 */ nes_instruction_boundary(0xA94C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A957_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A957_b16");
#endif
label_A957:;
    /* $A957: A5 */ nes_instruction_boundary(0xA957, 3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_A959:;
    /* $A959: 29 */ nes_instruction_boundary(0xA959, 2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_A95B:;
    /* $A95B: D0 */ nes_instruction_boundary(0xA95B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A95F; }
label_A95D:;
    /* $A95D: 18 */ nes_instruction_boundary(0xA95D, 2); g_cpu.C = 0;
label_A95E:;
    /* $A95E: 60 */ nes_instruction_boundary(0xA95E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A95F:;
    /* $A95F: AD */ nes_instruction_boundary(0xA95F, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A962:;
    /* $A962: 29 */ nes_instruction_boundary(0xA962, 2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_A964:;
    /* $A964: D0 */ nes_instruction_boundary(0xA964, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA95D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A95D;
    }
label_A966:;
    /* $A966: A9 */ nes_instruction_boundary(0xA966, 2); g_cpu.A = 0x28; FLAG_NZ(g_cpu.A);
label_A968:;
    /* $A968: 20 */ nes_instruction_boundary(0xA968, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x096A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA968, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A96B:;
    /* $A96B: 20 */ nes_instruction_boundary(0xA96B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x096D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E72, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA96B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A96E:;
    /* $A96E: 20 */ nes_instruction_boundary(0xA96E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0970); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E8D, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA96E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A971:;
    /* $A971: 20 */ nes_instruction_boundary(0xA971, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0973); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9A83, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA971, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A974:;
    /* $A974: A9 */ nes_instruction_boundary(0xA974, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A976:;
    /* $A976: 8D */ nes_instruction_boundary(0xA976, 4); nes_write(0x05E3, g_cpu.A);
label_A979:;
    /* $A979: A9 */ nes_instruction_boundary(0xA979, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A97B:;
    /* $A97B: 8D */ nes_instruction_boundary(0xA97B, 4); nes_write(0x0598, g_cpu.A);
label_A97E:;
    /* $A97E: 38 */ nes_instruction_boundary(0xA97E, 2); g_cpu.C = 1;
label_A97F:;
    /* $A97F: 60 */ nes_instruction_boundary(0xA97F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A99E_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A99E_b16");
#endif
label_A99E:;
    /* $A99E: AD */ nes_instruction_boundary(0xA99E, 4); g_cpu.A = nes_read(0x05F7); FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: D0 */ nes_instruction_boundary(0xA9A1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9D7; }
label_A9A3:;
    /* $A9A3: 20 */ nes_instruction_boundary(0xA9A3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09A5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9A3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9A6:;
    /* $A9A6: 20 */ nes_instruction_boundary(0xA9A6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09A8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9A6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9A9:;
    /* $A9A9: 90 */ nes_instruction_boundary(0xA9A9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9D8; }
label_A9AB:;
    /* $A9AB: 20 */ nes_instruction_boundary(0xA9AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2C4(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9AE:;
    /* $A9AE: B0 */ nes_instruction_boundary(0xA9AE, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A9B2; }
label_A9B0:;
    /* $A9B0: 38 */ nes_instruction_boundary(0xA9B0, 2); g_cpu.C = 1;
label_A9B1:;
    /* $A9B1: 60 */ nes_instruction_boundary(0xA9B1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A9B2:;
    /* $A9B2: A9 */ nes_instruction_boundary(0xA9B2, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A9B4:;
    /* $A9B4: 8D */ nes_instruction_boundary(0xA9B4, 4); nes_write(0x05F7, g_cpu.A);
label_A9B7:;
    /* $A9B7: AE */ nes_instruction_boundary(0xA9B7, 4); g_cpu.X = nes_read(0x6075); FLAG_NZ(g_cpu.X);
label_A9BA:;
    /* $A9BA: AD */ nes_instruction_boundary(0xA9BA, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_A9BD:;
    /* $A9BD: 8D */ nes_instruction_boundary(0xA9BD, 4); nes_write(0x602B, g_cpu.A);
label_A9C0:;
    /* $A9C0: AD */ nes_instruction_boundary(0xA9C0, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_A9C3:;
    /* $A9C3: 38 */ nes_instruction_boundary(0xA9C3, 2); g_cpu.C = 1;
label_A9C4:;
    /* $A9C4: E9 */ nes_instruction_boundary(0xA9C4, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9C6:;
    /* $A9C6: A8 */ nes_instruction_boundary(0xA9C6, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9C7:;
    /* $A9C7: AD */ nes_instruction_boundary(0xA9C7, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_A9CA:;
    /* $A9CA: E9 */ nes_instruction_boundary(0xA9CA, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9CC:;
    /* $A9CC: 8D */ nes_instruction_boundary(0xA9CC, 4); nes_write(0x602C, g_cpu.A);
label_A9CF:;
    /* $A9CF: A9 */ nes_instruction_boundary(0xA9CF, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A9D1:;
    /* $A9D1: 8D */ nes_instruction_boundary(0xA9D1, 4); nes_write(0x6026, g_cpu.A);
label_A9D4:;
    /* $A9D4: 20 */ nes_instruction_boundary(0xA9D4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9D7:;
    /* $A9D7: 18 */ nes_instruction_boundary(0xA9D7, 2); g_cpu.C = 0;
label_A9D8:;
    /* $A9D8: 60 */ nes_instruction_boundary(0xA9D8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9E6_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9E6_b16");
#endif
label_A9E6:;
    /* $A9E6: AD */ nes_instruction_boundary(0xA9E6, 4); g_cpu.A = nes_read(0x05F7); FLAG_NZ(g_cpu.A);
label_A9E9:;
    /* $A9E9: D0 */ nes_instruction_boundary(0xA9E9, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9EB:;
    /* $A9EB: 18 */ nes_instruction_boundary(0xA9EB, 2); g_cpu.C = 0;
label_A9EC:;
    /* $A9EC: 60 */ nes_instruction_boundary(0xA9EC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A9ED:;
    /* $A9ED: 20 */ nes_instruction_boundary(0xA9ED, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09EF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9ED, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9F0:;
    /* $A9F0: 20 */ nes_instruction_boundary(0xA9F0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9F3:;
    /* $A9F3: B0 */ nes_instruction_boundary(0xA9F3, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA9EB, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A9EB;
    }
label_A9F5:;
    /* $A9F5: 38 */ nes_instruction_boundary(0xA9F5, 2); g_cpu.C = 1;
label_A9F6:;
    /* $A9F6: 60 */ nes_instruction_boundary(0xA9F6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAFC_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAFC_b16");
#endif
label_AAFC:;
    /* $AAFC: A5 */ nes_instruction_boundary(0xAAFC, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AAFE:;
    /* $AAFE: 29 */ nes_instruction_boundary(0xAAFE, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_AB00:;
    /* $AB00: D0 */ nes_instruction_boundary(0xAB00, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AB04; }
label_AB02:;
    /* $AB02: 38 */ nes_instruction_boundary(0xAB02, 2); g_cpu.C = 1;
label_AB03:;
    /* $AB03: 60 */ nes_instruction_boundary(0xAB03, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB04:;
    /* $AB04: 18 */ nes_instruction_boundary(0xAB04, 2); g_cpu.C = 0;
label_AB05:;
    /* $AB05: 60 */ nes_instruction_boundary(0xAB05, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B40E_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B40E_b16");
#endif
label_B40E:;
    /* $B40E: 20 */ nes_instruction_boundary(0xB40E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1410); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB40E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B411:;
    /* $B411: 90 */ nes_instruction_boundary(0xB411, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B41B; }
label_B413:;
    /* $B413: AD */ nes_instruction_boundary(0xB413, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_B416:;
    /* $B416: 09 */ nes_instruction_boundary(0xB416, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_B418:;
    /* $B418: 8D */ nes_instruction_boundary(0xB418, 4); nes_write(0x05FB, g_cpu.A);
label_B41B:;
    /* $B41B: 60 */ nes_instruction_boundary(0xB41B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BA6A_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA6A_b16");
#endif
label_BA6A:;
    /* $BA6A: 20 */ nes_instruction_boundary(0xBA6A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A6C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA6A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA6D:;
    /* $BA6D: 8D */ nes_instruction_boundary(0xBA6D, 4); nes_write(0x05EE, g_cpu.A);
label_BA70:;
    /* $BA70: 20 */ nes_instruction_boundary(0xBA70, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A72); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA70, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA73:;
    /* $BA73: 8D */ nes_instruction_boundary(0xBA73, 4); nes_write(0x05EF, g_cpu.A);
label_BA76:;
    /* $BA76: 20 */ nes_instruction_boundary(0xBA76, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A78); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA76, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA79:;
    /* $BA79: 8D */ nes_instruction_boundary(0xBA79, 4); nes_write(0x05F0, g_cpu.A);
label_BA7C:;
    /* $BA7C: 20 */ nes_instruction_boundary(0xBA7C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A7E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA7C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA7F:;
    /* $BA7F: 8D */ nes_instruction_boundary(0xBA7F, 4); nes_write(0x05F1, g_cpu.A);
label_BA82:;
    /* $BA82: 60 */ nes_instruction_boundary(0xBA82, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BA94_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA94_b16");
#endif
label_BA94:;
    /* $BA94: AD */ nes_instruction_boundary(0xBA94, 4); g_cpu.A = nes_read(0x05E0); FLAG_NZ(g_cpu.A);
label_BA97:;
    /* $BA97: C9 */ nes_instruction_boundary(0xBA97, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_BA99:;
    /* $BA99: F0 */ nes_instruction_boundary(0xBA99, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BAA1; }
label_BA9B:;
    /* $BA9B: A9 */ nes_instruction_boundary(0xBA9B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BA9D:;
    /* $BA9D: 8D */ nes_instruction_boundary(0xBA9D, 4); nes_write(0x05EF, g_cpu.A);
label_BAA0:;
    /* $BAA0: 60 */ nes_instruction_boundary(0xBAA0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BAA1:;
    /* $BAA1: A2 */ nes_instruction_boundary(0xBAA1, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_BAA3:;
    /* $BAA3: AD */ nes_instruction_boundary(0xBAA3, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_BAA6:;
    /* $BAA6: 29 */ nes_instruction_boundary(0xBAA6, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_BAA8:;
    /* $BAA8: D0 */ nes_instruction_boundary(0xBAA8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BAAC; }
label_BAAA:;
    /* $BAAA: A2 */ nes_instruction_boundary(0xBAAA, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_BAAC:;
    /* $BAAC: 8A */ nes_instruction_boundary(0xBAAC, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BAAD:;
    /* $BAAD: 18 */ nes_instruction_boundary(0xBAAD, 2); g_cpu.C = 0;
label_BAAE:;
    /* $BAAE: 69 */ nes_instruction_boundary(0xBAAE, 2); { uint16_t r = g_cpu.A + 0xB8 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xB8); g_cpu.A=r&0xFF; }
label_BAB0:;
    /* $BAB0: AA */ nes_instruction_boundary(0xBAB0, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BAB1:;
    /* $BAB1: A9 */ nes_instruction_boundary(0xBAB1, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BAB3:;
    /* $BAB3: 69 */ nes_instruction_boundary(0xBAB3, 2); { uint16_t r = g_cpu.A + 0x9A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9A); g_cpu.A=r&0xFF; }
label_BAB5:;
    /* $BAB5: 4C */ nes_instruction_boundary(0xBAB5, 3); nes_cpu_instruction_boundary(0x9CDC, 2); call_by_address_tail(0x9CDC, 16); return;
}

void func_BD8C_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_BD9C;
    }
label_BD8C:;
    /* $BD8C: A2 */ nes_instruction_boundary(0xBD8C, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_BD8E:;
    /* $BD8E: A9 */ nes_instruction_boundary(0xBD8E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BD90:;
    /* $BD90: 9D */ nes_instruction_boundary(0xBD90, 5); nes_write((0x05D1 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD93:;
    /* $BD93: CA */ nes_instruction_boundary(0xBD93, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_BD94:;
    /* $BD94: 10 */ nes_instruction_boundary(0xBD94, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xBD90, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BD90;
    }
label_BD96:;
    /* $BD96: 8D */ nes_instruction_boundary(0xBD96, 4); nes_write(0x05E5, g_cpu.A);
label_BD99:;
    /* $BD99: 8D */ nes_instruction_boundary(0xBD99, 4); nes_write(0x05E6, g_cpu.A);
label_BD9C:;
    /* $BD9C: 8D */ nes_instruction_boundary(0xBD9C, 4); nes_write(0x05E7, g_cpu.A);
label_BD9F:;
    /* $BD9F: 8D */ nes_instruction_boundary(0xBD9F, 4); nes_write(0x05E9, g_cpu.A);
label_BDA2:;
    /* $BDA2: 60 */ nes_instruction_boundary(0xBDA2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BD8C_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD8C_b16");
#endif
    func_BD8C_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BD9C_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD9C_b16");
#endif
    func_BD8C_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BED3_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BED3_b16");
#endif
label_BED3:;
    /* $BED3: CE */ nes_instruction_boundary(0xBED3, 6); { uint16_t a=0x01A2; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BED6:;
    /* $BED6: 4C */ nes_instruction_boundary(0xBED6, 3); nes_cpu_instruction_boundary(0xC977, 2); call_by_address_tail(0xC977, -1); return;
}

void func_BED9_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BED9_b16");
#endif
label_BED9:;
    /* $BED9: A9 */ nes_instruction_boundary(0xBED9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BEDB:;
    /* $BEDB: 8D */ nes_instruction_boundary(0xBEDB, 4); nes_write(0x01A2, g_cpu.A);
label_BEDE:;
    /* $BEDE: 4C */ nes_instruction_boundary(0xBEDE, 3); nes_cpu_instruction_boundary(0xC977, 2); call_by_address_tail(0xC977, -1); return;
}

void func_BEE1_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEE1_b16");
#endif
label_BEE1:;
    /* $BEE1: AD */ nes_instruction_boundary(0xBEE1, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_BEE4:;
    /* $BEE4: 29 */ nes_instruction_boundary(0xBEE4, 2); g_cpu.A &= 0xF7; FLAG_NZ(g_cpu.A);
label_BEE6:;
    /* $BEE6: 8D */ nes_instruction_boundary(0xBEE6, 4); nes_write(0x05FB, g_cpu.A);
label_BEE9:;
    /* $BEE9: 60 */ nes_instruction_boundary(0xBEE9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B3FE_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B404;
    }
label_B3FE:;
    /* $B3FE: 20 */ nes_instruction_boundary(0xB3FE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1400); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3FE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B401:;
    /* $B401: 20 */ nes_instruction_boundary(0xB401, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1403); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9533, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB401, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B404:;
    /* $B404: B0 */ nes_instruction_boundary(0xB404, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B407; }
label_B406:;
    /* $B406: 60 */ nes_instruction_boundary(0xB406, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B407:;
    /* $B407: A9 */ nes_instruction_boundary(0xB407, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B409:;
    /* $B409: 20 */ nes_instruction_boundary(0xB409, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x140B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB409, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B40C:;
    /* $B40C: 38 */ nes_instruction_boundary(0xB40C, 2); g_cpu.C = 1;
label_B40D:;
    /* $B40D: 60 */ nes_instruction_boundary(0xB40D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B3FE_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3FE_b16");
#endif
    func_B3FE_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B404_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B404_b16");
#endif
    func_B3FE_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BBE0_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBE0_b16");
#endif
label_BBE0:;
    /* $BBE0: A2 */ nes_instruction_boundary(0xBBE0, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_BBE2:;
    /* $BBE2: AD */ nes_instruction_boundary(0xBBE2, 4); g_cpu.A = nes_read(0x05BB); FLAG_NZ(g_cpu.A);
label_BBE5:;
    /* $BBE5: 0D */ nes_instruction_boundary(0xBBE5, 4); g_cpu.A |= nes_read(0x05BC); FLAG_NZ(g_cpu.A);
label_BBE8:;
    /* $BBE8: F0 */ nes_instruction_boundary(0xBBE8, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BBF5; }
label_BBEA:;
    /* $BBEA: E8 */ nes_instruction_boundary(0xBBEA, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BBEB:;
    /* $BBEB: A9 */ nes_instruction_boundary(0xBBEB, 2); g_cpu.A = 0x4C; FLAG_NZ(g_cpu.A);
label_BBED:;
    /* $BBED: A0 */ nes_instruction_boundary(0xBBED, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_BBEF:;
    /* $BBEF: 20 */ nes_instruction_boundary(0xBBEF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BF1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86E2, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBEF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBF2:;
    /* $BBF2: 90 */ nes_instruction_boundary(0xBBF2, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_BBF5; }
label_BBF4:;
    /* $BBF4: E8 */ nes_instruction_boundary(0xBBF4, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_BBF5:;
    /* $BBF5: 8A */ nes_instruction_boundary(0xBBF5, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BBF6:;
    /* $BBF6: 60 */ nes_instruction_boundary(0xBBF6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BEEA_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEEA_b16");
#endif
label_BEEA:;
    /* $BEEA: 20 */ nes_instruction_boundary(0xBEEA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EEC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDFE5, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEEA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEED:;
    /* $BEED: AD */ nes_instruction_boundary(0xBEED, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_BEF0:;
    /* $BEF0: 09 */ nes_instruction_boundary(0xBEF0, 2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_BEF2:;
    /* $BEF2: 8D */ nes_instruction_boundary(0xBEF2, 4); nes_write(0x05FB, g_cpu.A);
label_BEF5:;
    /* $BEF5: 60 */ nes_instruction_boundary(0xBEF5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BEF6_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEF6_b16");
#endif
label_BEF6:;
    /* $BEF6: 20 */ nes_instruction_boundary(0xBEF6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EF8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDFFB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBEF6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BEF9:;
    /* $BEF9: AD */ nes_instruction_boundary(0xBEF9, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_BEFC:;
    /* $BEFC: 29 */ nes_instruction_boundary(0xBEFC, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_BEFE:;
    /* $BEFE: 8D */ nes_instruction_boundary(0xBEFE, 4); nes_write(0x05FB, g_cpu.A);
label_BF01:;
    /* $BF01: 60 */ nes_instruction_boundary(0xBF01, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9F7_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A9FB;
    }
label_A9F7:;
    /* $A9F7: A5 */ nes_instruction_boundary(0xA9F7, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A9F9:;
    /* $A9F9: 29 */ nes_instruction_boundary(0xA9F9, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A9FB:;
    /* $A9FB: D0 */ nes_instruction_boundary(0xA9FB, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9FF; }
label_A9FD:;
    /* $A9FD: 18 */ nes_instruction_boundary(0xA9FD, 2); g_cpu.C = 0;
label_A9FE:;
    /* $A9FE: 60 */ nes_instruction_boundary(0xA9FE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A9FF:;
    /* $A9FF: A9 */ nes_instruction_boundary(0xA9FF, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA01:;
    /* $AA01: 8D */ nes_instruction_boundary(0xAA01, 4); nes_write(0x05F6, g_cpu.A);
label_AA04:;
    /* $AA04: 38 */ nes_instruction_boundary(0xAA04, 2); g_cpu.C = 1;
label_AA05:;
    /* $AA05: 60 */ nes_instruction_boundary(0xAA05, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9F7_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9F7_b16");
#endif
    func_A9F7_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A9FB_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9FB_b16");
#endif
    func_A9F7_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A883_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A883_b16");
#endif
label_A883:;
    /* $A883: AD */ nes_instruction_boundary(0xA883, 4); g_cpu.A = nes_read(0x05F6); FLAG_NZ(g_cpu.A);
label_A886:;
    /* $A886: F0 */ nes_instruction_boundary(0xA886, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A88D; }
label_A888:;
    /* $A888: CE */ nes_instruction_boundary(0xA888, 6); { uint16_t a=0x05F6; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A88B:;
    /* $A88B: D0 */ nes_instruction_boundary(0xA88B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A89F; }
label_A88D:;
    /* $A88D: A5 */ nes_instruction_boundary(0xA88D, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A88F:;
    /* $A88F: 29 */ nes_instruction_boundary(0xA88F, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A891:;
    /* $A891: F0 */ nes_instruction_boundary(0xA891, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A89F; }
label_A893:;
    /* $A893: A9 */ nes_instruction_boundary(0xA893, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A895:;
    /* $A895: A2 */ nes_instruction_boundary(0xA895, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_A897:;
    /* $A897: 20 */ nes_instruction_boundary(0xA897, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0899); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8846, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA897, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A89A:;
    /* $A89A: A9 */ nes_instruction_boundary(0xA89A, 2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_A89C:;
    /* $A89C: 8D */ nes_instruction_boundary(0xA89C, 4); nes_write(0x05F6, g_cpu.A);
label_A89F:;
    /* $A89F: A2 */ nes_instruction_boundary(0xA89F, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A8A1:;
    /* $A8A1: A5 */ nes_instruction_boundary(0xA8A1, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_A8A3:;
    /* $A8A3: 29 */ nes_instruction_boundary(0xA8A3, 2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_A8A5:;
    /* $A8A5: F0 */ nes_instruction_boundary(0xA8A5, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A8A8; }
label_A8A7:;
    /* $A8A7: E8 */ nes_instruction_boundary(0xA8A7, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A8A8:;
    /* $A8A8: BC */ nes_instruction_boundary(0xA8A8, 4); g_cpu.Y = nes_read((0x88AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A8AB:;
    /* $A8AB: 4C */ nes_instruction_boundary(0xA8AB, 3); nes_cpu_instruction_boundary(0x87BA, 2); call_by_address_tail(0x87BA, 16); return;
}

void func_AA06_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA06_b16");
#endif
label_AA06:;
    /* $AA06: 20 */ nes_instruction_boundary(0xAA06, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A08); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBE, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA06, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA09:;
    /* $AA09: CD */ nes_instruction_boundary(0xAA09, 4); { uint8_t m=nes_read(0x05F5); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA0C:;
    /* $AA0C: D0 */ nes_instruction_boundary(0xAA0C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA10; }
label_AA0E:;
    /* $AA0E: 18 */ nes_instruction_boundary(0xAA0E, 2); g_cpu.C = 0;
label_AA0F:;
    /* $AA0F: 60 */ nes_instruction_boundary(0xAA0F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA10:;
    /* $AA10: 8D */ nes_instruction_boundary(0xAA10, 4); nes_write(0x05F5, g_cpu.A);
label_AA13:;
    /* $AA13: 38 */ nes_instruction_boundary(0xAA13, 2); g_cpu.C = 1;
label_AA14:;
    /* $AA14: 60 */ nes_instruction_boundary(0xAA14, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B893_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B893_b16");
#endif
label_B893:;
    /* $B893: A9 */ nes_instruction_boundary(0xB893, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B895:;
    /* $B895: 8D */ nes_instruction_boundary(0xB895, 4); nes_write(0x05F7, g_cpu.A);
label_B898:;
    /* $B898: 60 */ nes_instruction_boundary(0xB898, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B883_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B892;
    }
label_B883:;
    /* $B883: A9 */ nes_instruction_boundary(0xB883, 2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_B885:;
    /* $B885: 8D */ nes_instruction_boundary(0xB885, 4); nes_write(0x05F6, g_cpu.A);
label_B888:;
    /* $B888: A9 */ nes_instruction_boundary(0xB888, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B88A:;
    /* $B88A: 8D */ nes_instruction_boundary(0xB88A, 4); nes_write(0x05F5, g_cpu.A);
label_B88D:;
    /* $B88D: A9 */ nes_instruction_boundary(0xB88D, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B88F:;
    /* $B88F: 8D */ nes_instruction_boundary(0xB88F, 4); nes_write(0x05F7, g_cpu.A);
label_B892:;
    /* $B892: 60 */ nes_instruction_boundary(0xB892, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B883_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B883_b16");
#endif
    func_B883_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B892_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B892_b16");
#endif
    func_B883_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BAEE_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BAEE_b16");
#endif
label_BAEE:;
    /* $BAEE: AD */ nes_instruction_boundary(0xBAEE, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_BAF1:;
    /* $BAF1: 29 */ nes_instruction_boundary(0xBAF1, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_BAF3:;
    /* $BAF3: 4A */ nes_instruction_boundary(0xBAF3, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BAF4:;
    /* $BAF4: 69 */ nes_instruction_boundary(0xBAF4, 2); { uint16_t r = g_cpu.A + 0xFE + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xFE); g_cpu.A=r&0xFF; }
label_BAF6:;
    /* $BAF6: AA */ nes_instruction_boundary(0xBAF6, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BAF7:;
    /* $BAF7: A9 */ nes_instruction_boundary(0xBAF7, 2); g_cpu.A = 0x9A; FLAG_NZ(g_cpu.A);
label_BAF9:;
    /* $BAF9: 69 */ nes_instruction_boundary(0xBAF9, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_BAFB:;
    /* $BAFB: 4C */ nes_instruction_boundary(0xBAFB, 3); nes_cpu_instruction_boundary(0x9CDC, 2); call_by_address_tail(0x9CDC, 16); return;
}

void func_BD2F_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD2F_b16");
#endif
label_BD2F:;
    /* $BD2F: 8A */ nes_instruction_boundary(0xBD2F, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BD30:;
    /* $BD30: A6 */ nes_instruction_boundary(0xBD30, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BD32:;
    /* $BD32: 18 */ nes_instruction_boundary(0xBD32, 2); g_cpu.C = 0;
label_BD33:;
    /* $BD33: 65 */ nes_instruction_boundary(0xBD33, 3); { uint8_t m=nes_read(0xDD); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD35:;
    /* $BD35: 95 */ nes_instruction_boundary(0xBD35, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_BD37:;
    /* $BD37: 9D */ nes_instruction_boundary(0xBD37, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD3A:;
    /* $BD3A: A5 */ nes_instruction_boundary(0xBD3A, 3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_BD3C:;
    /* $BD3C: 65 */ nes_instruction_boundary(0xBD3C, 3); { uint8_t m=nes_read(0xDE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD3E:;
    /* $BD3E: 95 */ nes_instruction_boundary(0xBD3E, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_BD40:;
    /* $BD40: 9D */ nes_instruction_boundary(0xBD40, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD43:;
    /* $BD43: 98 */ nes_instruction_boundary(0xBD43, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BD44:;
    /* $BD44: 18 */ nes_instruction_boundary(0xBD44, 2); g_cpu.C = 0;
label_BD45:;
    /* $BD45: 65 */ nes_instruction_boundary(0xBD45, 3); { uint8_t m=nes_read(0xE0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD47:;
    /* $BD47: 95 */ nes_instruction_boundary(0xBD47, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_BD49:;
    /* $BD49: 9D */ nes_instruction_boundary(0xBD49, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD4C:;
    /* $BD4C: A5 */ nes_instruction_boundary(0xBD4C, 3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_BD4E:;
    /* $BD4E: 65 */ nes_instruction_boundary(0xBD4E, 3); { uint8_t m=nes_read(0xE1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD50:;
    /* $BD50: 95 */ nes_instruction_boundary(0xBD50, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_BD52:;
    /* $BD52: 9D */ nes_instruction_boundary(0xBD52, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD55:;
    /* $BD55: 60 */ nes_instruction_boundary(0xBD55, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B41C_b16_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B420;
        case 2: goto label_B4B3;
        case 3: goto label_B424;
        case 4: goto label_B4F8;
        case 5: goto label_B48B;
        case 6: goto label_B485;
    }
label_B41C:;
    /* $B41C: A9 */ nes_instruction_boundary(0xB41C, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B41E:;
    /* $B41E: D0 */ nes_instruction_boundary(0xB41E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B426; }
label_B420:;
    /* $B420: A9 */ nes_instruction_boundary(0xB420, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B422:;
    /* $B422: F0 */ nes_instruction_boundary(0xB422, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B426; }
label_B424:;
    /* $B424: A9 */ nes_instruction_boundary(0xB424, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B426:;
    /* $B426: 8D */ nes_instruction_boundary(0xB426, 4); nes_write(0x78F1, g_cpu.A);
label_B429:;
    /* $B429: AD */ nes_instruction_boundary(0xB429, 4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_B42C:;
    /* $B42C: 10 */ nes_instruction_boundary(0xB42C, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B430; }
label_B42E:;
    /* $B42E: 18 */ nes_instruction_boundary(0xB42E, 2); g_cpu.C = 0;
label_B42F:;
    /* $B42F: 60 */ nes_instruction_boundary(0xB42F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B430:;
    /* $B430: A9 */ nes_instruction_boundary(0xB430, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B432:;
    /* $B432: 8D */ nes_instruction_boundary(0xB432, 4); nes_write(0x78F2, g_cpu.A);
label_B435:;
    /* $B435: AD */ nes_instruction_boundary(0xB435, 4); g_cpu.A = nes_read(0x0502); FLAG_NZ(g_cpu.A);
label_B438:;
    /* $B438: 38 */ nes_instruction_boundary(0xB438, 2); g_cpu.C = 1;
label_B439:;
    /* $B439: ED */ nes_instruction_boundary(0xB439, 4); { uint8_t m=nes_read(0x0506); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B43C:;
    /* $B43C: 29 */ nes_instruction_boundary(0xB43C, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B43E:;
    /* $B43E: 8D */ nes_instruction_boundary(0xB43E, 4); nes_write(0x78F3, g_cpu.A);
label_B441:;
    /* $B441: AD */ nes_instruction_boundary(0xB441, 4); g_cpu.A = nes_read(0x0503); FLAG_NZ(g_cpu.A);
label_B444:;
    /* $B444: E9 */ nes_instruction_boundary(0xB444, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B446:;
    /* $B446: 8D */ nes_instruction_boundary(0xB446, 4); nes_write(0x78F4, g_cpu.A);
label_B449:;
    /* $B449: AD */ nes_instruction_boundary(0xB449, 4); g_cpu.A = nes_read(0x0502); FLAG_NZ(g_cpu.A);
label_B44C:;
    /* $B44C: 18 */ nes_instruction_boundary(0xB44C, 2); g_cpu.C = 0;
label_B44D:;
    /* $B44D: 6D */ nes_instruction_boundary(0xB44D, 4); { uint8_t m=nes_read(0x0506); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B450:;
    /* $B450: 29 */ nes_instruction_boundary(0xB450, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B452:;
    /* $B452: 38 */ nes_instruction_boundary(0xB452, 2); g_cpu.C = 1;
label_B453:;
    /* $B453: ED */ nes_instruction_boundary(0xB453, 4); { uint8_t m=nes_read(0x78F3); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B456:;
    /* $B456: 4A */ nes_instruction_boundary(0xB456, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B457:;
    /* $B457: 4A */ nes_instruction_boundary(0xB457, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B458:;
    /* $B458: 4A */ nes_instruction_boundary(0xB458, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B459:;
    /* $B459: 4A */ nes_instruction_boundary(0xB459, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B45A:;
    /* $B45A: 8D */ nes_instruction_boundary(0xB45A, 4); nes_write(0x78F9, g_cpu.A);
label_B45D:;
    /* $B45D: AD */ nes_instruction_boundary(0xB45D, 4); g_cpu.A = nes_read(0x0504); FLAG_NZ(g_cpu.A);
label_B460:;
    /* $B460: 38 */ nes_instruction_boundary(0xB460, 2); g_cpu.C = 1;
label_B461:;
    /* $B461: ED */ nes_instruction_boundary(0xB461, 4); { uint8_t m=nes_read(0x0507); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B464:;
    /* $B464: 29 */ nes_instruction_boundary(0xB464, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B466:;
    /* $B466: 8D */ nes_instruction_boundary(0xB466, 4); nes_write(0x78F5, g_cpu.A);
label_B469:;
    /* $B469: AD */ nes_instruction_boundary(0xB469, 4); g_cpu.A = nes_read(0x0505); FLAG_NZ(g_cpu.A);
label_B46C:;
    /* $B46C: E9 */ nes_instruction_boundary(0xB46C, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B46E:;
    /* $B46E: 8D */ nes_instruction_boundary(0xB46E, 4); nes_write(0x78F6, g_cpu.A);
label_B471:;
    /* $B471: AD */ nes_instruction_boundary(0xB471, 4); g_cpu.A = nes_read(0x0504); FLAG_NZ(g_cpu.A);
label_B474:;
    /* $B474: 18 */ nes_instruction_boundary(0xB474, 2); g_cpu.C = 0;
label_B475:;
    /* $B475: 6D */ nes_instruction_boundary(0xB475, 4); { uint8_t m=nes_read(0x0507); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B478:;
    /* $B478: 29 */ nes_instruction_boundary(0xB478, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B47A:;
    /* $B47A: 38 */ nes_instruction_boundary(0xB47A, 2); g_cpu.C = 1;
label_B47B:;
    /* $B47B: ED */ nes_instruction_boundary(0xB47B, 4); { uint8_t m=nes_read(0x78F5); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B47E:;
    /* $B47E: 4A */ nes_instruction_boundary(0xB47E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B47F:;
    /* $B47F: 4A */ nes_instruction_boundary(0xB47F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B480:;
    /* $B480: 4A */ nes_instruction_boundary(0xB480, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B481:;
    /* $B481: 4A */ nes_instruction_boundary(0xB481, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B482:;
    /* $B482: 8D */ nes_instruction_boundary(0xB482, 4); nes_write(0x78F8, g_cpu.A);
label_B485:;
    /* $B485: AD */ nes_instruction_boundary(0xB485, 4); g_cpu.A = nes_read(0x78F9); FLAG_NZ(g_cpu.A);
label_B488:;
    /* $B488: 8D */ nes_instruction_boundary(0xB488, 4); nes_write(0x78F7, g_cpu.A);
label_B48B:;
    /* $B48B: AE */ nes_instruction_boundary(0xB48B, 4); g_cpu.X = nes_read(0x78F3); FLAG_NZ(g_cpu.X);
label_B48E:;
    /* $B48E: AC */ nes_instruction_boundary(0xB48E, 4); g_cpu.Y = nes_read(0x78F5); FLAG_NZ(g_cpu.Y);
label_B491:;
    /* $B491: AD */ nes_instruction_boundary(0xB491, 4); g_cpu.A = nes_read(0x78F4); FLAG_NZ(g_cpu.A);
label_B494:;
    /* $B494: 85 */ nes_instruction_boundary(0xB494, 3); nes_write(0x4B, g_cpu.A);
label_B496:;
    /* $B496: AD */ nes_instruction_boundary(0xB496, 4); g_cpu.A = nes_read(0x78F6); FLAG_NZ(g_cpu.A);
label_B499:;
    /* $B499: 85 */ nes_instruction_boundary(0xB499, 3); nes_write(0x4C, g_cpu.A);
label_B49B:;
    /* $B49B: AD */ nes_instruction_boundary(0xB49B, 4); g_cpu.A = nes_read(0x78F1); FLAG_NZ(g_cpu.A);
label_B49E:;
    /* $B49E: D0 */ nes_instruction_boundary(0xB49E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B4A6; }
label_B4A0:;
    /* $B4A0: 20 */ nes_instruction_boundary(0xB4A0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14A2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9511, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4A0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4A3:;
    /* $B4A3: 4C */ nes_instruction_boundary(0xB4A3, 3); nes_cpu_instruction_boundary(0x94B3, 2); call_by_address_tail(0x94B3, 16); return;
label_B4A6:;
    /* $B4A6: C9 */ nes_instruction_boundary(0xB4A6, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B4A8:;
    /* $B4A8: D0 */ nes_instruction_boundary(0xB4A8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B4B0; }
label_B4AA:;
    /* $B4AA: 20 */ nes_instruction_boundary(0xB4AA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14AC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9533, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4AA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4AD:;
    /* $B4AD: 4C */ nes_instruction_boundary(0xB4AD, 3); nes_cpu_instruction_boundary(0x94B3, 2); call_by_address_tail(0x94B3, 16); return;
label_B4B0:;
    /* $B4B0: 20 */ nes_instruction_boundary(0xB4B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9550, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B3:;
    /* $B4B3: 90 */ nes_instruction_boundary(0xB4B3, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B4B8; }
label_B4B5:;
    /* $B4B5: EE */ nes_instruction_boundary(0xB4B5, 6); { uint16_t a=0x78F2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4B8:;
    /* $B4B8: AD */ nes_instruction_boundary(0xB4B8, 4); g_cpu.A = nes_read(0x78F3); FLAG_NZ(g_cpu.A);
label_B4BB:;
    /* $B4BB: 18 */ nes_instruction_boundary(0xB4BB, 2); g_cpu.C = 0;
label_B4BC:;
    /* $B4BC: 69 */ nes_instruction_boundary(0xB4BC, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_B4BE:;
    /* $B4BE: 8D */ nes_instruction_boundary(0xB4BE, 4); nes_write(0x78F3, g_cpu.A);
label_B4C1:;
    /* $B4C1: 90 */ nes_instruction_boundary(0xB4C1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B4C6; }
label_B4C3:;
    /* $B4C3: EE */ nes_instruction_boundary(0xB4C3, 6); { uint16_t a=0x78F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4C6:;
    /* $B4C6: CE */ nes_instruction_boundary(0xB4C6, 6); { uint16_t a=0x78F7; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4C9:;
    /* $B4C9: 10 */ nes_instruction_boundary(0xB4C9, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB48B, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B48B;
    }
label_B4CB:;
    /* $B4CB: AD */ nes_instruction_boundary(0xB4CB, 4); g_cpu.A = nes_read(0x78F9); FLAG_NZ(g_cpu.A);
label_B4CE:;
    /* $B4CE: 18 */ nes_instruction_boundary(0xB4CE, 2); g_cpu.C = 0;
label_B4CF:;
    /* $B4CF: 69 */ nes_instruction_boundary(0xB4CF, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_B4D1:;
    /* $B4D1: 0A */ nes_instruction_boundary(0xB4D1, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D2:;
    /* $B4D2: 0A */ nes_instruction_boundary(0xB4D2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D3:;
    /* $B4D3: 0A */ nes_instruction_boundary(0xB4D3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D4:;
    /* $B4D4: 0A */ nes_instruction_boundary(0xB4D4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B4D5:;
    /* $B4D5: 85 */ nes_instruction_boundary(0xB4D5, 3); nes_write(0x10, g_cpu.A);
label_B4D7:;
    /* $B4D7: AD */ nes_instruction_boundary(0xB4D7, 4); g_cpu.A = nes_read(0x78F3); FLAG_NZ(g_cpu.A);
label_B4DA:;
    /* $B4DA: 38 */ nes_instruction_boundary(0xB4DA, 2); g_cpu.C = 1;
label_B4DB:;
    /* $B4DB: E5 */ nes_instruction_boundary(0xB4DB, 3); { uint8_t m=nes_read(0x10); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4DD:;
    /* $B4DD: 8D */ nes_instruction_boundary(0xB4DD, 4); nes_write(0x78F3, g_cpu.A);
label_B4E0:;
    /* $B4E0: B0 */ nes_instruction_boundary(0xB4E0, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B4E5; }
label_B4E2:;
    /* $B4E2: CE */ nes_instruction_boundary(0xB4E2, 6); { uint16_t a=0x78F4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4E5:;
    /* $B4E5: AD */ nes_instruction_boundary(0xB4E5, 4); g_cpu.A = nes_read(0x78F5); FLAG_NZ(g_cpu.A);
label_B4E8:;
    /* $B4E8: 18 */ nes_instruction_boundary(0xB4E8, 2); g_cpu.C = 0;
label_B4E9:;
    /* $B4E9: 69 */ nes_instruction_boundary(0xB4E9, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_B4EB:;
    /* $B4EB: 8D */ nes_instruction_boundary(0xB4EB, 4); nes_write(0x78F5, g_cpu.A);
label_B4EE:;
    /* $B4EE: 90 */ nes_instruction_boundary(0xB4EE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B4F3; }
label_B4F0:;
    /* $B4F0: EE */ nes_instruction_boundary(0xB4F0, 6); { uint16_t a=0x78F6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4F3:;
    /* $B4F3: CE */ nes_instruction_boundary(0xB4F3, 6); { uint16_t a=0x78F8; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B4F6:;
    /* $B4F6: 10 */ nes_instruction_boundary(0xB4F6, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB485, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B485;
    }
label_B4F8:;
    /* $B4F8: AD */ nes_instruction_boundary(0xB4F8, 4); g_cpu.A = nes_read(0x78F2); FLAG_NZ(g_cpu.A);
label_B4FB:;
    /* $B4FB: D0 */ nes_instruction_boundary(0xB4FB, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B4FF; }
label_B4FD:;
    /* $B4FD: 18 */ nes_instruction_boundary(0xB4FD, 2); g_cpu.C = 0;
label_B4FE:;
    /* $B4FE: 60 */ nes_instruction_boundary(0xB4FE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B4FF:;
    /* $B4FF: 20 */ nes_instruction_boundary(0xB4FF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1501); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E330(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4FF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B502:;
    /* $B502: A9 */ nes_instruction_boundary(0xB502, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_B504:;
    /* $B504: 20 */ nes_instruction_boundary(0xB504, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1506); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB504, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B507:;
    /* $B507: A9 */ nes_instruction_boundary(0xB507, 2); g_cpu.A = 0x1A; FLAG_NZ(g_cpu.A);
label_B509:;
    /* $B509: 8D */ nes_instruction_boundary(0xB509, 4); nes_write(0x6026, g_cpu.A);
label_B50C:;
    /* $B50C: 20 */ nes_instruction_boundary(0xB50C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x150E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB50C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B50F:;
    /* $B50F: 38 */ nes_instruction_boundary(0xB50F, 2); g_cpu.C = 1;
label_B510:;
    /* $B510: 60 */ nes_instruction_boundary(0xB510, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B41C_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B41C_b16");
#endif
    func_B41C_b16_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B420_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B420_b16");
#endif
    func_B41C_b16_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B4B3_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4B3_b16");
#endif
    func_B41C_b16_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B424_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B424_b16");
#endif
    func_B41C_b16_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B4F8_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4F8_b16");
#endif
    func_B41C_b16_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B48B_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B48B_b16");
#endif
    func_B41C_b16_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B485_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B485_b16");
#endif
    func_B41C_b16_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AC2F_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC2F_b16");
#endif
label_AC2F:;
    /* $AC2F: 20 */ nes_instruction_boundary(0xAC2F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C31); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C39, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC2F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC32:;
    /* $AC32: 90 */ nes_instruction_boundary(0xAC32, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AC38; }
label_AC34:;
    /* $AC34: 20 */ nes_instruction_boundary(0xAC34, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C36); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86FB, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC34, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC37:;
    /* $AC37: 38 */ nes_instruction_boundary(0xAC37, 2); g_cpu.C = 1;
label_AC38:;
    /* $AC38: 60 */ nes_instruction_boundary(0xAC38, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BB06_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB06_b16");
#endif
label_BB06:;
    /* $BB06: CE */ nes_instruction_boundary(0xBB06, 6); { uint16_t a=0x05F1; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BB09:;
    /* $BB09: F0 */ nes_instruction_boundary(0xBB09, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BB0C; }
label_BB0B:;
    /* $BB0B: 60 */ nes_instruction_boundary(0xBB0B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BB0C:;
    /* $BB0C: AC */ nes_instruction_boundary(0xBB0C, 4); g_cpu.Y = nes_read(0x05F0); FLAG_NZ(g_cpu.Y);
label_BB0F:;
    /* $BB0F: BE */ nes_instruction_boundary(0xBB0F, 4); g_cpu.X = nes_read((0x9B35 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_BB12:;
    /* $BB12: BD */ nes_instruction_boundary(0xBB12, 4); g_cpu.A = nes_read((0x9B4F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BB15:;
    /* $BB15: 8D */ nes_instruction_boundary(0xBB15, 4); nes_write(0x05F1, g_cpu.A);
label_BB18:;
    /* $BB18: 8A */ nes_instruction_boundary(0xBB18, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_BB19:;
    /* $BB19: 0A */ nes_instruction_boundary(0xBB19, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BB1A:;
    /* $BB1A: 0A */ nes_instruction_boundary(0xBB1A, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BB1B:;
    /* $BB1B: 69 */ nes_instruction_boundary(0xBB1B, 2); { uint16_t r = g_cpu.A + 0x54 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x54); g_cpu.A=r&0xFF; }
label_BB1D:;
    /* $BB1D: AA */ nes_instruction_boundary(0xBB1D, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BB1E:;
    /* $BB1E: A9 */ nes_instruction_boundary(0xBB1E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BB20:;
    /* $BB20: 69 */ nes_instruction_boundary(0xBB20, 2); { uint16_t r = g_cpu.A + 0x9B + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x9B); g_cpu.A=r&0xFF; }
label_BB22:;
    /* $BB22: 20 */ nes_instruction_boundary(0xBB22, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B24); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CDC, 16)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB22, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB25:;
    /* $BB25: EE */ nes_instruction_boundary(0xBB25, 6); { uint16_t a=0x05F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BB28:;
    /* $BB28: AD */ nes_instruction_boundary(0xBB28, 4); g_cpu.A = nes_read(0x05F0); FLAG_NZ(g_cpu.A);
label_BB2B:;
    /* $BB2B: C9 */ nes_instruction_boundary(0xBB2B, 2); { int r=g_cpu.A-0x1A; g_cpu.C=(g_cpu.A>=0x1A)?1:0; FLAG_NZ(r&0xFF); }
label_BB2D:;
    /* $BB2D: 90 */ nes_instruction_boundary(0xBB2D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_BB34; }
label_BB2F:;
    /* $BB2F: A9 */ nes_instruction_boundary(0xBB2F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BB31:;
    /* $BB31: 8D */ nes_instruction_boundary(0xBB31, 4); nes_write(0x05EF, g_cpu.A);
label_BB34:;
    /* $BB34: 60 */ nes_instruction_boundary(0xBB34, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BDB6_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDB6_b16");
#endif
label_BDB6:;
    /* $BDB6: A9 */ nes_instruction_boundary(0xBDB6, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BDB8:;
    /* $BDB8: 8D */ nes_instruction_boundary(0xBDB8, 4); nes_write(0x05BD, g_cpu.A);
label_BDBB:;
    /* $BDBB: A9 */ nes_instruction_boundary(0xBDBB, 2); g_cpu.A = 0xFD; FLAG_NZ(g_cpu.A);
label_BDBD:;
    /* $BDBD: 8D */ nes_instruction_boundary(0xBDBD, 4); nes_write(0x05BE, g_cpu.A);
label_BDC0:;
    /* $BDC0: A9 */ nes_instruction_boundary(0xBDC0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BDC2:;
    /* $BDC2: 8D */ nes_instruction_boundary(0xBDC2, 4); nes_write(0x05BB, g_cpu.A);
label_BDC5:;
    /* $BDC5: A9 */ nes_instruction_boundary(0xBDC5, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_BDC7:;
    /* $BDC7: 8D */ nes_instruction_boundary(0xBDC7, 4); nes_write(0x05BC, g_cpu.A);
label_BDCA:;
    /* $BDCA: 4C */ nes_instruction_boundary(0xBDCA, 3); nes_cpu_instruction_boundary(0x856F, 2); call_by_address_tail(0x856F, 16); return;
}

void func_A874_b16(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A874_b16");
#endif
label_A874:;
    /* $A874: AE */ nes_instruction_boundary(0xA874, 4); g_cpu.X = nes_read(0x05F7); FLAG_NZ(g_cpu.X);
label_A877:;
    /* $A877: F0 */ nes_instruction_boundary(0xA877, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A87B; }
label_A879:;
    /* $A879: A2 */ nes_instruction_boundary(0xA879, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A87B:;
    /* $A87B: BC */ nes_instruction_boundary(0xA87B, 4); g_cpu.Y = nes_read((0x8881 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A87E:;
    /* $A87E: 4C */ nes_instruction_boundary(0xA87E, 3); nes_cpu_instruction_boundary(0x87BA, 2); call_by_address_tail(0x87BA, 16); return;
}

