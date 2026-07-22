/* kirbys-adventure_full_bank13_part01.c — PRG bank 13 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8E13_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E13_b13");
#endif
label_8E13:;
    /* $8E13: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E15:;
    /* $8E15: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x004E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E18:;
    /* $8E18: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8E19:;
    /* $8E19: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x004A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E1C:;
    /* $8E1C: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8E1D:;
    /* $8E1D: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0048; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8E20:;
    /* $8E20: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8E20); return;
}

void func_AE13_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE13_b13");
#endif
label_AE13:;
    /* $AE13: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x4152); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE16:;
    /* $AE16: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x0004 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE19:;
    /* $AE19: FA */ maybe_trigger_vblank(2); /* NOP */
label_AE1A:;
    /* $AE1A: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xF840); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE1D:;
    /* $AE1D: FA */ maybe_trigger_vblank(2); /* NOP */
label_AE1E:;
    /* $AE1E: 1C */ maybe_trigger_vblank(4); (void)nes_read((0xF940 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE21:;
    /* $AE21: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC152); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE24:;
    /* $AE24: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xED + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AE26:;
    /* $AE26: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_AE27:;
    /* $AE27: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x7E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AE29:;
    /* $AE29: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE2B:;
    /* $AE2B: FA */ maybe_trigger_vblank(2); /* NOP */
label_AE2C:;
    /* $AE2C: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xF840); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE2F:;
    /* $AE2F: FA */ maybe_trigger_vblank(2); /* NOP */
label_AE30:;
    /* $AE30: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x0340 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE33:;
    /* $AE33: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x52 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE35:;
    /* $AE35: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x0B + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE37:;
    /* $AE37: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x52 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE39:;
    /* $AE39: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x96 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AE3B:;
    /* $AE3B: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE3D:;
    /* $AE3D: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x42) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AE3F:;
    /* $AE3F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AE41:;
    /* $AE41: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x42) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AE43:;
    /* $AE43: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE45:;
    /* $AE45: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x24 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AE47:;
    /* $AE47: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAE47; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_808D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_808D_b13");
#endif
label_808D:;
    /* $808D: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_808F:;
    /* $808F: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_8091:;
    /* $8091: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8093:;
    /* $8093: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8095:;
    /* $8095: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8097:;
    /* $8097: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8099:;
    /* $8099: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809B:;
    /* $809B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809D:;
    /* $809D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809F:;
    /* $809F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A1:;
    /* $80A1: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A3:;
    /* $80A3: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A5:;
    /* $80A5: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A7:;
    /* $80A7: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A9:;
    /* $80A9: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AB:;
    /* $80AB: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AD:;
    /* $80AD: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AF:;
    /* $80AF: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80B1:;
    /* $80B1: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80B3:;
    /* $80B3: 84 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.Y);
label_80B5:;
    /* $80B5: 84 */ maybe_trigger_vblank(3); nes_write(0x22, g_cpu.Y);
label_80B7:;
    /* $80B7: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_80B9:;
    /* $80B9: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_80BB:;
    /* $80BB: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_80BD:;
    /* $80BD: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_80BF:;
    /* $80BF: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_80C1:;
    /* $80C1: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_80C3:;
    /* $80C3: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_80C5:;
    /* $80C5: 84 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.Y);
label_80C7:;
    /* $80C7: 84 */ maybe_trigger_vblank(3); nes_write(0xAC, g_cpu.Y);
label_80C9:;
    /* $80C9: 84 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.Y);
label_80CB:;
    /* $80CB: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_80CD:;
    /* $80CD: 84 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.Y);
label_80CF:;
    /* $80CF: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_80D1:;
    /* $80D1: 84 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.Y);
label_80D3:;
    /* $80D3: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80D5:;
    /* $80D5: 85 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.A);
label_80D7:;
    /* $80D7: 85 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A);
label_80D9:;
    /* $80D9: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_80DB:;
    /* $80DB: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_80DD:;
    /* $80DD: 85 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A);
label_80DF:;
    /* $80DF: 85 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.A);
label_80E1:;
    /* $80E1: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_80E3:;
    /* $80E3: 85 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.A);
label_80E5:;
    /* $80E5: 85 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.A);
label_80E7:;
    /* $80E7: 85 */ maybe_trigger_vblank(3); nes_write(0x74, g_cpu.A);
label_80E9:;
    /* $80E9: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_80EB:;
    /* $80EB: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_80ED:;
    /* $80ED: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_80EF:;
    /* $80EF: 85 */ maybe_trigger_vblank(3); nes_write(0xB4, g_cpu.A);
label_80F1:;
    /* $80F1: 85 */ maybe_trigger_vblank(3); nes_write(0xC6, g_cpu.A);
label_80F3:;
    /* $80F3: 85 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.A);
label_80F5:;
    /* $80F5: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_80F6:;
    /* $80F6: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_80F7:;
    /* $80F7: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80F9:;
    /* $80F9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x80F9); return;
}

void func_A08D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A08D_b13");
#endif
label_A08D:;
    /* $A08D: 85 */ maybe_trigger_vblank(3); nes_write(0x72, g_cpu.A);
label_A08F:;
    /* $A08F: 85 */ maybe_trigger_vblank(3); nes_write(0x9C, g_cpu.A);
label_A091:;
    /* $A091: 85 */ maybe_trigger_vblank(3); nes_write(0xB6, g_cpu.A);
label_A093:;
    /* $A093: 85 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.A);
label_A095:;
    /* $A095: 85 */ maybe_trigger_vblank(3); nes_write(0xDE, g_cpu.A);
label_A097:;
    /* $A097: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_A099:;
    /* $A099: 85 */ maybe_trigger_vblank(3); nes_write(0xFA, g_cpu.A);
label_A09B:;
    /* $A09B: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_A09D:;
    /* $A09D: 86 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.X);
label_A09F:;
    /* $A09F: 86 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.X);
label_A0A1:;
    /* $A0A1: 86 */ maybe_trigger_vblank(3); nes_write(0x4A, g_cpu.X);
label_A0A3:;
    /* $A0A3: 86 */ maybe_trigger_vblank(3); nes_write(0x60, g_cpu.X);
label_A0A5:;
    /* $A0A5: 86 */ maybe_trigger_vblank(3); nes_write(0x60, g_cpu.X);
label_A0A7:;
    /* $A0A7: 86 */ maybe_trigger_vblank(3); nes_write(0x7A, g_cpu.X);
label_A0A9:;
    /* $A0A9: 86 */ maybe_trigger_vblank(3); nes_write(0xEE, g_cpu.X);
label_A0AB:;
    /* $A0AB: 86 */ maybe_trigger_vblank(3); nes_write(0x8C, g_cpu.X);
label_A0AD:;
    /* $A0AD: 86 */ maybe_trigger_vblank(3); nes_write(0xDC, g_cpu.X);
label_A0AF:;
    /* $A0AF: 86 */ maybe_trigger_vblank(3); nes_write(0x9E, g_cpu.X);
label_A0B1:;
    /* $A0B1: 86 */ maybe_trigger_vblank(3); nes_write(0xCA, g_cpu.X);
label_A0B3:;
    /* $A0B3: 86 */ maybe_trigger_vblank(3); nes_write(0xB0, g_cpu.X);
label_A0B5:;
    /* $A0B5: 86 */ maybe_trigger_vblank(3); nes_write(0xB0, g_cpu.X);
label_A0B7:;
    /* $A0B7: 86 */ maybe_trigger_vblank(3); nes_write(0xCA, g_cpu.X);
label_A0B9:;
    /* $A0B9: 86 */ maybe_trigger_vblank(3); nes_write(0x9E, g_cpu.X);
label_A0BB:;
    /* $A0BB: 86 */ maybe_trigger_vblank(3); nes_write(0xDC, g_cpu.X);
label_A0BD:;
    /* $A0BD: 86 */ maybe_trigger_vblank(3); nes_write(0x8C, g_cpu.X);
label_A0BF:;
    /* $A0BF: 86 */ maybe_trigger_vblank(3); nes_write(0xEE, g_cpu.X);
label_A0C1:;
    /* $A0C1: 86 */ maybe_trigger_vblank(3); nes_write(0x7A, g_cpu.X);
label_A0C3:;
    /* $A0C3: 86 */ maybe_trigger_vblank(3); nes_write(0x82, g_cpu.X);
label_A0C5:;
    /* $A0C5: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0C6:;
    /* $A0C6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0050), 13); return; }
label_A0C8:;
    /* $A0C8: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_A0CB:;
    /* $A0CB: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CC:;
    /* $A0CC: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_A0CD:;
    /* $A0CD: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CE:;
    /* $A0CE: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CF:;
    /* $A0CF: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0D0:;
    /* $A0D0: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0x88 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0D2:;
    /* $A0D2: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x88); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A0D4:;
    /* $A0D4: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D6:;
    /* $A0D6: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D8:;
    /* $A0D8: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A0D9:;
    /* $A0D9: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DA:;
    /* $A0DA: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A0DB:;
    /* $A0DB: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DC:;
    /* $A0DC: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0DE:;
    /* $A0DE: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0E0:;
    /* $A0E0: 8C */ maybe_trigger_vblank(4); nes_write(0x9A83, g_cpu.Y);
label_A0E3:;
    /* $A0E3: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A0E5:;
    /* $A0E5: 87 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.A & g_cpu.X); /* SAX */
label_A0E7:;
    /* $A0E7: 87 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.A & g_cpu.X); /* SAX */
label_A0E9:;
    /* $A0E9: 87 */ maybe_trigger_vblank(3); nes_write(0x2A, g_cpu.A & g_cpu.X); /* SAX */
label_A0EB:;
    /* $A0EB: 87 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.A & g_cpu.X); /* SAX */
label_A0ED:;
    /* $A0ED: 87 */ maybe_trigger_vblank(3); nes_write(0x4E, g_cpu.A & g_cpu.X); /* SAX */
label_A0EF:;
    /* $A0EF: 87 */ maybe_trigger_vblank(3); nes_write(0x64, g_cpu.A & g_cpu.X); /* SAX */
label_A0F1:;
    /* $A0F1: 87 */ maybe_trigger_vblank(3); nes_write(0x82, g_cpu.A & g_cpu.X); /* SAX */
label_A0F3:;
    /* $A0F3: 87 */ maybe_trigger_vblank(3); nes_write(0xA0, g_cpu.A & g_cpu.X); /* SAX */
label_A0F5:;
    /* $A0F5: 87 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.A & g_cpu.X); /* SAX */
label_A0F7:;
    /* $A0F7: 87 */ maybe_trigger_vblank(3); nes_write(0xDC, g_cpu.A & g_cpu.X); /* SAX */
label_A0F9:;
    /* $A0F9: 87 */ maybe_trigger_vblank(3); nes_write(0xFA, g_cpu.A & g_cpu.X); /* SAX */
label_A0FB:;
    /* $A0FB: 87 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A & g_cpu.X); /* SAX */
label_A0FD:;
    /* $A0FD: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0FE:;
    /* $A0FE: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A100:;
    /* $A100: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x88; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A102:;
    /* $A102: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_A103:;
    /* $A103: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A104:;
    /* $A104: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_A106:;
    /* $A106: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA106); return;
}

void func_9AE7_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9AE7_b13");
#endif
label_9AE7:;
    /* $9AE7: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9AE9:;
    /* $9AE9: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x50; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9AEB:;
    /* $9AEB: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF7 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9AED:;
    /* $9AED: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x52; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9AEF:;
    /* $9AEF: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9AF1:;
    /* $9AF1: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x10 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9AF3:;
    /* $9AF3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9AF3); return;
}

void func_BAE7_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BAE7_b13");
#endif
label_BAE7:;
    /* $BAE7: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x62; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BAE9:;
    /* $BAE9: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x7E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BAEB:;
    /* $BAEB: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BAED:;
    /* $BAED: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x40 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BAEF:;
    /* $BAEF: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xBAEF; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9B39_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B39_b13");
#endif
label_9B39:;
    /* $9B39: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x10 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9B3B:;
    /* $9B3B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9B3B); return;
}

void func_BB39_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB39_b13");
#endif
label_BB39:;
    /* $BB39: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BB3B:;
    /* $BB3B: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BB3D:;
    /* $BB3D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BB3F:;
    /* $BB3F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x03 + g_cpu.X) & 0xFF), g_cpu.A);
label_BB41:;
    /* $BB41: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BB43:;
    /* $BB43: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xBB43; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9B22_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B22_b13");
#endif
label_9B22:;
    /* $9B22: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE7 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9B24:;
    /* $9B24: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F801(); g_code_window_base = _swb; } return;
}

void func_BB22_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB22_b13");
#endif
label_BB22:;
    /* $BB22: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_BB23:;
    /* $BB23: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x7E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BB25:;
    /* $BB25: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BB27:;
    /* $BB27: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x48 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BB29:;
    /* $BB29: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BB2B:;
    /* $BB2B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x48 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BB2D:;
    /* $BB2D: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A);
label_BB2F:;
    /* $BB2F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x10 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BB31:;
    /* $BB31: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBB31); return;
}

void func_8530_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8530_b13");
#endif
label_8530:;
    /* $8530: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x62F7 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8533:;
    /* $8533: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8533; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A530_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A530_b13");
#endif
label_A530:;
    /* $A530: EA */ maybe_trigger_vblank(2); /* NOP */
label_A531:;
    /* $A531: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x2A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A533:;
    /* $A533: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A535:;
    /* $A535: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x28; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A537:;
    /* $A537: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xEC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A539:;
    /* $A539: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x814A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A53C:;
    /* $A53C: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x04 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A53E:;
    /* $A53E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FA81(); g_code_window_base = _swb; } return;
}

void func_9000_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9000_b13");
#endif
label_9000:;
    /* $9000: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9001:;
    /* $9001: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9001); return;
}

void func_B000_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B000_b13");
#endif
label_B000:;
    /* $B000: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B002:;
    /* $B002: E9 */ maybe_trigger_vblank(2); { uint8_t m=0xFE; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B004:;
    /* $B004: 46 */ maybe_trigger_vblank(5); { uint16_t a=0xC1; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B006:;
    /* $B006: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B007:;
    /* $B007: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x3A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B009:;
    /* $B009: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xB009; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9040_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9040_b13");
#endif
label_9040:;
    /* $9040: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9042:;
    /* $9042: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9043:;
    /* $9043: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9045:;
    /* $9045: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x50; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9047:;
    /* $9047: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9049:;
    /* $9049: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_904B:;
    /* $904B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x904B); return;
}

void func_B040_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B040_b13");
#endif
label_B040:;
    /* $B040: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B041:;
    /* $B041: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x36 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B043:;
    /* $B043: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x96; g_cpu.C=(g_cpu.Y>=0x96)?1:0; FLAG_NZ(r&0xFF); }
label_B045:;
    /* $B045: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B047:;
    /* $B047: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x42; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B049:;
    /* $B049: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFE + g_cpu.X) & 0xFF), g_cpu.A);
label_B04B:;
    /* $B04B: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x42; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B04D:;
    /* $B04D: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B04F:;
    /* $B04F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x34 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B051:;
    /* $B051: 80 */ maybe_trigger_vblank(2); /* NOP */
label_B053:;
    /* $B053: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x36 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B055:;
    /* $B055: 80 */ maybe_trigger_vblank(2); /* NOP */
label_B057:;
    /* $B057: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B059:;
    /* $B059: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC146 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B05C:;
    /* $B05C: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFD) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B05E:;
    /* $B05E: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B060:;
    /* $B060: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB060); return;
}

void func_9080_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9080_b13");
#endif
label_9080:;
    /* $9080: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_9081:;
    /* $9081: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9081); return;
}

void func_B080_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B080_b13");
#endif
label_B080:;
    /* $B080: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xF0) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B082:;
    /* $B082: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x81; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B084:;
    /* $B084: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB084); return;
}

void func_90C0_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90C0_b13");
#endif
label_90C0:;
    /* $90C0: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_90C3; }
label_90C2:;
    /* $90C2: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_90C3:;
    /* $90C3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x04 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90C5:;
    /* $90C5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x90C5); return;
}

void func_B0C0_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0C0_b13");
#endif
label_B0C0:;
    /* $B0C0: 3A */ maybe_trigger_vblank(2); /* NOP */
label_B0C1:;
    /* $B0C1: 80 */ maybe_trigger_vblank(2); /* NOP */
label_B0C3:;
    /* $B0C3: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B0C5:;
    /* $B0C5: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x5E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B0C7:;
    /* $B0C7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB0C7); return;
}

void func_854D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_854D_b13");
#endif
label_854D:;
    /* $854D: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_854F:;
    /* $854F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x854F); return;
}

void func_A54D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A54D_b13");
#endif
label_A54D:;
    /* $A54D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA54D); return;
}

void func_8474_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8474_b13");
#endif
label_8474:;
    /* $8474: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8474); return;
}

void func_A474_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A474_b13");
#endif
label_A474:;
    /* $A474: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA474); return;
}

void func_84DD_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84DD_b13");
#endif
label_84DD:;
    /* $84DD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x84DD); return;
}

void func_A4DD_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4DD_b13");
#endif
label_A4DD:;
    /* $A4DD: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x48); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4DF:;
    /* $A4DF: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A4E1:;
    /* $A4E1: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x4E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4E3:;
    /* $A4E3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A4E5:;
    /* $A4E5: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x4E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4E7:;
    /* $A4E7: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A4E9:;
    /* $A4E9: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x22 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4EB:;
    /* $A4EB: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA4EB; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8562_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8562_b13");
#endif
label_8562:;
    /* $8562: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8563:;
    /* $8563: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8565:;
    /* $8565: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8567:;
    /* $8567: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8569:;
    /* $8569: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_856B:;
    /* $856B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_856D:;
    /* $856D: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_856F:;
    /* $856F: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x856F; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A562_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A562_b13");
#endif
label_A562:;
    /* $A562: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A564:;
    /* $A564: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A565:;
    /* $A565: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x23 + g_cpu.X) & 0xFF), g_cpu.A);
label_A567:;
    /* $A567: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0138; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A56A:;
    /* $A56A: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x2809 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A56D:;
    /* $A56D: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF1 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A56F:;
    /* $A56F: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x2A; FLAG_NZ(g_cpu.A);
label_A571:;
    /* $A571: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x86 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A573:;
    /* $A573: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A574:;
    /* $A574: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A576:;
    /* $A576: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05B8), 13); return; }
label_A578:;
    /* $A578: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x32F7 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A57B:;
    /* $A57B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA57B; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A57C:; return;
label_A57E:; return;
label_A580:; return;
label_A582:; return;
label_A584:; return;
label_A586:; return;
label_A588:; return;
label_A58A:; return;
label_A58C:; return;
label_A58F:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A597:; return;
label_A599:; return;
label_A59B:; return;
label_A59D:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A2:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A6:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B2:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BC:; return;
label_A5BD:; return;
label_A5BF:; return;
label_A5C0:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C5:; return;
label_A5C7:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CE:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D3:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5D9:; return;
label_A5DA:; return;
label_A5DD:; return;
label_A5DE:; return;
label_A5E0:; return;
label_A5E3:; return;
label_A5E5:; return;
label_A5E7:; return;
label_A5E8:; return;
label_A5EA:; return;
label_A5EB:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F6:; return;
label_A5F7:; return;
label_A5F9:; return;
label_A5FA:; return;
label_A5FC:; return;
label_A5FE:; return;
label_A5FF:; return;
label_A601:; return;
label_A603:; return;
label_A604:; return;
label_A605:; return;
label_A607:; return;
label_A608:; return;
label_A60A:; return;
label_A60D:; return;
label_A60F:; return;
label_A611:; return;
label_A613:; return;
label_A614:; return;
label_A615:; return;
label_A617:; return;
label_A619:; return;
label_A61A:; return;
label_A61B:; return;
label_A61D:; return;
label_A61E:; return;
label_A620:; return;
label_A621:; return;
label_A623:; return;
label_A625:; return;
label_A627:; return;
label_A629:; return;
label_A62A:; return;
label_A62B:; return;
label_A62D:; return;
label_A62F:; return;
label_A630:; return;
label_A631:; return;
label_A633:; return;
label_A634:; return;
label_A636:; return;
label_A639:; return;
label_A63B:; return;
label_A63D:; return;
label_A63F:; return;
label_A640:; return;
label_A641:; return;
label_A643:; return;
label_A645:; return;
label_A646:; return;
label_A647:; return;
label_A649:; return;
label_A64A:; return;
label_A64C:; return;
label_A64D:; return;
label_A64F:; return;
label_A651:; return;
label_A653:; return;
label_A655:; return;
label_A656:; return;
label_A657:; return;
label_A659:; return;
label_A65B:; return;
label_A65C:; return;
label_A65D:; return;
label_A65F:; return;
label_A660:; return;
label_A662:; return;
label_A663:; return;
label_A665:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66D:; return;
label_A66F:; return;
label_A671:; return;
label_A673:; return;
label_A675:; return;
label_A676:; return;
label_A677:; return;
label_A679:; return;
label_A67A:; return;
label_A67C:; return;
label_A67D:; return;
label_A680:; return;
label_A681:; return;
label_A682:; return;
label_A685:; return;
label_A687:; return;
label_A688:; return;
label_A689:; return;
label_A68B:; return;
label_A68C:; return;
label_A68E:; return;
label_A68F:; return;
label_A692:; return;
label_A693:; return;
label_A696:; return;
label_A697:; return;
label_A699:; return;
label_A69A:; return;
label_A69B:; return;
label_A69D:; return;
label_A69E:; return;
label_A6A0:; return;
label_A6A1:; return;
label_A6A4:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6A9:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BB:; return;
label_A6BD:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6CF:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D5:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DD:; return;
label_A6DF:; return;
label_A6E2:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E7:; return;
label_A6E9:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6EF:; return;
label_A6F1:; return;
label_A6F4:; return;
label_A6F5:; return;
label_A6F6:; return;
label_A6F9:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FD:; return;
label_A6FF:; return;
label_A700:; return;
label_A702:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A709:; return;
label_A70A:; return;
label_A70B:; return;
label_A70D:; return;
label_A70E:; return;
label_A710:; return;
label_A711:; return;
label_A713:; return;
label_A715:; return;
label_A717:; return;
label_A718:; return;
label_A719:; return;
label_A71B:; return;
label_A71C:; return;
label_A71E:; return;
label_A71F:; return;
label_A721:; return;
label_A723:; return;
label_A725:; return;
label_A726:; return;
label_A727:; return;
label_A729:; return;
label_A72A:; return;
label_A72C:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A734:; return;
label_A735:; return;
label_A737:; return;
label_A738:; return;
label_A73A:; return;
label_A73B:; return;
label_A73D:; return;
label_A73F:; return;
label_A742:; return;
label_A743:; return;
label_A746:; return;
label_A747:; return;
label_A74A:; return;
label_A74B:; return;
label_A74E:; return;
label_A750:; return;
label_A751:; return;
label_A753:; return;
label_A755:; return;
label_A758:; return;
label_A759:; return;
label_A75C:; return;
label_A75D:; return;
label_A760:; return;
label_A761:; return;
label_A764:; return;
label_A767:; return;
label_A76A:; return;
label_A76D:; return;
label_A76E:; return;
label_A770:; return;
label_A773:; return;
label_A776:; return;
label_A779:; return;
label_A77A:; return;
label_A77C:; return;
label_A77F:; return;
label_A781:; return;
label_A783:; return;
label_A785:; return;
label_A788:; return;
label_A78B:; return;
label_A78C:; return;
label_A78E:; return;
label_A791:; return;
label_A794:; return;
label_A797:; return;
label_A798:; return;
label_A79A:; return;
label_A79D:; return;
label_A79F:; return;
label_A7A1:; return;
label_A7A3:; return;
label_A7A5:; return;
label_A7A7:; return;
label_A7AA:; return;
label_A7AD:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B6:; return;
label_A7B9:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7CB:; return;
label_A7CC:; return;
label_A7CE:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D7:; return;
label_A7D8:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E4:; return;
label_A7E7:; return;
label_A7E8:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F1:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A801:; return;
label_A802:; return;
label_A805:; return;
label_A806:; return;
label_A809:; return;
label_A80A:; return;
label_A80D:; return;
label_A80F:; return;
label_A810:; return;
label_A813:; return;
label_A814:; return;
label_A816:; return;
label_A819:; return;
label_A81B:; return;
label_A81D:; return;
label_A81E:; return;
label_A81F:; return;
label_A821:; return;
label_A822:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82C:; return;
label_A82D:; return;
label_A82F:; return;
label_A830:; return;
label_A833:; return;
label_A835:; return;
label_A837:; return;
label_A839:; return;
label_A83A:; return;
label_A83B:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A848:; return;
label_A84A:; return;
label_A84C:; return;
label_A84E:; return;
label_A850:; return;
label_A853:; return;
label_A855:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85D:; return;
label_A85E:; return;
label_A85F:; return;
label_A861:; return;
label_A862:; return;
label_A865:; return;
label_A867:; return;
label_A869:; return;
label_A86B:; return;
label_A86C:; return;
label_A86E:; return;
label_A86F:; return;
label_A870:; return;
label_A873:; return;
label_A874:; return;
label_A877:; return;
label_A878:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A87F:; return;
label_A881:; return;
label_A882:; return;
label_A885:; return;
label_A887:; return;
label_A889:; return;
label_A88B:; return;
label_A88C:; return;
label_A88D:; return;
label_A88F:; return;
label_A890:; return;
label_A893:; return;
label_A895:; return;
label_A897:; return;
label_A899:; return;
label_A89A:; return;
label_A89B:; return;
label_A89D:; return;
label_A89E:; return;
label_A8A1:; return;
label_A8A2:; return;
label_A8A4:; return;
label_A8A5:; return;
label_A8A7:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AF:; return;
label_A8B0:; return;
label_A8B2:; return;
label_A8B3:; return;
label_A8B5:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8B9:; return;
label_A8BA:; return;
label_A8BD:; return;
label_A8BE:; return;
label_A8C0:; return;
label_A8C1:; return;
label_A8C3:; return;
label_A8C4:; return;
label_A8C5:; return;
label_A8C7:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CC:; return;
label_A8CE:; return;
label_A8CF:; return;
label_A8D1:; return;
label_A8D2:; return;
label_A8D3:; return;
label_A8D5:; return;
label_A8D6:; return;
label_A8D9:; return;
label_A8DB:; return;
label_A8DD:; return;
label_A8DF:; return;
label_A8E0:; return;
label_A8E1:; return;
label_A8E3:; return;
label_A8E4:; return;
label_A8E7:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8ED:; return;
label_A8EE:; return;
label_A8EF:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F3:; return;
label_A8F5:; return;
label_A8F6:; return;
label_A8F9:; return;
label_A8FA:; return;
label_A8FB:; return;
label_A8FC:; return;
label_A8FE:; return;
label_A900:; return;
label_A901:; return;
label_A902:; return;
label_A903:; return;
label_A904:; return;
label_A907:; return;
label_A908:; return;
label_A90A:; return;
label_A90B:; return;
label_A90C:; return;
label_A90E:; return;
label_A910:; return;
label_A911:; return;
label_A913:; return;
label_A915:; return;
label_A917:; return;
label_A919:; return;
label_A91B:; return;
label_A91D:; return;
label_A91F:; return;
label_A921:; return;
label_A923:; return;
label_A925:; return;
label_A927:; return;
label_A929:; return;
label_A92B:; return;
label_A92D:; return;
label_A930:; return;
label_A931:; return;
label_A934:; return;
label_A937:; return;
label_A93A:; return;
label_A93C:; return;
label_A93D:; return;
label_A940:; return;
label_A943:; return;
label_A946:; return;
label_A948:; return;
label_A949:; return;
label_A94C:; return;
label_A94F:; return;
label_A952:; return;
label_A955:; return;
label_A958:; return;
label_A95A:; return;
label_A95B:; return;
label_A95E:; return;
label_A960:; return;
label_A961:; return;
label_A964:; return;
label_A967:; return;
label_A96A:; return;
label_A96B:; return;
label_A96E:; return;
label_A970:; return;
label_A971:; return;
label_A974:; return;
label_A977:; return;
label_A97A:; return;
label_A97C:; return;
label_A97E:; return;
label_A980:; return;
label_A981:; return;
label_A984:; return;
label_A987:; return;
label_A98A:; return;
label_A98B:; return;
label_A98E:; return;
label_A990:; return;
label_A991:; return;
label_A994:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99E:; return;
label_A9A0:; return;
label_A9A1:; return;
label_A9A4:; return;
label_A9A7:; return;
label_A9A9:; return;
label_A9AB:; return;
label_A9AD:; return;
label_A9AF:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BC:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C4:; return;
label_A9C5:; return;
label_A9C6:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CC:; return;
label_A9CE:; return;
label_A9CF:; return;
label_A9D0:; return;
label_A9D1:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D6:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DC:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E5:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F4:; return;
label_A9F7:; return;
label_A9F8:; return;
label_A9F9:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA01:; return;
label_AA04:; return;
label_AA05:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA14:; return;
label_AA16:; return;
label_AA17:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1D:; return;
label_AA1E:; return;
label_AA20:; return;
label_AA21:; return;
label_AA23:; return;
label_AA24:; return;
label_AA25:; return;
label_AA27:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2C:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA35:; return;
label_AA36:; return;
label_AA37:; return;
label_AA39:; return;
label_AA3A:; return;
label_AA3B:; return;
label_AA3D:; return;
label_AA3F:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4B:; return;
label_AA4C:; return;
label_AA4F:; return;
label_AA51:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA59:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA66:; return;
label_AA68:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA82:; return;
label_AA85:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8D:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA93:; return;
label_AA95:; return;
label_AA97:; return;
label_AA98:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAB:; return;
label_AAAD:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB7:; return;
label_AAB9:; return;
label_AABB:; return;
label_AABC:; return;
label_AABD:; return;
label_AABF:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACB:; return;
label_AACD:; return;
label_AACE:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD2:; return;
label_AAD4:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AADF:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE4:; return;
label_AAE6:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFE:; return;
label_AAFF:; return;
label_AB01:; return;
label_AB03:; return;
label_AB04:; return;
label_AB06:; return;
label_AB07:; return;
label_AB08:; return;
label_AB0A:; return;
label_AB0C:; return;
label_AB0D:; return;
label_AB0F:; return;
label_AB10:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB16:; return;
label_AB19:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB24:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB31:; return;
label_AB32:; return;
label_AB33:; return;
label_AB35:; return;
label_AB36:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB44:; return;
label_AB45:; return;
label_AB47:; return;
label_AB48:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4E:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB56:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5A:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB60:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB67:; return;
label_AB68:; return;
label_AB69:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6D:; return;
label_AB6F:; return;
label_AB70:; return;
label_AB73:; return;
label_AB75:; return;
label_AB76:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB7F:; return;
label_AB81:; return;
label_AB82:; return;
label_AB83:; return;
label_AB85:; return;
label_AB86:; return;
label_AB88:; return;
label_AB89:; return;
label_AB8B:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB8F:; return;
label_AB91:; return;
label_AB93:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB98:; return;
label_AB99:; return;
label_AB9B:; return;
label_AB9C:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA2:; return;
label_ABA3:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB7:; return;
label_ABB8:; return;
label_ABB9:; return;
label_ABBB:; return;
label_ABBD:; return;
label_ABC0:; return;
label_ABC1:; return;
label_ABC4:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABC9:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD3:; return;
label_ABD6:; return;
label_ABD9:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEB:; return;
label_ABED:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF2:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC00:; return;
label_AC01:; return;
label_AC03:; return;
label_AC05:; return;
label_AC07:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0E:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC24:; return;
label_AC25:; return;
label_AC27:; return;
label_AC28:; return;
label_AC2A:; return;
label_AC2D:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC35:; return;
label_AC36:; return;
label_AC37:; return;
label_AC39:; return;
label_AC3A:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC41:; return;
label_AC43:; return;
label_AC45:; return;
label_AC46:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC53:; return;
label_AC55:; return;
label_AC57:; return;
label_AC58:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC62:; return;
label_AC64:; return;
label_AC66:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6C:; return;
label_AC6D:; return;
label_AC6F:; return;
label_AC70:; return;
label_AC72:; return;
label_AC75:; return;
label_AC77:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC7F:; return;
label_AC81:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC87:; return;
label_AC88:; return;
label_AC89:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC92:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9E:; return;
label_AC9F:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA6:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB4:; return;
label_ACB6:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC1:; return;
label_ACC2:; return;
label_ACC4:; return;
label_ACC7:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD1:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD5:; return;
label_ACD7:; return;
label_ACD8:; return;
label_ACD9:; return;
label_ACDC:; return;
label_ACDD:; return;
label_ACE0:; return;
label_ACE1:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE6:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEA:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF6:; return;
label_ACF7:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_AD01:; return;
label_AD03:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD15:; return;
label_AD17:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1D:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD21:; return;
label_AD23:; return;
label_AD24:; return;
label_AD26:; return;
label_AD27:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD32:; return;
label_AD33:; return;
label_AD35:; return;
label_AD36:; return;
label_AD38:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD41:; return;
label_AD43:; return;
label_AD45:; return;
label_AD47:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4C:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD5E:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD62:; return;
label_AD65:; return;
label_AD67:; return;
label_AD68:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6C:; return;
label_AD6F:; return;
label_AD71:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7A:; return;
label_AD7B:; return;
label_AD7D:; return;
label_AD7E:; return;
label_AD81:; return;
label_AD83:; return;
label_AD85:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8C:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD90:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD97:; return;
label_AD99:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9E:; return;
label_AD9F:; return;
label_ADA1:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADB0:; return;
label_ADB1:; return;
label_ADB4:; return;
label_ADB6:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC2:; return;
label_ADC3:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADCA:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD8:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE6:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADED:; return;
label_ADEF:; return;
label_ADF1:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF6:; return;
label_ADF9:; return;
label_ADFA:; return;
label_ADFD:; return;
label_ADFF:; return;
label_AE01:; return;
label_AE03:; return;
label_AE05:; return;
label_AE07:; return;
label_AE08:; return;
label_AE0B:; return;
label_AE0C:; return;
label_AE0F:; return;
label_AE12:; return;
label_AE14:; return;
label_AE15:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1D:; return;
label_AE1E:; return;
label_AE21:; return;
label_AE24:; return;
label_AE26:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE30:; return;
label_AE33:; return;
label_AE35:; return;
label_AE37:; return;
label_AE39:; return;
label_AE3B:; return;
label_AE3D:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE49:; return;
label_AE4B:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE50:; return;
label_AE51:; return;
label_AE53:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5A:; return;
label_AE5B:; return;
label_AE5D:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE63:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6C:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE70:; return;
label_AE72:; return;
label_AE74:; return;
label_AE76:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE7F:; return;
label_AE81:; return;
label_AE82:; return;
label_AE84:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8C:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE91:; return;
label_AE93:; return;
label_AE94:; return;
label_AE96:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA2:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA6:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAC:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC5:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECD:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED3:; return;
label_AED4:; return;
label_AED5:; return;
label_AED7:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEDF:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE3:; return;
label_AEE5:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEB:; return;
label_AEED:; return;
label_AEEF:; return;
label_AEF1:; return;
label_AEF3:; return;
label_AEF4:; return;
label_AEF5:; return;
label_AEF7:; return;
label_AEF8:; return;
label_AEFA:; return;
label_AEFB:; return;
label_AEFD:; return;
label_AEFF:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF09:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF11:; return;
label_AF13:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1C:; return;
label_AF1F:; return;
label_AF21:; return;
label_AF23:; return;
label_AF25:; return;
label_AF27:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2B:; return;
label_AF2D:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF32:; return;
label_AF34:; return;
label_AF36:; return;
label_AF38:; return;
label_AF39:; return;
label_AF3B:; return;
label_AF3C:; return;
label_AF3D:; return;
label_AF3F:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF46:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF52:; return;
label_AF55:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5D:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF65:; return;
label_AF67:; return;
label_AF68:; return;
label_AF69:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF70:; return;
label_AF72:; return;
label_AF74:; return;
label_AF76:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7A:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF83:; return;
label_AF85:; return;
label_AF88:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8D:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF96:; return;
label_AF98:; return;
label_AF9A:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9E:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA7:; return;
label_AFA9:; return;
label_AFAB:; return;
label_AFAD:; return;
label_AFAF:; return;
label_AFB0:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBD:; return;
label_AFBF:; return;
label_AFC1:; return;
label_AFC2:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCF:; return;
label_AFD1:; return;
label_AFD3:; return;
label_AFD4:; return;
label_AFD5:; return;
label_AFD7:; return;
label_AFD8:; return;
label_AFDA:; return;
label_AFDC:; return;
label_AFDE:; return;
label_AFE0:; return;
label_AFE2:; return;
label_AFE3:; return;
label_AFE5:; return;
label_AFE6:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF7:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B007:; return;
label_B009:; return;
label_B00A:; return;
label_B00B:; return;
label_B00D:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B013:; return;
label_B015:; return;
label_B017:; return;
label_B019:; return;
label_B01B:; return;
label_B01C:; return;
label_B01D:; return;
label_B01F:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B027:; return;
label_B029:; return;
label_B02B:; return;
label_B02D:; return;
label_B02E:; return;
label_B02F:; return;
label_B031:; return;
label_B032:; return;
label_B034:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03B:; return;
label_B03D:; return;
label_B03F:; return;
label_B041:; return;
label_B043:; return;
label_B045:; return;
label_B047:; return;
label_B049:; return;
label_B04B:; return;
label_B04D:; return;
label_B04F:; return;
label_B051:; return;
label_B053:; return;
label_B055:; return;
label_B057:; return;
label_B059:; return;
label_B05C:; return;
label_B05E:; return;
label_B060:; return;
label_B061:; return;
label_B063:; return;
label_B065:; return;
label_B067:; return;
label_B069:; return;
label_B06B:; return;
label_B06E:; return;
label_B070:; return;
label_B072:; return;
label_B073:; return;
label_B075:; return;
label_B077:; return;
label_B079:; return;
label_B07B:; return;
label_B07D:; return;
label_B07F:; return;
label_B081:; return;
label_B083:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08D:; return;
label_B08F:; return;
label_B091:; return;
label_B093:; return;
label_B095:; return;
label_B097:; return;
label_B099:; return;
label_B09B:; return;
label_B09D:; return;
label_B09F:; return;
label_B0A1:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A6:; return;
label_B0A7:; return;
label_B0A9:; return;
label_B0AB:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B4:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BD:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C7:; return;
label_B0C8:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CC:; return;
label_B0CF:; return;
label_B0D1:; return;
label_B0D2:; return;
label_B0D3:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DA:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E4:; return;
label_B0E5:; return;
label_B0E7:; return;
label_B0E9:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F0:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FE:; return;
label_B0FF:; return;
label_B101:; return;
label_B102:; return;
label_B105:; return;
label_B107:; return;
label_B108:; return;
label_B109:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B111:; return;
label_B114:; return;
label_B115:; return;
label_B118:; return;
label_B119:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B121:; return;
label_B123:; return;
label_B125:; return;
label_B127:; return;
label_B12A:; return;
label_B12B:; return;
label_B12E:; return;
label_B12F:; return;
label_B132:; return;
label_B133:; return;
label_B136:; return;
label_B138:; return;
label_B139:; return;
label_B13B:; return;
label_B13D:; return;
label_B13F:; return;
label_B140:; return;
label_B142:; return;
label_B145:; return;
label_B148:; return;
label_B14A:; return;
label_B14D:; return;
label_B150:; return;
label_B153:; return;
label_B154:; return;
label_B156:; return;
label_B159:; return;
label_B15B:; return;
label_B15D:; return;
label_B15F:; return;
label_B161:; return;
label_B162:; return;
label_B164:; return;
label_B167:; return;
label_B16A:; return;
label_B16C:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17D:; return;
label_B17F:; return;
label_B181:; return;
label_B183:; return;
label_B184:; return;
label_B186:; return;
label_B189:; return;
label_B18C:; return;
label_B18E:; return;
label_B191:; return;
label_B194:; return;
label_B197:; return;
label_B198:; return;
label_B19A:; return;
label_B19D:; return;
label_B19F:; return;
label_B1A1:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AB:; return;
label_B1AE:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BA:; return;
label_B1BC:; return;
label_B1BF:; return;
label_B1C1:; return;
label_B1C3:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1CE:; return;
label_B1D1:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D8:; return;
label_B1DB:; return;
label_B1DC:; return;
label_B1DE:; return;
label_B1E1:; return;
label_B1E3:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F3:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F9:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FE:; return;
label_B200:; return;
label_B203:; return;
label_B205:; return;
label_B207:; return;
label_B209:; return;
label_B20B:; return;
label_B20D:; return;
label_B20F:; return;
label_B210:; return;
label_B211:; return;
label_B213:; return;
label_B214:; return;
label_B216:; return;
label_B218:; return;
label_B21B:; return;
label_B21D:; return;
label_B21F:; return;
label_B221:; return;
label_B222:; return;
label_B223:; return;
label_B225:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B233:; return;
label_B234:; return;
label_B235:; return;
label_B237:; return;
label_B238:; return;
label_B23A:; return;
label_B23C:; return;
label_B23F:; return;
label_B241:; return;
label_B243:; return;
label_B245:; return;
label_B246:; return;
label_B248:; return;
label_B24A:; return;
label_B24C:; return;
label_B24E:; return;
label_B250:; return;
label_B252:; return;
label_B255:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B265:; return;
label_B267:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B26F:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B276:; return;
label_B278:; return;
label_B279:; return;
label_B27A:; return;
label_B27D:; return;
label_B27E:; return;
label_B281:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28B:; return;
label_B28C:; return;
label_B28D:; return;
label_B28F:; return;
label_B290:; return;
label_B293:; return;
label_B295:; return;
label_B297:; return;
label_B299:; return;
label_B29B:; return;
label_B29D:; return;
label_B29E:; return;
label_B29F:; return;
label_B2A1:; return;
label_B2A2:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AD:; return;
label_B2AF:; return;
label_B2B0:; return;
label_B2B1:; return;
label_B2B3:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2CE:; return;
label_B2CF:; return;
label_B2D1:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E3:; return;
label_B2E5:; return;
label_B2E6:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EA:; return;
label_B2ED:; return;
label_B2EF:; return;
label_B2F1:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F5:; return;
label_B2F7:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FC:; return;
label_B2FF:; return;
label_B300:; return;
label_B301:; return;
label_B303:; return;
label_B304:; return;
label_B305:; return;
label_B307:; return;
label_B309:; return;
label_B30A:; return;
label_B30B:; return;
label_B30D:; return;
label_B30E:; return;
label_B311:; return;
label_B312:; return;
label_B313:; return;
label_B315:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31C:; return;
label_B31D:; return;
label_B31F:; return;
label_B320:; return;
label_B322:; return;
label_B324:; return;
label_B325:; return;
label_B327:; return;
label_B329:; return;
label_B32B:; return;
label_B32D:; return;
label_B32F:; return;
label_B331:; return;
label_B333:; return;
label_B335:; return;
label_B337:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B341:; return;
label_B343:; return;
label_B345:; return;
label_B347:; return;
label_B349:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B351:; return;
label_B353:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35B:; return;
label_B35D:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B365:; return;
label_B367:; return;
label_B369:; return;
label_B36B:; return;
label_B36D:; return;
label_B36F:; return;
label_B371:; return;
label_B373:; return;
label_B375:; return;
label_B377:; return;
label_B379:; return;
label_B37B:; return;
label_B37D:; return;
label_B37F:; return;
label_B381:; return;
label_B383:; return;
label_B385:; return;
label_B387:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B38F:; return;
label_B391:; return;
label_B393:; return;
label_B395:; return;
label_B397:; return;
label_B399:; return;
label_B39A:; return;
label_B39C:; return;
label_B39D:; return;
label_B39E:; return;
label_B39F:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AD:; return;
label_B3AE:; return;
label_B3AF:; return;
label_B3B0:; return;
label_B3B3:; return;
label_B3B4:; return;
label_B3B5:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BC:; return;
}

void func_8446_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8446_b13");
#endif
label_8446:;
    /* $8446: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8447:;
    /* $8447: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8449:;
    /* $8449: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x56 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_844B:;
    /* $844B: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xEE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_844D:;
    /* $844D: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x46 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_844F:;
    /* $844F: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8451:;
    /* $8451: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x52 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8453:;
    /* $8453: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8453; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A446_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A446_b13");
#endif
label_A446:;
    /* $A446: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_A448:;
    /* $A448: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A449:;
    /* $A449: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x28; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A44B:;
    /* $A44B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A);
label_A44D:;
    /* $A44D: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x2A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A44F:;
    /* $A44F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A);
label_A451:;
    /* $A451: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x30 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A453:;
    /* $A453: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA453; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A050_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A050_b13");
#endif
label_A050:;
    /* $A050: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base - 0x002B), 13); return; }
label_A052:;
    /* $A052: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x7083 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A055:;
    /* $A055: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x7E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A057:;
    /* $A057: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x8C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A059:;
    /* $A059: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A05B:;
    /* $A05B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xA8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A05D:;
    /* $A05D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB6 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A05F:;
    /* $A05F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xC4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A061:;
    /* $A061: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xD2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A063:;
    /* $A063: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE0 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A065:;
    /* $A065: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xEE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A067:;
    /* $A067: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A069:;
    /* $A069: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A06B:;
    /* $A06B: 84 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.Y);
label_A06D:;
    /* $A06D: 84 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.Y);
label_A06F:;
    /* $A06F: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_A071:;
    /* $A071: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_A073:;
    /* $A073: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_A075:;
    /* $A075: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_A077:;
    /* $A077: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_A079:;
    /* $A079: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_A07B:;
    /* $A07B: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_A07D:;
    /* $A07D: 84 */ maybe_trigger_vblank(3); nes_write(0xAA, g_cpu.Y);
label_A07F:;
    /* $A07F: 84 */ maybe_trigger_vblank(3); nes_write(0xBC, g_cpu.Y);
label_A081:;
    /* $A081: 84 */ maybe_trigger_vblank(3); nes_write(0xD6, g_cpu.Y);
label_A083:;
    /* $A083: 84 */ maybe_trigger_vblank(3); nes_write(0xF0, g_cpu.Y);
label_A085:;
    /* $A085: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_A087:;
    /* $A087: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_A089:;
    /* $A089: 85 */ maybe_trigger_vblank(3); nes_write(0x2E, g_cpu.A);
label_A08B:;
    /* $A08B: 85 */ maybe_trigger_vblank(3); nes_write(0x48, g_cpu.A);
label_A08D:;
    /* $A08D: 85 */ maybe_trigger_vblank(3); nes_write(0x72, g_cpu.A);
label_A08F:;
    /* $A08F: 85 */ maybe_trigger_vblank(3); nes_write(0x9C, g_cpu.A);
label_A091:;
    /* $A091: 85 */ maybe_trigger_vblank(3); nes_write(0xB6, g_cpu.A);
label_A093:;
    /* $A093: 85 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.A);
label_A095:;
    /* $A095: 85 */ maybe_trigger_vblank(3); nes_write(0xDE, g_cpu.A);
label_A097:;
    /* $A097: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_A099:;
    /* $A099: 85 */ maybe_trigger_vblank(3); nes_write(0xFA, g_cpu.A);
label_A09B:;
    /* $A09B: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_A09D:;
    /* $A09D: 86 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.X);
label_A09F:;
    /* $A09F: 86 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.X);
label_A0A1:;
    /* $A0A1: 86 */ maybe_trigger_vblank(3); nes_write(0x4A, g_cpu.X);
label_A0A3:;
    /* $A0A3: 86 */ maybe_trigger_vblank(3); nes_write(0x60, g_cpu.X);
label_A0A5:;
    /* $A0A5: 86 */ maybe_trigger_vblank(3); nes_write(0x60, g_cpu.X);
label_A0A7:;
    /* $A0A7: 86 */ maybe_trigger_vblank(3); nes_write(0x7A, g_cpu.X);
label_A0A9:;
    /* $A0A9: 86 */ maybe_trigger_vblank(3); nes_write(0xEE, g_cpu.X);
label_A0AB:;
    /* $A0AB: 86 */ maybe_trigger_vblank(3); nes_write(0x8C, g_cpu.X);
label_A0AD:;
    /* $A0AD: 86 */ maybe_trigger_vblank(3); nes_write(0xDC, g_cpu.X);
label_A0AF:;
    /* $A0AF: 86 */ maybe_trigger_vblank(3); nes_write(0x9E, g_cpu.X);
label_A0B1:;
    /* $A0B1: 86 */ maybe_trigger_vblank(3); nes_write(0xCA, g_cpu.X);
label_A0B3:;
    /* $A0B3: 86 */ maybe_trigger_vblank(3); nes_write(0xB0, g_cpu.X);
label_A0B5:;
    /* $A0B5: 86 */ maybe_trigger_vblank(3); nes_write(0xB0, g_cpu.X);
label_A0B7:;
    /* $A0B7: 86 */ maybe_trigger_vblank(3); nes_write(0xCA, g_cpu.X);
label_A0B9:;
    /* $A0B9: 86 */ maybe_trigger_vblank(3); nes_write(0x9E, g_cpu.X);
label_A0BB:;
    /* $A0BB: 86 */ maybe_trigger_vblank(3); nes_write(0xDC, g_cpu.X);
label_A0BD:;
    /* $A0BD: 86 */ maybe_trigger_vblank(3); nes_write(0x8C, g_cpu.X);
label_A0BF:;
    /* $A0BF: 86 */ maybe_trigger_vblank(3); nes_write(0xEE, g_cpu.X);
label_A0C1:;
    /* $A0C1: 86 */ maybe_trigger_vblank(3); nes_write(0x7A, g_cpu.X);
label_A0C3:;
    /* $A0C3: 86 */ maybe_trigger_vblank(3); nes_write(0x82, g_cpu.X);
label_A0C5:;
    /* $A0C5: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0C6:;
    /* $A0C6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A050;
    }
label_A0C8:;
    /* $A0C8: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_A0CB:;
    /* $A0CB: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CC:;
    /* $A0CC: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_A0CD:;
    /* $A0CD: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CE:;
    /* $A0CE: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CF:;
    /* $A0CF: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0D0:;
    /* $A0D0: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0x88 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0D2:;
    /* $A0D2: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x88); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A0D4:;
    /* $A0D4: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D6:;
    /* $A0D6: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D8:;
    /* $A0D8: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A0D9:;
    /* $A0D9: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DA:;
    /* $A0DA: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A0DB:;
    /* $A0DB: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DC:;
    /* $A0DC: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0DE:;
    /* $A0DE: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0E0:;
    /* $A0E0: 8C */ maybe_trigger_vblank(4); nes_write(0x9A83, g_cpu.Y);
label_A0E3:;
    /* $A0E3: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A0E5:;
    /* $A0E5: 87 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.A & g_cpu.X); /* SAX */
label_A0E7:;
    /* $A0E7: 87 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.A & g_cpu.X); /* SAX */
label_A0E9:;
    /* $A0E9: 87 */ maybe_trigger_vblank(3); nes_write(0x2A, g_cpu.A & g_cpu.X); /* SAX */
label_A0EB:;
    /* $A0EB: 87 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.A & g_cpu.X); /* SAX */
label_A0ED:;
    /* $A0ED: 87 */ maybe_trigger_vblank(3); nes_write(0x4E, g_cpu.A & g_cpu.X); /* SAX */
label_A0EF:;
    /* $A0EF: 87 */ maybe_trigger_vblank(3); nes_write(0x64, g_cpu.A & g_cpu.X); /* SAX */
label_A0F1:;
    /* $A0F1: 87 */ maybe_trigger_vblank(3); nes_write(0x82, g_cpu.A & g_cpu.X); /* SAX */
label_A0F3:;
    /* $A0F3: 87 */ maybe_trigger_vblank(3); nes_write(0xA0, g_cpu.A & g_cpu.X); /* SAX */
label_A0F5:;
    /* $A0F5: 87 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.A & g_cpu.X); /* SAX */
label_A0F7:;
    /* $A0F7: 87 */ maybe_trigger_vblank(3); nes_write(0xDC, g_cpu.A & g_cpu.X); /* SAX */
label_A0F9:;
    /* $A0F9: 87 */ maybe_trigger_vblank(3); nes_write(0xFA, g_cpu.A & g_cpu.X); /* SAX */
label_A0FB:;
    /* $A0FB: 87 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A & g_cpu.X); /* SAX */
label_A0FD:;
    /* $A0FD: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0FE:;
    /* $A0FE: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A100:;
    /* $A100: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x88; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A102:;
    /* $A102: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_A103:;
    /* $A103: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A104:;
    /* $A104: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_A106:;
    /* $A106: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA106); return;
}

void func_8B78_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B78_b13");
#endif
label_8B78:;
    /* $8B78: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B7A:;
    /* $8B7A: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8B7B:;
    /* $8B7B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8B7B; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AB78_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB78_b13");
#endif
label_AB78:;
    /* $AB78: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AB79:;
    /* $AB79: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xF8); FLAG_NZ(g_cpu.A);
label_AB7B:;
    /* $AB7B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x06 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AB7D:;
    /* $AB7D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAB7D); return;
}

void func_9F0D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F0D_b13");
#endif
label_9F0D:;
    /* $9F0D: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F10:;
    /* $9F10: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F11:;
    /* $9F11: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F14:;
    /* $9F14: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F15:;
    /* $9F15: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_9F17:;
    /* $9F17: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F18:;
    /* $9F18: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9F1C; }
label_9F1A:;
    /* $9F1A: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F1C:;
    /* $9F1C: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1E:;
    /* $9F1E: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F20:;
    /* $9F20: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F22:;
    /* $9F22: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F25:;
    /* $9F25: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F26:;
    /* $9F26: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F29:;
    /* $9F29: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F2A:;
    /* $9F2A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F2C:;
    /* $9F2C: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F2D:;
    /* $9F2D: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9F2E:;
    /* $9F2E: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F2F:;
    /* $9F2F: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F31:;
    /* $9F31: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9F32:;
    /* $9F32: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F33:;
    /* $9F33: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F36:;
    /* $9F36: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F37:;
    /* $9F37: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F3A:;
    /* $9F3A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F3B:;
    /* $9F3B: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F3D:;
    /* $9F3D: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F3E:;
    /* $9F3E: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9F3F:;
    /* $9F3F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F40:;
    /* $9F40: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9F40); return;
}

void func_BF0D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BF0D_b13");
#endif
label_BF0D:;
    /* $BF0D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x92 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BF0F:;
    /* $BF0F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BF10:;
    /* $BF10: FA */ maybe_trigger_vblank(2); /* NOP */
label_BF11:;
    /* $BF11: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x32 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BF13:;
    /* $BF13: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BF15:;
    /* $BF15: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x22 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BF17:;
    /* $BF17: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x92 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BF19:;
    /* $BF19: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BF1A:;
    /* $BF1A: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x34F7 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BF1D:;
    /* $BF1D: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BF1F:;
    /* $BF1F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x24 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BF21:;
    /* $BF21: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x36 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BF23:;
    /* $BF23: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_BF26:;
    /* $BF26: 5A */ maybe_trigger_vblank(2); /* NOP */
label_BF27:;
    /* $BF27: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_BF2A:;
    /* $BF2A: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x909F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BF2D:;
    /* $BF2D: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_BF30:;
    /* $BF30: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x9F); FLAG_NZ(g_cpu.Y);
label_BF32:;
    /* $BF32: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xB89F); FLAG_NZ(g_cpu.X);
label_BF35:;
    /* $BF35: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_BF38:;
    /* $BF38: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0xB8EC); FLAG_NZ(g_cpu.A);
label_BF3B:;
    /* $BF3B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BF3C:;
    /* $BF3C: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xEB); FLAG_NZ(g_cpu.A);
label_BF3E:;
    /* $BF3E: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BF3F:;
    /* $BF3F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BF40:;
    /* $BF40: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBF40); return;
}

void func_895B_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_895B_b13");
#endif
label_895B:;
    /* $895B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0016 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_895E:;
    /* $895E: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8960:;
    /* $8960: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8961:;
    /* $8961: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8961); return;
}

void func_A95B_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A95B_b13");
#endif
label_A95B:;
    /* $A95B: 8D */ maybe_trigger_vblank(4); nes_write(0x8D74, g_cpu.A);
label_A95E:;
    /* $A95E: 86 */ maybe_trigger_vblank(3); nes_write(0x8D, g_cpu.X);
label_A960:;
    /* $A960: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A961:;
    /* $A961: 8D */ maybe_trigger_vblank(4); nes_write(0x8DAA, g_cpu.A);
label_A964:;
    /* $A964: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xCE8D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A967:;
    /* $A967: 8D */ maybe_trigger_vblank(4); nes_write(0x8DE0, g_cpu.A);
label_A96A:;
    /* $A96A: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_A96B:;
    /* $A96B: 8D */ maybe_trigger_vblank(4); nes_write(0x8E04, g_cpu.A);
label_A96E:;
    /* $A96E: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A971:;
    /* $A971: 8E */ maybe_trigger_vblank(4); nes_write(0x8E3A, g_cpu.X);
label_A974:;
    /* $A974: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x5E8E, -1); return;
}

void func_8B66_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B66_b13");
#endif
label_8B66:;
    /* $8B66: FC */ maybe_trigger_vblank(4); (void)nes_read((0x10EF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B69:;
    /* $8B69: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8B69; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AB66_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB66_b13");
#endif
label_AB66:;
    /* $AB66: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB68:;
    /* $AB68: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAB68); return;
}

void func_8CC4_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CC4_b13");
#endif
label_8CC4:;
    /* $8CC4: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x40 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CC6:;
    /* $8CC6: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8CC8:;
    /* $8CC8: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CCA:;
    /* $8CCA: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8CCC:;
    /* $8CCC: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8CCD:;
    /* $8CCD: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8CCD; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_ACC4_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACC4_b13");
#endif
label_ACC4:;
    /* $ACC4: 1C */ maybe_trigger_vblank(4); (void)nes_read((0xF540 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACC7:;
    /* $ACC7: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x48) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_ACC9:;
    /* $ACC9: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x8A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ACCB:;
    /* $ACCB: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xF8); FLAG_NZ(g_cpu.A);
label_ACCD:;
    /* $ACCD: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x0E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_ACCF:;
    /* $ACCF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xACCF); return;
}

void func_9E03_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9E03_b13");
#endif
label_9E03:;
    /* $9E03: DC */ maybe_trigger_vblank(4); (void)nes_read((0x0843 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E06:;
    /* $9E06: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE0 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E08:;
    /* $9E08: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xFE02); FLAG_NZ(g_cpu.Y);
label_9E0B:;
    /* $9E0B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC4; g_cpu.C=(g_cpu.X>=0xC4)?1:0; FLAG_NZ(r&0xFF); }
label_9E0D:;
    /* $9E0D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9E0E:;
    /* $9E0E: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC6E0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E11:;
    /* $9E11: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9E12:;
    /* $9E12: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E14:;
    /* $9E14: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E16:;
    /* $9E16: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E18:;
    /* $9E18: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E1A:;
    /* $9E1A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E1C:;
    /* $9E1C: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E1F:;
    /* $9E1F: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E20:;
    /* $9E20: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E22:;
    /* $9E22: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E25:;
    /* $9E25: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E27:;
    /* $9E27: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x88E0 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E2A:;
    /* $9E2A: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E2B:;
    /* $9E2B: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_9E2C:;
    /* $9E2C: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x98; g_cpu.C=(g_cpu.X>=0x98)?1:0; FLAG_NZ(r&0xFF); }
label_9E2E:;
    /* $9E2E: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E2F:;
    /* $9E2F: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E31:;
    /* $9E31: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E33:;
    /* $9E33: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E35:;
    /* $9E35: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E37:;
    /* $9E37: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E39:;
    /* $9E39: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E3C:;
    /* $9E3C: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E3D:;
    /* $9E3D: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E3F:;
    /* $9E3F: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E42:;
    /* $9E42: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E44:;
    /* $9E44: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x88E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E47:;
    /* $9E47: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E48:;
    /* $9E48: EE */ maybe_trigger_vblank(6); { uint16_t a=0x98E0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E4B:;
    /* $9E4B: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E4C:;
    /* $9E4C: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E4E:;
    /* $9E4E: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E50:;
    /* $9E50: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E52:;
    /* $9E52: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E54:;
    /* $9E54: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E56:;
    /* $9E56: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E59:;
    /* $9E59: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E5A:;
    /* $9E5A: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E5C:;
    /* $9E5C: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E5F:;
    /* $9E5F: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E61:;
    /* $9E61: FA */ maybe_trigger_vblank(2); /* NOP */
label_9E62:;
    /* $9E62: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xD4 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E64:;
    /* $9E64: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9E65:;
    /* $9E65: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_9E66:;
    /* $9E66: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xD2 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E68:;
    /* $9E68: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9E69:;
    /* $9E69: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC6E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E6C:;
    /* $9E6C: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E6D:;
    /* $9E6D: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC4E0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E70:;
    /* $9E70: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E71:;
    /* $9E71: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E73:;
    /* $9E73: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E75:;
    /* $9E75: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E77:;
    /* $9E77: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E79:;
    /* $9E79: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E7B:;
    /* $9E7B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E7E:;
    /* $9E7E: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E7F:;
    /* $9E7F: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E81:;
    /* $9E81: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E84:;
    /* $9E84: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E86:;
    /* $9E86: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9E86); return;
}

void func_BE03_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE03_b13");
#endif
label_BE03:;
    /* $BE03: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xF2); FLAG_NZ(g_cpu.A);
label_BE05:;
    /* $BE05: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_BE06:;
    /* $BE06: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x0200, -1); return;
}

void func_8D76_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D76_b13");
#endif
label_8D76:;
    /* $8D76: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8D78:;
    /* $8D78: FC */ maybe_trigger_vblank(4); (void)nes_read((0x1801 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D7B:;
    /* $8D7B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D7B); return;
}

void func_AD76_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD76_b13");
#endif
label_AD76:;
    /* $AD76: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_AD77:;
    /* $AD77: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AD79:;
    /* $AD79: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAD79; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_97AE_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97AE_b13");
#endif
label_97AE:;
    /* $97AE: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_97AF:;
    /* $97AF: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x3A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_97B1:;
    /* $97B1: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x97B1; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B7AE_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7AE_b13");
#endif
label_B7AE:;
    /* $B7AE: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_B7F1; }
label_B7B0:;
    /* $B7B0: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE9 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B7B2:;
    /* $B7B2: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_B7B3:;
    /* $B7B3: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B7B5:;
    /* $B7B5: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x1C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7B7:;
    /* $B7B7: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xB7B7; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B7B8:;
    /* $B7B8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF7 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B7BA:;
    /* $B7BA: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_B7BB:;
    /* $B7BB: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xB7BB; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B7BC:;
    /* $B7BC: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x0004 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B7BF:;
    /* $B7BF: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7C1:;
    /* $B7C1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB7C1); return;
label_B7C2:;
    /* $B7C2: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B7C3:;
    /* $B7C3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x0E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7C5:;
    /* $B7C5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB7C5); return;
label_B7C6:;
    /* $B7C6: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x4605 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B7C9:;
    /* $B7C9: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x05 + g_cpu.X) & 0xFF), g_cpu.A);
label_B7CB:;
    /* $B7CB: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B7CC:;
    /* $B7CC: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x81 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B7CE:;
    /* $B7CE: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0xF804 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B7D1:;
    /* $B7D1: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D3:;
    /* $B7D3: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xB7D3; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B7D4:;
    /* $B7D4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB7D4); return;
label_B7D5:;
    /* $B7D5: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x0E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D7:;
    /* $B7D7: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xB7D7; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B7D8:;
    /* $B7D8: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x4605 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7DB:;
    /* $B7DB: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF3 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7DD:;
    /* $B7DD: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B7DE:;
    /* $B7DE: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xC1 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B7E0:;
    /* $B7E0: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x0004 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B7E3:;
    /* $B7E3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7E5:;
    /* $B7E5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB7E5); return;
label_B7E6:;
    /* $B7E6: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B7E7:;
    /* $B7E7: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x06 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7E9:;
    /* $B7E9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB7E9); return;
label_B7EA:;
    /* $B7EA: FA */ maybe_trigger_vblank(2); /* NOP */
label_B7EB:;
    /* $B7EB: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x62) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B7ED:;
    /* $B7ED: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B7EF:;
    /* $B7EF: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x62) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B7F1:;
    /* $B7F1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x7E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B7F3:;
    /* $B7F3: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B7F5:;
    /* $B7F5: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7F7:;
    /* $B7F7: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xB7F7; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_97A5_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97A5_b13");
#endif
label_97A5:;
    /* $97A5: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x38 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_97A7:;
    /* $97A7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x97A7); return;
}

void func_B7A5_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7A5_b13");
#endif
label_B7A5:;
    /* $B7A5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB7A5); return;
}

void func_8DAD_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DAD_b13");
#endif
label_8DAD:;
    /* $8DAD: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0016 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8DB0:;
    /* $8DB0: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8DB2:;
    /* $8DB2: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8DB3:;
    /* $8DB3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8DB3); return;
}

void func_ADAD_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ADAD_b13");
#endif
label_ADAD:;
    /* $ADAD: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x0018 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ADB0:;
    /* $ADB0: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_ADB1:;
    /* $ADB1: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x0008 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ADB4:;
    /* $ADB4: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADB6:;
    /* $ADB6: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_ADB7:;
    /* $ADB7: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xEC + g_cpu.X) & 0xFF), g_cpu.A);
label_ADB9:;
    /* $ADB9: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x52) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_ADBB:;
    /* $ADBB: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x7E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ADBD:;
    /* $ADBD: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADBF:;
    /* $ADBF: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x001A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ADC2:;
    /* $ADC2: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_ADC3:;
    /* $ADC3: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x000A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ADC6:;
    /* $ADC6: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADC8:;
    /* $ADC8: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0DCB), 13); return; }
label_ADCA:;
    /* $ADCA: FC */ maybe_trigger_vblank(4); (void)nes_read((0x50EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADCD:;
    /* $ADCD: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x7E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ADCF:;
    /* $ADCF: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ADD1:;
    /* $ADD1: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x401A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ADD4:;
    /* $ADD4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xADD4); return;
label_ADD5:; return;
label_ADD8:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE6:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADED:; return;
label_ADEF:; return;
label_ADF1:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF6:; return;
label_ADF9:; return;
label_ADFA:; return;
label_ADFD:; return;
label_ADFF:; return;
label_AE01:; return;
label_AE03:; return;
label_AE05:; return;
label_AE07:; return;
label_AE08:; return;
label_AE0B:; return;
label_AE0C:; return;
label_AE0F:; return;
label_AE12:; return;
label_AE14:; return;
label_AE15:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1D:; return;
label_AE1E:; return;
label_AE21:; return;
label_AE24:; return;
label_AE26:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE30:; return;
label_AE33:; return;
label_AE35:; return;
label_AE37:; return;
label_AE39:; return;
label_AE3B:; return;
label_AE3D:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE49:; return;
label_AE4B:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE50:; return;
label_AE51:; return;
label_AE53:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5A:; return;
label_AE5B:; return;
label_AE5D:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE63:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6C:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE70:; return;
label_AE72:; return;
label_AE74:; return;
label_AE76:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE7F:; return;
label_AE81:; return;
label_AE82:; return;
label_AE84:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8C:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE91:; return;
label_AE93:; return;
label_AE94:; return;
label_AE96:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA2:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA6:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAC:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC5:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECD:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED3:; return;
label_AED4:; return;
label_AED5:; return;
label_AED7:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEDF:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE3:; return;
label_AEE5:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEB:; return;
label_AEED:; return;
label_AEEF:; return;
label_AEF1:; return;
label_AEF3:; return;
label_AEF4:; return;
label_AEF5:; return;
label_AEF7:; return;
label_AEF8:; return;
label_AEFA:; return;
label_AEFB:; return;
label_AEFD:; return;
label_AEFF:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF09:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF11:; return;
label_AF13:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1C:; return;
label_AF1F:; return;
label_AF21:; return;
label_AF23:; return;
label_AF25:; return;
label_AF27:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2B:; return;
label_AF2D:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF32:; return;
label_AF34:; return;
label_AF36:; return;
label_AF38:; return;
label_AF39:; return;
label_AF3B:; return;
label_AF3C:; return;
label_AF3D:; return;
label_AF3F:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF46:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF52:; return;
label_AF55:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5D:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF65:; return;
label_AF67:; return;
label_AF68:; return;
label_AF69:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF70:; return;
label_AF72:; return;
label_AF74:; return;
label_AF76:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7A:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF83:; return;
label_AF85:; return;
label_AF88:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8D:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF96:; return;
label_AF98:; return;
label_AF9A:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9E:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA7:; return;
label_AFA9:; return;
label_AFAB:; return;
label_AFAD:; return;
label_AFAF:; return;
label_AFB0:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBD:; return;
label_AFBF:; return;
label_AFC1:; return;
label_AFC2:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCF:; return;
label_AFD1:; return;
label_AFD3:; return;
label_AFD4:; return;
label_AFD5:; return;
label_AFD7:; return;
label_AFD8:; return;
label_AFDA:; return;
label_AFDC:; return;
label_AFDE:; return;
label_AFE0:; return;
label_AFE2:; return;
label_AFE3:; return;
label_AFE5:; return;
label_AFE6:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF7:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B007:; return;
label_B009:; return;
label_B00A:; return;
label_B00B:; return;
label_B00D:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B013:; return;
label_B015:; return;
label_B017:; return;
label_B019:; return;
label_B01B:; return;
label_B01C:; return;
label_B01D:; return;
label_B01F:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B027:; return;
label_B029:; return;
label_B02B:; return;
label_B02D:; return;
label_B02E:; return;
label_B02F:; return;
label_B031:; return;
label_B032:; return;
label_B034:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03B:; return;
label_B03D:; return;
label_B03F:; return;
label_B041:; return;
label_B043:; return;
label_B045:; return;
label_B047:; return;
label_B049:; return;
label_B04B:; return;
label_B04D:; return;
label_B04F:; return;
label_B051:; return;
label_B053:; return;
label_B055:; return;
label_B057:; return;
label_B059:; return;
label_B05C:; return;
label_B05E:; return;
label_B060:; return;
label_B061:; return;
label_B063:; return;
label_B065:; return;
label_B067:; return;
label_B069:; return;
label_B06B:; return;
label_B06E:; return;
label_B070:; return;
label_B072:; return;
label_B073:; return;
label_B075:; return;
label_B077:; return;
label_B079:; return;
label_B07B:; return;
label_B07D:; return;
label_B07F:; return;
label_B081:; return;
label_B083:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08D:; return;
label_B08F:; return;
label_B091:; return;
label_B093:; return;
label_B095:; return;
label_B097:; return;
label_B099:; return;
label_B09B:; return;
label_B09D:; return;
label_B09F:; return;
label_B0A1:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A6:; return;
label_B0A7:; return;
label_B0A9:; return;
label_B0AB:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B4:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BD:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C7:; return;
label_B0C8:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CC:; return;
label_B0CF:; return;
label_B0D1:; return;
label_B0D2:; return;
label_B0D3:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DA:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E4:; return;
label_B0E5:; return;
label_B0E7:; return;
label_B0E9:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F0:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FE:; return;
label_B0FF:; return;
label_B101:; return;
label_B102:; return;
label_B105:; return;
label_B107:; return;
label_B108:; return;
label_B109:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B111:; return;
label_B114:; return;
label_B115:; return;
label_B118:; return;
label_B119:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B121:; return;
label_B123:; return;
label_B125:; return;
label_B127:; return;
label_B12A:; return;
label_B12B:; return;
label_B12E:; return;
label_B12F:; return;
label_B132:; return;
label_B133:; return;
label_B136:; return;
label_B138:; return;
label_B139:; return;
label_B13B:; return;
label_B13D:; return;
label_B13F:; return;
label_B140:; return;
label_B142:; return;
label_B145:; return;
label_B148:; return;
label_B14A:; return;
label_B14D:; return;
label_B150:; return;
label_B153:; return;
label_B154:; return;
label_B156:; return;
label_B159:; return;
label_B15B:; return;
label_B15D:; return;
label_B15F:; return;
label_B161:; return;
label_B162:; return;
label_B164:; return;
label_B167:; return;
label_B16A:; return;
label_B16C:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17D:; return;
label_B17F:; return;
label_B181:; return;
label_B183:; return;
label_B184:; return;
label_B186:; return;
label_B189:; return;
label_B18C:; return;
label_B18E:; return;
label_B191:; return;
label_B194:; return;
label_B197:; return;
label_B198:; return;
label_B19A:; return;
label_B19D:; return;
label_B19F:; return;
label_B1A1:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AB:; return;
label_B1AE:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BA:; return;
label_B1BC:; return;
label_B1BF:; return;
label_B1C1:; return;
label_B1C3:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1CE:; return;
label_B1D1:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D8:; return;
label_B1DB:; return;
label_B1DC:; return;
label_B1DE:; return;
label_B1E1:; return;
label_B1E3:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F3:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F9:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FE:; return;
label_B200:; return;
label_B203:; return;
label_B205:; return;
label_B207:; return;
label_B209:; return;
label_B20B:; return;
label_B20D:; return;
label_B20F:; return;
label_B210:; return;
label_B211:; return;
label_B213:; return;
label_B214:; return;
label_B216:; return;
label_B218:; return;
label_B21B:; return;
label_B21D:; return;
label_B21F:; return;
label_B221:; return;
label_B222:; return;
label_B223:; return;
label_B225:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B233:; return;
label_B234:; return;
label_B235:; return;
label_B237:; return;
label_B238:; return;
label_B23A:; return;
label_B23C:; return;
label_B23F:; return;
label_B241:; return;
label_B243:; return;
label_B245:; return;
label_B246:; return;
label_B248:; return;
label_B24A:; return;
label_B24C:; return;
label_B24E:; return;
label_B250:; return;
label_B252:; return;
label_B255:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B265:; return;
label_B267:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B26F:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B276:; return;
label_B278:; return;
label_B279:; return;
label_B27A:; return;
label_B27D:; return;
label_B27E:; return;
label_B281:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28B:; return;
label_B28C:; return;
label_B28D:; return;
label_B28F:; return;
label_B290:; return;
label_B293:; return;
label_B295:; return;
label_B297:; return;
label_B299:; return;
label_B29B:; return;
label_B29D:; return;
label_B29E:; return;
label_B29F:; return;
label_B2A1:; return;
label_B2A2:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AD:; return;
label_B2AF:; return;
label_B2B0:; return;
label_B2B1:; return;
label_B2B3:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2CE:; return;
label_B2CF:; return;
label_B2D1:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E3:; return;
label_B2E5:; return;
label_B2E6:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EA:; return;
label_B2ED:; return;
label_B2EF:; return;
label_B2F1:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F5:; return;
label_B2F7:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FC:; return;
label_B2FF:; return;
label_B300:; return;
label_B301:; return;
label_B303:; return;
label_B304:; return;
label_B305:; return;
label_B307:; return;
label_B309:; return;
label_B30A:; return;
label_B30B:; return;
label_B30D:; return;
label_B30E:; return;
label_B311:; return;
label_B312:; return;
label_B313:; return;
label_B315:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31C:; return;
label_B31D:; return;
label_B31F:; return;
label_B320:; return;
label_B322:; return;
label_B324:; return;
label_B325:; return;
label_B327:; return;
label_B329:; return;
label_B32B:; return;
label_B32D:; return;
label_B32F:; return;
label_B331:; return;
label_B333:; return;
label_B335:; return;
label_B337:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B341:; return;
label_B343:; return;
label_B345:; return;
label_B347:; return;
label_B349:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B351:; return;
label_B353:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35B:; return;
label_B35D:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B365:; return;
label_B367:; return;
label_B369:; return;
label_B36B:; return;
label_B36D:; return;
label_B36F:; return;
label_B371:; return;
label_B373:; return;
label_B375:; return;
label_B377:; return;
label_B379:; return;
label_B37B:; return;
label_B37D:; return;
label_B37F:; return;
label_B381:; return;
label_B383:; return;
label_B385:; return;
label_B387:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B38F:; return;
label_B391:; return;
label_B393:; return;
label_B395:; return;
label_B397:; return;
label_B399:; return;
label_B39A:; return;
label_B39C:; return;
label_B39D:; return;
label_B39E:; return;
label_B39F:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AD:; return;
label_B3AE:; return;
label_B3AF:; return;
label_B3B0:; return;
label_B3B3:; return;
label_B3B4:; return;
label_B3B5:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BC:; return;
label_B3BD:; return;
label_B3C0:; return;
label_B3C3:; return;
label_B3C6:; return;
label_B3C8:; return;
label_B3CA:; return;
label_B3CC:; return;
label_B3CE:; return;
label_B3CF:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DF:; return;
label_B3E2:; return;
label_B3E5:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3F0:; return;
label_B3F3:; return;
label_B3F4:; return;
label_B3F6:; return;
label_B3F7:; return;
label_B3F8:; return;
label_B3FA:; return;
label_B3FC:; return;
label_B3FD:; return;
label_B3FE:; return;
label_B401:; return;
label_B402:; return;
label_B405:; return;
label_B407:; return;
label_B409:; return;
label_B40B:; return;
label_B40D:; return;
label_B40F:; return;
label_B411:; return;
label_B412:; return;
label_B413:; return;
label_B415:; return;
label_B416:; return;
label_B418:; return;
label_B419:; return;
label_B41B:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B423:; return;
label_B424:; return;
label_B425:; return;
label_B427:; return;
label_B428:; return;
label_B42A:; return;
label_B42B:; return;
label_B42D:; return;
label_B42E:; return;
label_B42F:; return;
label_B431:; return;
label_B432:; return;
label_B434:; return;
label_B435:; return;
label_B437:; return;
label_B439:; return;
label_B43B:; return;
label_B43D:; return;
label_B43F:; return;
label_B440:; return;
label_B441:; return;
label_B443:; return;
label_B444:; return;
label_B446:; return;
label_B447:; return;
label_B449:; return;
label_B44B:; return;
label_B44D:; return;
label_B44F:; return;
label_B451:; return;
label_B452:; return;
label_B453:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B459:; return;
label_B45B:; return;
label_B45C:; return;
label_B45D:; return;
label_B45F:; return;
label_B461:; return;
label_B463:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B468:; return;
label_B46B:; return;
label_B46D:; return;
label_B46E:; return;
label_B46F:; return;
label_B471:; return;
label_B473:; return;
label_B475:; return;
label_B476:; return;
label_B477:; return;
label_B479:; return;
label_B47A:; return;
label_B47D:; return;
label_B47F:; return;
label_B480:; return;
label_B483:; return;
label_B485:; return;
label_B487:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48C:; return;
label_B48F:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B497:; return;
label_B499:; return;
label_B49B:; return;
label_B49D:; return;
label_B49F:; return;
label_B4A1:; return;
label_B4A2:; return;
label_B4A3:; return;
label_B4A5:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4AA:; return;
label_B4AD:; return;
label_B4AF:; return;
label_B4B1:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4BA:; return;
label_B4BC:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C6:; return;
label_B4C7:; return;
label_B4C9:; return;
label_B4CA:; return;
label_B4CC:; return;
label_B4CE:; return;
label_B4D1:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D7:; return;
label_B4D8:; return;
label_B4D9:; return;
label_B4DB:; return;
label_B4DC:; return;
label_B4DE:; return;
label_B4E0:; return;
label_B4E3:; return;
label_B4E5:; return;
label_B4E7:; return;
label_B4E9:; return;
label_B4EA:; return;
label_B4EB:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F2:; return;
label_B4F5:; return;
label_B4F7:; return;
label_B4F9:; return;
label_B4FB:; return;
label_B4FC:; return;
label_B4FD:; return;
label_B4FF:; return;
label_B500:; return;
label_B502:; return;
label_B505:; return;
label_B507:; return;
label_B509:; return;
label_B50B:; return;
label_B50D:; return;
label_B50E:; return;
label_B50F:; return;
label_B511:; return;
label_B512:; return;
label_B514:; return;
label_B517:; return;
label_B519:; return;
label_B51B:; return;
label_B51D:; return;
label_B51F:; return;
label_B520:; return;
label_B521:; return;
label_B523:; return;
label_B524:; return;
label_B525:; return;
label_B527:; return;
label_B529:; return;
label_B52A:; return;
label_B52B:; return;
label_B52D:; return;
label_B52E:; return;
label_B530:; return;
label_B532:; return;
label_B535:; return;
label_B537:; return;
label_B539:; return;
label_B53B:; return;
label_B53C:; return;
label_B53D:; return;
label_B53F:; return;
label_B540:; return;
label_B542:; return;
label_B544:; return;
label_B547:; return;
label_B549:; return;
label_B54B:; return;
label_B54D:; return;
label_B54E:; return;
label_B54F:; return;
label_B551:; return;
label_B552:; return;
label_B555:; return;
label_B557:; return;
label_B559:; return;
label_B55B:; return;
label_B55D:; return;
label_B55F:; return;
label_B560:; return;
label_B561:; return;
label_B563:; return;
label_B564:; return;
label_B566:; return;
label_B568:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B571:; return;
label_B572:; return;
label_B573:; return;
label_B575:; return;
label_B576:; return;
label_B577:; return;
label_B579:; return;
label_B57A:; return;
label_B57D:; return;
label_B57F:; return;
label_B581:; return;
label_B583:; return;
label_B585:; return;
label_B587:; return;
label_B588:; return;
label_B589:; return;
label_B58B:; return;
label_B58C:; return;
label_B58D:; return;
label_B58F:; return;
label_B590:; return;
label_B593:; return;
label_B595:; return;
label_B597:; return;
label_B599:; return;
label_B59B:; return;
label_B59D:; return;
label_B59E:; return;
label_B59F:; return;
label_B5A1:; return;
label_B5A2:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A6:; return;
label_B5A9:; return;
label_B5AB:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B1:; return;
label_B5B3:; return;
label_B5B4:; return;
label_B5B5:; return;
label_B5B7:; return;
label_B5B8:; return;
label_B5B9:; return;
label_B5BB:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C1:; return;
label_B5C3:; return;
label_B5C5:; return;
label_B5C7:; return;
label_B5CA:; return;
label_B5CB:; return;
label_B5CE:; return;
label_B5CF:; return;
label_B5D1:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D7:; return;
label_B5D9:; return;
label_B5DC:; return;
label_B5DD:; return;
label_B5E0:; return;
label_B5E3:; return;
label_B5E5:; return;
label_B5E7:; return;
label_B5E9:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5EE:; return;
label_B5F0:; return;
label_B5F1:; return;
label_B5F3:; return;
label_B5F5:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FE:; return;
label_B5FF:; return;
label_B601:; return;
label_B603:; return;
label_B605:; return;
label_B607:; return;
label_B609:; return;
label_B60A:; return;
label_B60C:; return;
label_B60D:; return;
label_B60F:; return;
label_B611:; return;
label_B613:; return;
label_B615:; return;
label_B617:; return;
label_B618:; return;
label_B61A:; return;
label_B61B:; return;
label_B61D:; return;
label_B61F:; return;
label_B621:; return;
label_B623:; return;
label_B625:; return;
label_B627:; return;
label_B629:; return;
label_B62B:; return;
label_B62D:; return;
label_B62E:; return;
label_B62F:; return;
label_B631:; return;
label_B632:; return;
label_B634:; return;
label_B635:; return;
label_B637:; return;
label_B639:; return;
label_B63B:; return;
label_B63D:; return;
label_B63F:; return;
label_B640:; return;
label_B641:; return;
label_B643:; return;
label_B644:; return;
label_B646:; return;
label_B648:; return;
label_B64A:; return;
label_B64D:; return;
label_B64F:; return;
label_B651:; return;
label_B652:; return;
label_B653:; return;
label_B655:; return;
label_B656:; return;
label_B658:; return;
label_B65A:; return;
label_B65C:; return;
label_B65F:; return;
label_B661:; return;
label_B663:; return;
label_B664:; return;
label_B665:; return;
label_B667:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66F:; return;
label_B671:; return;
label_B673:; return;
label_B675:; return;
label_B676:; return;
label_B677:; return;
label_B679:; return;
label_B67A:; return;
label_B67C:; return;
label_B67F:; return;
label_B681:; return;
label_B683:; return;
label_B685:; return;
label_B687:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68C:; return;
label_B68D:; return;
label_B68F:; return;
label_B691:; return;
label_B692:; return;
label_B693:; return;
label_B695:; return;
label_B696:; return;
label_B697:; return;
label_B699:; return;
label_B69A:; return;
label_B69D:; return;
label_B69F:; return;
label_B6A0:; return;
label_B6A2:; return;
label_B6A3:; return;
label_B6A5:; return;
label_B6A7:; return;
label_B6A8:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B0:; return;
label_B6B3:; return;
label_B6B5:; return;
label_B6B6:; return;
label_B6B8:; return;
label_B6B9:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C3:; return;
label_B6C4:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6C9:; return;
label_B6CB:; return;
label_B6CD:; return;
label_B6CF:; return;
label_B6D0:; return;
label_B6D2:; return;
label_B6D5:; return;
label_B6D6:; return;
label_B6D7:; return;
label_B6D9:; return;
label_B6DA:; return;
label_B6DB:; return;
label_B6DD:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E3:; return;
label_B6E5:; return;
label_B6E6:; return;
label_B6E7:; return;
label_B6E9:; return;
label_B6EA:; return;
label_B6EB:; return;
label_B6EE:; return;
label_B6F0:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F8:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FC:; return;
label_B6FF:; return;
label_B700:; return;
label_B701:; return;
label_B704:; return;
label_B705:; return;
label_B708:; return;
label_B709:; return;
label_B70B:; return;
label_B70D:; return;
label_B70E:; return;
label_B70F:; return;
label_B711:; return;
label_B712:; return;
label_B714:; return;
label_B717:; return;
label_B71A:; return;
label_B71B:; return;
label_B71D:; return;
label_B71F:; return;
label_B720:; return;
label_B721:; return;
label_B723:; return;
label_B724:; return;
label_B726:; return;
label_B729:; return;
label_B72C:; return;
label_B72E:; return;
label_B731:; return;
label_B733:; return;
label_B735:; return;
label_B737:; return;
label_B739:; return;
label_B73A:; return;
label_B73B:; return;
label_B73D:; return;
label_B73E:; return;
label_B740:; return;
label_B742:; return;
label_B744:; return;
label_B746:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74C:; return;
label_B74D:; return;
label_B74F:; return;
label_B750:; return;
label_B752:; return;
label_B754:; return;
label_B785:; return;
label_B786:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78F:; return;
label_B791:; return;
label_B793:; return;
label_B794:; return;
label_B795:; return;
label_B797:; return;
label_B798:; return;
label_B79A:; return;
label_B79D:; return;
label_B79F:; return;
label_B7A1:; return;
label_B7A3:; return;
label_B7A5:; return;
label_B7A6:; return;
label_B7A9:; return;
label_B7AA:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B3:; return;
label_B7B5:; return;
label_B7B7:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BB:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C1:; return;
label_B7C2:; return;
label_B7C3:; return;
label_B7C5:; return;
label_B7C6:; return;
label_B7C9:; return;
label_B7CB:; return;
label_B7CC:; return;
label_B7CE:; return;
label_B7D1:; return;
label_B7D3:; return;
label_B7D4:; return;
label_B7D5:; return;
label_B7D7:; return;
label_B7D8:; return;
label_B7DB:; return;
label_B7DD:; return;
label_B7DE:; return;
label_B7E0:; return;
label_B7E3:; return;
label_B7E5:; return;
label_B7E6:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EA:; return;
label_B7EB:; return;
label_B7ED:; return;
label_B7EF:; return;
label_B7F1:; return;
label_B7F3:; return;
label_B7F5:; return;
label_B7F7:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FB:; return;
label_B7FC:; return;
label_B7FF:; return;
label_B801:; return;
label_B803:; return;
label_B805:; return;
label_B807:; return;
label_B80A:; return;
label_B80B:; return;
label_B80E:; return;
label_B811:; return;
label_B813:; return;
label_B815:; return;
label_B817:; return;
label_B819:; return;
label_B81C:; return;
label_B81D:; return;
label_B820:; return;
label_B822:; return;
label_B823:; return;
label_B825:; return;
label_B828:; return;
label_B82B:; return;
label_B82E:; return;
label_B82F:; return;
label_B832:; return;
label_B834:; return;
label_B835:; return;
label_B837:; return;
label_B83A:; return;
label_B83D:; return;
label_B83E:; return;
label_B83F:; return;
label_B840:; return;
label_B841:; return;
label_B842:; return;
label_B843:; return;
label_B844:; return;
label_B847:; return;
label_B849:; return;
label_B84B:; return;
label_B84D:; return;
label_B84F:; return;
label_B850:; return;
label_B853:; return;
label_B854:; return;
label_B857:; return;
label_B859:; return;
label_B85B:; return;
label_B85D:; return;
label_B85F:; return;
label_B861:; return;
label_B862:; return;
label_B865:; return;
label_B866:; return;
label_B869:; return;
label_B86A:; return;
label_B86B:; return;
label_B86D:; return;
label_B86E:; return;
label_B86F:; return;
label_B871:; return;
label_B873:; return;
label_B874:; return;
label_B877:; return;
label_B878:; return;
label_B87B:; return;
label_B87C:; return;
label_B87D:; return;
label_B87F:; return;
label_B880:; return;
label_B881:; return;
label_B883:; return;
label_B885:; return;
label_B886:; return;
label_B889:; return;
label_B88A:; return;
label_B88D:; return;
label_B88F:; return;
label_B891:; return;
label_B893:; return;
label_B895:; return;
label_B897:; return;
label_B899:; return;
label_B89B:; return;
label_B89D:; return;
label_B89F:; return;
label_B8A1:; return;
label_B8A2:; return;
label_B8A3:; return;
label_B8A5:; return;
label_B8A6:; return;
label_B8A8:; return;
label_B8AA:; return;
label_B8AB:; return;
label_B8AD:; return;
label_B8AF:; return;
label_B8B1:; return;
label_B8B3:; return;
label_B8B4:; return;
label_B8B5:; return;
label_B8B7:; return;
label_B8B8:; return;
label_B8BA:; return;
label_B8BB:; return;
label_B8BD:; return;
label_B8BE:; return;
label_B8BF:; return;
label_B8C1:; return;
label_B8C2:; return;
label_B8C3:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8C9:; return;
label_B8CB:; return;
label_B8CD:; return;
label_B8CF:; return;
label_B8D0:; return;
label_B8D1:; return;
label_B8D3:; return;
label_B8D4:; return;
label_B8D6:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DB:; return;
label_B8DD:; return;
label_B8DF:; return;
label_B8E1:; return;
label_B8E3:; return;
label_B8E5:; return;
label_B8E7:; return;
label_B8E9:; return;
label_B8EA:; return;
label_B8EB:; return;
label_B8ED:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F2:; return;
label_B8F3:; return;
label_B8F5:; return;
label_B8F7:; return;
label_B8F9:; return;
label_B8FB:; return;
label_B8FC:; return;
label_B8FD:; return;
label_B8FF:; return;
label_B900:; return;
label_B902:; return;
label_B903:; return;
label_B906:; return;
label_B908:; return;
label_B90B:; return;
label_B90D:; return;
label_B90E:; return;
label_B90F:; return;
label_B911:; return;
label_B912:; return;
label_B914:; return;
label_B916:; return;
label_B919:; return;
label_B91A:; return;
label_B91D:; return;
label_B91F:; return;
label_B920:; return;
label_B921:; return;
label_B923:; return;
label_B924:; return;
label_B926:; return;
label_B928:; return;
label_B92B:; return;
label_B92D:; return;
label_B92F:; return;
label_B931:; return;
label_B932:; return;
label_B933:; return;
label_B935:; return;
label_B936:; return;
label_B938:; return;
label_B93A:; return;
label_B93D:; return;
label_B93F:; return;
label_B941:; return;
label_B943:; return;
label_B944:; return;
label_B945:; return;
label_B947:; return;
label_B948:; return;
label_B94A:; return;
label_B94D:; return;
label_B94F:; return;
label_B951:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B957:; return;
label_B959:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B95F:; return;
label_B961:; return;
label_B963:; return;
label_B965:; return;
label_B967:; return;
label_B968:; return;
label_B969:; return;
label_B96B:; return;
label_B96C:; return;
label_B96E:; return;
label_B971:; return;
label_B973:; return;
label_B975:; return;
label_B977:; return;
label_B979:; return;
label_B97A:; return;
label_B97B:; return;
label_B97D:; return;
label_B97E:; return;
label_B980:; return;
label_B981:; return;
label_B983:; return;
label_B985:; return;
label_B987:; return;
label_B989:; return;
label_B98B:; return;
label_B98C:; return;
label_B98D:; return;
label_B98F:; return;
label_B990:; return;
label_B992:; return;
label_B993:; return;
label_B995:; return;
label_B996:; return;
label_B997:; return;
label_B999:; return;
label_B99A:; return;
label_B99D:; return;
label_B99F:; return;
label_B9A0:; return;
label_B9A2:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A7:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AC:; return;
label_B9AF:; return;
label_B9B1:; return;
label_B9B2:; return;
label_B9B4:; return;
label_B9B6:; return;
label_B9B7:; return;
label_B9B9:; return;
label_B9BA:; return;
label_B9BB:; return;
label_B9BD:; return;
label_B9BE:; return;
label_B9C1:; return;
label_B9C3:; return;
label_B9C4:; return;
label_B9C6:; return;
label_B9C8:; return;
label_B9C9:; return;
label_B9CB:; return;
label_B9CC:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D3:; return;
label_B9D5:; return;
label_B9D6:; return;
label_B9D8:; return;
label_B9DA:; return;
label_B9DB:; return;
label_B9DE:; return;
label_B9DF:; return;
label_B9E2:; return;
label_B9E3:; return;
label_B9E6:; return;
label_B9E7:; return;
label_B9EA:; return;
label_B9ED:; return;
label_B9EF:; return;
label_B9F1:; return;
label_B9F3:; return;
label_B9F5:; return;
label_B9F8:; return;
label_B9F9:; return;
label_B9FC:; return;
label_B9FD:; return;
label_BA00:; return;
label_BA01:; return;
label_BA04:; return;
label_BA07:; return;
label_BA09:; return;
label_BA0B:; return;
label_BA0D:; return;
label_BA0E:; return;
label_BA10:; return;
label_BA13:; return;
label_BA16:; return;
label_BA18:; return;
label_BA1B:; return;
label_BA1E:; return;
label_BA21:; return;
label_BA22:; return;
label_BA24:; return;
label_BA27:; return;
label_BA29:; return;
label_BA2B:; return;
label_BA2D:; return;
label_BA2F:; return;
label_BA30:; return;
label_BA32:; return;
label_BA35:; return;
label_BA38:; return;
label_BA3A:; return;
label_BA3D:; return;
label_BA40:; return;
label_BA43:; return;
label_BA44:; return;
label_BA46:; return;
label_BA49:; return;
label_BA4B:; return;
label_BA4D:; return;
label_BA4F:; return;
label_BA51:; return;
label_BA52:; return;
label_BA54:; return;
label_BA57:; return;
label_BA5A:; return;
label_BA5C:; return;
label_BA5F:; return;
label_BA62:; return;
label_BA65:; return;
label_BA66:; return;
label_BA68:; return;
label_BA6B:; return;
label_BA6D:; return;
label_BA6F:; return;
label_BA71:; return;
label_BA73:; return;
label_BA74:; return;
label_BA76:; return;
label_BA79:; return;
label_BA7C:; return;
label_BA7E:; return;
label_BA81:; return;
label_BA84:; return;
label_BA87:; return;
label_BA88:; return;
label_BA8A:; return;
label_BA8D:; return;
label_BA8F:; return;
label_BA91:; return;
label_BA93:; return;
label_BA95:; return;
label_BA96:; return;
label_BA98:; return;
label_BA9B:; return;
label_BA9C:; return;
label_BA9F:; return;
label_BAA0:; return;
label_BAA3:; return;
label_BAA5:; return;
label_BAA6:; return;
label_BAA9:; return;
label_BAAA:; return;
label_BAAC:; return;
label_BAAF:; return;
label_BAB1:; return;
label_BAB3:; return;
label_BAB5:; return;
label_BAB7:; return;
label_BAB8:; return;
label_BABA:; return;
label_BABD:; return;
label_BABE:; return;
label_BAC1:; return;
label_BAC2:; return;
label_BAC5:; return;
label_BAC7:; return;
label_BAC8:; return;
label_BACB:; return;
label_BACC:; return;
label_BACE:; return;
label_BAD1:; return;
label_BAD3:; return;
label_BAD5:; return;
label_BAD7:; return;
label_BAD9:; return;
label_BADB:; return;
label_BADD:; return;
label_BADE:; return;
label_BADF:; return;
label_BAE1:; return;
label_BAE2:; return;
label_BAE5:; return;
label_BAE7:; return;
label_BAE9:; return;
label_BAEB:; return;
label_BAED:; return;
label_BAEF:; return;
label_BAF0:; return;
label_BAF1:; return;
label_BAF3:; return;
label_BAF4:; return;
label_BAF7:; return;
label_BAF9:; return;
label_BAFB:; return;
label_BAFD:; return;
label_BAFF:; return;
label_BB01:; return;
label_BB02:; return;
label_BB03:; return;
label_BB05:; return;
label_BB06:; return;
label_BB09:; return;
label_BB0B:; return;
label_BB0D:; return;
label_BB0F:; return;
label_BB11:; return;
label_BB13:; return;
label_BB14:; return;
label_BB16:; return;
label_BB18:; return;
label_BB1A:; return;
label_BB1C:; return;
label_BB1F:; return;
label_BB21:; return;
label_BB22:; return;
label_BB23:; return;
label_BB25:; return;
label_BB27:; return;
label_BB29:; return;
label_BB2B:; return;
label_BB2D:; return;
label_BB2F:; return;
label_BB31:; return;
label_BB32:; return;
label_BB33:; return;
label_BB35:; return;
label_BB36:; return;
label_BB39:; return;
label_BB3B:; return;
label_BB3D:; return;
label_BB3F:; return;
label_BB41:; return;
label_BB43:; return;
label_BB44:; return;
label_BB46:; return;
label_BB47:; return;
label_BB48:; return;
label_BB4B:; return;
label_BB4C:; return;
label_BB4F:; return;
label_BB50:; return;
label_BB51:; return;
label_BB53:; return;
label_BB54:; return;
label_BB55:; return;
label_BB57:; return;
label_BB59:; return;
label_BB5A:; return;
label_BB5B:; return;
label_BB5D:; return;
label_BB5E:; return;
label_BB61:; return;
label_BB63:; return;
label_BB65:; return;
label_BB67:; return;
label_BB69:; return;
label_BB6B:; return;
label_BB6C:; return;
label_BB6D:; return;
label_BB6F:; return;
label_BB70:; return;
label_BB73:; return;
label_BB75:; return;
label_BB77:; return;
label_BB79:; return;
label_BB7B:; return;
label_BB7D:; return;
label_BB7E:; return;
label_BB7F:; return;
label_BB81:; return;
label_BB82:; return;
label_BB85:; return;
label_BB86:; return;
label_BB88:; return;
label_BB8A:; return;
label_BB8C:; return;
label_BB8D:; return;
label_BB8F:; return;
label_BB90:; return;
label_BB91:; return;
label_BB93:; return;
label_BB94:; return;
label_BB97:; return;
label_BB98:; return;
label_BB9A:; return;
label_BB9C:; return;
label_BB9E:; return;
label_BB9F:; return;
label_BBA1:; return;
label_BBA2:; return;
label_BBA3:; return;
label_BBA5:; return;
label_BBA6:; return;
label_BBA9:; return;
label_BBAB:; return;
label_BBAD:; return;
label_BBAF:; return;
label_BBB1:; return;
label_BBB3:; return;
label_BBB4:; return;
label_BBB5:; return;
label_BBB7:; return;
label_BBB8:; return;
label_BBBB:; return;
label_BBBD:; return;
label_BBBF:; return;
label_BBC1:; return;
label_BBC3:; return;
label_BBC5:; return;
label_BBC6:; return;
label_BBC7:; return;
label_BBC9:; return;
label_BBCA:; return;
label_BBCD:; return;
label_BBCE:; return;
label_BBD0:; return;
label_BBD1:; return;
label_BBD3:; return;
label_BBD5:; return;
label_BBD7:; return;
label_BBD8:; return;
label_BBD9:; return;
label_BBDB:; return;
label_BBDC:; return;
label_BBDF:; return;
label_BBE0:; return;
label_BBE2:; return;
label_BBE4:; return;
label_BBE6:; return;
label_BBE7:; return;
label_BBE9:; return;
label_BBEA:; return;
label_BBEB:; return;
label_BBED:; return;
label_BBEE:; return;
label_BBF1:; return;
label_BBF4:; return;
label_BBF6:; return;
label_BBF7:; return;
label_BBFA:; return;
label_BBFD:; return;
label_BC00:; return;
label_BC02:; return;
label_BC04:; return;
label_BC07:; return;
label_BC0A:; return;
label_BC0C:; return;
label_BC0D:; return;
label_BC10:; return;
label_BC11:; return;
label_BC14:; return;
label_BC15:; return;
label_BC18:; return;
label_BC19:; return;
label_BC1C:; return;
label_BC1D:; return;
label_BC20:; return;
label_BC21:; return;
label_BC23:; return;
label_BC24:; return;
label_BC25:; return;
label_BC27:; return;
label_BC28:; return;
label_BC2B:; return;
label_BC2D:; return;
label_BC2E:; return;
label_BC2F:; return;
label_BC31:; return;
label_BC32:; return;
label_BC35:; return;
label_BC37:; return;
label_BC38:; return;
label_BC39:; return;
label_BC3B:; return;
label_BC3C:; return;
label_BC3F:; return;
label_BC41:; return;
label_BC43:; return;
label_BC45:; return;
label_BC47:; return;
label_BC48:; return;
label_BC49:; return;
}

void func_9345_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9345_b13");
#endif
label_9345:;
    /* $9345: EF */ maybe_trigger_vblank(6); { uint16_t a=0x415A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9348:;
    /* $9348: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9349:;
    /* $9349: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x1A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_934B:;
    /* $934B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x934B; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B345_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B345_b13");
#endif
label_B345:;
    /* $B345: 95 */ maybe_trigger_vblank(4); nes_write((0x5A + g_cpu.X) & 0xFF, g_cpu.A);
label_B347:;
    /* $B347: 95 */ maybe_trigger_vblank(4); nes_write((0x6C + g_cpu.X) & 0xFF, g_cpu.A);
label_B349:;
    /* $B349: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_B34B:;
    /* $B34B: 95 */ maybe_trigger_vblank(4); nes_write((0x98 + g_cpu.X) & 0xFF, g_cpu.A);
label_B34D:;
    /* $B34D: 95 */ maybe_trigger_vblank(4); nes_write((0xAE + g_cpu.X) & 0xFF, g_cpu.A);
label_B34F:;
    /* $B34F: 95 */ maybe_trigger_vblank(4); nes_write((0xC4 + g_cpu.X) & 0xFF, g_cpu.A);
label_B351:;
    /* $B351: 95 */ maybe_trigger_vblank(4); nes_write((0xD6 + g_cpu.X) & 0xFF, g_cpu.A);
label_B353:;
    /* $B353: 95 */ maybe_trigger_vblank(4); nes_write((0xE8 + g_cpu.X) & 0xFF, g_cpu.A);
label_B355:;
    /* $B355: 95 */ maybe_trigger_vblank(4); nes_write((0xF6 + g_cpu.X) & 0xFF, g_cpu.A);
label_B357:;
    /* $B357: 95 */ maybe_trigger_vblank(4); nes_write((0x04 + g_cpu.X) & 0xFF, g_cpu.A);
label_B359:;
    /* $B359: 96 */ maybe_trigger_vblank(4); nes_write((0x12 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B35B:;
    /* $B35B: 96 */ maybe_trigger_vblank(4); nes_write((0x20 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B35D:;
    /* $B35D: 96 */ maybe_trigger_vblank(4); nes_write((0x32 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B35F:;
    /* $B35F: 96 */ maybe_trigger_vblank(4); nes_write((0x44 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B361:;
    /* $B361: 96 */ maybe_trigger_vblank(4); nes_write((0x56 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B363:;
    /* $B363: 96 */ maybe_trigger_vblank(4); nes_write((0x68 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B365:;
    /* $B365: 96 */ maybe_trigger_vblank(4); nes_write((0x7A + g_cpu.Y) & 0xFF, g_cpu.X);
label_B367:;
    /* $B367: 96 */ maybe_trigger_vblank(4); nes_write((0x8C + g_cpu.Y) & 0xFF, g_cpu.X);
label_B369:;
    /* $B369: 96 */ maybe_trigger_vblank(4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B36B:;
    /* $B36B: 96 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B36D:;
    /* $B36D: 96 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.Y) & 0xFF, g_cpu.X);
label_B36F:;
    /* $B36F: 96 */ maybe_trigger_vblank(4); nes_write((0xDC + g_cpu.Y) & 0xFF, g_cpu.X);
label_B371:;
    /* $B371: 96 */ maybe_trigger_vblank(4); nes_write((0xF2 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B373:;
    /* $B373: 96 */ maybe_trigger_vblank(4); nes_write((0x08 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B375:;
    /* $B375: 97 */ maybe_trigger_vblank(4); nes_write((0x1A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B377:;
    /* $B377: 97 */ maybe_trigger_vblank(4); nes_write((0x08 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B379:;
    /* $B379: 97 */ maybe_trigger_vblank(4); nes_write((0x1A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B37B:;
    /* $B37B: 97 */ maybe_trigger_vblank(4); nes_write((0x2C + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B37D:;
    /* $B37D: 97 */ maybe_trigger_vblank(4); nes_write((0x3E + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B37F:;
    /* $B37F: 97 */ maybe_trigger_vblank(4); nes_write((0x2C + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B381:;
    /* $B381: 97 */ maybe_trigger_vblank(4); nes_write((0x3E + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B383:;
    /* $B383: 97 */ maybe_trigger_vblank(4); nes_write((0x50 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B385:;
    /* $B385: 97 */ maybe_trigger_vblank(4); nes_write((0x62 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B387:;
    /* $B387: 97 */ maybe_trigger_vblank(4); nes_write((0x74 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B389:;
    /* $B389: 97 */ maybe_trigger_vblank(4); nes_write((0xAA + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B38B:;
    /* $B38B: 97 */ maybe_trigger_vblank(4); nes_write((0x98 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B38D:;
    /* $B38D: 97 */ maybe_trigger_vblank(4); nes_write((0x86 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B38F:;
    /* $B38F: 97 */ maybe_trigger_vblank(4); nes_write((0xBC + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B391:;
    /* $B391: 97 */ maybe_trigger_vblank(4); nes_write((0xCE + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B393:;
    /* $B393: 97 */ maybe_trigger_vblank(4); nes_write((0xE0 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B395:;
    /* $B395: 97 */ maybe_trigger_vblank(4); nes_write((0xF2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B397:;
    /* $B397: 97 */ maybe_trigger_vblank(4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B399:;
    /* $B399: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B39A:;
    /* $B39A: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x98 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B39C:;
    /* $B39C: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B39D:;
    /* $B39D: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B39E:;
    /* $B39E: 3A */ maybe_trigger_vblank(2); /* NOP */
label_B39F:;
    /* $B39F: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B3A0:;
    /* $B3A0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x5E98, -1); return;
}

void func_9257_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9257_b13");
#endif
label_9257:;
    /* $9257: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x30 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9259:;
    /* $9259: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9259; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B257_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B257_b13");
#endif
label_B257:;
    /* $B257: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B259:;
    /* $B259: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B25B:;
    /* $B25B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A);
label_B25D:;
    /* $B25D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B25F:;
    /* $B25F: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B261:;
    /* $B261: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x10 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B263:;
    /* $B263: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB263); return;
}

void func_928F_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_928F_b13");
#endif
label_928F:;
    /* $928F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x48); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9291:;
    /* $9291: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9293:;
    /* $9293: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x48); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9295:;
    /* $9295: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9297:;
    /* $9297: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x5E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9299:;
    /* $9299: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_929B:;
    /* $929B: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x5E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_929D:;
    /* $929D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_929F:;
    /* $929F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x22 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92A1:;
    /* $92A1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x92A1); return;
}

void func_B28F_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B28F_b13");
#endif
label_B28F:;
    /* $B28F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB28F); return;
}

void func_92EC_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92EC_b13");
#endif
label_92EC:;
    /* $92EC: 5A */ maybe_trigger_vblank(2); /* NOP */
label_92ED:;
    /* $92ED: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_92EF:;
    /* $92EF: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92F1:;
    /* $92F1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x92F1); return;
}

void func_B2EC_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2EC_b13");
#endif
label_B2EC:;
    /* $B2EC: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B2ED:;
    /* $B2ED: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x52 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B2EF:;
    /* $B2EF: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A);
label_B2F1:;
    /* $B2F1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB2F1); return;
}

void func_96FD_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96FD_b13");
#endif
label_96FD:;
    /* $96FD: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96FE:;
    /* $96FE: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_96FF:;
    /* $96FF: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9700:;
    /* $9700: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9702:;
    /* $9702: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xE898 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9705:;
    /* $9705: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9706:;
    /* $9706: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_9707:;
    /* $9707: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9708:;
    /* $9708: FC */ maybe_trigger_vblank(4); (void)nes_read((0x0698 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_970B:;
    /* $970B: 99 */ maybe_trigger_vblank(5); nes_write((0x02D0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_970E:;
    /* $970E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x970E); return;
}

void func_B6FD_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6FD_b13");
#endif
label_B6FD:;
    /* $B6FD: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B6FF:;
    /* $B6FF: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xB6FF; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8EC1_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EC1_b13");
#endif
label_8EC1:;
    /* $8EC1: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0024; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8EC4:;
    /* $8EC4: FC */ maybe_trigger_vblank(4); (void)nes_read((0x14EF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EC7:;
    /* $8EC7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8EC7); return;
}

void func_AEC1_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AEC1_b13");
#endif
label_AEC1:;
    /* $AEC1: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AEC3:;
    /* $AEC3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x18 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AEC5:;
    /* $AEC5: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAEC5; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9347_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9347_b13");
#endif
label_9347:;
    /* $9347: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9349:;
    /* $9349: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x1A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_934B:;
    /* $934B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x934B; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B347_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B347_b13");
#endif
label_B347:;
    /* $B347: 95 */ maybe_trigger_vblank(4); nes_write((0x6C + g_cpu.X) & 0xFF, g_cpu.A);
label_B349:;
    /* $B349: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_B34B:;
    /* $B34B: 95 */ maybe_trigger_vblank(4); nes_write((0x98 + g_cpu.X) & 0xFF, g_cpu.A);
label_B34D:;
    /* $B34D: 95 */ maybe_trigger_vblank(4); nes_write((0xAE + g_cpu.X) & 0xFF, g_cpu.A);
label_B34F:;
    /* $B34F: 95 */ maybe_trigger_vblank(4); nes_write((0xC4 + g_cpu.X) & 0xFF, g_cpu.A);
label_B351:;
    /* $B351: 95 */ maybe_trigger_vblank(4); nes_write((0xD6 + g_cpu.X) & 0xFF, g_cpu.A);
label_B353:;
    /* $B353: 95 */ maybe_trigger_vblank(4); nes_write((0xE8 + g_cpu.X) & 0xFF, g_cpu.A);
label_B355:;
    /* $B355: 95 */ maybe_trigger_vblank(4); nes_write((0xF6 + g_cpu.X) & 0xFF, g_cpu.A);
label_B357:;
    /* $B357: 95 */ maybe_trigger_vblank(4); nes_write((0x04 + g_cpu.X) & 0xFF, g_cpu.A);
label_B359:;
    /* $B359: 96 */ maybe_trigger_vblank(4); nes_write((0x12 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B35B:;
    /* $B35B: 96 */ maybe_trigger_vblank(4); nes_write((0x20 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B35D:;
    /* $B35D: 96 */ maybe_trigger_vblank(4); nes_write((0x32 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B35F:;
    /* $B35F: 96 */ maybe_trigger_vblank(4); nes_write((0x44 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B361:;
    /* $B361: 96 */ maybe_trigger_vblank(4); nes_write((0x56 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B363:;
    /* $B363: 96 */ maybe_trigger_vblank(4); nes_write((0x68 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B365:;
    /* $B365: 96 */ maybe_trigger_vblank(4); nes_write((0x7A + g_cpu.Y) & 0xFF, g_cpu.X);
label_B367:;
    /* $B367: 96 */ maybe_trigger_vblank(4); nes_write((0x8C + g_cpu.Y) & 0xFF, g_cpu.X);
label_B369:;
    /* $B369: 96 */ maybe_trigger_vblank(4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B36B:;
    /* $B36B: 96 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B36D:;
    /* $B36D: 96 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.Y) & 0xFF, g_cpu.X);
label_B36F:;
    /* $B36F: 96 */ maybe_trigger_vblank(4); nes_write((0xDC + g_cpu.Y) & 0xFF, g_cpu.X);
label_B371:;
    /* $B371: 96 */ maybe_trigger_vblank(4); nes_write((0xF2 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B373:;
    /* $B373: 96 */ maybe_trigger_vblank(4); nes_write((0x08 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B375:;
    /* $B375: 97 */ maybe_trigger_vblank(4); nes_write((0x1A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B377:;
    /* $B377: 97 */ maybe_trigger_vblank(4); nes_write((0x08 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B379:;
    /* $B379: 97 */ maybe_trigger_vblank(4); nes_write((0x1A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B37B:;
    /* $B37B: 97 */ maybe_trigger_vblank(4); nes_write((0x2C + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B37D:;
    /* $B37D: 97 */ maybe_trigger_vblank(4); nes_write((0x3E + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B37F:;
    /* $B37F: 97 */ maybe_trigger_vblank(4); nes_write((0x2C + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B381:;
    /* $B381: 97 */ maybe_trigger_vblank(4); nes_write((0x3E + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B383:;
    /* $B383: 97 */ maybe_trigger_vblank(4); nes_write((0x50 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B385:;
    /* $B385: 97 */ maybe_trigger_vblank(4); nes_write((0x62 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B387:;
    /* $B387: 97 */ maybe_trigger_vblank(4); nes_write((0x74 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B389:;
    /* $B389: 97 */ maybe_trigger_vblank(4); nes_write((0xAA + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B38B:;
    /* $B38B: 97 */ maybe_trigger_vblank(4); nes_write((0x98 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B38D:;
    /* $B38D: 97 */ maybe_trigger_vblank(4); nes_write((0x86 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B38F:;
    /* $B38F: 97 */ maybe_trigger_vblank(4); nes_write((0xBC + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B391:;
    /* $B391: 97 */ maybe_trigger_vblank(4); nes_write((0xCE + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B393:;
    /* $B393: 97 */ maybe_trigger_vblank(4); nes_write((0xE0 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B395:;
    /* $B395: 97 */ maybe_trigger_vblank(4); nes_write((0xF2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B397:;
    /* $B397: 97 */ maybe_trigger_vblank(4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B399:;
    /* $B399: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B39A:;
    /* $B39A: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x98 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B39C:;
    /* $B39C: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B39D:;
    /* $B39D: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B39E:;
    /* $B39E: 3A */ maybe_trigger_vblank(2); /* NOP */
label_B39F:;
    /* $B39F: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B3A0:;
    /* $B3A0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x5E98, -1); return;
}

void func_94F8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_94F8_b13");
#endif
label_94F8:;
    /* $94F8: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_94F9:;
    /* $94F9: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x94F9; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B4F8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4F8_b13");
#endif
label_B4F8:;
    /* $B4F8: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B4F9:;
    /* $B4F9: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4FB:;
    /* $B4FB: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xB4FB; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_96D7_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96D7_b13");
#endif
label_96D7:;
    /* $96D7: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96D8:;
    /* $96D8: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_96D9:;
    /* $96D9: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96DA:;
    /* $96DA: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x98; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96DC:;
    /* $96DC: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_96DE:;
    /* $96DE: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x4898 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96E1:;
    /* $96E1: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96E2:;
    /* $96E2: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_96E3:;
    /* $96E3: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96E4:;
    /* $96E4: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x6698 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_96E7:;
    /* $96E7: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96E8:;
    /* $96E8: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1682), 13); return; }
label_96EA:;
    /* $96EA: 7A */ maybe_trigger_vblank(2); /* NOP */
label_96EB:;
    /* $96EB: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96EC:;
    /* $96EC: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_96EE:;
    /* $96EE: 8E */ maybe_trigger_vblank(4); nes_write(0xB698, g_cpu.X);
label_96F1:;
    /* $96F1: 97 */ maybe_trigger_vblank(4); nes_write((0xAC + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96F3:;
    /* $96F3: 97 */ maybe_trigger_vblank(4); nes_write((0x98 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96F5:;
    /* $96F5: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96F6:;
    /* $96F6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x98; FLAG_NZ(g_cpu.X);
label_96F8:;
    /* $96F8: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xB698); FLAG_NZ(g_cpu.Y);
label_96FB:;
    /* $96FB: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96FC:;
    /* $96FC: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x98; g_cpu.C=(g_cpu.Y>=0x98)?1:0; FLAG_NZ(r&0xFF); }
label_96FE:;
    /* $96FE: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_96FF:;
    /* $96FF: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9700:;
    /* $9700: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9702:;
    /* $9702: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xE898 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9705:;
    /* $9705: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9706:;
    /* $9706: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_9707:;
    /* $9707: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9708:;
    /* $9708: FC */ maybe_trigger_vblank(4); (void)nes_read((0x0698 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_970B:;
    /* $970B: 99 */ maybe_trigger_vblank(5); nes_write((0x02D0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_970E:;
    /* $970E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x970E); return;
}

void func_B6D7_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6D7_b13");
#endif
label_B6D7:;
    /* $B6D7: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B6D9:;
    /* $B6D9: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B6DA:;
    /* $B6DA: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_96DE_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96DE_b13");
#endif
label_96DE:;
    /* $96DE: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x4898 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96E1:;
    /* $96E1: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96E2:;
    /* $96E2: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_96E3:;
    /* $96E3: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96E4:;
    /* $96E4: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x6698 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_96E7:;
    /* $96E7: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96E8:;
    /* $96E8: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1682), 13); return; }
label_96EA:;
    /* $96EA: 7A */ maybe_trigger_vblank(2); /* NOP */
label_96EB:;
    /* $96EB: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96EC:;
    /* $96EC: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_96EE:;
    /* $96EE: 8E */ maybe_trigger_vblank(4); nes_write(0xB698, g_cpu.X);
label_96F1:;
    /* $96F1: 97 */ maybe_trigger_vblank(4); nes_write((0xAC + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96F3:;
    /* $96F3: 97 */ maybe_trigger_vblank(4); nes_write((0x98 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96F5:;
    /* $96F5: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96F6:;
    /* $96F6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x98; FLAG_NZ(g_cpu.X);
label_96F8:;
    /* $96F8: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xB698); FLAG_NZ(g_cpu.Y);
label_96FB:;
    /* $96FB: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96FC:;
    /* $96FC: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x98; g_cpu.C=(g_cpu.Y>=0x98)?1:0; FLAG_NZ(r&0xFF); }
label_96FE:;
    /* $96FE: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_96FF:;
    /* $96FF: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9700:;
    /* $9700: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9702:;
    /* $9702: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xE898 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9705:;
    /* $9705: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9706:;
    /* $9706: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_9707:;
    /* $9707: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9708:;
    /* $9708: FC */ maybe_trigger_vblank(4); (void)nes_read((0x0698 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_970B:;
    /* $970B: 99 */ maybe_trigger_vblank(5); nes_write((0x02D0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_970E:;
    /* $970E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x970E); return;
}

void func_B6DE_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6DE_b13");
#endif
label_B6DE:;
    /* $B6DE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB6DE); return;
}

void func_970D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_970D_b13");
#endif
label_970D:;
    /* $970D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_970E:;
    /* $970E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x970E); return;
}

void func_B70D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B70D_b13");
#endif
label_B70D:;
    /* $B70D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB70D); return;
}

void func_9703_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9703_b13");
#endif
label_9703:;
    /* $9703: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9704:;
    /* $9704: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9705:;
    /* $9705: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9706:;
    /* $9706: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_9707:;
    /* $9707: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9708:;
    /* $9708: FC */ maybe_trigger_vblank(4); (void)nes_read((0x0698 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_970B:;
    /* $970B: 99 */ maybe_trigger_vblank(5); nes_write((0x02D0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_970E:;
    /* $970E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x970E); return;
}

void func_B703_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B703_b13");
#endif
label_B703:;
    /* $B703: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B705:;
    /* $B705: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x4160); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B708:;
    /* $B708: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B709:;
    /* $B709: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B70B:;
    /* $B70B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x18 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B70D:;
    /* $B70D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB70D); return;
}

void func_9735_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9735_b13");
#endif
label_9735:;
    /* $9735: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9736:;
    /* $9736: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9737:;
    /* $9737: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9739:;
    /* $9739: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9739); return;
}

void func_B735_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B735_b13");
#endif
label_B735:;
    /* $B735: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B737:;
    /* $B737: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x10 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B739:;
    /* $B739: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB739); return;
}

void func_972A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_972A_b13");
#endif
label_972A:;
    /* $972A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_972E; }
label_972C:;
    /* $972C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF7 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_972E:;
    /* $972E: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9730; }
label_9730:;
    /* $9730: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x48F7 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9733:;
    /* $9733: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9733; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B72A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B72A_b13");
#endif
label_B72A:;
    /* $B72A: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x9601 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B72D:;
    /* $B72D: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B72F:;
    /* $B72F: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x50; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B731:;
    /* $B731: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF7 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B733:;
    /* $B733: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x52; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B735:;
    /* $B735: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B737:;
    /* $B737: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x10 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B739:;
    /* $B739: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB739); return;
}

void func_973C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_973C_b13");
#endif
label_973C:;
    /* $973C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_973D:;
    /* $973D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x973D); return;
}

void func_B73C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B73C_b13");
#endif
label_B73C:;
    /* $B73C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB73C); return;
}

void func_9002_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9002_b13");
#endif
label_9002:;
    /* $9002: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9002); return;
}

void func_B002_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B002_b13");
#endif
label_B002:;
    /* $B002: E9 */ maybe_trigger_vblank(2); { uint8_t m=0xFE; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B004:;
    /* $B004: 46 */ maybe_trigger_vblank(5); { uint16_t a=0xC1; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B006:;
    /* $B006: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B007:;
    /* $B007: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x3A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B009:;
    /* $B009: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xB009; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_90A8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90A8_b13");
#endif
label_90A8:;
    /* $90A8: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90AA:;
    /* $90AA: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_90AB:;
    /* $90AB: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x30 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90AD:;
    /* $90AD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x90AD); return;
}

void func_B0A8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0A8_b13");
#endif
label_B0A8:;
    /* $B0A8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB0A8); return;
}

void func_A00A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A00A_b13");
#endif
label_A00A:;
    /* $A00A: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x81; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A00C:;
    /* $A00C: 7C */ maybe_trigger_vblank(4); (void)nes_read((0x9281 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A00F:;
    /* $A00F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xA0 + g_cpu.X) & 0xFF), g_cpu.A);
label_A011:;
    /* $A011: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xAE + g_cpu.X) & 0xFF), g_cpu.A);
label_A013:;
    /* $A013: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xBC + g_cpu.X) & 0xFF), g_cpu.A);
label_A015:;
    /* $A015: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xCA + g_cpu.X) & 0xFF), g_cpu.A);
label_A017:;
    /* $A017: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xD8 + g_cpu.X) & 0xFF), g_cpu.A);
label_A019:;
    /* $A019: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE6 + g_cpu.X) & 0xFF), g_cpu.A);
label_A01B:;
    /* $A01B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF4 + g_cpu.X) & 0xFF), g_cpu.A);
label_A01D:;
    /* $A01D: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A);
label_A01F:;
    /* $A01F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A021:;
    /* $A021: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A023:;
    /* $A023: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A025:;
    /* $A025: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A027:;
    /* $A027: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A029:;
    /* $A029: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A02B:;
    /* $A02B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A02D:;
    /* $A02D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A02F:;
    /* $A02F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A031:;
    /* $A031: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A033:;
    /* $A033: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A035:;
    /* $A035: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A037:;
    /* $A037: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A039:;
    /* $A039: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A03B:;
    /* $A03B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A03D:;
    /* $A03D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A03F:;
    /* $A03F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A041:;
    /* $A041: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A043:;
    /* $A043: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A045:;
    /* $A045: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x26 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A047:;
    /* $A047: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x38 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A049:;
    /* $A049: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x46 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A04B:;
    /* $A04B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x54 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A04D:;
    /* $A04D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x62 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A04F:;
    /* $A04F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x70 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A051:;
    /* $A051: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x7E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A053:;
    /* $A053: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x70 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A055:;
    /* $A055: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x7E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A057:;
    /* $A057: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x8C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A059:;
    /* $A059: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A05B:;
    /* $A05B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xA8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A05D:;
    /* $A05D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB6 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A05F:;
    /* $A05F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xC4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A061:;
    /* $A061: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xD2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A063:;
    /* $A063: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE0 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A065:;
    /* $A065: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xEE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A067:;
    /* $A067: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A069:;
    /* $A069: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A06B:;
    /* $A06B: 84 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.Y);
label_A06D:;
    /* $A06D: 84 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.Y);
label_A06F:;
    /* $A06F: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_A071:;
    /* $A071: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_A073:;
    /* $A073: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_A075:;
    /* $A075: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_A077:;
    /* $A077: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_A079:;
    /* $A079: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_A07B:;
    /* $A07B: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_A07D:;
    /* $A07D: 84 */ maybe_trigger_vblank(3); nes_write(0xAA, g_cpu.Y);
label_A07F:;
    /* $A07F: 84 */ maybe_trigger_vblank(3); nes_write(0xBC, g_cpu.Y);
label_A081:;
    /* $A081: 84 */ maybe_trigger_vblank(3); nes_write(0xD6, g_cpu.Y);
label_A083:;
    /* $A083: 84 */ maybe_trigger_vblank(3); nes_write(0xF0, g_cpu.Y);
label_A085:;
    /* $A085: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_A087:;
    /* $A087: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_A089:;
    /* $A089: 85 */ maybe_trigger_vblank(3); nes_write(0x2E, g_cpu.A);
label_A08B:;
    /* $A08B: 85 */ maybe_trigger_vblank(3); nes_write(0x48, g_cpu.A);
label_A08D:;
    /* $A08D: 85 */ maybe_trigger_vblank(3); nes_write(0x72, g_cpu.A);
label_A08F:;
    /* $A08F: 85 */ maybe_trigger_vblank(3); nes_write(0x9C, g_cpu.A);
label_A091:;
    /* $A091: 85 */ maybe_trigger_vblank(3); nes_write(0xB6, g_cpu.A);
label_A093:;
    /* $A093: 85 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.A);
label_A095:;
    /* $A095: 85 */ maybe_trigger_vblank(3); nes_write(0xDE, g_cpu.A);
label_A097:;
    /* $A097: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_A099:;
    /* $A099: 85 */ maybe_trigger_vblank(3); nes_write(0xFA, g_cpu.A);
label_A09B:;
    /* $A09B: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_A09D:;
    /* $A09D: 86 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.X);
label_A09F:;
    /* $A09F: 86 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.X);
label_A0A1:;
    /* $A0A1: 86 */ maybe_trigger_vblank(3); nes_write(0x4A, g_cpu.X);
label_A0A3:;
    /* $A0A3: 86 */ maybe_trigger_vblank(3); nes_write(0x60, g_cpu.X);
label_A0A5:;
    /* $A0A5: 86 */ maybe_trigger_vblank(3); nes_write(0x60, g_cpu.X);
label_A0A7:;
    /* $A0A7: 86 */ maybe_trigger_vblank(3); nes_write(0x7A, g_cpu.X);
label_A0A9:;
    /* $A0A9: 86 */ maybe_trigger_vblank(3); nes_write(0xEE, g_cpu.X);
label_A0AB:;
    /* $A0AB: 86 */ maybe_trigger_vblank(3); nes_write(0x8C, g_cpu.X);
label_A0AD:;
    /* $A0AD: 86 */ maybe_trigger_vblank(3); nes_write(0xDC, g_cpu.X);
label_A0AF:;
    /* $A0AF: 86 */ maybe_trigger_vblank(3); nes_write(0x9E, g_cpu.X);
label_A0B1:;
    /* $A0B1: 86 */ maybe_trigger_vblank(3); nes_write(0xCA, g_cpu.X);
label_A0B3:;
    /* $A0B3: 86 */ maybe_trigger_vblank(3); nes_write(0xB0, g_cpu.X);
label_A0B5:;
    /* $A0B5: 86 */ maybe_trigger_vblank(3); nes_write(0xB0, g_cpu.X);
label_A0B7:;
    /* $A0B7: 86 */ maybe_trigger_vblank(3); nes_write(0xCA, g_cpu.X);
label_A0B9:;
    /* $A0B9: 86 */ maybe_trigger_vblank(3); nes_write(0x9E, g_cpu.X);
label_A0BB:;
    /* $A0BB: 86 */ maybe_trigger_vblank(3); nes_write(0xDC, g_cpu.X);
label_A0BD:;
    /* $A0BD: 86 */ maybe_trigger_vblank(3); nes_write(0x8C, g_cpu.X);
label_A0BF:;
    /* $A0BF: 86 */ maybe_trigger_vblank(3); nes_write(0xEE, g_cpu.X);
label_A0C1:;
    /* $A0C1: 86 */ maybe_trigger_vblank(3); nes_write(0x7A, g_cpu.X);
label_A0C3:;
    /* $A0C3: 86 */ maybe_trigger_vblank(3); nes_write(0x82, g_cpu.X);
label_A0C5:;
    /* $A0C5: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0C6:;
    /* $A0C6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0050), 13); return; }
label_A0C8:;
    /* $A0C8: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_A0CB:;
    /* $A0CB: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CC:;
    /* $A0CC: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_A0CD:;
    /* $A0CD: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CE:;
    /* $A0CE: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CF:;
    /* $A0CF: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0D0:;
    /* $A0D0: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0x88 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0D2:;
    /* $A0D2: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x88); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A0D4:;
    /* $A0D4: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D6:;
    /* $A0D6: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D8:;
    /* $A0D8: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A0D9:;
    /* $A0D9: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DA:;
    /* $A0DA: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A0DB:;
    /* $A0DB: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DC:;
    /* $A0DC: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0DE:;
    /* $A0DE: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0E0:;
    /* $A0E0: 8C */ maybe_trigger_vblank(4); nes_write(0x9A83, g_cpu.Y);
label_A0E3:;
    /* $A0E3: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A0E5:;
    /* $A0E5: 87 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.A & g_cpu.X); /* SAX */
label_A0E7:;
    /* $A0E7: 87 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.A & g_cpu.X); /* SAX */
label_A0E9:;
    /* $A0E9: 87 */ maybe_trigger_vblank(3); nes_write(0x2A, g_cpu.A & g_cpu.X); /* SAX */
label_A0EB:;
    /* $A0EB: 87 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.A & g_cpu.X); /* SAX */
label_A0ED:;
    /* $A0ED: 87 */ maybe_trigger_vblank(3); nes_write(0x4E, g_cpu.A & g_cpu.X); /* SAX */
label_A0EF:;
    /* $A0EF: 87 */ maybe_trigger_vblank(3); nes_write(0x64, g_cpu.A & g_cpu.X); /* SAX */
label_A0F1:;
    /* $A0F1: 87 */ maybe_trigger_vblank(3); nes_write(0x82, g_cpu.A & g_cpu.X); /* SAX */
label_A0F3:;
    /* $A0F3: 87 */ maybe_trigger_vblank(3); nes_write(0xA0, g_cpu.A & g_cpu.X); /* SAX */
label_A0F5:;
    /* $A0F5: 87 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.A & g_cpu.X); /* SAX */
label_A0F7:;
    /* $A0F7: 87 */ maybe_trigger_vblank(3); nes_write(0xDC, g_cpu.A & g_cpu.X); /* SAX */
label_A0F9:;
    /* $A0F9: 87 */ maybe_trigger_vblank(3); nes_write(0xFA, g_cpu.A & g_cpu.X); /* SAX */
label_A0FB:;
    /* $A0FB: 87 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A & g_cpu.X); /* SAX */
label_A0FD:;
    /* $A0FD: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0FE:;
    /* $A0FE: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A100:;
    /* $A100: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x88; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A102:;
    /* $A102: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_A103:;
    /* $A103: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A104:;
    /* $A104: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_A106:;
    /* $A106: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA106); return;
}

void func_9511_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9511_b13");
#endif
label_9511:;
    /* $9511: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xC6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9513:;
    /* $9513: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9515:;
    /* $9515: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9515); return;
}

void func_B511_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B511_b13");
#endif
label_B511:;
    /* $B511: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB511); return;
}

void func_9C22_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C22_b13");
#endif
label_9C22:;
    /* $9C22: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9C22); return;
}

void func_BC22_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC22_b13");
#endif
label_BC22:;
    /* $BC22: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_BC24; }
label_BC24:;
    /* $BC24: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_BC25:;
    /* $BC25: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BC27:;
    /* $BC27: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBC27); return;
}

void func_9004_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9004_b13");
#endif
label_9004:;
    /* $9004: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9005:;
    /* $9005: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9005); return;
}

void func_B004_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B004_b13");
#endif
label_B004:;
    /* $B004: 46 */ maybe_trigger_vblank(5); { uint16_t a=0xC1; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B006:;
    /* $B006: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B007:;
    /* $B007: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x3A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B009:;
    /* $B009: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xB009; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9743_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9743_b13");
#endif
label_9743:;
    /* $9743: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9743; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B743_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B743_b13");
#endif
label_B743:;
    /* $B743: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B745:;
    /* $B745: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x52; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B747:;
    /* $B747: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B749:;
    /* $B749: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x10 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B74B:;
    /* $B74B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xB74B; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8050_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8050_b13");
#endif
label_8050:;
    /* $8050: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base - 0x002C), 13); return; }
label_8052:;
    /* $8052: 3A */ maybe_trigger_vblank(2); /* NOP */
label_8053:;
    /* $8053: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8055:;
    /* $8055: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8057:;
    /* $8057: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8059:;
    /* $8059: 82 */ maybe_trigger_vblank(2); /* NOP */
label_805B:;
    /* $805B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_805D:;
    /* $805D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_805F:;
    /* $805F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8061:;
    /* $8061: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8063:;
    /* $8063: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8065:;
    /* $8065: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8067:;
    /* $8067: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8069:;
    /* $8069: 82 */ maybe_trigger_vblank(2); /* NOP */
label_806B:;
    /* $806B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_806D:;
    /* $806D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_806F:;
    /* $806F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8071:;
    /* $8071: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8073:;
    /* $8073: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8075:;
    /* $8075: 86 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.X);
label_8077:;
    /* $8077: 86 */ maybe_trigger_vblank(3); nes_write(0x3A, g_cpu.X);
label_8079:;
    /* $8079: 86 */ maybe_trigger_vblank(3); nes_write(0x44, g_cpu.X);
label_807B:;
    /* $807B: 86 */ maybe_trigger_vblank(3); nes_write(0x4E, g_cpu.X);
label_807D:;
    /* $807D: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_807F:;
    /* $807F: 86 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.X);
label_8081:;
    /* $8081: 86 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.X);
label_8083:;
    /* $8083: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_8085:;
    /* $8085: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_8087:;
    /* $8087: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_8089:;
    /* $8089: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_808B:;
    /* $808B: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_808D:;
    /* $808D: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_808F:;
    /* $808F: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_8091:;
    /* $8091: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8093:;
    /* $8093: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8095:;
    /* $8095: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8097:;
    /* $8097: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8099:;
    /* $8099: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809B:;
    /* $809B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809D:;
    /* $809D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809F:;
    /* $809F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A1:;
    /* $80A1: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A3:;
    /* $80A3: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A5:;
    /* $80A5: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A7:;
    /* $80A7: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A9:;
    /* $80A9: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AB:;
    /* $80AB: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AD:;
    /* $80AD: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AF:;
    /* $80AF: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80B1:;
    /* $80B1: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80B3:;
    /* $80B3: 84 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.Y);
label_80B5:;
    /* $80B5: 84 */ maybe_trigger_vblank(3); nes_write(0x22, g_cpu.Y);
label_80B7:;
    /* $80B7: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_80B9:;
    /* $80B9: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_80BB:;
    /* $80BB: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_80BD:;
    /* $80BD: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_80BF:;
    /* $80BF: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_80C1:;
    /* $80C1: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_80C3:;
    /* $80C3: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_80C5:;
    /* $80C5: 84 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.Y);
label_80C7:;
    /* $80C7: 84 */ maybe_trigger_vblank(3); nes_write(0xAC, g_cpu.Y);
label_80C9:;
    /* $80C9: 84 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.Y);
label_80CB:;
    /* $80CB: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_80CD:;
    /* $80CD: 84 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.Y);
label_80CF:;
    /* $80CF: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_80D1:;
    /* $80D1: 84 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.Y);
label_80D3:;
    /* $80D3: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80D5:;
    /* $80D5: 85 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.A);
label_80D7:;
    /* $80D7: 85 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A);
label_80D9:;
    /* $80D9: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_80DB:;
    /* $80DB: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_80DD:;
    /* $80DD: 85 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A);
label_80DF:;
    /* $80DF: 85 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.A);
label_80E1:;
    /* $80E1: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_80E3:;
    /* $80E3: 85 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.A);
label_80E5:;
    /* $80E5: 85 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.A);
label_80E7:;
    /* $80E7: 85 */ maybe_trigger_vblank(3); nes_write(0x74, g_cpu.A);
label_80E9:;
    /* $80E9: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_80EB:;
    /* $80EB: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_80ED:;
    /* $80ED: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_80EF:;
    /* $80EF: 85 */ maybe_trigger_vblank(3); nes_write(0xB4, g_cpu.A);
label_80F1:;
    /* $80F1: 85 */ maybe_trigger_vblank(3); nes_write(0xC6, g_cpu.A);
label_80F3:;
    /* $80F3: 85 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.A);
label_80F5:;
    /* $80F5: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_80F6:;
    /* $80F6: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_80F7:;
    /* $80F7: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80F9:;
    /* $80F9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x80F9); return;
}

void func_A690_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A690_b13");
#endif
label_A690:;
    /* $A690: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A691:;
    /* $A691: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A);
label_A693:;
    /* $A693: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0162; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A696:;
    /* $A696: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA696); return;
}

void func_8326_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8326_b13");
#endif
label_8326:;
    /* $8326: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x8240 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8329:;
    /* $8329: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_832B:;
    /* $832B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x004E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_832E:;
    /* $832E: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_832F:;
    /* $832F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x004A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8332:;
    /* $8332: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8333:;
    /* $8333: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0048; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8336:;
    /* $8336: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8336); return;
}

void func_A326_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A326_b13");
#endif
label_A326:;
    /* $A326: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A327:;
    /* $A327: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A329:;
    /* $A329: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A32B:;
    /* $A32B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA32B; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_83C3_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83C3_b13");
#endif
label_83C3:;
    /* $83C3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_83F7; }
label_83C5:;
    /* $83C5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x83C5); return;
label_83C6:;
    /* $83C6: FC */ maybe_trigger_vblank(4); (void)nes_read((0x10F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83C9:;
    /* $83C9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x83C9); return;
label_83CA:;
    /* $83CA: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83CC:;
    /* $83CC: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x8200; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_83CF:;
    /* $83CF: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xFC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_83D1:;
    /* $83D1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x83D1); return;
label_83D2:;
    /* $83D2: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_83D4:;
    /* $83D4: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83D6:;
    /* $83D6: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x40 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83D8:;
    /* $83D8: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83DA:;
    /* $83DA: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_83DB:;
    /* $83DB: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x83DB; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_83DC:;
    /* $83DC: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83DE:;
    /* $83DE: 0E */ maybe_trigger_vblank(6); { uint16_t a=0xFC40; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_83E1:;
    /* $83E1: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_83F3; }
label_83E3:;
    /* $83E3: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x83E3; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_83E4:;
    /* $83E4: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83E6:;
    /* $83E6: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_83E7:;
    /* $83E7: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x83E7; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_83E8:;
    /* $83E8: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_83E9:;
    /* $83E9: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_83EA:;
    /* $83EA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x83EA); return;
label_83EB:;
    /* $83EB: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x3A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_83ED:;
    /* $83ED: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x83ED); return;
label_83EE:;
    /* $83EE: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_83EF:;
    /* $83EF: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x2A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_83F1:;
    /* $83F1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x83F1); return;
label_83F2:;
    /* $83F2: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_83F3:;
    /* $83F3: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_83F4:;
    /* $83F4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x83F4); return;
label_83F5:;
    /* $83F5: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x2A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_83F7:;
    /* $83F7: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x83F7; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A3C3_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3C3_b13");
#endif
label_A3C3:;
    /* $A3C3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x7E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A3C5:;
    /* $A3C5: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A3C7:;
    /* $A3C7: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x0018 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3CA:;
    /* $A3CA: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A3CB:;
    /* $A3CB: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x0008 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3CE:;
    /* $A3CE: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_A3CF:;
    /* $A3CF: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_A3D0:;
    /* $A3D0: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x41 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A3D2:;
    /* $A3D2: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x0003 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A3D5:;
    /* $A3D5: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x001A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3D8:;
    /* $A3D8: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A3D9:;
    /* $A3D9: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x000A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3DC:;
    /* $A3DC: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A3DD:;
    /* $A3DD: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0132; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A3E0:;
    /* $A3E0: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0xF803 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A3E3:;
    /* $A3E3: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x401A + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3E6:;
    /* $A3E6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA3E6); return;
}

void func_98D6_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98D6_b13");
#endif
label_98D6:;
    /* $98D6: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_98D7:;
    /* $98D7: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_98D9:;
    /* $98D9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x98D9); return;
}

void func_98E4_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98E4_b13");
#endif
label_98E4:;
    /* $98E4: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_98E5:;
    /* $98E5: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x10 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_98E7:;
    /* $98E7: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x98E7; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A8F_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A8F_b13");
#endif
label_9A8F:;
    /* $9A8F: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x86 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9A91:;
    /* $9A91: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9A93:;
    /* $9A93: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9A94:;
    /* $9A94: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9A95:;
    /* $9A95: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9A97:;
    /* $9A97: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x12 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9A99:;
    /* $9A99: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9A99); return;
}

void func_BA8F_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA8F_b13");
#endif
label_BA8F:;
    /* $BA8F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x07 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BA91:;
    /* $BA91: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x62; g_cpu.C=(g_cpu.X>=0x62)?1:0; FLAG_NZ(r&0xFF); }
label_BA93:;
    /* $BA93: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x7E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BA95:;
    /* $BA95: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_BA96:;
    /* $BA96: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BA98:;
    /* $BA98: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0xFC00 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_BA9B:;
    /* $BA9B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBA9B); return;
}

void func_8600_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8600_b13");
#endif
label_8600:;
    /* $8600: FC */ maybe_trigger_vblank(4); (void)nes_read((0x42F7 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8603:;
    /* $8603: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8603; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A600_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A600_b13");
#endif
label_A600:;
    /* $A600: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A601:;
    /* $A601: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x1A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A603:;
    /* $A603: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA603; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9C2F_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C2F_b13");
#endif
label_9C2F:;
    /* $9C2F: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9C2F; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC2F_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC2F_b13");
#endif
label_BC2F:;
    /* $BC2F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BC31:;
    /* $BC31: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBC31); return;
}

void func_9E11_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9E11_b13");
#endif
label_9E11:;
    /* $9E11: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9E12:;
    /* $9E12: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E14:;
    /* $9E14: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E16:;
    /* $9E16: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E18:;
    /* $9E18: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E1A:;
    /* $9E1A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E1C:;
    /* $9E1C: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E1F:;
    /* $9E1F: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E20:;
    /* $9E20: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E22:;
    /* $9E22: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E25:;
    /* $9E25: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E27:;
    /* $9E27: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x88E0 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E2A:;
    /* $9E2A: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E2B:;
    /* $9E2B: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_9E2C:;
    /* $9E2C: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x98; g_cpu.C=(g_cpu.X>=0x98)?1:0; FLAG_NZ(r&0xFF); }
label_9E2E:;
    /* $9E2E: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E2F:;
    /* $9E2F: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E31:;
    /* $9E31: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E33:;
    /* $9E33: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E35:;
    /* $9E35: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E37:;
    /* $9E37: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E39:;
    /* $9E39: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E3C:;
    /* $9E3C: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E3D:;
    /* $9E3D: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E3F:;
    /* $9E3F: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E42:;
    /* $9E42: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E44:;
    /* $9E44: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x88E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E47:;
    /* $9E47: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E48:;
    /* $9E48: EE */ maybe_trigger_vblank(6); { uint16_t a=0x98E0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E4B:;
    /* $9E4B: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E4C:;
    /* $9E4C: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E4E:;
    /* $9E4E: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E50:;
    /* $9E50: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E52:;
    /* $9E52: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E54:;
    /* $9E54: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E56:;
    /* $9E56: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E59:;
    /* $9E59: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E5A:;
    /* $9E5A: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E5C:;
    /* $9E5C: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E5F:;
    /* $9E5F: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E61:;
    /* $9E61: FA */ maybe_trigger_vblank(2); /* NOP */
label_9E62:;
    /* $9E62: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xD4 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E64:;
    /* $9E64: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9E65:;
    /* $9E65: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_9E66:;
    /* $9E66: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xD2 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E68:;
    /* $9E68: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9E69:;
    /* $9E69: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC6E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E6C:;
    /* $9E6C: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E6D:;
    /* $9E6D: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC4E0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E70:;
    /* $9E70: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E71:;
    /* $9E71: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E73:;
    /* $9E73: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E75:;
    /* $9E75: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E77:;
    /* $9E77: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E79:;
    /* $9E79: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E7B:;
    /* $9E7B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E7E:;
    /* $9E7E: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E7F:;
    /* $9E7F: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E81:;
    /* $9E81: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E84:;
    /* $9E84: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E86:;
    /* $9E86: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9E86); return;
}

void func_BE11_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE11_b13");
#endif
label_BE11:;
    /* $BE11: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_BE12:;
    /* $BE12: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_BE13:;
    /* $BE13: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBE13); return;
}

void func_9E20_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9E20_b13");
#endif
label_9E20:;
    /* $9E20: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E22:;
    /* $9E22: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E25:;
    /* $9E25: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E27:;
    /* $9E27: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x88E0 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E2A:;
    /* $9E2A: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E2B:;
    /* $9E2B: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_9E2C:;
    /* $9E2C: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x98; g_cpu.C=(g_cpu.X>=0x98)?1:0; FLAG_NZ(r&0xFF); }
label_9E2E:;
    /* $9E2E: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E2F:;
    /* $9E2F: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E31:;
    /* $9E31: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E33:;
    /* $9E33: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E35:;
    /* $9E35: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E37:;
    /* $9E37: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E39:;
    /* $9E39: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E3C:;
    /* $9E3C: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E3D:;
    /* $9E3D: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E3F:;
    /* $9E3F: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E42:;
    /* $9E42: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E44:;
    /* $9E44: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x88E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E47:;
    /* $9E47: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E48:;
    /* $9E48: EE */ maybe_trigger_vblank(6); { uint16_t a=0x98E0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E4B:;
    /* $9E4B: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E4C:;
    /* $9E4C: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E4E:;
    /* $9E4E: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E50:;
    /* $9E50: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E52:;
    /* $9E52: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E54:;
    /* $9E54: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E56:;
    /* $9E56: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E59:;
    /* $9E59: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E5A:;
    /* $9E5A: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E5C:;
    /* $9E5C: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E5F:;
    /* $9E5F: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E61:;
    /* $9E61: FA */ maybe_trigger_vblank(2); /* NOP */
label_9E62:;
    /* $9E62: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xD4 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E64:;
    /* $9E64: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9E65:;
    /* $9E65: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_9E66:;
    /* $9E66: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xD2 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E68:;
    /* $9E68: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9E69:;
    /* $9E69: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC6E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E6C:;
    /* $9E6C: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E6D:;
    /* $9E6D: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC4E0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E70:;
    /* $9E70: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E71:;
    /* $9E71: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E73:;
    /* $9E73: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E75:;
    /* $9E75: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E77:;
    /* $9E77: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E79:;
    /* $9E79: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E7B:;
    /* $9E7B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E7E:;
    /* $9E7E: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E7F:;
    /* $9E7F: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E81:;
    /* $9E81: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E84:;
    /* $9E84: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E86:;
    /* $9E86: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9E86); return;
}

void func_BE20_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE20_b13");
#endif
label_BE20:;
    /* $BE20: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x40 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BE22:;
    /* $BE22: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x26E8 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BE25:;
    /* $BE25: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xBE25; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8320_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8320_b13");
#endif
label_8320:;
    /* $8320: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8320); return;
}

void func_A320_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A320_b13");
#endif
label_A320:;
    /* $A320: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0300; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A323:;
    /* $A323: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A369; }
label_A325:;
    /* $A325: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x8A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A327:;
    /* $A327: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A329:;
    /* $A329: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A32B:;
    /* $A32B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA32B; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A32C:;
    /* $A32C: FA */ maybe_trigger_vblank(2); /* NOP */
label_A32D:;
    /* $A32D: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A32F:;
    /* $A32F: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA32F; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A330:;
    /* $A330: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A331:;
    /* $A331: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x0E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A333:;
    /* $A333: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA333; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A334:;
    /* $A334: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xF0 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A336:;
    /* $A336: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x41); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A338:;
    /* $A338: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A339:;
    /* $A339: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A33B:;
    /* $A33B: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x44) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A33D:;
    /* $A33D: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A33F:;
    /* $A33F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x18 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A341:;
    /* $A341: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA341); return;
label_A342:;
    /* $A342: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A343:;
    /* $A343: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A345:;
    /* $A345: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA345); return;
label_A346:;
    /* $A346: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A347:;
    /* $A347: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A349:;
    /* $A349: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x44) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A34B:;
    /* $A34B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A34D:;
    /* $A34D: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A34F:;
    /* $A34F: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA34F; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A350:;
    /* $A350: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A351:;
    /* $A351: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x18 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A353:;
    /* $A353: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA353; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A354:;
    /* $A354: 86 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.X);
label_A356:;
    /* $A356: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A349;
    }
label_A358:;
    /* $A358: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x41); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A35A:;
    /* $A35A: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A35B:;
    /* $A35B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x0C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A35D:;
    /* $A35D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA35D); return;
label_A35E:;
    /* $A35E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA35E); return;
label_A35F:;
    /* $A35F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x1C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A361:;
    /* $A361: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA361); return;
label_A362:;
    /* $A362: 86 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.X);
label_A364:;
    /* $A364: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A365:;
    /* $A365: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x44) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A367:;
    /* $A367: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A369:;
    /* $A369: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x0C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A36B:;
    /* $A36B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA36B; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9DD_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9DD_b13");
#endif
label_A9DD:;
    /* $A9DD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x09C5), 13); return; }
label_A9DF:;
    /* $A9DF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x09D9), 13); return; }
label_A9E1:;
    /* $A9E1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E3:;
    /* $A9E3: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E5:;
    /* $A9E5: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x3E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E7:;
    /* $A9E7: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E9:;
    /* $A9E9: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EB:;
    /* $A9EB: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xA4) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9ED:;
    /* $A9ED: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xC6) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EF:;
    /* $A9EF: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F1:;
    /* $A9F1: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x0A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F3:;
    /* $A9F3: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9F4:;
    /* $A9F4: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x1C92; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9F7:;
    /* $A9F7: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9F8:;
    /* $A9F8: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA9F8; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A941_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A941_b13");
#endif
label_A941:;
    /* $A941: 8C */ maybe_trigger_vblank(4); nes_write(0x8CCA, g_cpu.Y);
label_A944:;
    /* $A944: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x8C; g_cpu.C=(g_cpu.X>=0x8C)?1:0; FLAG_NZ(r&0xFF); }
label_A946:;
    /* $A946: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x8C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A948:;
    /* $A948: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A949:;
    /* $A949: 8D */ maybe_trigger_vblank(4); nes_write(0x8D1A, g_cpu.A);
label_A94C:;
    /* $A94C: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x1A8D); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A94F:;
    /* $A94F: 8D */ maybe_trigger_vblank(4); nes_write(0x8D2C, g_cpu.A);
label_A952:;
    /* $A952: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x508D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A955:;
    /* $A955: 8D */ maybe_trigger_vblank(4); nes_write(0x8D3E, g_cpu.A);
label_A958:;
    /* $A958: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x08E7), 13); return; }
label_A95A:;
    /* $A95A: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A95B:;
    /* $A95B: 8D */ maybe_trigger_vblank(4); nes_write(0x8D74, g_cpu.A);
label_A95E:;
    /* $A95E: 86 */ maybe_trigger_vblank(3); nes_write(0x8D, g_cpu.X);
label_A960:;
    /* $A960: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A961:;
    /* $A961: 8D */ maybe_trigger_vblank(4); nes_write(0x8DAA, g_cpu.A);
label_A964:;
    /* $A964: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xCE8D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A967:;
    /* $A967: 8D */ maybe_trigger_vblank(4); nes_write(0x8DE0, g_cpu.A);
label_A96A:;
    /* $A96A: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_A96B:;
    /* $A96B: 8D */ maybe_trigger_vblank(4); nes_write(0x8E04, g_cpu.A);
label_A96E:;
    /* $A96E: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A971:;
    /* $A971: 8E */ maybe_trigger_vblank(4); nes_write(0x8E3A, g_cpu.X);
label_A974:;
    /* $A974: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x5E8E, -1); return;
}

void func_A955_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A955_b13");
#endif
label_A955:;
    /* $A955: 8D */ maybe_trigger_vblank(4); nes_write(0x8D3E, g_cpu.A);
label_A958:;
    /* $A958: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x08E7), 13); return; }
label_A95A:;
    /* $A95A: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A95B:;
    /* $A95B: 8D */ maybe_trigger_vblank(4); nes_write(0x8D74, g_cpu.A);
label_A95E:;
    /* $A95E: 86 */ maybe_trigger_vblank(3); nes_write(0x8D, g_cpu.X);
label_A960:;
    /* $A960: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A961:;
    /* $A961: 8D */ maybe_trigger_vblank(4); nes_write(0x8DAA, g_cpu.A);
label_A964:;
    /* $A964: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xCE8D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A967:;
    /* $A967: 8D */ maybe_trigger_vblank(4); nes_write(0x8DE0, g_cpu.A);
label_A96A:;
    /* $A96A: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_A96B:;
    /* $A96B: 8D */ maybe_trigger_vblank(4); nes_write(0x8E04, g_cpu.A);
label_A96E:;
    /* $A96E: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A971:;
    /* $A971: 8E */ maybe_trigger_vblank(4); nes_write(0x8E3A, g_cpu.X);
label_A974:;
    /* $A974: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x5E8E, -1); return;
}

void func_A969_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A969_b13");
#endif
label_A969:;
    /* $A969: 8D */ maybe_trigger_vblank(4); nes_write(0x8DF2, g_cpu.A);
label_A96C:;
    /* $A96C: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x8E); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A96E:;
    /* $A96E: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A971:;
    /* $A971: 8E */ maybe_trigger_vblank(4); nes_write(0x8E3A, g_cpu.X);
label_A974:;
    /* $A974: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x5E8E, -1); return;
}

void func_A94B_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A94B_b13");
#endif
label_A94B:;
    /* $A94B: 8D */ maybe_trigger_vblank(4); nes_write(0x8D2C, g_cpu.A);
label_A94E:;
    /* $A94E: 1A */ maybe_trigger_vblank(2); /* NOP */
label_A94F:;
    /* $A94F: 8D */ maybe_trigger_vblank(4); nes_write(0x8D2C, g_cpu.A);
label_A952:;
    /* $A952: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x508D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A955:;
    /* $A955: 8D */ maybe_trigger_vblank(4); nes_write(0x8D3E, g_cpu.A);
label_A958:;
    /* $A958: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x08E7), 13); return; }
label_A95A:;
    /* $A95A: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A95B:;
    /* $A95B: 8D */ maybe_trigger_vblank(4); nes_write(0x8D74, g_cpu.A);
label_A95E:;
    /* $A95E: 86 */ maybe_trigger_vblank(3); nes_write(0x8D, g_cpu.X);
label_A960:;
    /* $A960: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A961:;
    /* $A961: 8D */ maybe_trigger_vblank(4); nes_write(0x8DAA, g_cpu.A);
label_A964:;
    /* $A964: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xCE8D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A967:;
    /* $A967: 8D */ maybe_trigger_vblank(4); nes_write(0x8DE0, g_cpu.A);
label_A96A:;
    /* $A96A: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_A96B:;
    /* $A96B: 8D */ maybe_trigger_vblank(4); nes_write(0x8E04, g_cpu.A);
label_A96E:;
    /* $A96E: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A971:;
    /* $A971: 8E */ maybe_trigger_vblank(4); nes_write(0x8E3A, g_cpu.X);
label_A974:;
    /* $A974: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x5E8E, -1); return;
}

void func_ACDF_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACDF_b13");
#endif
label_ACDF:;
    /* $ACDF: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x8A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_ACE1:;
    /* $ACE1: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_ACE3:;
    /* $ACE3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x0E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_ACE5:;
    /* $ACE5: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xACE5; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8941_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8941_b13");
#endif
label_8941:;
    /* $8941: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0016 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8944:;
    /* $8944: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8946:;
    /* $8946: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8947:;
    /* $8947: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8947); return;
}

void func_89C0_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_89C0_b13");
#endif
label_89C0:;
    /* $89C0: 82 */ maybe_trigger_vblank(2); /* NOP */
label_89C2:;
    /* $89C2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x16FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_89C5:;
    /* $89C5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x89C5); return;
}

void func_A9C0_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9C0_b13");
#endif
label_A9C0:;
    /* $A9C0: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x92; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9C2:;
    /* $A9C2: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_A9C3:;
    /* $A9C3: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9C4:;
    /* $A9C4: EA */ maybe_trigger_vblank(2); /* NOP */
label_A9C5:;
    /* $A9C5: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9C6:;
    /* $A9C6: FC */ maybe_trigger_vblank(4); (void)nes_read((0x0E92 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9C9:;
    /* $A9C9: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A9CB:;
    /* $A9CB: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9CC:;
    /* $A9CC: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x92 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A9CE:;
    /* $A9CE: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A9CF:;
    /* $A9CF: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9D0:;
    /* $A9D0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A9D1:;
    /* $A9D1: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9D2:;
    /* $A9D2: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x7E92 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9D5:;
    /* $A9D5: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9D6:;
    /* $A9D6: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A9D7:;
    /* $A9D7: 8D */ maybe_trigger_vblank(4); nes_write(0x8D74, g_cpu.A);
label_A9DA:;
    /* $A9DA: C2 */ maybe_trigger_vblank(2); /* NOP */
label_A9DC:;
    /* $A9DC: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9DE:;
    /* $A9DE: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x90; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9E0:;
    /* $A9E0: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A9E1:;
    /* $A9E1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E3:;
    /* $A9E3: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E5:;
    /* $A9E5: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x3E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E7:;
    /* $A9E7: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E9:;
    /* $A9E9: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EB:;
    /* $A9EB: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xA4) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9ED:;
    /* $A9ED: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xC6) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EF:;
    /* $A9EF: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F1:;
    /* $A9F1: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x0A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F3:;
    /* $A9F3: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9F4:;
    /* $A9F4: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x1C92; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9F7:;
    /* $A9F7: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9F8:;
    /* $A9F8: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA9F8; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8920_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8920_b13");
#endif
label_8920:;
    /* $8920: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xEF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8922:;
    /* $8922: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8923:;
    /* $8923: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8923); return;
}

void func_A920_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A920_b13");
#endif
label_A920:;
    /* $A920: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x8B); FLAG_NZ(g_cpu.Y);
label_A922:;
    /* $A922: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_A923:;
    /* $A923: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A925:;
    /* $A925: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A927:;
    /* $A927: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A929:;
    /* $A929: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A92B:;
    /* $A92B: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A92D:;
    /* $A92D: 8C */ maybe_trigger_vblank(4); nes_write(0x8C16, g_cpu.Y);
label_A930:;
    /* $A930: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A931:;
    /* $A931: 8C */ maybe_trigger_vblank(4); nes_write(0x8C3A, g_cpu.Y);
label_A934:;
    /* $A934: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x5E8C, -1); return;
}

void func_A849_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A849_b13");
#endif
label_A849:;
    /* $A849: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x54 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A84B:;
    /* $A84B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA84B); return;
}

void func_9644_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9644_b13");
#endif
label_9644:;
    /* $9644: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9645:;
    /* $9645: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x5C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9647:;
    /* $9647: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF0 + g_cpu.X) & 0xFF), g_cpu.A);
label_9649:;
    /* $9649: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x815A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_964C:;
    /* $964C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x964C); return;
}

void func_B644_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B644_b13");
#endif
label_B644:;
    /* $B644: 96 */ maybe_trigger_vblank(4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B646:;
    /* $B646: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B648:;
    /* $B648: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x164B), 13); return; }
label_B64A:;
    /* $B64A: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x52E8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B64D:;
    /* $B64D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B64F:;
    /* $B64F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B651:;
    /* $B651: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB651); return;
label_B652:; return;
label_B653:; return;
label_B655:; return;
label_B656:; return;
label_B658:; return;
label_B65A:; return;
label_B65C:; return;
label_B65F:; return;
label_B661:; return;
label_B663:; return;
label_B664:; return;
label_B665:; return;
label_B667:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66F:; return;
label_B671:; return;
label_B673:; return;
label_B675:; return;
label_B676:; return;
label_B677:; return;
label_B679:; return;
label_B67A:; return;
label_B67C:; return;
label_B67F:; return;
label_B681:; return;
label_B683:; return;
label_B685:; return;
label_B687:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68C:; return;
label_B68D:; return;
label_B68F:; return;
label_B691:; return;
label_B692:; return;
label_B693:; return;
label_B695:; return;
label_B696:; return;
label_B697:; return;
label_B699:; return;
label_B69A:; return;
label_B69D:; return;
label_B69F:; return;
label_B6A0:; return;
label_B6A2:; return;
label_B6A3:; return;
label_B6A5:; return;
label_B6A7:; return;
label_B6A8:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B0:; return;
label_B6B3:; return;
label_B6B5:; return;
label_B6B6:; return;
label_B6B8:; return;
label_B6B9:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C3:; return;
label_B6C4:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6C9:; return;
label_B6CB:; return;
label_B6CD:; return;
label_B6CF:; return;
label_B6D0:; return;
label_B6D2:; return;
label_B6D5:; return;
label_B6D6:; return;
label_B6D7:; return;
label_B6D9:; return;
label_B6DA:; return;
label_B6DB:; return;
label_B6DD:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E3:; return;
label_B6E5:; return;
label_B6E6:; return;
label_B6E7:; return;
label_B6E9:; return;
label_B6EA:; return;
label_B6EB:; return;
label_B6EE:; return;
label_B6F0:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F8:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FC:; return;
label_B6FF:; return;
label_B700:; return;
label_B701:; return;
label_B704:; return;
label_B705:; return;
label_B708:; return;
label_B709:; return;
label_B70B:; return;
label_B70D:; return;
label_B70E:; return;
label_B70F:; return;
label_B711:; return;
label_B712:; return;
label_B714:; return;
label_B717:; return;
label_B71A:; return;
label_B71B:; return;
label_B71D:; return;
label_B71F:; return;
label_B720:; return;
label_B721:; return;
label_B723:; return;
label_B724:; return;
label_B726:; return;
label_B729:; return;
label_B72C:; return;
label_B72E:; return;
label_B731:; return;
label_B733:; return;
label_B735:; return;
label_B737:; return;
label_B739:; return;
label_B73A:; return;
label_B73B:; return;
label_B73D:; return;
label_B73E:; return;
label_B740:; return;
label_B742:; return;
label_B744:; return;
label_B746:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74C:; return;
label_B74D:; return;
label_B74F:; return;
label_B750:; return;
label_B752:; return;
label_B754:; return;
label_B785:; return;
label_B786:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78F:; return;
label_B791:; return;
label_B793:; return;
label_B794:; return;
label_B795:; return;
label_B797:; return;
label_B798:; return;
label_B79A:; return;
label_B79D:; return;
label_B79F:; return;
label_B7A1:; return;
label_B7A3:; return;
label_B7A5:; return;
label_B7A6:; return;
label_B7A9:; return;
label_B7AA:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B3:; return;
label_B7B5:; return;
label_B7B7:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BB:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C1:; return;
label_B7C2:; return;
label_B7C3:; return;
label_B7C5:; return;
label_B7C6:; return;
label_B7C9:; return;
label_B7CB:; return;
label_B7CC:; return;
label_B7CE:; return;
label_B7D1:; return;
label_B7D3:; return;
label_B7D4:; return;
label_B7D5:; return;
label_B7D7:; return;
label_B7D8:; return;
label_B7DB:; return;
label_B7DD:; return;
label_B7DE:; return;
label_B7E0:; return;
label_B7E3:; return;
label_B7E5:; return;
label_B7E6:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EA:; return;
label_B7EB:; return;
label_B7ED:; return;
label_B7EF:; return;
label_B7F1:; return;
label_B7F3:; return;
label_B7F5:; return;
label_B7F7:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FB:; return;
label_B7FC:; return;
label_B7FF:; return;
label_B801:; return;
label_B803:; return;
label_B805:; return;
label_B807:; return;
label_B80A:; return;
label_B80B:; return;
label_B80E:; return;
label_B811:; return;
label_B813:; return;
label_B815:; return;
label_B817:; return;
label_B819:; return;
label_B81C:; return;
label_B81D:; return;
label_B820:; return;
label_B822:; return;
label_B823:; return;
label_B825:; return;
label_B828:; return;
label_B82B:; return;
label_B82E:; return;
label_B82F:; return;
label_B832:; return;
label_B834:; return;
label_B835:; return;
label_B837:; return;
label_B83A:; return;
label_B83D:; return;
label_B83E:; return;
label_B83F:; return;
label_B840:; return;
label_B841:; return;
label_B842:; return;
label_B843:; return;
label_B844:; return;
label_B847:; return;
label_B849:; return;
label_B84B:; return;
label_B84D:; return;
label_B84F:; return;
label_B850:; return;
label_B853:; return;
label_B854:; return;
label_B857:; return;
label_B859:; return;
label_B85B:; return;
label_B85D:; return;
label_B85F:; return;
label_B861:; return;
label_B862:; return;
label_B865:; return;
label_B866:; return;
label_B869:; return;
label_B86A:; return;
label_B86B:; return;
label_B86D:; return;
label_B86E:; return;
label_B86F:; return;
label_B871:; return;
label_B873:; return;
label_B874:; return;
label_B877:; return;
label_B878:; return;
label_B87B:; return;
label_B87C:; return;
label_B87D:; return;
label_B87F:; return;
label_B880:; return;
label_B881:; return;
label_B883:; return;
label_B885:; return;
label_B886:; return;
label_B889:; return;
label_B88A:; return;
label_B88D:; return;
label_B88F:; return;
label_B891:; return;
label_B893:; return;
label_B895:; return;
label_B897:; return;
label_B899:; return;
label_B89B:; return;
label_B89D:; return;
label_B89F:; return;
label_B8A1:; return;
label_B8A2:; return;
label_B8A3:; return;
label_B8A5:; return;
label_B8A6:; return;
label_B8A8:; return;
label_B8AA:; return;
label_B8AB:; return;
label_B8AD:; return;
label_B8AF:; return;
label_B8B1:; return;
label_B8B3:; return;
label_B8B4:; return;
label_B8B5:; return;
label_B8B7:; return;
label_B8B8:; return;
label_B8BA:; return;
label_B8BB:; return;
label_B8BD:; return;
label_B8BE:; return;
label_B8BF:; return;
label_B8C1:; return;
label_B8C2:; return;
label_B8C3:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8C9:; return;
label_B8CB:; return;
label_B8CD:; return;
label_B8CF:; return;
label_B8D0:; return;
label_B8D1:; return;
label_B8D3:; return;
label_B8D4:; return;
label_B8D6:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DB:; return;
label_B8DD:; return;
label_B8DF:; return;
label_B8E1:; return;
label_B8E3:; return;
label_B8E5:; return;
label_B8E7:; return;
label_B8E9:; return;
label_B8EA:; return;
label_B8EB:; return;
label_B8ED:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F2:; return;
label_B8F3:; return;
label_B8F5:; return;
label_B8F7:; return;
label_B8F9:; return;
label_B8FB:; return;
label_B8FC:; return;
label_B8FD:; return;
label_B8FF:; return;
label_B900:; return;
label_B902:; return;
label_B903:; return;
label_B906:; return;
label_B908:; return;
label_B90B:; return;
label_B90D:; return;
label_B90E:; return;
label_B90F:; return;
label_B911:; return;
label_B912:; return;
label_B914:; return;
label_B916:; return;
label_B919:; return;
label_B91A:; return;
label_B91D:; return;
label_B91F:; return;
label_B920:; return;
label_B921:; return;
label_B923:; return;
label_B924:; return;
label_B926:; return;
label_B928:; return;
label_B92B:; return;
label_B92D:; return;
label_B92F:; return;
label_B931:; return;
label_B932:; return;
label_B933:; return;
label_B935:; return;
label_B936:; return;
label_B938:; return;
label_B93A:; return;
label_B93D:; return;
label_B93F:; return;
label_B941:; return;
label_B943:; return;
label_B944:; return;
label_B945:; return;
label_B947:; return;
label_B948:; return;
label_B94A:; return;
label_B94D:; return;
label_B94F:; return;
label_B951:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B957:; return;
label_B959:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B95F:; return;
label_B961:; return;
label_B963:; return;
label_B965:; return;
label_B967:; return;
label_B968:; return;
label_B969:; return;
label_B96B:; return;
label_B96C:; return;
label_B96E:; return;
label_B971:; return;
label_B973:; return;
label_B975:; return;
label_B977:; return;
label_B979:; return;
label_B97A:; return;
label_B97B:; return;
label_B97D:; return;
label_B97E:; return;
label_B980:; return;
label_B981:; return;
label_B983:; return;
label_B985:; return;
label_B987:; return;
label_B989:; return;
label_B98B:; return;
label_B98C:; return;
label_B98D:; return;
label_B98F:; return;
label_B990:; return;
label_B992:; return;
label_B993:; return;
label_B995:; return;
label_B996:; return;
label_B997:; return;
label_B999:; return;
label_B99A:; return;
label_B99D:; return;
label_B99F:; return;
label_B9A0:; return;
label_B9A2:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A7:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AC:; return;
label_B9AF:; return;
label_B9B1:; return;
label_B9B2:; return;
label_B9B4:; return;
label_B9B6:; return;
label_B9B7:; return;
label_B9B9:; return;
label_B9BA:; return;
label_B9BB:; return;
label_B9BD:; return;
label_B9BE:; return;
label_B9C1:; return;
label_B9C3:; return;
label_B9C4:; return;
label_B9C6:; return;
label_B9C8:; return;
label_B9C9:; return;
label_B9CB:; return;
label_B9CC:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D3:; return;
label_B9D5:; return;
label_B9D6:; return;
label_B9D8:; return;
label_B9DA:; return;
label_B9DB:; return;
label_B9DE:; return;
label_B9DF:; return;
label_B9E2:; return;
label_B9E3:; return;
label_B9E6:; return;
label_B9E7:; return;
label_B9EA:; return;
label_B9ED:; return;
label_B9EF:; return;
label_B9F1:; return;
label_B9F3:; return;
label_B9F5:; return;
label_B9F8:; return;
label_B9F9:; return;
label_B9FC:; return;
label_B9FD:; return;
label_BA00:; return;
label_BA01:; return;
label_BA04:; return;
label_BA07:; return;
label_BA09:; return;
label_BA0B:; return;
label_BA0D:; return;
label_BA0E:; return;
label_BA10:; return;
label_BA13:; return;
label_BA16:; return;
label_BA18:; return;
label_BA1B:; return;
label_BA1E:; return;
label_BA21:; return;
label_BA22:; return;
label_BA24:; return;
label_BA27:; return;
label_BA29:; return;
label_BA2B:; return;
label_BA2D:; return;
label_BA2F:; return;
label_BA30:; return;
label_BA32:; return;
label_BA35:; return;
label_BA38:; return;
label_BA3A:; return;
label_BA3D:; return;
label_BA40:; return;
label_BA43:; return;
label_BA44:; return;
label_BA46:; return;
label_BA49:; return;
label_BA4B:; return;
label_BA4D:; return;
label_BA4F:; return;
label_BA51:; return;
label_BA52:; return;
label_BA54:; return;
label_BA57:; return;
label_BA5A:; return;
label_BA5C:; return;
label_BA5F:; return;
label_BA62:; return;
label_BA65:; return;
label_BA66:; return;
label_BA68:; return;
label_BA6B:; return;
label_BA6D:; return;
label_BA6F:; return;
label_BA71:; return;
label_BA73:; return;
label_BA74:; return;
label_BA76:; return;
label_BA79:; return;
label_BA7C:; return;
label_BA7E:; return;
label_BA81:; return;
label_BA84:; return;
label_BA87:; return;
label_BA88:; return;
label_BA8A:; return;
label_BA8D:; return;
label_BA8F:; return;
label_BA91:; return;
label_BA93:; return;
label_BA95:; return;
label_BA96:; return;
label_BA98:; return;
label_BA9B:; return;
label_BA9C:; return;
label_BA9F:; return;
label_BAA0:; return;
label_BAA3:; return;
label_BAA5:; return;
label_BAA6:; return;
label_BAA9:; return;
label_BAAA:; return;
label_BAAC:; return;
label_BAAF:; return;
label_BAB1:; return;
label_BAB3:; return;
label_BAB5:; return;
label_BAB7:; return;
label_BAB8:; return;
label_BABA:; return;
label_BABD:; return;
label_BABE:; return;
label_BAC1:; return;
label_BAC2:; return;
label_BAC5:; return;
label_BAC7:; return;
label_BAC8:; return;
label_BACB:; return;
label_BACC:; return;
label_BACE:; return;
label_BAD1:; return;
label_BAD3:; return;
label_BAD5:; return;
label_BAD7:; return;
label_BAD9:; return;
label_BADB:; return;
label_BADD:; return;
label_BADE:; return;
label_BADF:; return;
label_BAE1:; return;
label_BAE2:; return;
label_BAE5:; return;
label_BAE7:; return;
label_BAE9:; return;
label_BAEB:; return;
label_BAED:; return;
label_BAEF:; return;
label_BAF0:; return;
label_BAF1:; return;
label_BAF3:; return;
label_BAF4:; return;
label_BAF7:; return;
label_BAF9:; return;
label_BAFB:; return;
label_BAFD:; return;
label_BAFF:; return;
label_BB01:; return;
label_BB02:; return;
label_BB03:; return;
label_BB05:; return;
label_BB06:; return;
label_BB09:; return;
label_BB0B:; return;
label_BB0D:; return;
label_BB0F:; return;
label_BB11:; return;
label_BB13:; return;
label_BB14:; return;
label_BB16:; return;
label_BB18:; return;
label_BB1A:; return;
label_BB1C:; return;
label_BB1F:; return;
label_BB21:; return;
label_BB22:; return;
label_BB23:; return;
label_BB25:; return;
label_BB27:; return;
label_BB29:; return;
label_BB2B:; return;
label_BB2D:; return;
label_BB2F:; return;
label_BB31:; return;
label_BB32:; return;
label_BB33:; return;
label_BB35:; return;
label_BB36:; return;
label_BB39:; return;
label_BB3B:; return;
label_BB3D:; return;
label_BB3F:; return;
label_BB41:; return;
label_BB43:; return;
label_BB44:; return;
label_BB46:; return;
label_BB47:; return;
label_BB48:; return;
label_BB4B:; return;
label_BB4C:; return;
label_BB4F:; return;
label_BB50:; return;
label_BB51:; return;
label_BB53:; return;
label_BB54:; return;
label_BB55:; return;
label_BB57:; return;
label_BB59:; return;
label_BB5A:; return;
label_BB5B:; return;
label_BB5D:; return;
label_BB5E:; return;
label_BB61:; return;
label_BB63:; return;
label_BB65:; return;
label_BB67:; return;
label_BB69:; return;
label_BB6B:; return;
label_BB6C:; return;
label_BB6D:; return;
label_BB6F:; return;
label_BB70:; return;
label_BB73:; return;
label_BB75:; return;
label_BB77:; return;
label_BB79:; return;
label_BB7B:; return;
label_BB7D:; return;
label_BB7E:; return;
label_BB7F:; return;
label_BB81:; return;
label_BB82:; return;
label_BB85:; return;
label_BB86:; return;
label_BB88:; return;
label_BB8A:; return;
label_BB8C:; return;
label_BB8D:; return;
label_BB8F:; return;
label_BB90:; return;
label_BB91:; return;
label_BB93:; return;
label_BB94:; return;
label_BB97:; return;
label_BB98:; return;
label_BB9A:; return;
label_BB9C:; return;
label_BB9E:; return;
label_BB9F:; return;
label_BBA1:; return;
label_BBA2:; return;
label_BBA3:; return;
label_BBA5:; return;
label_BBA6:; return;
label_BBA9:; return;
label_BBAB:; return;
label_BBAD:; return;
label_BBAF:; return;
label_BBB1:; return;
label_BBB3:; return;
label_BBB4:; return;
label_BBB5:; return;
label_BBB7:; return;
label_BBB8:; return;
label_BBBB:; return;
label_BBBD:; return;
label_BBBF:; return;
label_BBC1:; return;
label_BBC3:; return;
label_BBC5:; return;
label_BBC6:; return;
label_BBC7:; return;
label_BBC9:; return;
label_BBCA:; return;
label_BBCD:; return;
label_BBCE:; return;
label_BBD0:; return;
label_BBD1:; return;
label_BBD3:; return;
label_BBD5:; return;
label_BBD7:; return;
label_BBD8:; return;
label_BBD9:; return;
label_BBDB:; return;
label_BBDC:; return;
label_BBDF:; return;
label_BBE0:; return;
label_BBE2:; return;
label_BBE4:; return;
label_BBE6:; return;
label_BBE7:; return;
label_BBE9:; return;
label_BBEA:; return;
label_BBEB:; return;
label_BBED:; return;
label_BBEE:; return;
label_BBF1:; return;
label_BBF4:; return;
label_BBF6:; return;
label_BBF7:; return;
label_BBFA:; return;
label_BBFD:; return;
label_BC00:; return;
label_BC02:; return;
label_BC04:; return;
label_BC07:; return;
label_BC0A:; return;
label_BC0C:; return;
label_BC0D:; return;
label_BC10:; return;
label_BC11:; return;
label_BC14:; return;
label_BC15:; return;
label_BC18:; return;
label_BC19:; return;
label_BC1C:; return;
label_BC1D:; return;
label_BC20:; return;
label_BC21:; return;
label_BC23:; return;
label_BC24:; return;
label_BC25:; return;
label_BC27:; return;
label_BC28:; return;
label_BC2B:; return;
label_BC2D:; return;
label_BC2E:; return;
label_BC2F:; return;
label_BC31:; return;
label_BC32:; return;
label_BC35:; return;
label_BC37:; return;
label_BC38:; return;
label_BC39:; return;
label_BC3B:; return;
label_BC3C:; return;
label_BC3F:; return;
label_BC41:; return;
label_BC43:; return;
label_BC45:; return;
label_BC47:; return;
label_BC48:; return;
label_BC49:; return;
label_BC4B:; return;
label_BC4D:; return;
label_BC4F:; return;
label_BC51:; return;
label_BC52:; return;
label_BC53:; return;
label_BC55:; return;
label_BC57:; return;
label_BC59:; return;
label_BC5B:; return;
label_BC5C:; return;
label_BC5D:; return;
label_BC5F:; return;
label_BC61:; return;
label_BC63:; return;
label_BC65:; return;
label_BC66:; return;
label_BC67:; return;
label_BC69:; return;
label_BC6A:; return;
label_BC6B:; return;
label_BC6D:; return;
label_BC6E:; return;
label_BC71:; return;
label_BC73:; return;
label_BC75:; return;
label_BC77:; return;
label_BC79:; return;
label_BC7A:; return;
label_BC7B:; return;
label_BC7D:; return;
label_BC7F:; return;
label_BC81:; return;
label_BC83:; return;
label_BC85:; return;
label_BC87:; return;
label_BC88:; return;
label_BC8B:; return;
label_BC8D:; return;
label_BC8E:; return;
label_BC91:; return;
label_BC93:; return;
label_BC94:; return;
label_BC95:; return;
label_BC97:; return;
label_BC98:; return;
label_BC9B:; return;
label_BC9D:; return;
label_BC9E:; return;
label_BC9F:; return;
label_BCA1:; return;
label_BCA2:; return;
label_BCA5:; return;
label_BCA7:; return;
label_BCA8:; return;
label_BCAB:; return;
label_BCAD:; return;
label_BCAE:; return;
label_BCB0:; return;
label_BCB2:; return;
label_BCB3:; return;
label_BCB6:; return;
label_BCB9:; return;
label_BCBC:; return;
label_BCBF:; return;
label_BCC2:; return;
label_BCC3:; return;
label_BCC6:; return;
label_BCC8:; return;
label_BCC9:; return;
label_BCCC:; return;
label_BCCD:; return;
label_BCD0:; return;
label_BCD2:; return;
label_BCD3:; return;
label_BCD6:; return;
label_BCD8:; return;
label_BCD9:; return;
label_BCDB:; return;
label_BCDC:; return;
label_BCDD:; return;
label_BCDF:; return;
label_BCE0:; return;
label_BCE2:; return;
label_BCE3:; return;
label_BCE5:; return;
label_BCE6:; return;
label_BCE7:; return;
label_BCE9:; return;
label_BCEA:; return;
label_BCEC:; return;
label_BCED:; return;
label_BCEF:; return;
label_BCF0:; return;
label_BCF1:; return;
label_BCF3:; return;
label_BCF4:; return;
label_BCF6:; return;
label_BCF7:; return;
label_BCF9:; return;
label_BCFA:; return;
label_BCFB:; return;
label_BCFD:; return;
label_BCFE:; return;
label_BD00:; return;
label_BD01:; return;
label_BD03:; return;
label_BD05:; return;
label_BD07:; return;
label_BD09:; return;
label_BD0A:; return;
label_BD0B:; return;
label_BD0D:; return;
label_BD0F:; return;
label_BD11:; return;
label_BD13:; return;
label_BD14:; return;
label_BD15:; return;
label_BD17:; return;
label_BD19:; return;
label_BD1B:; return;
label_BD1D:; return;
label_BD1E:; return;
label_BD1F:; return;
label_BD21:; return;
label_BD23:; return;
label_BD25:; return;
label_BD27:; return;
label_BD28:; return;
label_BD29:; return;
label_BD2B:; return;
label_BD2C:; return;
label_BD2D:; return;
label_BD2F:; return;
label_BD30:; return;
label_BD33:; return;
label_BD35:; return;
label_BD36:; return;
label_BD37:; return;
label_BD39:; return;
label_BD3A:; return;
label_BD3D:; return;
label_BD3F:; return;
label_BD41:; return;
label_BD43:; return;
label_BD45:; return;
label_BD47:; return;
label_BD49:; return;
label_BD4B:; return;
label_BD4D:; return;
label_BD4F:; return;
label_BD51:; return;
label_BD53:; return;
label_BD55:; return;
label_BD57:; return;
label_BD58:; return;
label_BD59:; return;
label_BD5B:; return;
label_BD5C:; return;
label_BD5D:; return;
label_BD5F:; return;
label_BD60:; return;
label_BD63:; return;
label_BD65:; return;
label_BD66:; return;
label_BD67:; return;
label_BD69:; return;
label_BD6A:; return;
label_BD6D:; return;
label_BD6F:; return;
label_BD71:; return;
label_BD73:; return;
label_BD75:; return;
label_BD77:; return;
label_BD79:; return;
label_BD7B:; return;
label_BD7D:; return;
label_BD7F:; return;
label_BD81:; return;
label_BD83:; return;
label_BD85:; return;
label_BD87:; return;
label_BD88:; return;
label_BD8B:; return;
label_BD8C:; return;
label_BD8E:; return;
label_BD8F:; return;
label_BD90:; return;
label_BD93:; return;
label_BD95:; return;
label_BD96:; return;
label_BD99:; return;
label_BD9A:; return;
label_BD9D:; return;
label_BD9F:; return;
label_BDA0:; return;
label_BDA3:; return;
label_BDA4:; return;
label_BDA7:; return;
label_BDA9:; return;
label_BDAA:; return;
label_BDAC:; return;
label_BDAD:; return;
label_BDAE:; return;
label_BDAF:; return;
label_BDB2:; return;
label_BDB4:; return;
label_BDB6:; return;
label_BDB7:; return;
label_BDBA:; return;
label_BDBB:; return;
label_BDBE:; return;
label_BDC0:; return;
label_BDC2:; return;
label_BDC3:; return;
label_BDC6:; return;
label_BDC7:; return;
label_BDCA:; return;
label_BDCD:; return;
label_BDD0:; return;
label_BDD2:; return;
label_BDD3:; return;
label_BDD4:; return;
label_BDD5:; return;
label_BDD7:; return;
label_BDD8:; return;
label_BDD9:; return;
label_BDDB:; return;
label_BDDC:; return;
label_BDDD:; return;
label_BDDE:; return;
label_BDDF:; return;
label_BDE1:; return;
label_BDE2:; return;
label_BDE3:; return;
label_BDE5:; return;
label_BDE6:; return;
label_BDE7:; return;
label_BDE9:; return;
label_BDEB:; return;
label_BDEC:; return;
label_BDEF:; return;
label_BDF0:; return;
label_BDF2:; return;
label_BDF4:; return;
label_BDF5:; return;
label_BDF7:; return;
label_BDF9:; return;
label_BDFA:; return;
label_BDFD:; return;
label_BDFE:; return;
label_BE00:; return;
label_BE01:; return;
label_BE02:; return;
label_BE03:; return;
label_BE05:; return;
label_BE06:; return;
label_BE09:; return;
label_BE0A:; return;
label_BE0C:; return;
label_BE0D:; return;
label_BE0E:; return;
label_BE10:; return;
label_BE11:; return;
label_BE12:; return;
label_BE13:; return;
label_BE14:; return;
label_BE15:; return;
label_BE16:; return;
label_BE17:; return;
label_BE18:; return;
label_BE19:; return;
label_BE1B:; return;
label_BE1C:; return;
label_BE1F:; return;
label_BE20:; return;
label_BE22:; return;
label_BE25:; return;
label_BE26:; return;
label_BE29:; return;
label_BE2A:; return;
label_BE2C:; return;
label_BE2D:; return;
label_BE2E:; return;
label_BE2F:; return;
label_BE31:; return;
label_BE32:; return;
label_BE33:; return;
label_BE34:; return;
label_BE35:; return;
label_BE36:; return;
label_BE37:; return;
label_BE38:; return;
label_BE39:; return;
label_BE3A:; return;
label_BE3D:; return;
label_BE3E:; return;
label_BE41:; return;
label_BE42:; return;
label_BE45:; return;
label_BE47:; return;
label_BE48:; return;
label_BE4B:; return;
label_BE4C:; return;
label_BE4D:; return;
label_BE4E:; return;
label_BE51:; return;
label_BE52:; return;
label_BE54:; return;
label_BE57:; return;
label_BE58:; return;
label_BE5B:; return;
label_BE5E:; return;
label_BE60:; return;
label_BE63:; return;
label_BE66:; return;
label_BE67:; return;
label_BE6A:; return;
label_BE6C:; return;
label_BE6F:; return;
label_BE72:; return;
label_BE73:; return;
label_BE76:; return;
label_BE79:; return;
label_BE7C:; return;
label_BE7F:; return;
label_BE82:; return;
label_BE83:; return;
label_BE84:; return;
label_BE85:; return;
label_BE87:; return;
label_BE88:; return;
label_BE89:; return;
label_BE8B:; return;
label_BE8C:; return;
label_BE8D:; return;
label_BE8E:; return;
label_BE8F:; return;
label_BE91:; return;
label_BE92:; return;
label_BE93:; return;
label_BE95:; return;
label_BE96:; return;
label_BE97:; return;
label_BE98:; return;
label_BE99:; return;
label_BE9B:; return;
label_BE9C:; return;
label_BE9D:; return;
label_BE9F:; return;
label_BEA0:; return;
label_BEA1:; return;
label_BEA2:; return;
label_BEA3:; return;
label_BEA5:; return;
label_BEA6:; return;
label_BEA7:; return;
label_BEA9:; return;
label_BEAA:; return;
label_BEAB:; return;
label_BEAC:; return;
label_BEAD:; return;
label_BEAF:; return;
label_BEB0:; return;
label_BEB1:; return;
label_BEB3:; return;
label_BEB4:; return;
label_BEB5:; return;
label_BEB6:; return;
label_BEB7:; return;
label_BEB9:; return;
label_BEBA:; return;
label_BEBB:; return;
label_BEBD:; return;
label_BEBE:; return;
label_BEBF:; return;
label_BEC0:; return;
label_BEC1:; return;
label_BEC3:; return;
label_BEC4:; return;
label_BEC5:; return;
label_BEC7:; return;
label_BEC8:; return;
label_BEC9:; return;
label_BECA:; return;
label_BECB:; return;
label_BECD:; return;
label_BECE:; return;
label_BECF:; return;
label_BED1:; return;
label_BED2:; return;
label_BED3:; return;
label_BED4:; return;
label_BED5:; return;
label_BED7:; return;
label_BED8:; return;
label_BED9:; return;
label_BEDB:; return;
label_BEDC:; return;
label_BEDD:; return;
label_BEDE:; return;
label_BEDF:; return;
label_BEE1:; return;
label_BEE2:; return;
label_BEE3:; return;
label_BEE5:; return;
label_BEE6:; return;
label_BEE7:; return;
label_BEE8:; return;
label_BEE9:; return;
label_BEEB:; return;
label_BEEC:; return;
label_BEED:; return;
label_BEEF:; return;
label_BEF0:; return;
label_BEF1:; return;
label_BEF2:; return;
label_BEF3:; return;
label_BEF5:; return;
label_BEF6:; return;
label_BEF7:; return;
label_BEF9:; return;
label_BEFA:; return;
label_BEFB:; return;
label_BEFC:; return;
label_BEFF:; return;
label_BF01:; return;
label_BF03:; return;
label_BF05:; return;
label_BF06:; return;
label_BF09:; return;
label_BF0B:; return;
label_BF0D:; return;
label_BF0F:; return;
label_BF10:; return;
label_BF11:; return;
label_BF13:; return;
label_BF15:; return;
label_BF17:; return;
label_BF19:; return;
label_BF1A:; return;
label_BF1D:; return;
label_BF1F:; return;
label_BF21:; return;
label_BF23:; return;
label_BF26:; return;
label_BF27:; return;
label_BF2A:; return;
label_BF2D:; return;
label_BF30:; return;
label_BF32:; return;
label_BF35:; return;
label_BF38:; return;
label_BF3B:; return;
label_BF3C:; return;
label_BF3E:; return;
label_BF3F:; return;
label_BF40:; return;
label_BF41:; return;
label_BF42:; return;
label_BF43:; return;
label_BF44:; return;
label_BF45:; return;
label_BF46:; return;
label_BF47:; return;
label_BF48:; return;
label_BF4A:; return;
label_BF4C:; return;
label_BF4D:; return;
label_BF4E:; return;
label_BF50:; return;
label_BF51:; return;
label_BF52:; return;
label_BF53:; return;
label_BF54:; return;
label_BF56:; return;
label_BF57:; return;
label_BF58:; return;
label_BF5A:; return;
label_BF5B:; return;
label_BF5D:; return;
label_BF5E:; return;
label_BF5F:; return;
label_BF60:; return;
label_BF62:; return;
label_BF63:; return;
label_BF64:; return;
label_BF65:; return;
label_BF66:; return;
label_BF67:; return;
label_BF68:; return;
label_BF69:; return;
label_BF6A:; return;
label_BF6B:; return;
label_BF6C:; return;
label_BF6D:; return;
label_BF6F:; return;
label_BF70:; return;
label_BF71:; return;
label_BF72:; return;
label_BF74:; return;
label_BF75:; return;
label_BF76:; return;
label_BF77:; return;
label_BF78:; return;
label_BF79:; return;
label_BF7A:; return;
label_BF7B:; return;
label_BF7C:; return;
label_BF7D:; return;
label_BF7E:; return;
label_BF7F:; return;
label_BF81:; return;
label_BF82:; return;
label_BF85:; return;
label_BF86:; return;
label_BF89:; return;
label_BF8A:; return;
label_BF8B:; return;
label_BF8C:; return;
label_BF8D:; return;
label_BF8E:; return;
label_BF8F:; return;
label_BF90:; return;
label_BF92:; return;
label_BF93:; return;
label_BF94:; return;
label_BF95:; return;
label_BF96:; return;
label_BF97:; return;
label_BF98:; return;
label_BF9A:; return;
label_BF9C:; return;
label_BF9D:; return;
label_BF9E:; return;
label_BFA1:; return;
label_BFA2:; return;
label_BFA3:; return;
label_BFA4:; return;
label_BFA6:; return;
label_BFA7:; return;
label_BFA8:; return;
label_BFA9:; return;
label_BFAB:; return;
label_BFAC:; return;
label_BFAE:; return;
label_BFB0:; return;
label_BFB1:; return;
label_BFB2:; return;
label_BFB5:; return;
label_BFB6:; return;
label_BFB9:; return;
label_BFBA:; return;
label_BFBB:; return;
label_BFBC:; return;
label_BFBD:; return;
label_BFBE:; return;
label_BFBF:; return;
label_BFC0:; return;
label_BFC1:; return;
label_BFC2:; return;
label_BFC3:; return;
label_BFC4:; return;
label_BFC5:; return;
label_BFC6:; return;
label_BFC8:; return;
label_BFC9:; return;
label_BFCB:; return;
label_BFCC:; return;
label_BFCD:; return;
label_BFCE:; return;
label_BFD0:; return;
label_BFD1:; return;
label_BFD2:; return;
label_BFD3:; return;
label_BFD5:; return;
label_BFD6:; return;
label_BFD7:; return;
label_BFD9:; return;
label_BFDA:; return;
label_BFDB:; return;
label_BFDD:; return;
label_BFDE:; return;
label_BFE0:; return;
label_BFE2:; return;
label_BFE4:; return;
label_BFE6:; return;
label_BFE7:; return;
label_BFE8:; return;
label_BFE9:; return;
label_BFEA:; return;
label_BFEC:; return;
label_BFEE:; return;
label_BFF0:; return;
label_BFF1:; return;
label_BFF3:; return;
label_BFF5:; return;
label_BFF6:; return;
label_BFF7:; return;
label_BFF9:; return;
label_BFFA:; return;
label_BFFB:; return;
label_BFFC:; return;
label_BFFD:; return;
label_BFFF:; return;
label_C000:; return;
label_C002:; return;
label_C005:; return;
label_C007:; return;
label_C00A:; return;
label_C00C:; return;
label_C00F:; return;
label_C011:; return;
label_C014:; return;
label_C017:; return;
label_C01A:; return;
label_C01C:; return;
label_C01E:; return;
label_C01F:; return;
label_C022:; return;
label_C025:; return;
label_C027:; return;
label_C028:; return;
label_C02A:; return;
label_C02D:; return;
label_C030:; return;
label_C032:; return;
label_C035:; return;
label_C037:; return;
label_C03A:; return;
label_C03C:; return;
label_C03F:; return;
label_C041:; return;
label_C042:; return;
label_C044:; return;
label_C045:; return;
label_C047:; return;
label_C049:; return;
label_C04B:; return;
label_C04E:; return;
label_C054:; return;
label_C059:; return;
label_C05B:; return;
label_C05E:; return;
label_C060:; return;
label_C061:; return;
label_C063:; return;
label_C065:; return;
label_C067:; return;
label_C068:; return;
label_C06A:; return;
label_C06C:; return;
label_C06E:; return;
label_C070:; return;
label_C072:; return;
label_C074:; return;
label_C075:; return;
label_C076:; return;
label_C079:; return;
label_C07B:; return;
label_C07E:; return;
label_C080:; return;
label_C081:; return;
label_C082:; return;
label_C084:; return;
label_C086:; return;
label_C088:; return;
label_C08A:; return;
label_C08D:; return;
label_C08E:; return;
label_C090:; return;
label_C092:; return;
label_C094:; return;
label_C096:; return;
label_C097:; return;
label_C098:; return;
label_C099:; return;
label_C09A:; return;
label_C09B:; return;
label_C09D:; return;
label_C09E:; return;
label_C0A0:; return;
label_C0A2:; return;
label_C0A3:; return;
label_C0A5:; return;
label_C0A7:; return;
label_C0A9:; return;
label_C0AB:; return;
label_C0AD:; return;
label_C0AF:; return;
label_C0B1:; return;
label_C0B3:; return;
label_C0B5:; return;
label_C0B7:; return;
label_C0B9:; return;
label_C0BB:; return;
label_C0BC:; return;
label_C0BD:; return;
label_C0BE:; return;
label_C0BF:; return;
label_C0C1:; return;
label_C0C2:; return;
label_C0C4:; return;
label_C0C5:; return;
label_C0C7:; return;
label_C0C8:; return;
label_C0CA:; return;
label_C0CB:; return;
label_C0CD:; return;
label_C0CE:; return;
label_C0CF:; return;
label_C0D0:; return;
label_C0D1:; return;
label_C0D2:; return;
label_C0D4:; return;
label_C0D6:; return;
label_C0D7:; return;
label_C0D8:; return;
label_C0DA:; return;
label_C0DC:; return;
label_C0DE:; return;
label_C0E0:; return;
label_C0E2:; return;
label_C0E4:; return;
label_C0E5:; return;
label_C0E7:; return;
label_C0E9:; return;
label_C0EA:; return;
label_C0EC:; return;
label_C0EE:; return;
label_C0EF:; return;
label_C0F1:; return;
label_C0F3:; return;
label_C0F4:; return;
label_C0F6:; return;
label_C0F8:; return;
label_C0F9:; return;
label_C0FB:; return;
label_C0FD:; return;
label_C0FF:; return;
label_C100:; return;
label_C101:; return;
label_C103:; return;
label_C104:; return;
label_C106:; return;
label_C108:; return;
label_C10B:; return;
label_C10D:; return;
label_C10F:; return;
label_C111:; return;
label_C112:; return;
label_C113:; return;
label_C115:; return;
label_C117:; return;
label_C119:; return;
label_C11B:; return;
label_C11D:; return;
label_C11F:; return;
label_C121:; return;
label_C123:; return;
label_C125:; return;
label_C127:; return;
label_C12A:; return;
label_C12C:; return;
label_C12E:; return;
label_C130:; return;
label_C132:; return;
label_C134:; return;
label_C135:; return;
label_C137:; return;
label_C139:; return;
label_C13B:; return;
label_C13D:; return;
label_C13F:; return;
label_C140:; return;
label_C142:; return;
label_C144:; return;
label_C146:; return;
label_C148:; return;
label_C14B:; return;
label_C14D:; return;
label_C14F:; return;
label_C151:; return;
label_C153:; return;
label_C155:; return;
label_C157:; return;
label_C159:; return;
label_C15B:; return;
label_C15D:; return;
label_C160:; return;
label_C162:; return;
label_C164:; return;
label_C166:; return;
label_C167:; return;
label_C169:; return;
label_C16B:; return;
label_C16D:; return;
label_C16F:; return;
label_C171:; return;
label_C174:; return;
label_C175:; return;
label_C177:; return;
label_C179:; return;
label_C17B:; return;
label_C17D:; return;
label_C17F:; return;
label_C180:; return;
label_C182:; return;
label_C184:; return;
label_C186:; return;
label_C189:; return;
label_C18B:; return;
label_C18E:; return;
label_C18F:; return;
label_C192:; return;
label_C195:; return;
label_C197:; return;
label_C199:; return;
label_C19A:; return;
label_C19B:; return;
label_C19D:; return;
label_C19F:; return;
label_C1A0:; return;
label_C1A2:; return;
label_C1A4:; return;
label_C1A6:; return;
label_C1A9:; return;
label_C1AB:; return;
label_C1AD:; return;
label_C1AF:; return;
label_C1B1:; return;
label_C1B3:; return;
label_C1B5:; return;
label_C1B7:; return;
label_C1B9:; return;
label_C1BC:; return;
label_C1BF:; return;
label_C1C1:; return;
label_C1C4:; return;
label_C1C6:; return;
label_C1C8:; return;
label_C1CA:; return;
label_C1CC:; return;
label_C1CE:; return;
label_C1D1:; return;
label_C1D2:; return;
label_C1D3:; return;
label_C1D5:; return;
label_C1D6:; return;
label_C1D8:; return;
label_C1DA:; return;
label_C1DC:; return;
label_C1DF:; return;
label_C1E0:; return;
label_C1E2:; return;
label_C1E3:; return;
label_C1E5:; return;
label_C1E6:; return;
label_C1E8:; return;
label_C1E9:; return;
label_C1EB:; return;
label_C1ED:; return;
label_C1EF:; return;
label_C1F1:; return;
label_C1F4:; return;
label_C1F7:; return;
label_C1F9:; return;
label_C1FB:; return;
label_C1FE:; return;
label_C1FF:; return;
label_C201:; return;
label_C204:; return;
label_C205:; return;
label_C207:; return;
label_C20A:; return;
label_C20B:; return;
label_C20D:; return;
label_C20F:; return;
label_C211:; return;
label_C213:; return;
label_C215:; return;
label_C218:; return;
label_C219:; return;
label_C21A:; return;
label_C21C:; return;
label_C21E:; return;
label_C21F:; return;
label_C221:; return;
label_C223:; return;
label_C226:; return;
label_C227:; return;
label_C228:; return;
label_C22A:; return;
label_C22C:; return;
label_C22E:; return;
label_C22F:; return;
label_C232:; return;
label_C234:; return;
label_C236:; return;
label_C239:; return;
label_C23B:; return;
label_C23C:; return;
label_C23E:; return;
label_C240:; return;
label_C242:; return;
label_C244:; return;
label_C245:; return;
label_C248:; return;
label_C24A:; return;
label_C24C:; return;
label_C24E:; return;
label_C250:; return;
label_C253:; return;
label_C255:; return;
label_C256:; return;
label_C258:; return;
label_C25B:; return;
label_C25D:; return;
label_C25F:; return;
label_C262:; return;
label_C265:; return;
label_C266:; return;
label_C269:; return;
label_C26C:; return;
label_C26D:; return;
label_C26F:; return;
label_C272:; return;
label_C275:; return;
label_C276:; return;
label_C277:; return;
label_C279:; return;
label_C27B:; return;
label_C27D:; return;
label_C27F:; return;
label_C281:; return;
label_C282:; return;
label_C284:; return;
label_C287:; return;
label_C289:; return;
label_C28C:; return;
label_C28E:; return;
label_C291:; return;
label_C294:; return;
label_C297:; return;
label_C29A:; return;
label_C29D:; return;
label_C2A0:; return;
label_C2A3:; return;
label_C2A6:; return;
label_C2A7:; return;
label_C2A8:; return;
label_C2A9:; return;
label_C2AA:; return;
label_C2AC:; return;
label_C2AE:; return;
label_C2B0:; return;
label_C2B3:; return;
label_C2B5:; return;
label_C2B8:; return;
label_C2BB:; return;
label_C2BE:; return;
label_C2C1:; return;
label_C2C2:; return;
label_C2C4:; return;
label_C2C7:; return;
label_C2C9:; return;
label_C2CC:; return;
label_C2CE:; return;
label_C2D0:; return;
label_C2D3:; return;
label_C2D4:; return;
label_C2D7:; return;
label_C2D9:; return;
label_C2DC:; return;
label_C2DE:; return;
label_C2E0:; return;
label_C2E2:; return;
label_C2E4:; return;
label_C2E6:; return;
label_C2E8:; return;
label_C2EA:; return;
label_C2EC:; return;
label_C2EE:; return;
label_C2F0:; return;
label_C2F2:; return;
label_C2F4:; return;
label_C2F6:; return;
label_C2F8:; return;
label_C2FA:; return;
label_C2FC:; return;
label_C2FE:; return;
label_C300:; return;
label_C301:; return;
label_C303:; return;
label_C306:; return;
label_C307:; return;
label_C30A:; return;
label_C30C:; return;
label_C30E:; return;
label_C310:; return;
label_C313:; return;
label_C315:; return;
label_C317:; return;
label_C31A:; return;
label_C31C:; return;
label_C31E:; return;
label_C31F:; return;
label_C321:; return;
label_C323:; return;
label_C324:; return;
label_C326:; return;
label_C328:; return;
label_C32A:; return;
label_C32B:; return;
label_C32D:; return;
label_C32E:; return;
label_C331:; return;
label_C332:; return;
label_C335:; return;
label_C337:; return;
label_C339:; return;
label_C33B:; return;
label_C33D:; return;
label_C340:; return;
label_C341:; return;
label_C342:; return;
label_C343:; return;
label_C344:; return;
label_C345:; return;
label_C346:; return;
label_C348:; return;
label_C34A:; return;
label_C34D:; return;
label_C350:; return;
label_C352:; return;
label_C355:; return;
label_C357:; return;
label_C358:; return;
label_C35A:; return;
label_C35D:; return;
label_C360:; return;
label_C363:; return;
label_C365:; return;
label_C368:; return;
label_C36B:; return;
label_C36E:; return;
label_C371:; return;
label_C373:; return;
label_C376:; return;
label_C378:; return;
label_C37A:; return;
label_C37C:; return;
label_C37E:; return;
label_C381:; return;
label_C384:; return;
label_C386:; return;
label_C388:; return;
label_C38A:; return;
label_C38C:; return;
label_C38E:; return;
label_C390:; return;
label_C393:; return;
label_C395:; return;
label_C397:; return;
label_C399:; return;
label_C39C:; return;
label_C39D:; return;
label_C39E:; return;
label_C39F:; return;
label_C3A0:; return;
label_C3A1:; return;
label_C3A2:; return;
label_C3A4:; return;
label_C3A6:; return;
label_C3A9:; return;
label_C3AC:; return;
label_C3AF:; return;
label_C3B1:; return;
label_C3B3:; return;
label_C3B4:; return;
label_C3B7:; return;
label_C3BA:; return;
label_C3BC:; return;
label_C3BD:; return;
label_C3C0:; return;
label_C3C3:; return;
label_C3C5:; return;
label_C3C7:; return;
label_C3C9:; return;
label_C3CB:; return;
label_C3CC:; return;
label_C3CE:; return;
label_C3D0:; return;
label_C3D1:; return;
label_C3D3:; return;
label_C3D5:; return;
label_C3D8:; return;
label_C3D9:; return;
label_C3DB:; return;
label_C3DD:; return;
label_C3DF:; return;
label_C3E0:; return;
label_C3E3:; return;
label_C3E6:; return;
label_C3E8:; return;
label_C3E9:; return;
label_C3EC:; return;
label_C3EF:; return;
label_C3F1:; return;
label_C3F3:; return;
label_C3F6:; return;
label_C3F7:; return;
label_C3F9:; return;
label_C3FB:; return;
label_C3FD:; return;
label_C400:; return;
label_C401:; return;
label_C403:; return;
label_C404:; return;
label_C406:; return;
label_C407:; return;
label_C409:; return;
label_C40B:; return;
label_C40E:; return;
label_C410:; return;
label_C413:; return;
label_C414:; return;
label_C416:; return;
label_C419:; return;
label_C41B:; return;
label_C41D:; return;
label_C41F:; return;
label_C422:; return;
label_C424:; return;
label_C427:; return;
label_C428:; return;
label_C42A:; return;
label_C42B:; return;
label_C42D:; return;
label_C42F:; return;
label_C431:; return;
label_C433:; return;
label_C436:; return;
label_C439:; return;
label_C43A:; return;
label_C43C:; return;
label_C43E:; return;
label_C440:; return;
label_C442:; return;
label_C444:; return;
label_C446:; return;
label_C448:; return;
label_C44A:; return;
label_C44C:; return;
label_C44D:; return;
label_C44F:; return;
label_C451:; return;
label_C453:; return;
label_C455:; return;
label_C456:; return;
label_C457:; return;
label_C458:; return;
label_C45A:; return;
label_C45B:; return;
label_C45E:; return;
label_C460:; return;
label_C462:; return;
label_C465:; return;
label_C467:; return;
label_C46A:; return;
label_C46B:; return;
label_C46E:; return;
label_C470:; return;
label_C472:; return;
label_C474:; return;
label_C476:; return;
label_C477:; return;
label_C479:; return;
label_C47C:; return;
label_C47E:; return;
label_C480:; return;
label_C482:; return;
label_C484:; return;
label_C486:; return;
label_C488:; return;
label_C48B:; return;
label_C48E:; return;
label_C490:; return;
label_C492:; return;
label_C494:; return;
label_C496:; return;
label_C499:; return;
label_C49C:; return;
label_C49F:; return;
label_C4A1:; return;
label_C4A3:; return;
label_C4A5:; return;
label_C4A7:; return;
label_C4AA:; return;
label_C4AD:; return;
label_C4AF:; return;
label_C4B2:; return;
label_C4B4:; return;
label_C4B6:; return;
label_C4B9:; return;
label_C4BB:; return;
label_C4BE:; return;
label_C4C0:; return;
label_C4C2:; return;
label_C4C4:; return;
label_C4C6:; return;
label_C4C9:; return;
label_C4CC:; return;
label_C4CF:; return;
label_C4D0:; return;
label_C4D2:; return;
label_C4D4:; return;
label_C4D6:; return;
label_C4D8:; return;
label_C4DA:; return;
label_C4DD:; return;
}

void func_9D4A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D4A_b13");
#endif
label_9D4A:;
    /* $9D4A: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9D4B:;
    /* $9D4B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9D4B); return;
}

void func_BD4A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD4A_b13");
#endif
label_BD4A:;
    /* $BD4A: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_BD4B:;
    /* $BD4B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x4E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BD4D:;
    /* $BD4D: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BD4F:;
    /* $BD4F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x5A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BD51:;
    /* $BD51: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BD53:;
    /* $BD53: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x4A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BD55:;
    /* $BD55: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x8C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BD57:;
    /* $BD57: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BD58:;
    /* $BD58: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_BD59:;
    /* $BD59: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x48 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BD5B:;
    /* $BD5B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBD5B); return;
}

void func_9D9C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D9C_b13");
#endif
label_9D9C:;
    /* $9D9C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9D9C); return;
}

void func_BD9C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD9C_b13");
#endif
label_BD9C:;
    /* $BD9C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF7 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BD9E:;
    /* $BD9E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8E7_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8E7_b13");
#endif
label_A8E7:;
    /* $A8E7: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x36 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A8E9:;
    /* $A8E9: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF8 + g_cpu.X) & 0xFF), g_cpu.A);
label_A8EB:;
    /* $A8EB: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A8ED:;
    /* $A8ED: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA8ED; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9DFD_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DFD_b13");
#endif
label_9DFD:;
    /* $9DFD: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9DFF:;
    /* $9DFF: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xFC43 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E02:;
    /* $9E02: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E03:;
    /* $9E03: DC */ maybe_trigger_vblank(4); (void)nes_read((0x0843 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E06:;
    /* $9E06: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE0 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E08:;
    /* $9E08: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xFE02); FLAG_NZ(g_cpu.Y);
label_9E0B:;
    /* $9E0B: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC4; g_cpu.C=(g_cpu.X>=0xC4)?1:0; FLAG_NZ(r&0xFF); }
label_9E0D:;
    /* $9E0D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9E0E:;
    /* $9E0E: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC6E0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E11:;
    /* $9E11: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9E12:;
    /* $9E12: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E14:;
    /* $9E14: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E16:;
    /* $9E16: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E18:;
    /* $9E18: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E1A:;
    /* $9E1A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E1C:;
    /* $9E1C: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E1F:;
    /* $9E1F: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E20:;
    /* $9E20: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E22:;
    /* $9E22: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E25:;
    /* $9E25: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E27:;
    /* $9E27: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x88E0 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E2A:;
    /* $9E2A: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E2B:;
    /* $9E2B: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_9E2C:;
    /* $9E2C: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x98; g_cpu.C=(g_cpu.X>=0x98)?1:0; FLAG_NZ(r&0xFF); }
label_9E2E:;
    /* $9E2E: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E2F:;
    /* $9E2F: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E31:;
    /* $9E31: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E33:;
    /* $9E33: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E35:;
    /* $9E35: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E37:;
    /* $9E37: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E39:;
    /* $9E39: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E3C:;
    /* $9E3C: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E3D:;
    /* $9E3D: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E3F:;
    /* $9E3F: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E42:;
    /* $9E42: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E44:;
    /* $9E44: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x88E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E47:;
    /* $9E47: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E48:;
    /* $9E48: EE */ maybe_trigger_vblank(6); { uint16_t a=0x98E0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E4B:;
    /* $9E4B: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E4C:;
    /* $9E4C: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E4E:;
    /* $9E4E: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E50:;
    /* $9E50: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E52:;
    /* $9E52: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E54:;
    /* $9E54: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E56:;
    /* $9E56: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E59:;
    /* $9E59: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E5A:;
    /* $9E5A: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E5C:;
    /* $9E5C: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E5F:;
    /* $9E5F: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E61:;
    /* $9E61: FA */ maybe_trigger_vblank(2); /* NOP */
label_9E62:;
    /* $9E62: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xD4 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E64:;
    /* $9E64: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9E65:;
    /* $9E65: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_9E66:;
    /* $9E66: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xD2 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E68:;
    /* $9E68: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9E69:;
    /* $9E69: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC6E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E6C:;
    /* $9E6C: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E6D:;
    /* $9E6D: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC4E0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E70:;
    /* $9E70: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E71:;
    /* $9E71: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E73:;
    /* $9E73: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E75:;
    /* $9E75: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E77:;
    /* $9E77: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E79:;
    /* $9E79: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E7B:;
    /* $9E7B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E7E:;
    /* $9E7E: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E7F:;
    /* $9E7F: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E81:;
    /* $9E81: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E84:;
    /* $9E84: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E86:;
    /* $9E86: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9E86); return;
}

void func_ACCA_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACCA_b13");
#endif
label_ACCA:;
    /* $ACCA: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_ACCB:;
    /* $ACCB: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xF8); FLAG_NZ(g_cpu.A);
label_ACCD:;
    /* $ACCD: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x0E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_ACCF:;
    /* $ACCF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xACCF); return;
}

void func_A38C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A38C_b13");
#endif
label_A38C:;
    /* $A38C: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x0003 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A38F:;
    /* $A38F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A391:;
    /* $A391: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA391); return;
}

void func_9CB6_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9CB6_b13");
#endif
label_9CB6:;
    /* $9CB6: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9CB8:;
    /* $9CB8: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9CB9:;
    /* $9CB9: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x0A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9CBB:;
    /* $9CBB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9CBB); return;
}

void func_979C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_979C_b13");
#endif
label_979C:;
    /* $979C: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_979D:;
    /* $979D: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x979D; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_97A6_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97A6_b13");
#endif
label_97A6:;
    /* $97A6: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_97A7:;
    /* $97A7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x97A7); return;
}

void func_97B0_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97B0_b13");
#endif
label_97B0:;
    /* $97B0: 3A */ maybe_trigger_vblank(2); /* NOP */
label_97B1:;
    /* $97B1: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x97B1; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_97BA_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97BA_b13");
#endif
label_97BA:;
    /* $97BA: 3A */ maybe_trigger_vblank(2); /* NOP */
label_97BB:;
    /* $97BB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x97BB); return;
}

void func_97C4_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97C4_b13");
#endif
label_97C4:;
    /* $97C4: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_97C6:;
    /* $97C6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x97C6); return;
}

void func_97CE_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97CE_b13");
#endif
label_97CE:;
    /* $97CE: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x40); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_97D0:;
    /* $97D0: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_97D1:;
    /* $97D1: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_97D3:;
    /* $97D3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x97D3); return;
}

void func_97D8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97D8_b13");
#endif
label_97D8:;
    /* $97D8: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_97DA:;
    /* $97DA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x97DA); return;
}

void func_97E2_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97E2_b13");
#endif
label_97E2:;
    /* $97E2: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_97E4:;
    /* $97E4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x97E4); return;
}

void func_980F_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_980F_b13");
#endif
label_980F:;
    /* $980F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x980F); return;
}

void func_A804_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A804_b13");
#endif
label_A804:;
    /* $A804: FC */ maybe_trigger_vblank(4); (void)nes_read((0x4E00 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A807:;
    /* $A807: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA807; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC9A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC9A_b13");
#endif
label_BC9A:;
    /* $BC9A: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_BC9B:;
    /* $BC9B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BC9D:;
    /* $BC9D: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xBC9D; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8153_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8153_b13");
#endif
label_8153:;
    /* $8153: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF8 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8155:;
    /* $8155: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x56; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8157:;
    /* $8157: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8157); return;
}

void func_97BC_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97BC_b13");
#endif
label_97BC:;
    /* $97BC: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_97BD:;
    /* $97BD: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x2A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_97BF:;
    /* $97BF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x97BF); return;
}

void func_B7BC_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7BC_b13");
#endif
label_B7BC:;
    /* $B7BC: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x0004 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B7BF:;
    /* $B7BF: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7C1:;
    /* $B7C1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB7C1); return;
}

void func_8605_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8605_b13");
#endif
label_8605:;
    /* $8605: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8606:;
    /* $8606: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8606); return;
}

void func_9682_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9682_b13");
#endif
label_9682:;
    /* $9682: 82 */ maybe_trigger_vblank(2); /* NOP */
label_9684:;
    /* $9684: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9685:;
    /* $9685: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x3C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9687:;
    /* $9687: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9687); return;
}

void func_8555_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8555_b13");
#endif
label_8555:;
    /* $8555: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8557:;
    /* $8557: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x4A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8559:;
    /* $8559: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_855B:;
    /* $855B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_855D:;
    /* $855D: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x855D; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A555_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A555_b13");
#endif
label_A555:;
    /* $A555: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x13 + g_cpu.X) & 0xFF), g_cpu.A);
label_A557:;
    /* $A557: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0134; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A55A:;
    /* $A55A: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0x36FF + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A55D:;
    /* $A55D: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x1B + g_cpu.X) & 0xFF), g_cpu.A);
label_A55F:;
    /* $A55F: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0136; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A562:;
    /* $A562: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A564:;
    /* $A564: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A565:;
    /* $A565: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x23 + g_cpu.X) & 0xFF), g_cpu.A);
label_A567:;
    /* $A567: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0138; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A56A:;
    /* $A56A: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x2809 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A56D:;
    /* $A56D: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF1 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A56F:;
    /* $A56F: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x2A; FLAG_NZ(g_cpu.A);
label_A571:;
    /* $A571: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x86 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A573:;
    /* $A573: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A574:;
    /* $A574: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A576:;
    /* $A576: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05B8), 13); return; }
label_A578:;
    /* $A578: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x32F7 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A57B:;
    /* $A57B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA57B; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A57C:; return;
label_A57E:; return;
label_A580:; return;
label_A582:; return;
label_A584:; return;
label_A586:; return;
label_A588:; return;
label_A58A:; return;
label_A58C:; return;
label_A58F:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A597:; return;
label_A599:; return;
label_A59B:; return;
label_A59D:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A2:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A6:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B2:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BC:; return;
label_A5BD:; return;
label_A5BF:; return;
label_A5C0:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C5:; return;
label_A5C7:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CE:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D3:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5D9:; return;
label_A5DA:; return;
label_A5DD:; return;
label_A5DE:; return;
label_A5E0:; return;
label_A5E3:; return;
label_A5E5:; return;
label_A5E7:; return;
label_A5E8:; return;
label_A5EA:; return;
label_A5EB:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F6:; return;
label_A5F7:; return;
label_A5F9:; return;
label_A5FA:; return;
label_A5FC:; return;
label_A5FE:; return;
label_A5FF:; return;
label_A601:; return;
label_A603:; return;
label_A604:; return;
label_A605:; return;
label_A607:; return;
label_A608:; return;
label_A60A:; return;
label_A60D:; return;
label_A60F:; return;
label_A611:; return;
label_A613:; return;
label_A614:; return;
label_A615:; return;
label_A617:; return;
label_A619:; return;
label_A61A:; return;
label_A61B:; return;
label_A61D:; return;
label_A61E:; return;
label_A620:; return;
label_A621:; return;
label_A623:; return;
label_A625:; return;
label_A627:; return;
label_A629:; return;
label_A62A:; return;
label_A62B:; return;
label_A62D:; return;
label_A62F:; return;
label_A630:; return;
label_A631:; return;
label_A633:; return;
label_A634:; return;
label_A636:; return;
label_A639:; return;
label_A63B:; return;
label_A63D:; return;
label_A63F:; return;
label_A640:; return;
label_A641:; return;
label_A643:; return;
label_A645:; return;
label_A646:; return;
label_A647:; return;
label_A649:; return;
label_A64A:; return;
label_A64C:; return;
label_A64D:; return;
label_A64F:; return;
label_A651:; return;
label_A653:; return;
label_A655:; return;
label_A656:; return;
label_A657:; return;
label_A659:; return;
label_A65B:; return;
label_A65C:; return;
label_A65D:; return;
label_A65F:; return;
label_A660:; return;
label_A662:; return;
label_A663:; return;
label_A665:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66D:; return;
label_A66F:; return;
label_A671:; return;
label_A673:; return;
label_A675:; return;
label_A676:; return;
label_A677:; return;
label_A679:; return;
label_A67A:; return;
label_A67C:; return;
label_A67D:; return;
label_A680:; return;
label_A681:; return;
label_A682:; return;
label_A685:; return;
label_A687:; return;
label_A688:; return;
label_A689:; return;
label_A68B:; return;
label_A68C:; return;
label_A68E:; return;
label_A68F:; return;
label_A692:; return;
label_A693:; return;
label_A696:; return;
label_A697:; return;
label_A699:; return;
label_A69A:; return;
label_A69B:; return;
label_A69D:; return;
label_A69E:; return;
label_A6A0:; return;
label_A6A1:; return;
label_A6A4:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6A9:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BB:; return;
label_A6BD:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6CF:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D5:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DD:; return;
label_A6DF:; return;
label_A6E2:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E7:; return;
label_A6E9:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6EF:; return;
label_A6F1:; return;
label_A6F4:; return;
label_A6F5:; return;
label_A6F6:; return;
label_A6F9:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FD:; return;
label_A6FF:; return;
label_A700:; return;
label_A702:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A709:; return;
label_A70A:; return;
label_A70B:; return;
label_A70D:; return;
label_A70E:; return;
label_A710:; return;
label_A711:; return;
label_A713:; return;
label_A715:; return;
label_A717:; return;
label_A718:; return;
label_A719:; return;
label_A71B:; return;
label_A71C:; return;
label_A71E:; return;
label_A71F:; return;
label_A721:; return;
label_A723:; return;
label_A725:; return;
label_A726:; return;
label_A727:; return;
label_A729:; return;
label_A72A:; return;
label_A72C:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A734:; return;
label_A735:; return;
label_A737:; return;
label_A738:; return;
label_A73A:; return;
label_A73B:; return;
label_A73D:; return;
label_A73F:; return;
label_A742:; return;
label_A743:; return;
label_A746:; return;
label_A747:; return;
label_A74A:; return;
label_A74B:; return;
label_A74E:; return;
label_A750:; return;
label_A751:; return;
label_A753:; return;
label_A755:; return;
label_A758:; return;
label_A759:; return;
label_A75C:; return;
label_A75D:; return;
label_A760:; return;
label_A761:; return;
label_A764:; return;
label_A767:; return;
label_A76A:; return;
label_A76D:; return;
label_A76E:; return;
label_A770:; return;
label_A773:; return;
label_A776:; return;
label_A779:; return;
label_A77A:; return;
label_A77C:; return;
label_A77F:; return;
label_A781:; return;
label_A783:; return;
label_A785:; return;
label_A788:; return;
label_A78B:; return;
label_A78C:; return;
label_A78E:; return;
label_A791:; return;
label_A794:; return;
label_A797:; return;
label_A798:; return;
label_A79A:; return;
label_A79D:; return;
label_A79F:; return;
label_A7A1:; return;
label_A7A3:; return;
label_A7A5:; return;
label_A7A7:; return;
label_A7AA:; return;
label_A7AD:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B6:; return;
label_A7B9:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7CB:; return;
label_A7CC:; return;
label_A7CE:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D7:; return;
label_A7D8:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E4:; return;
label_A7E7:; return;
label_A7E8:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F1:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A801:; return;
label_A802:; return;
label_A805:; return;
label_A806:; return;
label_A809:; return;
label_A80A:; return;
label_A80D:; return;
label_A80F:; return;
label_A810:; return;
label_A813:; return;
label_A814:; return;
label_A816:; return;
label_A819:; return;
label_A81B:; return;
label_A81D:; return;
label_A81E:; return;
label_A81F:; return;
label_A821:; return;
label_A822:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82C:; return;
label_A82D:; return;
label_A82F:; return;
label_A830:; return;
label_A833:; return;
label_A835:; return;
label_A837:; return;
label_A839:; return;
label_A83A:; return;
label_A83B:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A848:; return;
label_A84A:; return;
label_A84C:; return;
label_A84E:; return;
label_A850:; return;
label_A853:; return;
label_A855:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85D:; return;
label_A85E:; return;
label_A85F:; return;
label_A861:; return;
label_A862:; return;
label_A865:; return;
label_A867:; return;
label_A869:; return;
label_A86B:; return;
label_A86C:; return;
label_A86E:; return;
label_A86F:; return;
label_A870:; return;
label_A873:; return;
label_A874:; return;
label_A877:; return;
label_A878:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A87F:; return;
label_A881:; return;
label_A882:; return;
label_A885:; return;
label_A887:; return;
label_A889:; return;
label_A88B:; return;
label_A88C:; return;
label_A88D:; return;
label_A88F:; return;
label_A890:; return;
label_A893:; return;
label_A895:; return;
label_A897:; return;
label_A899:; return;
label_A89A:; return;
label_A89B:; return;
label_A89D:; return;
label_A89E:; return;
label_A8A1:; return;
label_A8A2:; return;
label_A8A4:; return;
label_A8A5:; return;
label_A8A7:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AF:; return;
label_A8B0:; return;
label_A8B2:; return;
label_A8B3:; return;
label_A8B5:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8B9:; return;
label_A8BA:; return;
label_A8BD:; return;
label_A8BE:; return;
label_A8C0:; return;
label_A8C1:; return;
label_A8C3:; return;
label_A8C4:; return;
label_A8C5:; return;
label_A8C7:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CC:; return;
label_A8CE:; return;
label_A8CF:; return;
label_A8D1:; return;
label_A8D2:; return;
label_A8D3:; return;
label_A8D5:; return;
label_A8D6:; return;
label_A8D9:; return;
label_A8DB:; return;
label_A8DD:; return;
label_A8DF:; return;
label_A8E0:; return;
label_A8E1:; return;
label_A8E3:; return;
label_A8E4:; return;
label_A8E7:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8ED:; return;
label_A8EE:; return;
label_A8EF:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F3:; return;
label_A8F5:; return;
label_A8F6:; return;
label_A8F9:; return;
label_A8FA:; return;
label_A8FB:; return;
label_A8FC:; return;
label_A8FE:; return;
label_A900:; return;
label_A901:; return;
label_A902:; return;
label_A903:; return;
label_A904:; return;
label_A907:; return;
label_A908:; return;
label_A90A:; return;
label_A90B:; return;
label_A90C:; return;
label_A90E:; return;
label_A910:; return;
label_A911:; return;
label_A913:; return;
label_A915:; return;
label_A917:; return;
label_A919:; return;
label_A91B:; return;
label_A91D:; return;
label_A91F:; return;
label_A921:; return;
label_A923:; return;
label_A925:; return;
label_A927:; return;
label_A929:; return;
label_A92B:; return;
label_A92D:; return;
label_A930:; return;
label_A931:; return;
label_A934:; return;
label_A937:; return;
label_A93A:; return;
label_A93C:; return;
label_A93D:; return;
label_A940:; return;
label_A943:; return;
label_A946:; return;
label_A948:; return;
label_A949:; return;
label_A94C:; return;
label_A94F:; return;
label_A952:; return;
label_A955:; return;
label_A958:; return;
label_A95A:; return;
label_A95B:; return;
label_A95E:; return;
label_A960:; return;
label_A961:; return;
label_A964:; return;
label_A967:; return;
label_A96A:; return;
label_A96B:; return;
label_A96E:; return;
label_A970:; return;
label_A971:; return;
label_A974:; return;
label_A977:; return;
label_A97A:; return;
label_A97C:; return;
label_A97E:; return;
label_A980:; return;
label_A981:; return;
label_A984:; return;
label_A987:; return;
label_A98A:; return;
label_A98B:; return;
label_A98E:; return;
label_A990:; return;
label_A991:; return;
label_A994:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99E:; return;
label_A9A0:; return;
label_A9A1:; return;
label_A9A4:; return;
label_A9A7:; return;
label_A9A9:; return;
label_A9AB:; return;
label_A9AD:; return;
label_A9AF:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BC:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C4:; return;
label_A9C5:; return;
label_A9C6:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CC:; return;
label_A9CE:; return;
label_A9CF:; return;
label_A9D0:; return;
label_A9D1:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D6:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DC:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E5:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F4:; return;
label_A9F7:; return;
label_A9F8:; return;
label_A9F9:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA01:; return;
label_AA04:; return;
label_AA05:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA14:; return;
label_AA16:; return;
label_AA17:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1D:; return;
label_AA1E:; return;
label_AA20:; return;
label_AA21:; return;
label_AA23:; return;
label_AA24:; return;
label_AA25:; return;
label_AA27:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2C:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA35:; return;
label_AA36:; return;
label_AA37:; return;
label_AA39:; return;
label_AA3A:; return;
label_AA3B:; return;
label_AA3D:; return;
label_AA3F:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4B:; return;
label_AA4C:; return;
label_AA4F:; return;
label_AA51:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA59:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA66:; return;
label_AA68:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA82:; return;
label_AA85:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8D:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA93:; return;
label_AA95:; return;
label_AA97:; return;
label_AA98:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAB:; return;
label_AAAD:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB7:; return;
label_AAB9:; return;
label_AABB:; return;
label_AABC:; return;
label_AABD:; return;
label_AABF:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACB:; return;
label_AACD:; return;
label_AACE:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD2:; return;
label_AAD4:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AADF:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE4:; return;
label_AAE6:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFE:; return;
label_AAFF:; return;
label_AB01:; return;
label_AB03:; return;
label_AB04:; return;
label_AB06:; return;
label_AB07:; return;
label_AB08:; return;
label_AB0A:; return;
label_AB0C:; return;
label_AB0D:; return;
label_AB0F:; return;
label_AB10:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB16:; return;
label_AB19:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB24:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB31:; return;
label_AB32:; return;
label_AB33:; return;
label_AB35:; return;
label_AB36:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB44:; return;
label_AB45:; return;
label_AB47:; return;
label_AB48:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4E:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB56:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5A:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB60:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB67:; return;
label_AB68:; return;
label_AB69:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6D:; return;
label_AB6F:; return;
label_AB70:; return;
label_AB73:; return;
label_AB75:; return;
label_AB76:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB7F:; return;
label_AB81:; return;
label_AB82:; return;
label_AB83:; return;
label_AB85:; return;
label_AB86:; return;
label_AB88:; return;
label_AB89:; return;
label_AB8B:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB8F:; return;
label_AB91:; return;
label_AB93:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB98:; return;
label_AB99:; return;
label_AB9B:; return;
label_AB9C:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA2:; return;
label_ABA3:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB7:; return;
label_ABB8:; return;
label_ABB9:; return;
label_ABBB:; return;
label_ABBD:; return;
label_ABC0:; return;
label_ABC1:; return;
label_ABC4:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABC9:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD3:; return;
label_ABD6:; return;
label_ABD9:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEB:; return;
label_ABED:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF2:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC00:; return;
label_AC01:; return;
label_AC03:; return;
label_AC05:; return;
label_AC07:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0E:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC24:; return;
label_AC25:; return;
label_AC27:; return;
label_AC28:; return;
label_AC2A:; return;
label_AC2D:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC35:; return;
label_AC36:; return;
label_AC37:; return;
label_AC39:; return;
label_AC3A:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC41:; return;
label_AC43:; return;
label_AC45:; return;
label_AC46:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC53:; return;
label_AC55:; return;
label_AC57:; return;
label_AC58:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC62:; return;
label_AC64:; return;
label_AC66:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6C:; return;
label_AC6D:; return;
label_AC6F:; return;
label_AC70:; return;
label_AC72:; return;
label_AC75:; return;
label_AC77:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC7F:; return;
label_AC81:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC87:; return;
label_AC88:; return;
label_AC89:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC92:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9E:; return;
label_AC9F:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA6:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB4:; return;
label_ACB6:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC1:; return;
label_ACC2:; return;
label_ACC4:; return;
label_ACC7:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD1:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD5:; return;
label_ACD7:; return;
label_ACD8:; return;
label_ACD9:; return;
label_ACDC:; return;
label_ACDD:; return;
label_ACE0:; return;
label_ACE1:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE6:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEA:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF6:; return;
label_ACF7:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_AD01:; return;
label_AD03:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD15:; return;
label_AD17:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1D:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD21:; return;
label_AD23:; return;
label_AD24:; return;
label_AD26:; return;
label_AD27:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD32:; return;
label_AD33:; return;
label_AD35:; return;
label_AD36:; return;
label_AD38:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD41:; return;
label_AD43:; return;
label_AD45:; return;
label_AD47:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4C:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD5E:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD62:; return;
label_AD65:; return;
label_AD67:; return;
label_AD68:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6C:; return;
label_AD6F:; return;
label_AD71:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7A:; return;
label_AD7B:; return;
label_AD7D:; return;
label_AD7E:; return;
label_AD81:; return;
label_AD83:; return;
label_AD85:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8C:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD90:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD97:; return;
label_AD99:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9E:; return;
label_AD9F:; return;
label_ADA1:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADB0:; return;
label_ADB1:; return;
label_ADB4:; return;
label_ADB6:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC2:; return;
label_ADC3:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADCA:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD8:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE6:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADED:; return;
label_ADEF:; return;
label_ADF1:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF6:; return;
label_ADF9:; return;
label_ADFA:; return;
label_ADFD:; return;
label_ADFF:; return;
label_AE01:; return;
label_AE03:; return;
label_AE05:; return;
label_AE07:; return;
label_AE08:; return;
label_AE0B:; return;
label_AE0C:; return;
label_AE0F:; return;
label_AE12:; return;
label_AE14:; return;
label_AE15:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1D:; return;
label_AE1E:; return;
label_AE21:; return;
label_AE24:; return;
label_AE26:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE30:; return;
label_AE33:; return;
label_AE35:; return;
label_AE37:; return;
label_AE39:; return;
label_AE3B:; return;
label_AE3D:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE49:; return;
label_AE4B:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE50:; return;
label_AE51:; return;
label_AE53:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5A:; return;
label_AE5B:; return;
label_AE5D:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE63:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6C:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE70:; return;
label_AE72:; return;
label_AE74:; return;
label_AE76:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE7F:; return;
label_AE81:; return;
label_AE82:; return;
label_AE84:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8C:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE91:; return;
label_AE93:; return;
label_AE94:; return;
label_AE96:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA2:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA6:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAC:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC5:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECD:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED3:; return;
label_AED4:; return;
label_AED5:; return;
label_AED7:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEDF:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE3:; return;
label_AEE5:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEB:; return;
label_AEED:; return;
label_AEEF:; return;
label_AEF1:; return;
label_AEF3:; return;
label_AEF4:; return;
label_AEF5:; return;
label_AEF7:; return;
label_AEF8:; return;
label_AEFA:; return;
label_AEFB:; return;
label_AEFD:; return;
label_AEFF:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF09:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF11:; return;
label_AF13:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1C:; return;
label_AF1F:; return;
label_AF21:; return;
label_AF23:; return;
label_AF25:; return;
label_AF27:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2B:; return;
label_AF2D:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF32:; return;
label_AF34:; return;
label_AF36:; return;
label_AF38:; return;
label_AF39:; return;
label_AF3B:; return;
label_AF3C:; return;
label_AF3D:; return;
label_AF3F:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF46:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF52:; return;
label_AF55:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5D:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF65:; return;
label_AF67:; return;
label_AF68:; return;
label_AF69:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF70:; return;
label_AF72:; return;
label_AF74:; return;
label_AF76:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7A:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF83:; return;
label_AF85:; return;
label_AF88:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8D:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF96:; return;
label_AF98:; return;
label_AF9A:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9E:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA7:; return;
label_AFA9:; return;
label_AFAB:; return;
label_AFAD:; return;
label_AFAF:; return;
label_AFB0:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBD:; return;
label_AFBF:; return;
label_AFC1:; return;
label_AFC2:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCF:; return;
label_AFD1:; return;
label_AFD3:; return;
label_AFD4:; return;
label_AFD5:; return;
label_AFD7:; return;
label_AFD8:; return;
label_AFDA:; return;
label_AFDC:; return;
label_AFDE:; return;
label_AFE0:; return;
label_AFE2:; return;
label_AFE3:; return;
label_AFE5:; return;
label_AFE6:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF7:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B007:; return;
label_B009:; return;
label_B00A:; return;
label_B00B:; return;
label_B00D:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B013:; return;
label_B015:; return;
label_B017:; return;
label_B019:; return;
label_B01B:; return;
label_B01C:; return;
label_B01D:; return;
label_B01F:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B027:; return;
label_B029:; return;
label_B02B:; return;
label_B02D:; return;
label_B02E:; return;
label_B02F:; return;
label_B031:; return;
label_B032:; return;
label_B034:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03B:; return;
label_B03D:; return;
label_B03F:; return;
label_B041:; return;
label_B043:; return;
label_B045:; return;
label_B047:; return;
label_B049:; return;
label_B04B:; return;
label_B04D:; return;
label_B04F:; return;
label_B051:; return;
label_B053:; return;
label_B055:; return;
label_B057:; return;
label_B059:; return;
label_B05C:; return;
label_B05E:; return;
label_B060:; return;
label_B061:; return;
label_B063:; return;
label_B065:; return;
label_B067:; return;
label_B069:; return;
label_B06B:; return;
label_B06E:; return;
label_B070:; return;
label_B072:; return;
label_B073:; return;
label_B075:; return;
label_B077:; return;
label_B079:; return;
label_B07B:; return;
label_B07D:; return;
label_B07F:; return;
label_B081:; return;
label_B083:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08D:; return;
label_B08F:; return;
label_B091:; return;
label_B093:; return;
label_B095:; return;
label_B097:; return;
label_B099:; return;
label_B09B:; return;
label_B09D:; return;
label_B09F:; return;
label_B0A1:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A6:; return;
label_B0A7:; return;
label_B0A9:; return;
label_B0AB:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B4:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BD:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C7:; return;
label_B0C8:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CC:; return;
label_B0CF:; return;
label_B0D1:; return;
label_B0D2:; return;
label_B0D3:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DA:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E4:; return;
label_B0E5:; return;
label_B0E7:; return;
label_B0E9:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F0:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FE:; return;
label_B0FF:; return;
label_B101:; return;
label_B102:; return;
label_B105:; return;
label_B107:; return;
label_B108:; return;
label_B109:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B111:; return;
label_B114:; return;
label_B115:; return;
label_B118:; return;
label_B119:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B121:; return;
label_B123:; return;
label_B125:; return;
label_B127:; return;
label_B12A:; return;
label_B12B:; return;
label_B12E:; return;
label_B12F:; return;
label_B132:; return;
label_B133:; return;
label_B136:; return;
label_B138:; return;
label_B139:; return;
label_B13B:; return;
label_B13D:; return;
label_B13F:; return;
label_B140:; return;
label_B142:; return;
label_B145:; return;
label_B148:; return;
label_B14A:; return;
label_B14D:; return;
label_B150:; return;
label_B153:; return;
label_B154:; return;
label_B156:; return;
label_B159:; return;
label_B15B:; return;
label_B15D:; return;
label_B15F:; return;
label_B161:; return;
label_B162:; return;
label_B164:; return;
label_B167:; return;
label_B16A:; return;
label_B16C:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17D:; return;
label_B17F:; return;
label_B181:; return;
label_B183:; return;
label_B184:; return;
label_B186:; return;
label_B189:; return;
label_B18C:; return;
label_B18E:; return;
label_B191:; return;
label_B194:; return;
label_B197:; return;
label_B198:; return;
label_B19A:; return;
label_B19D:; return;
label_B19F:; return;
label_B1A1:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AB:; return;
label_B1AE:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BA:; return;
label_B1BC:; return;
label_B1BF:; return;
label_B1C1:; return;
label_B1C3:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1CE:; return;
label_B1D1:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D8:; return;
label_B1DB:; return;
label_B1DC:; return;
label_B1DE:; return;
label_B1E1:; return;
label_B1E3:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F3:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F9:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FE:; return;
label_B200:; return;
label_B203:; return;
label_B205:; return;
label_B207:; return;
label_B209:; return;
label_B20B:; return;
label_B20D:; return;
label_B20F:; return;
label_B210:; return;
label_B211:; return;
label_B213:; return;
label_B214:; return;
label_B216:; return;
label_B218:; return;
label_B21B:; return;
label_B21D:; return;
label_B21F:; return;
label_B221:; return;
label_B222:; return;
label_B223:; return;
label_B225:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B233:; return;
label_B234:; return;
label_B235:; return;
label_B237:; return;
label_B238:; return;
label_B23A:; return;
label_B23C:; return;
label_B23F:; return;
label_B241:; return;
label_B243:; return;
label_B245:; return;
label_B246:; return;
label_B248:; return;
label_B24A:; return;
label_B24C:; return;
label_B24E:; return;
label_B250:; return;
label_B252:; return;
label_B255:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B265:; return;
label_B267:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B26F:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B276:; return;
label_B278:; return;
label_B279:; return;
label_B27A:; return;
label_B27D:; return;
label_B27E:; return;
label_B281:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28B:; return;
label_B28C:; return;
label_B28D:; return;
label_B28F:; return;
label_B290:; return;
label_B293:; return;
label_B295:; return;
label_B297:; return;
label_B299:; return;
label_B29B:; return;
label_B29D:; return;
label_B29E:; return;
label_B29F:; return;
label_B2A1:; return;
label_B2A2:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AD:; return;
label_B2AF:; return;
label_B2B0:; return;
label_B2B1:; return;
label_B2B3:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2CE:; return;
label_B2CF:; return;
label_B2D1:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E3:; return;
label_B2E5:; return;
label_B2E6:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EA:; return;
label_B2ED:; return;
label_B2EF:; return;
label_B2F1:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F5:; return;
label_B2F7:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FC:; return;
label_B2FF:; return;
label_B300:; return;
label_B301:; return;
label_B303:; return;
label_B304:; return;
label_B305:; return;
label_B307:; return;
label_B309:; return;
label_B30A:; return;
label_B30B:; return;
label_B30D:; return;
label_B30E:; return;
label_B311:; return;
label_B312:; return;
label_B313:; return;
label_B315:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31C:; return;
label_B31D:; return;
label_B31F:; return;
label_B320:; return;
label_B322:; return;
label_B324:; return;
label_B325:; return;
label_B327:; return;
label_B329:; return;
label_B32B:; return;
label_B32D:; return;
label_B32F:; return;
label_B331:; return;
label_B333:; return;
label_B335:; return;
label_B337:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B341:; return;
label_B343:; return;
label_B345:; return;
label_B347:; return;
label_B349:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B351:; return;
label_B353:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35B:; return;
label_B35D:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B365:; return;
label_B367:; return;
label_B369:; return;
label_B36B:; return;
label_B36D:; return;
label_B36F:; return;
label_B371:; return;
label_B373:; return;
label_B375:; return;
label_B377:; return;
label_B379:; return;
label_B37B:; return;
label_B37D:; return;
label_B37F:; return;
label_B381:; return;
label_B383:; return;
label_B385:; return;
label_B387:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B38F:; return;
label_B391:; return;
label_B393:; return;
label_B395:; return;
label_B397:; return;
label_B399:; return;
label_B39A:; return;
label_B39C:; return;
label_B39D:; return;
label_B39E:; return;
label_B39F:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AD:; return;
label_B3AE:; return;
label_B3AF:; return;
label_B3B0:; return;
label_B3B3:; return;
}

void func_B6DD_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6DD_b13");
#endif
label_B6DD:;
    /* $B6DD: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B6DF:;
    /* $B6DF: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6E1:;
    /* $B6E1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB6E1); return;
}

void func_8028_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8028_b13");
#endif
label_8028:;
    /* $8028: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xC681 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_802B:;
    /* $802B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xD0 + g_cpu.X) & 0xFF), g_cpu.A);
label_802D:;
    /* $802D: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xDA + g_cpu.X) & 0xFF), g_cpu.A);
label_802F:;
    /* $802F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE4 + g_cpu.X) & 0xFF), g_cpu.A);
label_8031:;
    /* $8031: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A);
label_8033:;
    /* $8033: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A);
label_8035:;
    /* $8035: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8037:;
    /* $8037: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8039:;
    /* $8039: 82 */ maybe_trigger_vblank(2); /* NOP */
label_803B:;
    /* $803B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_803D:;
    /* $803D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_803F:;
    /* $803F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8041:;
    /* $8041: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8043:;
    /* $8043: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8045:;
    /* $8045: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8047:;
    /* $8047: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8049:;
    /* $8049: 82 */ maybe_trigger_vblank(2); /* NOP */
label_804B:;
    /* $804B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_804D:;
    /* $804D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_804F:;
    /* $804F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8051:;
    /* $8051: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8053:;
    /* $8053: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8055:;
    /* $8055: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8057:;
    /* $8057: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8059:;
    /* $8059: 82 */ maybe_trigger_vblank(2); /* NOP */
label_805B:;
    /* $805B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_805D:;
    /* $805D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_805F:;
    /* $805F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8061:;
    /* $8061: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8063:;
    /* $8063: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8065:;
    /* $8065: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8067:;
    /* $8067: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8069:;
    /* $8069: 82 */ maybe_trigger_vblank(2); /* NOP */
label_806B:;
    /* $806B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_806D:;
    /* $806D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_806F:;
    /* $806F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8071:;
    /* $8071: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8073:;
    /* $8073: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8075:;
    /* $8075: 86 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.X);
label_8077:;
    /* $8077: 86 */ maybe_trigger_vblank(3); nes_write(0x3A, g_cpu.X);
label_8079:;
    /* $8079: 86 */ maybe_trigger_vblank(3); nes_write(0x44, g_cpu.X);
label_807B:;
    /* $807B: 86 */ maybe_trigger_vblank(3); nes_write(0x4E, g_cpu.X);
label_807D:;
    /* $807D: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_807F:;
    /* $807F: 86 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.X);
label_8081:;
    /* $8081: 86 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.X);
label_8083:;
    /* $8083: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_8085:;
    /* $8085: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_8087:;
    /* $8087: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_8089:;
    /* $8089: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_808B:;
    /* $808B: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_808D:;
    /* $808D: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_808F:;
    /* $808F: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_8091:;
    /* $8091: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8093:;
    /* $8093: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8095:;
    /* $8095: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8097:;
    /* $8097: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8099:;
    /* $8099: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809B:;
    /* $809B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809D:;
    /* $809D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809F:;
    /* $809F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A1:;
    /* $80A1: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A3:;
    /* $80A3: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A5:;
    /* $80A5: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A7:;
    /* $80A7: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A9:;
    /* $80A9: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AB:;
    /* $80AB: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AD:;
    /* $80AD: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AF:;
    /* $80AF: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80B1:;
    /* $80B1: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80B3:;
    /* $80B3: 84 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.Y);
label_80B5:;
    /* $80B5: 84 */ maybe_trigger_vblank(3); nes_write(0x22, g_cpu.Y);
label_80B7:;
    /* $80B7: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_80B9:;
    /* $80B9: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_80BB:;
    /* $80BB: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_80BD:;
    /* $80BD: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_80BF:;
    /* $80BF: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_80C1:;
    /* $80C1: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_80C3:;
    /* $80C3: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_80C5:;
    /* $80C5: 84 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.Y);
label_80C7:;
    /* $80C7: 84 */ maybe_trigger_vblank(3); nes_write(0xAC, g_cpu.Y);
label_80C9:;
    /* $80C9: 84 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.Y);
label_80CB:;
    /* $80CB: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_80CD:;
    /* $80CD: 84 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.Y);
label_80CF:;
    /* $80CF: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_80D1:;
    /* $80D1: 84 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.Y);
label_80D3:;
    /* $80D3: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80D5:;
    /* $80D5: 85 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.A);
label_80D7:;
    /* $80D7: 85 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A);
label_80D9:;
    /* $80D9: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_80DB:;
    /* $80DB: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_80DD:;
    /* $80DD: 85 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A);
label_80DF:;
    /* $80DF: 85 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.A);
label_80E1:;
    /* $80E1: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_80E3:;
    /* $80E3: 85 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.A);
label_80E5:;
    /* $80E5: 85 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.A);
label_80E7:;
    /* $80E7: 85 */ maybe_trigger_vblank(3); nes_write(0x74, g_cpu.A);
label_80E9:;
    /* $80E9: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_80EB:;
    /* $80EB: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_80ED:;
    /* $80ED: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_80EF:;
    /* $80EF: 85 */ maybe_trigger_vblank(3); nes_write(0xB4, g_cpu.A);
label_80F1:;
    /* $80F1: 85 */ maybe_trigger_vblank(3); nes_write(0xC6, g_cpu.A);
label_80F3:;
    /* $80F3: 85 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.A);
label_80F5:;
    /* $80F5: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_80F6:;
    /* $80F6: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_80F7:;
    /* $80F7: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80F9:;
    /* $80F9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x80F9); return;
}

void func_B89F_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B89F_b13");
#endif
label_B89F:;
    /* $B89F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x0A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B8A1:;
    /* $B8A1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB8A1); return;
}

void func_9938_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9938_b13");
#endif
label_9938:;
    /* $9938: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x909A + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_993B:;
    /* $993B: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_993C:;
    /* $993C: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x9A + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_993E:;
    /* $993E: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x589B + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9941:;
    /* $9941: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_9944:;
    /* $9944: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9945:;
    /* $9945: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_9946:;
    /* $9946: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x9A + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9948:;
    /* $9948: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x18E4), 13); return; }
label_994A:;
    /* $994A: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_994B:;
    /* $994B: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_994C:;
    /* $994C: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x729B + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_994F:;
    /* $994F: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_9952:;
    /* $9952: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_9953:;
    /* $9953: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_9956:;
    /* $9956: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xB89B); FLAG_NZ(g_cpu.X);
label_9959:;
    /* $9959: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_995C:;
    /* $995C: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xE09B); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_995F:;
    /* $995F: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_9962:;
    /* $9962: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x9B + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9964:;
    /* $9964: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x089B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9967:;
    /* $9967: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_996A:;
    /* $996A: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x269C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_996D:;
    /* $996D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9970:;
    /* $9970: 3A */ maybe_trigger_vblank(2); /* NOP */
label_9971:;
    /* $9971: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9974:;
    /* $9974: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x589C; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9977:;
    /* $9977: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_997A:;
    /* $997A: 64 */ maybe_trigger_vblank(3); (void)nes_read(0x9C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_997C:;
    /* $997C: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_997D:;
    /* $997D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9980:;
    /* $9980: 7A */ maybe_trigger_vblank(2); /* NOP */
label_9981:;
    /* $9981: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9984:;
    /* $9984: 8E */ maybe_trigger_vblank(4); nes_write(0x989C, g_cpu.X);
label_9987:;
    /* $9987: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_998A:;
    /* $998A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xB69C); FLAG_NZ(g_cpu.Y);
label_998D:;
    /* $998D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9990:;
    /* $9990: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD89C; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9993:;
    /* $9993: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9996:;
    /* $9996: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF69C); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9999:;
    /* $9999: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_999C:;
    /* $999C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_999D:;
    /* $999D: 9D */ maybe_trigger_vblank(5); nes_write((0x9D14 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A0:;
    /* $99A0: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x289D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99A3:;
    /* $99A3: 9D */ maybe_trigger_vblank(5); nes_write((0x9D32 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A6:;
    /* $99A6: 3C */ maybe_trigger_vblank(4); (void)nes_read((0xD69D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99A9:;
    /* $99A9: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_99AC:;
    /* $99AC: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_994B;
    }
label_99AE:;
    /* $99AE: 5A */ maybe_trigger_vblank(2); /* NOP */
label_99AF:;
    /* $99AF: 9D */ maybe_trigger_vblank(5); nes_write((0x9D64 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99B2:;
    /* $99B2: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x789D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B5:;
    /* $99B5: 9D */ maybe_trigger_vblank(5); nes_write((0x9D7E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99B8:;
    /* $99B8: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99B9:;
    /* $99B9: 9D */ maybe_trigger_vblank(5); nes_write((0x9D92 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99BC:;
    /* $99BC: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_99BF:;
    /* $99BF: 9D */ maybe_trigger_vblank(5); nes_write((0x9DB0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99C2:;
    /* $99C2: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xC29D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_99C5:;
    /* $99C5: 9D */ maybe_trigger_vblank(5); nes_write((0x9DCB + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99C8:;
    /* $99C8: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x9D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99CA:;
    /* $99CA: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE69D + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99CD:;
    /* $99CD: 9D */ maybe_trigger_vblank(5); nes_write((0x9DEF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99D0:;
    /* $99D0: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_99D1:;
    /* $99D1: 9D */ maybe_trigger_vblank(5); nes_write((0x9E05 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99D4:;
    /* $99D4: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x9E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99D6:;
    /* $99D6: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x9E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_99D8:;
    /* $99D8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A93D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A93D_b13");
#endif
label_A93D:;
    /* $A93D: 8C */ maybe_trigger_vblank(4); nes_write(0x8CAE, g_cpu.Y);
label_A940:;
    /* $A940: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xCA8C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A943:;
    /* $A943: 8C */ maybe_trigger_vblank(4); nes_write(0x8CE0, g_cpu.Y);
label_A946:;
    /* $A946: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x8C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A948:;
    /* $A948: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A949:;
    /* $A949: 8D */ maybe_trigger_vblank(4); nes_write(0x8D1A, g_cpu.A);
label_A94C:;
    /* $A94C: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x1A8D); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A94F:;
    /* $A94F: 8D */ maybe_trigger_vblank(4); nes_write(0x8D2C, g_cpu.A);
label_A952:;
    /* $A952: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x508D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A955:;
    /* $A955: 8D */ maybe_trigger_vblank(4); nes_write(0x8D3E, g_cpu.A);
label_A958:;
    /* $A958: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x08E7), 13); return; }
label_A95A:;
    /* $A95A: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A95B:;
    /* $A95B: 8D */ maybe_trigger_vblank(4); nes_write(0x8D74, g_cpu.A);
label_A95E:;
    /* $A95E: 86 */ maybe_trigger_vblank(3); nes_write(0x8D, g_cpu.X);
label_A960:;
    /* $A960: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A961:;
    /* $A961: 8D */ maybe_trigger_vblank(4); nes_write(0x8DAA, g_cpu.A);
label_A964:;
    /* $A964: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xCE8D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A967:;
    /* $A967: 8D */ maybe_trigger_vblank(4); nes_write(0x8DE0, g_cpu.A);
label_A96A:;
    /* $A96A: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_A96B:;
    /* $A96B: 8D */ maybe_trigger_vblank(4); nes_write(0x8E04, g_cpu.A);
label_A96E:;
    /* $A96E: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A971:;
    /* $A971: 8E */ maybe_trigger_vblank(4); nes_write(0x8E3A, g_cpu.X);
label_A974:;
    /* $A974: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x5E8E, -1); return;
}

void func_8057_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8057_b13");
#endif
label_8057:;
    /* $8057: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8059:;
    /* $8059: 82 */ maybe_trigger_vblank(2); /* NOP */
label_805B:;
    /* $805B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_805D:;
    /* $805D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_805F:;
    /* $805F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8061:;
    /* $8061: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8063:;
    /* $8063: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8065:;
    /* $8065: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8067:;
    /* $8067: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8069:;
    /* $8069: 82 */ maybe_trigger_vblank(2); /* NOP */
label_806B:;
    /* $806B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_806D:;
    /* $806D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_806F:;
    /* $806F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8071:;
    /* $8071: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8073:;
    /* $8073: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8075:;
    /* $8075: 86 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.X);
label_8077:;
    /* $8077: 86 */ maybe_trigger_vblank(3); nes_write(0x3A, g_cpu.X);
label_8079:;
    /* $8079: 86 */ maybe_trigger_vblank(3); nes_write(0x44, g_cpu.X);
label_807B:;
    /* $807B: 86 */ maybe_trigger_vblank(3); nes_write(0x4E, g_cpu.X);
label_807D:;
    /* $807D: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_807F:;
    /* $807F: 86 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.X);
label_8081:;
    /* $8081: 86 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.X);
label_8083:;
    /* $8083: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_8085:;
    /* $8085: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_8087:;
    /* $8087: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_8089:;
    /* $8089: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_808B:;
    /* $808B: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_808D:;
    /* $808D: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_808F:;
    /* $808F: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_8091:;
    /* $8091: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8093:;
    /* $8093: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8095:;
    /* $8095: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8097:;
    /* $8097: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8099:;
    /* $8099: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809B:;
    /* $809B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809D:;
    /* $809D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_809F:;
    /* $809F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A1:;
    /* $80A1: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A3:;
    /* $80A3: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A5:;
    /* $80A5: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A7:;
    /* $80A7: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80A9:;
    /* $80A9: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AB:;
    /* $80AB: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AD:;
    /* $80AD: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80AF:;
    /* $80AF: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80B1:;
    /* $80B1: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_80B3:;
    /* $80B3: 84 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.Y);
label_80B5:;
    /* $80B5: 84 */ maybe_trigger_vblank(3); nes_write(0x22, g_cpu.Y);
label_80B7:;
    /* $80B7: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_80B9:;
    /* $80B9: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_80BB:;
    /* $80BB: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_80BD:;
    /* $80BD: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_80BF:;
    /* $80BF: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_80C1:;
    /* $80C1: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_80C3:;
    /* $80C3: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_80C5:;
    /* $80C5: 84 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.Y);
label_80C7:;
    /* $80C7: 84 */ maybe_trigger_vblank(3); nes_write(0xAC, g_cpu.Y);
label_80C9:;
    /* $80C9: 84 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.Y);
label_80CB:;
    /* $80CB: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_80CD:;
    /* $80CD: 84 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.Y);
label_80CF:;
    /* $80CF: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_80D1:;
    /* $80D1: 84 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.Y);
label_80D3:;
    /* $80D3: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80D5:;
    /* $80D5: 85 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.A);
label_80D7:;
    /* $80D7: 85 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A);
label_80D9:;
    /* $80D9: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_80DB:;
    /* $80DB: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_80DD:;
    /* $80DD: 85 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A);
label_80DF:;
    /* $80DF: 85 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.A);
label_80E1:;
    /* $80E1: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_80E3:;
    /* $80E3: 85 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.A);
label_80E5:;
    /* $80E5: 85 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.A);
label_80E7:;
    /* $80E7: 85 */ maybe_trigger_vblank(3); nes_write(0x74, g_cpu.A);
label_80E9:;
    /* $80E9: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_80EB:;
    /* $80EB: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_80ED:;
    /* $80ED: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_80EF:;
    /* $80EF: 85 */ maybe_trigger_vblank(3); nes_write(0xB4, g_cpu.A);
label_80F1:;
    /* $80F1: 85 */ maybe_trigger_vblank(3); nes_write(0xC6, g_cpu.A);
label_80F3:;
    /* $80F3: 85 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.A);
label_80F5:;
    /* $80F5: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_80F6:;
    /* $80F6: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_80F7:;
    /* $80F7: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80F9:;
    /* $80F9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x80F9); return;
}

void func_A057_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A057_b13");
#endif
label_A057:;
    /* $A057: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x8C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A059:;
    /* $A059: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A05B:;
    /* $A05B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xA8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A05D:;
    /* $A05D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB6 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A05F:;
    /* $A05F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xC4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A061:;
    /* $A061: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xD2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A063:;
    /* $A063: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE0 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A065:;
    /* $A065: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xEE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A067:;
    /* $A067: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A069:;
    /* $A069: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A06B:;
    /* $A06B: 84 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.Y);
label_A06D:;
    /* $A06D: 84 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.Y);
label_A06F:;
    /* $A06F: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_A071:;
    /* $A071: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_A073:;
    /* $A073: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_A075:;
    /* $A075: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_A077:;
    /* $A077: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_A079:;
    /* $A079: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_A07B:;
    /* $A07B: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_A07D:;
    /* $A07D: 84 */ maybe_trigger_vblank(3); nes_write(0xAA, g_cpu.Y);
label_A07F:;
    /* $A07F: 84 */ maybe_trigger_vblank(3); nes_write(0xBC, g_cpu.Y);
label_A081:;
    /* $A081: 84 */ maybe_trigger_vblank(3); nes_write(0xD6, g_cpu.Y);
label_A083:;
    /* $A083: 84 */ maybe_trigger_vblank(3); nes_write(0xF0, g_cpu.Y);
label_A085:;
    /* $A085: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_A087:;
    /* $A087: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_A089:;
    /* $A089: 85 */ maybe_trigger_vblank(3); nes_write(0x2E, g_cpu.A);
label_A08B:;
    /* $A08B: 85 */ maybe_trigger_vblank(3); nes_write(0x48, g_cpu.A);
label_A08D:;
    /* $A08D: 85 */ maybe_trigger_vblank(3); nes_write(0x72, g_cpu.A);
label_A08F:;
    /* $A08F: 85 */ maybe_trigger_vblank(3); nes_write(0x9C, g_cpu.A);
label_A091:;
    /* $A091: 85 */ maybe_trigger_vblank(3); nes_write(0xB6, g_cpu.A);
label_A093:;
    /* $A093: 85 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.A);
label_A095:;
    /* $A095: 85 */ maybe_trigger_vblank(3); nes_write(0xDE, g_cpu.A);
label_A097:;
    /* $A097: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_A099:;
    /* $A099: 85 */ maybe_trigger_vblank(3); nes_write(0xFA, g_cpu.A);
label_A09B:;
    /* $A09B: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_A09D:;
    /* $A09D: 86 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.X);
label_A09F:;
    /* $A09F: 86 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.X);
label_A0A1:;
    /* $A0A1: 86 */ maybe_trigger_vblank(3); nes_write(0x4A, g_cpu.X);
label_A0A3:;
    /* $A0A3: 86 */ maybe_trigger_vblank(3); nes_write(0x60, g_cpu.X);
label_A0A5:;
    /* $A0A5: 86 */ maybe_trigger_vblank(3); nes_write(0x60, g_cpu.X);
label_A0A7:;
    /* $A0A7: 86 */ maybe_trigger_vblank(3); nes_write(0x7A, g_cpu.X);
label_A0A9:;
    /* $A0A9: 86 */ maybe_trigger_vblank(3); nes_write(0xEE, g_cpu.X);
label_A0AB:;
    /* $A0AB: 86 */ maybe_trigger_vblank(3); nes_write(0x8C, g_cpu.X);
label_A0AD:;
    /* $A0AD: 86 */ maybe_trigger_vblank(3); nes_write(0xDC, g_cpu.X);
label_A0AF:;
    /* $A0AF: 86 */ maybe_trigger_vblank(3); nes_write(0x9E, g_cpu.X);
label_A0B1:;
    /* $A0B1: 86 */ maybe_trigger_vblank(3); nes_write(0xCA, g_cpu.X);
label_A0B3:;
    /* $A0B3: 86 */ maybe_trigger_vblank(3); nes_write(0xB0, g_cpu.X);
label_A0B5:;
    /* $A0B5: 86 */ maybe_trigger_vblank(3); nes_write(0xB0, g_cpu.X);
label_A0B7:;
    /* $A0B7: 86 */ maybe_trigger_vblank(3); nes_write(0xCA, g_cpu.X);
label_A0B9:;
    /* $A0B9: 86 */ maybe_trigger_vblank(3); nes_write(0x9E, g_cpu.X);
label_A0BB:;
    /* $A0BB: 86 */ maybe_trigger_vblank(3); nes_write(0xDC, g_cpu.X);
label_A0BD:;
    /* $A0BD: 86 */ maybe_trigger_vblank(3); nes_write(0x8C, g_cpu.X);
label_A0BF:;
    /* $A0BF: 86 */ maybe_trigger_vblank(3); nes_write(0xEE, g_cpu.X);
label_A0C1:;
    /* $A0C1: 86 */ maybe_trigger_vblank(3); nes_write(0x7A, g_cpu.X);
label_A0C3:;
    /* $A0C3: 86 */ maybe_trigger_vblank(3); nes_write(0x82, g_cpu.X);
label_A0C5:;
    /* $A0C5: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0C6:;
    /* $A0C6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0050), 13); return; }
label_A0C8:;
    /* $A0C8: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_A0CB:;
    /* $A0CB: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CC:;
    /* $A0CC: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_A0CD:;
    /* $A0CD: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CE:;
    /* $A0CE: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CF:;
    /* $A0CF: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0D0:;
    /* $A0D0: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0x88 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0D2:;
    /* $A0D2: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x88); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A0D4:;
    /* $A0D4: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D6:;
    /* $A0D6: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D8:;
    /* $A0D8: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A0D9:;
    /* $A0D9: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DA:;
    /* $A0DA: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A0DB:;
    /* $A0DB: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DC:;
    /* $A0DC: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0DE:;
    /* $A0DE: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0E0:;
    /* $A0E0: 8C */ maybe_trigger_vblank(4); nes_write(0x9A83, g_cpu.Y);
label_A0E3:;
    /* $A0E3: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A0E5:;
    /* $A0E5: 87 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.A & g_cpu.X); /* SAX */
label_A0E7:;
    /* $A0E7: 87 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.A & g_cpu.X); /* SAX */
label_A0E9:;
    /* $A0E9: 87 */ maybe_trigger_vblank(3); nes_write(0x2A, g_cpu.A & g_cpu.X); /* SAX */
label_A0EB:;
    /* $A0EB: 87 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.A & g_cpu.X); /* SAX */
label_A0ED:;
    /* $A0ED: 87 */ maybe_trigger_vblank(3); nes_write(0x4E, g_cpu.A & g_cpu.X); /* SAX */
label_A0EF:;
    /* $A0EF: 87 */ maybe_trigger_vblank(3); nes_write(0x64, g_cpu.A & g_cpu.X); /* SAX */
label_A0F1:;
    /* $A0F1: 87 */ maybe_trigger_vblank(3); nes_write(0x82, g_cpu.A & g_cpu.X); /* SAX */
label_A0F3:;
    /* $A0F3: 87 */ maybe_trigger_vblank(3); nes_write(0xA0, g_cpu.A & g_cpu.X); /* SAX */
label_A0F5:;
    /* $A0F5: 87 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.A & g_cpu.X); /* SAX */
label_A0F7:;
    /* $A0F7: 87 */ maybe_trigger_vblank(3); nes_write(0xDC, g_cpu.A & g_cpu.X); /* SAX */
label_A0F9:;
    /* $A0F9: 87 */ maybe_trigger_vblank(3); nes_write(0xFA, g_cpu.A & g_cpu.X); /* SAX */
label_A0FB:;
    /* $A0FB: 87 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A & g_cpu.X); /* SAX */
label_A0FD:;
    /* $A0FD: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0FE:;
    /* $A0FE: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A100:;
    /* $A100: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x88; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A102:;
    /* $A102: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_A103:;
    /* $A103: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A104:;
    /* $A104: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_A106:;
    /* $A106: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA106); return;
}

void func_B205_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B205_b13");
#endif
label_B205:;
    /* $B205: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x07 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B207:;
    /* $B207: E3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x50 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B209:;
    /* $B209: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x7E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B20B:;
    /* $B20B: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B20D:;
    /* $B20D: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x42 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B20F:;
    /* $B20F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB20F); return;
}

void func_BFF2_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BFF2_b13");
#endif
label_BFF2:;
    /* $BFF2: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BFF4:;
    /* $BFF4: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BFF5:;
    /* $BFF5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFF5); return;
}

void func_9FE5_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9FE5_b13");
#endif
label_9FE5:;
    /* $9FE5: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9FE6:;
    /* $9FE6: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_9FE7:;
    /* $9FE7: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9FE8:;
    /* $9FE8: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FEA:;
    /* $9FEA: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9FEB:;
    /* $9FEB: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9FEC:;
    /* $9FEC: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FEE:;
    /* $9FEE: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FF0:;
    /* $9FF0: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FF2:;
    /* $9FF2: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9FF4:;
    /* $9FF4: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FF7:;
    /* $9FF7: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9FF8:;
    /* $9FF8: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FFB:;
    /* $9FFB: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9FFC:;
    /* $9FFC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9FFC); return;
}

void func_BFE5_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BFE5_b13");
#endif
label_BFE5:;
    /* $BFE5: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BFE7:;
    /* $BFE7: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xBFE7; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9FFB_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9FFB_b13");
#endif
label_9FFB:;
    /* $9FFB: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9FFC:;
    /* $9FFC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9FFC); return;
}

void func_BFFB_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BFFB_b13");
#endif
label_BFFB:;
    /* $BFFB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFFB); return;
}

void func_9FD5_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9FD5_b13");
#endif
label_9FD5:;
    /* $9FD5: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FD7:;
    /* $9FD7: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FDA:;
    /* $9FDA: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9FDB:;
    /* $9FDB: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FDE:;
    /* $9FDE: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9FDF:;
    /* $9FDF: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9FE1:;
    /* $9FE1: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9FE2:;
    /* $9FE2: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9FE3:;
    /* $9FE3: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9FE4:;
    /* $9FE4: FC */ maybe_trigger_vblank(4); (void)nes_read((0x9AF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FE7:;
    /* $9FE7: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9FE8:;
    /* $9FE8: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FEA:;
    /* $9FEA: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9FEB:;
    /* $9FEB: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9FEC:;
    /* $9FEC: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FEE:;
    /* $9FEE: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FF0:;
    /* $9FF0: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FF2:;
    /* $9FF2: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9FF4:;
    /* $9FF4: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FF7:;
    /* $9FF7: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9FF8:;
    /* $9FF8: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FFB:;
    /* $9FFB: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9FFC:;
    /* $9FFC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9FFC); return;
}

void func_83DB_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83DB_b13");
#endif
label_83DB:;
    /* $83DB: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x83DB; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A3DB_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3DB_b13");
#endif
label_A3DB:;
    /* $A3DB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA3DB); return;
}

void func_8A00_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A00_b13");
#endif
label_8A00:;
    /* $8A00: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8A01:;
    /* $8A01: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8A01; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA00_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA00_b13");
#endif
label_AA00:;
    /* $AA00: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AA01:;
    /* $AA01: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xC146 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA04:;
    /* $AA04: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAA04); return;
}

void func_9019_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9019_b13");
#endif
label_9019:;
    /* $9019: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_901B:;
    /* $901B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x10 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_901D:;
    /* $901D: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x901D; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B019_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B019_b13");
#endif
label_B019:;
    /* $B019: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x3A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B01B:;
    /* $B01B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB01B); return;
}

void func_A863_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A863_b13");
#endif
label_A863:;
    /* $A863: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A865:;
    /* $A865: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x32 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A867:;
    /* $A867: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x03 + g_cpu.X) & 0xFF), g_cpu.A);
label_A869:;
    /* $A869: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A86B:;
    /* $A86B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA86B; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9955_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9955_b13");
#endif
label_9955:;
    /* $9955: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_9958:;
    /* $9958: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_9959:;
    /* $9959: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_995C:;
    /* $995C: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xE09B); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_995F:;
    /* $995F: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_9962:;
    /* $9962: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x9B + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9964:;
    /* $9964: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x089B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9967:;
    /* $9967: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_996A:;
    /* $996A: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x269C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_996D:;
    /* $996D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9970:;
    /* $9970: 3A */ maybe_trigger_vblank(2); /* NOP */
label_9971:;
    /* $9971: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9974:;
    /* $9974: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x589C; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9977:;
    /* $9977: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_997A:;
    /* $997A: 64 */ maybe_trigger_vblank(3); (void)nes_read(0x9C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_997C:;
    /* $997C: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_997D:;
    /* $997D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9980:;
    /* $9980: 7A */ maybe_trigger_vblank(2); /* NOP */
label_9981:;
    /* $9981: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9984:;
    /* $9984: 8E */ maybe_trigger_vblank(4); nes_write(0x989C, g_cpu.X);
label_9987:;
    /* $9987: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_998A:;
    /* $998A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xB69C); FLAG_NZ(g_cpu.Y);
label_998D:;
    /* $998D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9990:;
    /* $9990: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD89C; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9993:;
    /* $9993: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9996:;
    /* $9996: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF69C); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9999:;
    /* $9999: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_999C:;
    /* $999C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_999D:;
    /* $999D: 9D */ maybe_trigger_vblank(5); nes_write((0x9D14 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A0:;
    /* $99A0: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x289D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99A3:;
    /* $99A3: 9D */ maybe_trigger_vblank(5); nes_write((0x9D32 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A6:;
    /* $99A6: 3C */ maybe_trigger_vblank(4); (void)nes_read((0xD69D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99A9:;
    /* $99A9: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_99AC:;
    /* $99AC: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x194B), 13); return; }
label_99AE:;
    /* $99AE: 5A */ maybe_trigger_vblank(2); /* NOP */
label_99AF:;
    /* $99AF: 9D */ maybe_trigger_vblank(5); nes_write((0x9D64 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99B2:;
    /* $99B2: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x789D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B5:;
    /* $99B5: 9D */ maybe_trigger_vblank(5); nes_write((0x9D7E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99B8:;
    /* $99B8: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99B9:;
    /* $99B9: 9D */ maybe_trigger_vblank(5); nes_write((0x9D92 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99BC:;
    /* $99BC: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_99BF:;
    /* $99BF: 9D */ maybe_trigger_vblank(5); nes_write((0x9DB0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99C2:;
    /* $99C2: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xC29D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_99C5:;
    /* $99C5: 9D */ maybe_trigger_vblank(5); nes_write((0x9DCB + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99C8:;
    /* $99C8: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x9D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99CA:;
    /* $99CA: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE69D + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99CD:;
    /* $99CD: 9D */ maybe_trigger_vblank(5); nes_write((0x9DEF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99D0:;
    /* $99D0: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_99D1:;
    /* $99D1: 9D */ maybe_trigger_vblank(5); nes_write((0x9E05 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99D4:;
    /* $99D4: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x9E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99D6:;
    /* $99D6: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x9E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_99D8:;
    /* $99D8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9C8D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C8D_b13");
#endif
label_9C8D:;
    /* $9C8D: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9C8F:;
    /* $9C8F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9C90:;
    /* $9C90: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9C91:;
    /* $9C91: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x3E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9C93:;
    /* $9C93: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_9C95:;
    /* $9C95: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x3C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9C97:;
    /* $9C97: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_9C99:;
    /* $9C99: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9C9A:;
    /* $9C9A: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9C9B:;
    /* $9C9B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x0A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9C9D:;
    /* $9C9D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9C9D); return;
}

void func_BC8D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC8D_b13");
#endif
label_BC8D:;
    /* $BC8D: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xBC8D; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9CE5_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9CE5_b13");
#endif
label_9CE5:;
    /* $9CE5: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x32 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9CE7:;
    /* $9CE7: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9CE9:;
    /* $9CE9: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x30 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9CEB:;
    /* $9CEB: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9CED:;
    /* $9CED: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9CEE:;
    /* $9CEE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9CEE); return;
}

void func_BCE5_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCE5_b13");
#endif
label_BCE5:;
    /* $BCE5: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xBCE5; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9C5_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9C5_b13");
#endif
label_A9C5:;
    /* $A9C5: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9C6:;
    /* $A9C6: FC */ maybe_trigger_vblank(4); (void)nes_read((0x0E92 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9C9:;
    /* $A9C9: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A9CB:;
    /* $A9CB: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9CC:;
    /* $A9CC: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x92 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A9CE:;
    /* $A9CE: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A9CF:;
    /* $A9CF: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9D0:;
    /* $A9D0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A9D1:;
    /* $A9D1: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9D2:;
    /* $A9D2: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x7E92 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9D5:;
    /* $A9D5: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9D6:;
    /* $A9D6: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A9D7:;
    /* $A9D7: 8D */ maybe_trigger_vblank(4); nes_write(0x8D74, g_cpu.A);
label_A9DA:;
    /* $A9DA: C2 */ maybe_trigger_vblank(2); /* NOP */
label_A9DC:;
    /* $A9DC: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9DE:;
    /* $A9DE: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x90; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9E0:;
    /* $A9E0: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A9E1:;
    /* $A9E1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E3:;
    /* $A9E3: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E5:;
    /* $A9E5: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x3E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E7:;
    /* $A9E7: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E9:;
    /* $A9E9: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EB:;
    /* $A9EB: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xA4) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9ED:;
    /* $A9ED: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xC6) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EF:;
    /* $A9EF: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F1:;
    /* $A9F1: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x0A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F3:;
    /* $A9F3: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9F4:;
    /* $A9F4: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x1C92; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9F7:;
    /* $A9F7: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9F8:;
    /* $A9F8: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA9F8; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9D9_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9D9_b13");
#endif
label_A9D9:;
    /* $A9D9: 8D */ maybe_trigger_vblank(4); nes_write(0x90C2, g_cpu.A);
label_A9DC:;
    /* $A9DC: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9DE:;
    /* $A9DE: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x90; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9E0:;
    /* $A9E0: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A9E1:;
    /* $A9E1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E3:;
    /* $A9E3: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E5:;
    /* $A9E5: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x3E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E7:;
    /* $A9E7: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E9:;
    /* $A9E9: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EB:;
    /* $A9EB: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xA4) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9ED:;
    /* $A9ED: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xC6) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EF:;
    /* $A9EF: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F1:;
    /* $A9F1: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x0A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F3:;
    /* $A9F3: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9F4:;
    /* $A9F4: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x1C92; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9F7:;
    /* $A9F7: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9F8:;
    /* $A9F8: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA9F8; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_80C8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80C8_b13");
#endif
label_80C8:;
    /* $80C8: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xBE84); FLAG_NZ(g_cpu.Y);
label_80CB:;
    /* $80CB: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_80CD:;
    /* $80CD: 84 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.Y);
label_80CF:;
    /* $80CF: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_80D1:;
    /* $80D1: 84 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.Y);
label_80D3:;
    /* $80D3: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80D5:;
    /* $80D5: 85 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.A);
label_80D7:;
    /* $80D7: 85 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A);
label_80D9:;
    /* $80D9: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_80DB:;
    /* $80DB: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_80DD:;
    /* $80DD: 85 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A);
label_80DF:;
    /* $80DF: 85 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.A);
label_80E1:;
    /* $80E1: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_80E3:;
    /* $80E3: 85 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.A);
label_80E5:;
    /* $80E5: 85 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.A);
label_80E7:;
    /* $80E7: 85 */ maybe_trigger_vblank(3); nes_write(0x74, g_cpu.A);
label_80E9:;
    /* $80E9: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_80EB:;
    /* $80EB: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_80ED:;
    /* $80ED: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_80EF:;
    /* $80EF: 85 */ maybe_trigger_vblank(3); nes_write(0xB4, g_cpu.A);
label_80F1:;
    /* $80F1: 85 */ maybe_trigger_vblank(3); nes_write(0xC6, g_cpu.A);
label_80F3:;
    /* $80F3: 85 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.A);
label_80F5:;
    /* $80F5: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_80F6:;
    /* $80F6: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_80F7:;
    /* $80F7: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80F9:;
    /* $80F9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x80F9); return;
}

void func_A0C8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0C8_b13");
#endif
label_A0C8:;
    /* $A0C8: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_A0CB:;
    /* $A0CB: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CC:;
    /* $A0CC: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_A0CD:;
    /* $A0CD: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CE:;
    /* $A0CE: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0CF:;
    /* $A0CF: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0D0:;
    /* $A0D0: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0x88 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0D2:;
    /* $A0D2: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x88); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A0D4:;
    /* $A0D4: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D6:;
    /* $A0D6: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D8:;
    /* $A0D8: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A0D9:;
    /* $A0D9: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DA:;
    /* $A0DA: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A0DB:;
    /* $A0DB: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0DC:;
    /* $A0DC: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0DE:;
    /* $A0DE: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0E0:;
    /* $A0E0: 8C */ maybe_trigger_vblank(4); nes_write(0x9A83, g_cpu.Y);
label_A0E3:;
    /* $A0E3: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A0E5:;
    /* $A0E5: 87 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.A & g_cpu.X); /* SAX */
label_A0E7:;
    /* $A0E7: 87 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.A & g_cpu.X); /* SAX */
label_A0E9:;
    /* $A0E9: 87 */ maybe_trigger_vblank(3); nes_write(0x2A, g_cpu.A & g_cpu.X); /* SAX */
label_A0EB:;
    /* $A0EB: 87 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.A & g_cpu.X); /* SAX */
label_A0ED:;
    /* $A0ED: 87 */ maybe_trigger_vblank(3); nes_write(0x4E, g_cpu.A & g_cpu.X); /* SAX */
label_A0EF:;
    /* $A0EF: 87 */ maybe_trigger_vblank(3); nes_write(0x64, g_cpu.A & g_cpu.X); /* SAX */
label_A0F1:;
    /* $A0F1: 87 */ maybe_trigger_vblank(3); nes_write(0x82, g_cpu.A & g_cpu.X); /* SAX */
label_A0F3:;
    /* $A0F3: 87 */ maybe_trigger_vblank(3); nes_write(0xA0, g_cpu.A & g_cpu.X); /* SAX */
label_A0F5:;
    /* $A0F5: 87 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.A & g_cpu.X); /* SAX */
label_A0F7:;
    /* $A0F7: 87 */ maybe_trigger_vblank(3); nes_write(0xDC, g_cpu.A & g_cpu.X); /* SAX */
label_A0F9:;
    /* $A0F9: 87 */ maybe_trigger_vblank(3); nes_write(0xFA, g_cpu.A & g_cpu.X); /* SAX */
label_A0FB:;
    /* $A0FB: 87 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A & g_cpu.X); /* SAX */
label_A0FD:;
    /* $A0FD: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0FE:;
    /* $A0FE: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A100:;
    /* $A100: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x88; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A102:;
    /* $A102: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_A103:;
    /* $A103: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A104:;
    /* $A104: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_A106:;
    /* $A106: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA106); return;
}

void func_870F_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_870F_b13");
#endif
label_870F:;
    /* $870F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ maybe_trigger_vblank(3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ maybe_trigger_vblank(3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ maybe_trigger_vblank(3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ maybe_trigger_vblank(3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ maybe_trigger_vblank(3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8779); return;
}

void func_AF9B_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF9B_b13");
#endif
label_AF9B:;
    /* $AF9B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x30 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AF9D:;
    /* $AF9D: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAF9D; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8E6_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8E6_b13");
#endif
label_A8E6:;
    /* $A8E6: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8E8:;
    /* $A8E8: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x81 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8EA:;
    /* $A8EA: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A8EB:;
    /* $A8EB: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A8ED:;
    /* $A8ED: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA8ED; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_82E6_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82E6_b13");
#endif
label_82E6:;
    /* $82E6: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xF7 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_82E8:;
    /* $82E8: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_82EA:;
    /* $82EA: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x36F7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_82ED:;
    /* $82ED: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x82ED); return;
}

void func_890B_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_890B_b13");
#endif
label_890B:;
    /* $890B: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xFC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_890D:;
    /* $890D: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0016 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8910:;
    /* $8910: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8912:;
    /* $8912: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8913:;
    /* $8913: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8913); return;
}

void func_A90B_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A90B_b13");
#endif
label_A90B:;
    /* $A90B: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A90C:;
    /* $A90C: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x8A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A90E:;
    /* $A90E: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x8A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A910:;
    /* $A910: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A911:;
    /* $A911: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A913:;
    /* $A913: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A915:;
    /* $A915: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A917:;
    /* $A917: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A919:;
    /* $A919: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A91B:;
    /* $A91B: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A91D:;
    /* $A91D: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A91F:;
    /* $A91F: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A921:;
    /* $A921: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A923:;
    /* $A923: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A925:;
    /* $A925: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A927:;
    /* $A927: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A929:;
    /* $A929: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A92B:;
    /* $A92B: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A92D:;
    /* $A92D: 8C */ maybe_trigger_vblank(4); nes_write(0x8C16, g_cpu.Y);
label_A930:;
    /* $A930: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A931:;
    /* $A931: 8C */ maybe_trigger_vblank(4); nes_write(0x8C3A, g_cpu.Y);
label_A934:;
    /* $A934: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x5E8C, -1); return;
}

void func_994B_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_994B_b13");
#endif
label_994B:;
    /* $994B: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_994C:;
    /* $994C: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x729B + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_994F:;
    /* $994F: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_9952:;
    /* $9952: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_9953:;
    /* $9953: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_9956:;
    /* $9956: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xB89B); FLAG_NZ(g_cpu.X);
label_9959:;
    /* $9959: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_995C:;
    /* $995C: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xE09B); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_995F:;
    /* $995F: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_9962:;
    /* $9962: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x9B + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9964:;
    /* $9964: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x089B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9967:;
    /* $9967: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_996A:;
    /* $996A: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x269C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_996D:;
    /* $996D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9970:;
    /* $9970: 3A */ maybe_trigger_vblank(2); /* NOP */
label_9971:;
    /* $9971: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9974:;
    /* $9974: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x589C; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9977:;
    /* $9977: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_997A:;
    /* $997A: 64 */ maybe_trigger_vblank(3); (void)nes_read(0x9C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_997C:;
    /* $997C: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_997D:;
    /* $997D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9980:;
    /* $9980: 7A */ maybe_trigger_vblank(2); /* NOP */
label_9981:;
    /* $9981: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9984:;
    /* $9984: 8E */ maybe_trigger_vblank(4); nes_write(0x989C, g_cpu.X);
label_9987:;
    /* $9987: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_998A:;
    /* $998A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xB69C); FLAG_NZ(g_cpu.Y);
label_998D:;
    /* $998D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9990:;
    /* $9990: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD89C; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9993:;
    /* $9993: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9996:;
    /* $9996: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF69C); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9999:;
    /* $9999: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_999C:;
    /* $999C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_999D:;
    /* $999D: 9D */ maybe_trigger_vblank(5); nes_write((0x9D14 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A0:;
    /* $99A0: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x289D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99A3:;
    /* $99A3: 9D */ maybe_trigger_vblank(5); nes_write((0x9D32 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A6:;
    /* $99A6: 3C */ maybe_trigger_vblank(4); (void)nes_read((0xD69D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99A9:;
    /* $99A9: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_99AC:;
    /* $99AC: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_994B;
    }
label_99AE:;
    /* $99AE: 5A */ maybe_trigger_vblank(2); /* NOP */
label_99AF:;
    /* $99AF: 9D */ maybe_trigger_vblank(5); nes_write((0x9D64 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99B2:;
    /* $99B2: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x789D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B5:;
    /* $99B5: 9D */ maybe_trigger_vblank(5); nes_write((0x9D7E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99B8:;
    /* $99B8: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99B9:;
    /* $99B9: 9D */ maybe_trigger_vblank(5); nes_write((0x9D92 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99BC:;
    /* $99BC: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_99BF:;
    /* $99BF: 9D */ maybe_trigger_vblank(5); nes_write((0x9DB0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99C2:;
    /* $99C2: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xC29D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_99C5:;
    /* $99C5: 9D */ maybe_trigger_vblank(5); nes_write((0x9DCB + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99C8:;
    /* $99C8: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x9D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99CA:;
    /* $99CA: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE69D + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99CD:;
    /* $99CD: 9D */ maybe_trigger_vblank(5); nes_write((0x9DEF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99D0:;
    /* $99D0: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_99D1:;
    /* $99D1: 9D */ maybe_trigger_vblank(5); nes_write((0x9E05 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99D4:;
    /* $99D4: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x9E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99D6:;
    /* $99D6: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x9E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_99D8:;
    /* $99D8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8170_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8170_b13");
#endif
label_8170:;
    /* $8170: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8170); return;
}

void func_95B9_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95B9_b13");
#endif
label_95B9:;
    /* $95B9: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_95BB:;
    /* $95BB: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x3C); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_95BD:;
    /* $95BD: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A);
label_95BF:;
    /* $95BF: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x50; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_95C1:;
    /* $95C1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_95C3:;
    /* $95C3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_95C5:;
    /* $95C5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x95C5); return;
}

void func_B5B9_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5B9_b13");
#endif
label_B5B9:;
    /* $B5B9: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B5BB:;
    /* $B5BB: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xB5BB; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8905_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8905_b13");
#endif
label_8905:;
    /* $8905: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8905; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A905_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A905_b13");
#endif
label_A905:;
    /* $A905: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A906:;
    /* $A906: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xC08A); FLAG_NZ(g_cpu.X);
label_A909:;
    /* $A909: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A90A:;
    /* $A90A: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_A90B:;
    /* $A90B: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A90C:;
    /* $A90C: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x8A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A90E:;
    /* $A90E: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x8A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A910:;
    /* $A910: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A911:;
    /* $A911: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A913:;
    /* $A913: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A915:;
    /* $A915: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A917:;
    /* $A917: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A919:;
    /* $A919: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A91B:;
    /* $A91B: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A91D:;
    /* $A91D: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A91F:;
    /* $A91F: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A921:;
    /* $A921: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A923:;
    /* $A923: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A925:;
    /* $A925: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A927:;
    /* $A927: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A929:;
    /* $A929: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A92B:;
    /* $A92B: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_A92D:;
    /* $A92D: 8C */ maybe_trigger_vblank(4); nes_write(0x8C16, g_cpu.Y);
label_A930:;
    /* $A930: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A931:;
    /* $A931: 8C */ maybe_trigger_vblank(4); nes_write(0x8C3A, g_cpu.Y);
label_A934:;
    /* $A934: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x5E8C, -1); return;
}

void func_9C20_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C20_b13");
#endif
label_9C20:;
    /* $9C20: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9C20); return;
}

void func_BC20_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC20_b13");
#endif
label_BC20:;
    /* $BC20: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBC20); return;
}

void func_9258_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9258_b13");
#endif
label_9258:;
    /* $9258: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x129A), 13); return; }
label_925A:;
    /* $925A: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_925B:;
    /* $925B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_925D:;
    /* $925D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x925D); return;
label_925E:; return;
label_9260:; return;
label_9261:; return;
label_9264:; return;
label_9266:; return;
label_9268:; return;
label_9269:; return;
label_926B:; return;
label_926C:; return;
label_926D:; return;
label_926F:; return;
label_9270:; return;
label_9272:; return;
label_9275:; return;
label_9277:; return;
label_9279:; return;
label_927A:; return;
label_927B:; return;
label_927D:; return;
label_927E:; return;
label_9280:; return;
label_9283:; return;
label_9285:; return;
label_9287:; return;
label_9288:; return;
label_9289:; return;
label_928B:; return;
label_928C:; return;
label_928E:; return;
label_928F:; return;
label_9291:; return;
label_9293:; return;
label_9295:; return;
label_9297:; return;
label_9299:; return;
label_929B:; return;
label_929D:; return;
label_929F:; return;
label_92A1:; return;
label_92A2:; return;
label_92A3:; return;
label_92A5:; return;
label_92A6:; return;
label_92A8:; return;
label_92AA:; return;
label_92AB:; return;
label_92AD:; return;
label_92AF:; return;
label_92B1:; return;
label_92B3:; return;
label_92B5:; return;
label_92B7:; return;
label_92B9:; return;
label_92BB:; return;
label_92BC:; return;
label_92BD:; return;
label_92BF:; return;
label_92C0:; return;
label_92C2:; return;
label_92C4:; return;
label_92C7:; return;
label_92CA:; return;
label_92CC:; return;
label_92CD:; return;
label_92CE:; return;
label_92D1:; return;
label_92D2:; return;
label_92D4:; return;
label_92D6:; return;
label_92D9:; return;
label_92DC:; return;
label_92DF:; return;
label_92E0:; return;
label_92E2:; return;
label_92E5:; return;
label_92E7:; return;
label_92E9:; return;
label_92EB:; return;
label_92EE:; return;
label_92EF:; return;
label_92F1:; return;
label_92F2:; return;
label_92F3:; return;
label_92F5:; return;
label_92F6:; return;
label_92F8:; return;
label_92FA:; return;
label_92FD:; return;
label_9300:; return;
label_9301:; return;
label_9303:; return;
label_9304:; return;
label_9305:; return;
label_9307:; return;
label_9308:; return;
label_930A:; return;
label_930C:; return;
label_930F:; return;
label_9312:; return;
label_9313:; return;
label_9315:; return;
label_9316:; return;
label_9317:; return;
label_9319:; return;
label_931A:; return;
label_931C:; return;
label_931D:; return;
label_931F:; return;
label_9321:; return;
label_9324:; return;
label_9325:; return;
label_9327:; return;
label_9328:; return;
label_9329:; return;
label_932B:; return;
label_932C:; return;
label_932E:; return;
label_9330:; return;
label_9333:; return;
label_9336:; return;
label_9337:; return;
label_9339:; return;
label_933A:; return;
label_933B:; return;
label_933D:; return;
label_933E:; return;
label_9340:; return;
label_9341:; return;
label_9343:; return;
label_9345:; return;
label_9348:; return;
label_9349:; return;
label_934B:; return;
label_934C:; return;
label_934D:; return;
label_934F:; return;
label_9350:; return;
label_9352:; return;
label_9354:; return;
label_9355:; return;
label_9357:; return;
label_9359:; return;
label_935A:; return;
label_935B:; return;
label_935D:; return;
label_935E:; return;
label_9360:; return;
label_9362:; return;
label_9363:; return;
label_9365:; return;
label_9367:; return;
label_9368:; return;
label_9369:; return;
label_936B:; return;
label_936C:; return;
label_936E:; return;
label_9371:; return;
label_9373:; return;
label_9375:; return;
label_9377:; return;
label_9378:; return;
label_9379:; return;
label_937B:; return;
label_937D:; return;
label_937E:; return;
label_937F:; return;
label_9381:; return;
label_9382:; return;
label_9384:; return;
label_9386:; return;
label_9387:; return;
label_9389:; return;
label_938B:; return;
label_938D:; return;
label_938E:; return;
label_938F:; return;
label_9391:; return;
label_9393:; return;
label_9394:; return;
label_9395:; return;
label_9397:; return;
label_9398:; return;
label_939A:; return;
label_939D:; return;
label_939F:; return;
label_93A1:; return;
label_93A3:; return;
label_93A4:; return;
label_93A5:; return;
label_93A7:; return;
label_93A9:; return;
label_93AA:; return;
label_93AB:; return;
label_93AD:; return;
label_93AE:; return;
label_93B0:; return;
label_93B2:; return;
label_93B5:; return;
label_93B7:; return;
label_93B9:; return;
label_93BA:; return;
label_93BB:; return;
label_93BD:; return;
label_93BF:; return;
label_93C0:; return;
label_93C1:; return;
label_93C3:; return;
label_93C4:; return;
label_93C5:; return;
label_93C6:; return;
label_93C7:; return;
label_93C9:; return;
label_93CA:; return;
label_93CB:; return;
label_93CD:; return;
label_93CE:; return;
label_93CF:; return;
label_93D1:; return;
label_93D3:; return;
label_93D4:; return;
label_93D6:; return;
label_93D8:; return;
label_93DB:; return;
label_93DC:; return;
label_93DD:; return;
label_93DE:; return;
label_93DF:; return;
label_93E1:; return;
label_93E2:; return;
label_93E3:; return;
label_93E5:; return;
label_93E6:; return;
label_93E8:; return;
label_93E9:; return;
label_93EA:; return;
label_93EB:; return;
label_93EC:; return;
label_93ED:; return;
label_93EE:; return;
label_93F0:; return;
label_93F2:; return;
label_93F3:; return;
label_93F4:; return;
label_93F5:; return;
label_93F6:; return;
label_93F7:; return;
label_93F8:; return;
label_93FA:; return;
label_93FC:; return;
label_93FD:; return;
label_93FF:; return;
label_9400:; return;
label_9401:; return;
label_9403:; return;
label_9404:; return;
label_9406:; return;
label_9407:; return;
label_9409:; return;
label_940A:; return;
label_940B:; return;
label_940D:; return;
label_940E:; return;
label_9410:; return;
label_9411:; return;
label_9414:; return;
label_9415:; return;
label_9418:; return;
label_941A:; return;
label_941B:; return;
label_941E:; return;
label_941F:; return;
label_9422:; return;
label_9424:; return;
label_9425:; return;
label_9426:; return;
label_9429:; return;
label_942A:; return;
label_942D:; return;
label_942E:; return;
label_942F:; return;
label_9430:; return;
label_9433:; return;
label_9434:; return;
label_9437:; return;
label_9439:; return;
label_943B:; return;
label_943C:; return;
label_943D:; return;
label_943F:; return;
label_9440:; return;
label_9441:; return;
label_9443:; return;
label_9445:; return;
label_9447:; return;
label_9449:; return;
label_944A:; return;
label_944B:; return;
label_944D:; return;
label_944E:; return;
label_944F:; return;
label_9451:; return;
label_9453:; return;
label_9455:; return;
label_9457:; return;
label_9458:; return;
label_9459:; return;
label_945B:; return;
label_945C:; return;
label_945D:; return;
label_945F:; return;
label_9461:; return;
label_9463:; return;
label_9465:; return;
label_9466:; return;
label_9467:; return;
label_9469:; return;
label_946A:; return;
label_946B:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9474:; return;
label_9475:; return;
label_9478:; return;
label_9479:; return;
label_947C:; return;
label_947D:; return;
label_9480:; return;
label_9481:; return;
label_9483:; return;
label_9485:; return;
label_9487:; return;
label_948A:; return;
label_948B:; return;
label_948E:; return;
label_948F:; return;
label_9492:; return;
label_9493:; return;
label_9496:; return;
label_9497:; return;
label_9499:; return;
label_949B:; return;
label_949D:; return;
label_94A0:; return;
label_94A3:; return;
label_94A4:; return;
label_94A6:; return;
label_94A7:; return;
label_94A8:; return;
label_94AA:; return;
label_94AC:; return;
label_94AF:; return;
label_94B0:; return;
label_94B2:; return;
label_94B3:; return;
label_94B4:; return;
label_94B6:; return;
label_94B8:; return;
label_94BA:; return;
label_94BC:; return;
label_94BD:; return;
label_94BE:; return;
label_94C1:; return;
label_94C2:; return;
label_94C4:; return;
label_94C5:; return;
label_94C6:; return;
label_94C8:; return;
label_94CA:; return;
label_94CD:; return;
label_94CE:; return;
label_94D0:; return;
label_94D1:; return;
label_94D2:; return;
label_94D4:; return;
label_94D6:; return;
label_94D8:; return;
label_94DA:; return;
label_94DB:; return;
label_94DC:; return;
label_94DF:; return;
label_94E0:; return;
label_94E2:; return;
label_94E3:; return;
label_94E4:; return;
label_94E6:; return;
label_94E8:; return;
label_94EB:; return;
label_94EC:; return;
label_94EE:; return;
label_94F0:; return;
label_94F2:; return;
label_94F4:; return;
label_94F6:; return;
label_94F8:; return;
label_94F9:; return;
label_94FA:; return;
label_94FD:; return;
label_94FE:; return;
label_9500:; return;
label_9501:; return;
label_9502:; return;
label_9504:; return;
label_9506:; return;
label_9509:; return;
label_950A:; return;
label_950C:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9516:; return;
label_9517:; return;
label_9518:; return;
label_951B:; return;
label_951C:; return;
label_951E:; return;
label_951F:; return;
label_9520:; return;
label_9522:; return;
label_9524:; return;
label_9527:; return;
label_9528:; return;
label_952A:; return;
label_952B:; return;
label_952C:; return;
label_952E:; return;
label_9530:; return;
label_9532:; return;
label_9534:; return;
label_9535:; return;
label_9536:; return;
label_9539:; return;
label_953A:; return;
label_953C:; return;
label_953D:; return;
label_953E:; return;
label_9540:; return;
label_9542:; return;
label_9545:; return;
label_9546:; return;
label_9548:; return;
label_9549:; return;
label_954A:; return;
label_954C:; return;
label_954E:; return;
label_9550:; return;
label_9552:; return;
label_9555:; return;
label_9557:; return;
label_9559:; return;
label_955B:; return;
label_955C:; return;
label_955D:; return;
label_955F:; return;
label_9560:; return;
label_9562:; return;
label_9565:; return;
label_9567:; return;
label_956A:; return;
label_956B:; return;
label_956D:; return;
label_956E:; return;
label_956F:; return;
label_9571:; return;
label_9572:; return;
label_9574:; return;
label_9575:; return;
label_9577:; return;
label_9578:; return;
label_9579:; return;
label_957B:; return;
label_957C:; return;
label_957E:; return;
label_9581:; return;
label_9584:; return;
label_9586:; return;
label_9587:; return;
label_9589:; return;
label_958A:; return;
label_958B:; return;
label_958D:; return;
label_958E:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9597:; return;
label_9599:; return;
label_959B:; return;
label_959D:; return;
label_959F:; return;
label_95A1:; return;
label_95A3:; return;
label_95A5:; return;
label_95A7:; return;
label_95A9:; return;
label_95AB:; return;
label_95AD:; return;
label_95AF:; return;
label_95B0:; return;
label_95B1:; return;
label_95B3:; return;
label_95B4:; return;
label_95B6:; return;
label_95B8:; return;
label_95BB:; return;
label_95BD:; return;
label_95BF:; return;
label_95C1:; return;
label_95C3:; return;
label_95C5:; return;
label_95C6:; return;
label_95C7:; return;
label_95C9:; return;
label_95CA:; return;
label_95CC:; return;
label_95CE:; return;
label_95D0:; return;
label_95D1:; return;
label_95D3:; return;
label_95D4:; return;
label_95D5:; return;
label_95D7:; return;
label_95D8:; return;
label_95DA:; return;
label_95DB:; return;
label_95DD:; return;
label_95DF:; return;
label_95E1:; return;
label_95E3:; return;
label_95E5:; return;
label_95E7:; return;
label_95E9:; return;
label_95EB:; return;
label_95ED:; return;
label_95EE:; return;
label_95EF:; return;
label_95F1:; return;
label_95F2:; return;
label_95F4:; return;
label_95F5:; return;
label_95F8:; return;
label_95F9:; return;
label_95FA:; return;
label_95FD:; return;
label_95FF:; return;
label_9600:; return;
label_9601:; return;
label_9603:; return;
label_9604:; return;
label_9606:; return;
label_9607:; return;
label_960A:; return;
label_960B:; return;
label_960E:; return;
label_960F:; return;
label_9611:; return;
label_9612:; return;
label_9613:; return;
label_9615:; return;
label_9616:; return;
label_9618:; return;
label_9619:; return;
label_961C:; return;
label_961D:; return;
label_961F:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_9629:; return;
label_962B:; return;
label_962D:; return;
label_962F:; return;
label_9631:; return;
label_9633:; return;
label_9635:; return;
label_9637:; return;
label_9639:; return;
label_963B:; return;
label_963D:; return;
label_963F:; return;
label_9641:; return;
label_9643:; return;
label_9645:; return;
label_9647:; return;
label_9649:; return;
label_964C:; return;
label_964D:; return;
label_964F:; return;
label_9651:; return;
label_9653:; return;
label_9655:; return;
label_9657:; return;
label_965A:; return;
label_965C:; return;
label_965D:; return;
label_965F:; return;
label_9661:; return;
label_9663:; return;
label_9665:; return;
label_9667:; return;
label_9669:; return;
label_966C:; return;
label_966D:; return;
label_966E:; return;
label_9671:; return;
label_9673:; return;
label_9674:; return;
label_9675:; return;
label_9677:; return;
label_9678:; return;
label_967A:; return;
label_967B:; return;
label_967D:; return;
label_967E:; return;
label_967F:; return;
label_9681:; return;
label_9682:; return;
label_9684:; return;
label_9685:; return;
label_9687:; return;
label_9688:; return;
label_9689:; return;
label_968B:; return;
label_968C:; return;
label_968E:; return;
label_968F:; return;
label_9691:; return;
label_9692:; return;
label_9693:; return;
label_9695:; return;
label_9696:; return;
label_9698:; return;
label_969A:; return;
label_969B:; return;
label_969C:; return;
label_969E:; return;
label_969F:; return;
label_96A0:; return;
label_96A3:; return;
label_96A4:; return;
label_96A7:; return;
label_96A9:; return;
label_96AB:; return;
label_96AD:; return;
label_96AF:; return;
label_96B1:; return;
label_96B3:; return;
label_96B5:; return;
label_96B7:; return;
label_96B9:; return;
label_96BB:; return;
label_96BD:; return;
label_96BF:; return;
label_96C1:; return;
label_96C3:; return;
label_96C5:; return;
label_96C7:; return;
label_96C9:; return;
label_96CB:; return;
label_96CD:; return;
label_96CF:; return;
label_96D1:; return;
label_96D3:; return;
label_96D5:; return;
label_96D7:; return;
label_96D8:; return;
label_96D9:; return;
label_96DA:; return;
label_96DC:; return;
label_96DE:; return;
label_96E1:; return;
label_96E2:; return;
label_96E3:; return;
label_96E4:; return;
label_96E7:; return;
label_96E8:; return;
label_96EA:; return;
label_96EB:; return;
label_96EC:; return;
label_96EE:; return;
label_96F1:; return;
label_96F3:; return;
label_96F5:; return;
label_96F6:; return;
label_96F8:; return;
label_96FB:; return;
label_96FC:; return;
label_96FE:; return;
label_96FF:; return;
label_9700:; return;
label_9702:; return;
label_9705:; return;
label_9706:; return;
label_9707:; return;
label_9708:; return;
label_970B:; return;
label_970E:; return;
label_970F:; return;
label_9711:; return;
label_9712:; return;
label_9713:; return;
label_9715:; return;
label_9717:; return;
label_9718:; return;
label_9719:; return;
label_971B:; return;
label_971C:; return;
label_971D:; return;
label_971F:; return;
label_9721:; return;
label_9722:; return;
label_9725:; return;
label_9726:; return;
label_9728:; return;
label_9729:; return;
label_972A:; return;
label_972C:; return;
label_972E:; return;
label_9730:; return;
label_9733:; return;
label_9734:; return;
label_9736:; return;
label_9737:; return;
label_9739:; return;
label_973A:; return;
label_973B:; return;
label_973D:; return;
label_973E:; return;
label_9740:; return;
label_9741:; return;
label_9743:; return;
label_9744:; return;
label_9745:; return;
label_9747:; return;
label_9748:; return;
label_974A:; return;
label_974B:; return;
label_974D:; return;
label_974E:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9754:; return;
label_9755:; return;
label_9757:; return;
label_9758:; return;
label_9759:; return;
label_975B:; return;
label_975D:; return;
label_975E:; return;
label_975F:; return;
label_9761:; return;
label_9762:; return;
label_9763:; return;
label_9765:; return;
label_9766:; return;
label_9768:; return;
label_9769:; return;
label_976B:; return;
label_976C:; return;
label_976D:; return;
label_976F:; return;
label_9770:; return;
label_9772:; return;
label_9773:; return;
label_9775:; return;
label_9776:; return;
label_9777:; return;
label_9779:; return;
label_977A:; return;
label_977C:; return;
label_977D:; return;
label_977F:; return;
label_9780:; return;
label_9781:; return;
label_9783:; return;
label_9784:; return;
label_9786:; return;
label_9787:; return;
label_9789:; return;
label_978A:; return;
label_978B:; return;
label_978D:; return;
label_978E:; return;
label_9790:; return;
label_9791:; return;
label_9793:; return;
label_9794:; return;
label_9795:; return;
label_9797:; return;
label_9798:; return;
label_979A:; return;
label_979B:; return;
label_979D:; return;
label_979E:; return;
label_979F:; return;
label_97A1:; return;
label_97A2:; return;
label_97A4:; return;
label_97A5:; return;
label_97A7:; return;
label_97A8:; return;
label_97A9:; return;
label_97AB:; return;
label_97AC:; return;
label_97AE:; return;
label_97AF:; return;
label_97B1:; return;
label_97B2:; return;
label_97B3:; return;
label_97B5:; return;
label_97B6:; return;
label_97B8:; return;
label_97B9:; return;
label_97BB:; return;
label_97BC:; return;
label_97BD:; return;
label_97BF:; return;
label_97C0:; return;
label_97C2:; return;
label_97C3:; return;
label_97C5:; return;
label_97C6:; return;
label_97C7:; return;
label_97C9:; return;
label_97CA:; return;
label_97CC:; return;
label_97CD:; return;
label_97CF:; return;
label_97D0:; return;
label_97D1:; return;
label_97D3:; return;
label_97D4:; return;
label_97D6:; return;
label_97D7:; return;
label_97D9:; return;
label_97DA:; return;
label_97DB:; return;
label_97DD:; return;
label_97DE:; return;
label_97E0:; return;
label_97E1:; return;
label_97E3:; return;
label_97E4:; return;
label_97E5:; return;
label_97E7:; return;
label_97E8:; return;
label_97EA:; return;
label_97EB:; return;
label_97EC:; return;
label_97EF:; return;
label_97F0:; return;
label_97F3:; return;
label_97F4:; return;
label_97F5:; return;
label_97F6:; return;
label_97F9:; return;
label_97FA:; return;
label_97FD:; return;
label_97FF:; return;
label_9801:; return;
label_9802:; return;
label_9804:; return;
label_9806:; return;
label_9809:; return;
label_980A:; return;
label_980C:; return;
label_980E:; return;
label_9810:; return;
label_9812:; return;
label_9814:; return;
label_9817:; return;
label_9818:; return;
label_981A:; return;
label_981C:; return;
label_981E:; return;
label_9820:; return;
label_9822:; return;
label_9825:; return;
label_9827:; return;
label_9829:; return;
label_982C:; return;
label_982E:; return;
label_9830:; return;
label_9833:; return;
label_9835:; return;
label_9836:; return;
label_9837:; return;
label_9839:; return;
label_983B:; return;
label_983D:; return;
label_983E:; return;
label_9840:; return;
label_9841:; return;
label_9843:; return;
label_9845:; return;
label_9847:; return;
label_9848:; return;
label_984A:; return;
label_984B:; return;
label_984D:; return;
label_984E:; return;
label_984F:; return;
label_9851:; return;
label_9852:; return;
label_9854:; return;
label_9855:; return;
label_9857:; return;
label_9858:; return;
label_9859:; return;
label_985B:; return;
label_985C:; return;
label_985E:; return;
label_985F:; return;
label_9861:; return;
label_9862:; return;
label_9863:; return;
label_9865:; return;
label_9866:; return;
label_9868:; return;
label_9869:; return;
label_986B:; return;
label_986C:; return;
label_986D:; return;
label_986F:; return;
label_9870:; return;
label_9872:; return;
label_9873:; return;
label_9876:; return;
label_9877:; return;
label_987A:; return;
label_987C:; return;
label_987D:; return;
label_9880:; return;
label_9881:; return;
label_9884:; return;
label_9886:; return;
label_9887:; return;
label_9889:; return;
label_988A:; return;
label_988B:; return;
label_988D:; return;
label_988E:; return;
label_9890:; return;
label_9891:; return;
label_9893:; return;
label_9894:; return;
label_9895:; return;
label_9897:; return;
label_9898:; return;
label_989A:; return;
label_989B:; return;
label_989D:; return;
label_989E:; return;
label_989F:; return;
label_98A1:; return;
label_98A2:; return;
label_98A4:; return;
label_98A5:; return;
label_98A7:; return;
label_98A8:; return;
label_98A9:; return;
label_98AB:; return;
label_98AC:; return;
label_98AE:; return;
label_98AF:; return;
label_98B1:; return;
label_98B3:; return;
label_98B5:; return;
label_98B7:; return;
label_98B8:; return;
label_98B9:; return;
label_98BB:; return;
label_98BD:; return;
label_98BF:; return;
label_98C1:; return;
label_98C2:; return;
label_98C3:; return;
label_98C5:; return;
label_98C6:; return;
label_98C7:; return;
label_98C9:; return;
label_98CA:; return;
label_98CC:; return;
label_98CD:; return;
label_98CF:; return;
label_98D0:; return;
label_98D1:; return;
label_98D3:; return;
label_98D4:; return;
label_98D6:; return;
label_98D7:; return;
label_98D9:; return;
label_98DA:; return;
label_98DB:; return;
label_98DD:; return;
label_98DE:; return;
label_98E0:; return;
label_98E1:; return;
label_98E3:; return;
label_98E4:; return;
label_98E5:; return;
label_98E7:; return;
label_98E8:; return;
label_98EA:; return;
label_98EB:; return;
label_98ED:; return;
label_98EE:; return;
label_98EF:; return;
label_98F1:; return;
label_98F2:; return;
label_98F4:; return;
label_98F5:; return;
label_98F7:; return;
label_98F8:; return;
label_98F9:; return;
label_98FB:; return;
label_98FC:; return;
label_98FE:; return;
label_98FF:; return;
label_9901:; return;
label_9902:; return;
label_9903:; return;
label_9905:; return;
label_9907:; return;
label_9908:; return;
label_9909:; return;
label_990B:; return;
label_990D:; return;
label_990F:; return;
label_9910:; return;
label_9911:; return;
label_9912:; return;
label_9913:; return;
label_9914:; return;
label_9916:; return;
label_9918:; return;
label_991B:; return;
label_991C:; return;
label_991F:; return;
label_9922:; return;
label_9924:; return;
label_9927:; return;
label_9928:; return;
label_992B:; return;
label_992E:; return;
label_9930:; return;
label_9932:; return;
label_9933:; return;
label_9936:; return;
label_9937:; return;
label_993A:; return;
label_993C:; return;
label_993E:; return;
label_9941:; return;
label_9944:; return;
label_9945:; return;
label_9946:; return;
label_9948:; return;
label_994A:; return;
label_994B:; return;
label_994C:; return;
label_994F:; return;
label_9952:; return;
label_9953:; return;
label_9956:; return;
label_9959:; return;
label_995C:; return;
label_995F:; return;
label_9962:; return;
label_9964:; return;
label_9967:; return;
label_996A:; return;
label_996D:; return;
label_9970:; return;
label_9971:; return;
label_9974:; return;
label_9977:; return;
label_997A:; return;
label_997C:; return;
label_997D:; return;
label_9980:; return;
label_9981:; return;
label_9984:; return;
label_9987:; return;
label_998A:; return;
label_998D:; return;
label_9990:; return;
label_9993:; return;
label_9996:; return;
label_9999:; return;
label_999C:; return;
label_999D:; return;
label_99A0:; return;
label_99A3:; return;
label_99A6:; return;
label_99A9:; return;
label_99AC:; return;
label_99AE:; return;
label_99AF:; return;
label_99B2:; return;
label_99B5:; return;
label_99B8:; return;
label_99B9:; return;
label_99BC:; return;
label_99BF:; return;
label_99C2:; return;
label_99C5:; return;
label_99C8:; return;
label_99CA:; return;
label_99CD:; return;
label_99D0:; return;
label_99D1:; return;
label_99D4:; return;
label_99D6:; return;
label_99D8:; return;
label_99D9:; return;
label_99DC:; return;
label_99DD:; return;
label_99E0:; return;
label_99E2:; return;
label_99E4:; return;
label_99E7:; return;
label_99EA:; return;
label_99ED:; return;
label_99F0:; return;
label_99F3:; return;
label_99F6:; return;
label_99F8:; return;
label_99FA:; return;
label_99FC:; return;
label_99FE:; return;
label_9A01:; return;
label_9A03:; return;
label_9A04:; return;
label_9A05:; return;
label_9A07:; return;
label_9A08:; return;
label_9A09:; return;
label_9A0B:; return;
label_9A0C:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A10:; return;
label_9A11:; return;
label_9A13:; return;
label_9A14:; return;
label_9A16:; return;
label_9A17:; return;
label_9A18:; return;
label_9A19:; return;
label_9A1B:; return;
label_9A1D:; return;
label_9A1E:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A22:; return;
label_9A23:; return;
label_9A25:; return;
label_9A26:; return;
label_9A27:; return;
label_9A29:; return;
label_9A2A:; return;
label_9A2B:; return;
label_9A2D:; return;
label_9A2E:; return;
label_9A30:; return;
label_9A31:; return;
label_9A32:; return;
label_9A33:; return;
label_9A35:; return;
label_9A36:; return;
label_9A37:; return;
label_9A39:; return;
label_9A3A:; return;
label_9A3B:; return;
label_9A3D:; return;
label_9A3E:; return;
label_9A40:; return;
label_9A41:; return;
label_9A43:; return;
label_9A44:; return;
label_9A45:; return;
label_9A47:; return;
label_9A48:; return;
label_9A4A:; return;
label_9A4B:; return;
label_9A4E:; return;
label_9A4F:; return;
label_9A52:; return;
label_9A54:; return;
label_9A55:; return;
label_9A57:; return;
label_9A58:; return;
label_9A59:; return;
label_9A5B:; return;
label_9A5C:; return;
label_9A5E:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A62:; return;
label_9A63:; return;
label_9A65:; return;
label_9A66:; return;
label_9A68:; return;
label_9A6A:; return;
label_9A6B:; return;
label_9A6D:; return;
label_9A6F:; return;
label_9A70:; return;
label_9A71:; return;
label_9A73:; return;
label_9A74:; return;
label_9A77:; return;
label_9A7A:; return;
label_9A7B:; return;
label_9A7E:; return;
label_9A80:; return;
label_9A82:; return;
label_9A85:; return;
label_9A87:; return;
label_9A88:; return;
label_9A89:; return;
label_9A8B:; return;
label_9A8C:; return;
label_9A8E:; return;
label_9A90:; return;
label_9A92:; return;
label_9A94:; return;
label_9A95:; return;
label_9A97:; return;
label_9A99:; return;
label_9A9A:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA3:; return;
label_9AA5:; return;
label_9AA7:; return;
label_9AA9:; return;
label_9AAB:; return;
label_9AAC:; return;
label_9AAD:; return;
label_9AAF:; return;
label_9AB0:; return;
label_9AB3:; return;
label_9AB6:; return;
label_9AB7:; return;
label_9ABA:; return;
label_9ABB:; return;
label_9ABD:; return;
label_9ABF:; return;
label_9AC1:; return;
label_9AC3:; return;
label_9AC5:; return;
label_9AC7:; return;
label_9AC8:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACD:; return;
label_9ACF:; return;
label_9AD1:; return;
label_9AD3:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD8:; return;
label_9AD9:; return;
label_9ADB:; return;
label_9ADC:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE1:; return;
label_9AE2:; return;
label_9AE4:; return;
label_9AE5:; return;
label_9AE6:; return;
label_9AE8:; return;
label_9AEB:; return;
label_9AED:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF3:; return;
label_9AF4:; return;
label_9AF5:; return;
label_9AF7:; return;
label_9AF8:; return;
label_9AFB:; return;
label_9AFE:; return;
label_9AFF:; return;
label_9B02:; return;
label_9B03:; return;
label_9B05:; return;
label_9B07:; return;
label_9B09:; return;
label_9B0B:; return;
label_9B0D:; return;
label_9B0F:; return;
label_9B10:; return;
label_9B11:; return;
label_9B13:; return;
label_9B14:; return;
label_9B15:; return;
label_9B17:; return;
label_9B19:; return;
label_9B1B:; return;
label_9B1D:; return;
label_9B1F:; return;
label_9B21:; return;
label_9B23:; return;
label_9B25:; return;
label_9B27:; return;
label_9B29:; return;
label_9B2A:; return;
label_9B2B:; return;
label_9B2D:; return;
label_9B2E:; return;
label_9B30:; return;
label_9B32:; return;
label_9B33:; return;
label_9B35:; return;
label_9B37:; return;
label_9B38:; return;
label_9B39:; return;
label_9B3B:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B42:; return;
label_9B43:; return;
label_9B46:; return;
label_9B48:; return;
label_9B4A:; return;
label_9B4C:; return;
label_9B4D:; return;
label_9B4F:; return;
label_9B50:; return;
label_9B51:; return;
label_9B53:; return;
label_9B54:; return;
label_9B56:; return;
label_9B58:; return;
label_9B5A:; return;
label_9B5C:; return;
label_9B5D:; return;
label_9B5F:; return;
label_9B61:; return;
label_9B62:; return;
label_9B63:; return;
label_9B65:; return;
label_9B66:; return;
label_9B69:; return;
label_9B6C:; return;
label_9B6F:; return;
label_9B72:; return;
label_9B75:; return;
label_9B78:; return;
label_9B7B:; return;
label_9B7E:; return;
label_9B81:; return;
label_9B84:; return;
label_9B86:; return;
label_9B89:; return;
label_9B8A:; return;
label_9B8B:; return;
label_9B8E:; return;
label_9B8F:; return;
label_9B92:; return;
label_9B94:; return;
label_9B96:; return;
label_9B97:; return;
label_9B98:; return;
label_9B9A:; return;
label_9B9C:; return;
label_9B9F:; return;
label_9BA0:; return;
label_9BA2:; return;
label_9BA4:; return;
label_9BA6:; return;
label_9BA9:; return;
label_9BAA:; return;
label_9BAC:; return;
label_9BAD:; return;
label_9BAE:; return;
label_9BB0:; return;
label_9BB1:; return;
label_9BB3:; return;
label_9BB4:; return;
label_9BB5:; return;
label_9BB7:; return;
label_9BB8:; return;
label_9BBA:; return;
label_9BBB:; return;
label_9BBD:; return;
label_9BBE:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC2:; return;
label_9BC4:; return;
label_9BC5:; return;
label_9BC7:; return;
label_9BC8:; return;
label_9BC9:; return;
label_9BCB:; return;
label_9BCC:; return;
label_9BCE:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BD2:; return;
label_9BD3:; return;
label_9BD5:; return;
label_9BD6:; return;
label_9BD8:; return;
label_9BD9:; return;
label_9BDB:; return;
label_9BDC:; return;
label_9BDD:; return;
label_9BDF:; return;
label_9BE0:; return;
label_9BE2:; return;
label_9BE3:; return;
label_9BE5:; return;
label_9BE6:; return;
label_9BE7:; return;
label_9BE9:; return;
label_9BEA:; return;
label_9BEC:; return;
label_9BED:; return;
label_9BEF:; return;
label_9BF0:; return;
label_9BF1:; return;
label_9BF3:; return;
label_9BF4:; return;
label_9BF6:; return;
label_9BF7:; return;
label_9BF9:; return;
label_9BFA:; return;
label_9BFB:; return;
label_9BFD:; return;
label_9BFE:; return;
label_9C00:; return;
label_9C01:; return;
label_9C03:; return;
label_9C04:; return;
label_9C05:; return;
label_9C07:; return;
label_9C08:; return;
label_9C0A:; return;
label_9C0B:; return;
label_9C0D:; return;
label_9C0E:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C12:; return;
label_9C14:; return;
label_9C15:; return;
label_9C17:; return;
label_9C18:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1C:; return;
label_9C1E:; return;
label_9C1F:; return;
label_9C21:; return;
label_9C22:; return;
label_9C23:; return;
label_9C25:; return;
label_9C26:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2B:; return;
label_9C2C:; return;
label_9C2D:; return;
label_9C2F:; return;
label_9C30:; return;
label_9C32:; return;
label_9C33:; return;
label_9C35:; return;
label_9C36:; return;
label_9C37:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3C:; return;
label_9C3D:; return;
label_9C3F:; return;
label_9C40:; return;
label_9C41:; return;
label_9C43:; return;
label_9C44:; return;
label_9C46:; return;
label_9C47:; return;
label_9C49:; return;
label_9C4A:; return;
label_9C4B:; return;
label_9C4D:; return;
label_9C4E:; return;
label_9C50:; return;
label_9C51:; return;
label_9C53:; return;
label_9C54:; return;
label_9C55:; return;
label_9C57:; return;
label_9C58:; return;
label_9C5A:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C60:; return;
label_9C63:; return;
label_9C64:; return;
label_9C66:; return;
label_9C67:; return;
label_9C69:; return;
label_9C6A:; return;
label_9C6C:; return;
label_9C6D:; return;
label_9C6F:; return;
label_9C70:; return;
label_9C72:; return;
label_9C73:; return;
label_9C75:; return;
label_9C76:; return;
label_9C77:; return;
label_9C79:; return;
label_9C7A:; return;
label_9C7C:; return;
label_9C7D:; return;
label_9C7F:; return;
label_9C80:; return;
label_9C81:; return;
label_9C83:; return;
label_9C84:; return;
label_9C86:; return;
label_9C87:; return;
label_9C89:; return;
label_9C8B:; return;
label_9C8D:; return;
label_9C8F:; return;
label_9C90:; return;
label_9C91:; return;
label_9C93:; return;
label_9C95:; return;
label_9C97:; return;
label_9C99:; return;
label_9C9A:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9C9E:; return;
label_9C9F:; return;
label_9CA1:; return;
label_9CA2:; return;
label_9CA4:; return;
label_9CA5:; return;
label_9CA7:; return;
label_9CA8:; return;
label_9CA9:; return;
label_9CAB:; return;
label_9CAC:; return;
label_9CAE:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB3:; return;
label_9CB5:; return;
label_9CB6:; return;
label_9CB8:; return;
label_9CB9:; return;
label_9CBB:; return;
label_9CBC:; return;
label_9CBD:; return;
label_9CBF:; return;
label_9CC0:; return;
label_9CC2:; return;
label_9CC3:; return;
label_9CC5:; return;
label_9CC6:; return;
label_9CC7:; return;
label_9CC9:; return;
label_9CCA:; return;
label_9CCB:; return;
label_9CCD:; return;
label_9CCE:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD3:; return;
label_9CD4:; return;
label_9CD5:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDA:; return;
label_9CDB:; return;
label_9CDD:; return;
label_9CDE:; return;
label_9CDF:; return;
label_9CE1:; return;
label_9CE2:; return;
label_9CE4:; return;
label_9CE5:; return;
label_9CE7:; return;
label_9CE9:; return;
label_9CEB:; return;
label_9CED:; return;
label_9CEE:; return;
label_9CEF:; return;
label_9CF1:; return;
label_9CF3:; return;
label_9CF5:; return;
label_9CF7:; return;
label_9CF8:; return;
label_9CF9:; return;
label_9CFB:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D02:; return;
label_9D03:; return;
label_9D05:; return;
label_9D06:; return;
label_9D07:; return;
label_9D09:; return;
label_9D0A:; return;
label_9D0C:; return;
label_9D0D:; return;
label_9D0E:; return;
label_9D0F:; return;
label_9D10:; return;
label_9D11:; return;
label_9D12:; return;
label_9D13:; return;
label_9D14:; return;
label_9D16:; return;
label_9D17:; return;
label_9D18:; return;
label_9D19:; return;
label_9D1A:; return;
label_9D1B:; return;
label_9D1C:; return;
label_9D1D:; return;
label_9D1E:; return;
label_9D20:; return;
label_9D21:; return;
label_9D23:; return;
label_9D24:; return;
label_9D25:; return;
label_9D27:; return;
label_9D28:; return;
label_9D2A:; return;
label_9D2B:; return;
label_9D2D:; return;
label_9D2E:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D32:; return;
label_9D34:; return;
label_9D35:; return;
label_9D37:; return;
label_9D38:; return;
label_9D39:; return;
label_9D3B:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D3F:; return;
label_9D41:; return;
label_9D42:; return;
label_9D43:; return;
label_9D45:; return;
label_9D46:; return;
label_9D48:; return;
label_9D49:; return;
label_9D4B:; return;
label_9D4C:; return;
label_9D4D:; return;
label_9D4F:; return;
label_9D50:; return;
label_9D52:; return;
label_9D53:; return;
label_9D55:; return;
label_9D56:; return;
label_9D57:; return;
label_9D59:; return;
label_9D5A:; return;
label_9D5C:; return;
label_9D5D:; return;
label_9D5F:; return;
label_9D60:; return;
label_9D61:; return;
label_9D63:; return;
label_9D64:; return;
label_9D66:; return;
label_9D67:; return;
label_9D69:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D70:; return;
label_9D71:; return;
label_9D73:; return;
label_9D74:; return;
label_9D75:; return;
label_9D77:; return;
label_9D78:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7E:; return;
label_9D7F:; return;
label_9D80:; return;
label_9D81:; return;
label_9D83:; return;
label_9D85:; return;
label_9D87:; return;
label_9D89:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D8F:; return;
label_9D91:; return;
label_9D93:; return;
label_9D94:; return;
label_9D95:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9E:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA3:; return;
label_9DA5:; return;
label_9DA7:; return;
label_9DA8:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAC:; return;
label_9DAD:; return;
label_9DAF:; return;
label_9DB0:; return;
label_9DB1:; return;
label_9DB2:; return;
label_9DB4:; return;
label_9DB6:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC1:; return;
label_9DC3:; return;
label_9DC4:; return;
label_9DC6:; return;
label_9DC8:; return;
label_9DCA:; return;
label_9DCC:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD5:; return;
label_9DD6:; return;
label_9DD7:; return;
label_9DDA:; return;
label_9DDB:; return;
label_9DDE:; return;
label_9DDF:; return;
label_9DE0:; return;
label_9DE2:; return;
label_9DE3:; return;
label_9DE4:; return;
label_9DE6:; return;
label_9DE7:; return;
label_9DE8:; return;
label_9DE9:; return;
label_9DEA:; return;
label_9DEC:; return;
label_9DED:; return;
label_9DEF:; return;
label_9DF0:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF3:; return;
label_9DF5:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF9:; return;
label_9DFB:; return;
label_9DFE:; return;
label_9DFF:; return;
label_9E02:; return;
label_9E03:; return;
label_9E06:; return;
label_9E08:; return;
label_9E0B:; return;
label_9E0D:; return;
label_9E0E:; return;
label_9E11:; return;
label_9E12:; return;
label_9E14:; return;
label_9E16:; return;
label_9E18:; return;
label_9E1A:; return;
label_9E1C:; return;
label_9E1F:; return;
label_9E20:; return;
label_9E22:; return;
label_9E25:; return;
label_9E27:; return;
label_9E2A:; return;
label_9E2B:; return;
label_9E2C:; return;
label_9E2E:; return;
label_9E2F:; return;
label_9E31:; return;
label_9E33:; return;
label_9E35:; return;
label_9E37:; return;
label_9E39:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3F:; return;
label_9E42:; return;
label_9E44:; return;
label_9E47:; return;
label_9E48:; return;
label_9E4B:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E50:; return;
label_9E52:; return;
label_9E54:; return;
label_9E56:; return;
label_9E59:; return;
label_9E5A:; return;
label_9E5C:; return;
label_9E5F:; return;
label_9E61:; return;
label_9E62:; return;
label_9E64:; return;
label_9E65:; return;
label_9E66:; return;
label_9E68:; return;
label_9E69:; return;
label_9E6C:; return;
label_9E6D:; return;
label_9E70:; return;
label_9E71:; return;
label_9E73:; return;
label_9E75:; return;
label_9E77:; return;
label_9E79:; return;
label_9E7B:; return;
label_9E7E:; return;
label_9E7F:; return;
label_9E81:; return;
label_9E84:; return;
label_9E86:; return;
label_9E87:; return;
label_9E88:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8F:; return;
label_9E90:; return;
label_9E91:; return;
label_9E94:; return;
label_9E95:; return;
label_9E98:; return;
label_9E9B:; return;
label_9E9C:; return;
label_9E9E:; return;
label_9EA0:; return;
label_9EA2:; return;
label_9EA4:; return;
label_9EA7:; return;
label_9EA8:; return;
label_9EAB:; return;
label_9EAC:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB2:; return;
label_9EB3:; return;
label_9EB5:; return;
label_9EB7:; return;
label_9EB9:; return;
label_9EBC:; return;
label_9EBD:; return;
label_9EC0:; return;
label_9EC1:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC5:; return;
label_9EC6:; return;
label_9EC8:; return;
label_9ECA:; return;
label_9ECC:; return;
label_9ECE:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED5:; return;
label_9ED6:; return;
label_9ED8:; return;
label_9ED9:; return;
label_9EDA:; return;
label_9EDB:; return;
label_9EDD:; return;
label_9EDF:; return;
label_9EE1:; return;
label_9EE3:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EEA:; return;
label_9EEB:; return;
label_9EED:; return;
label_9EEE:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF4:; return;
label_9EF6:; return;
label_9EF8:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFF:; return;
label_9F00:; return;
label_9F02:; return;
label_9F03:; return;
label_9F06:; return;
label_9F07:; return;
label_9F09:; return;
label_9F0B:; return;
label_9F0D:; return;
label_9F10:; return;
label_9F11:; return;
label_9F14:; return;
label_9F15:; return;
label_9F17:; return;
label_9F18:; return;
label_9F1A:; return;
label_9F1C:; return;
label_9F1E:; return;
label_9F20:; return;
label_9F22:; return;
label_9F25:; return;
label_9F26:; return;
label_9F29:; return;
label_9F2A:; return;
label_9F2C:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F31:; return;
label_9F32:; return;
label_9F33:; return;
label_9F36:; return;
label_9F37:; return;
label_9F3A:; return;
label_9F3B:; return;
label_9F3D:; return;
label_9F3E:; return;
label_9F3F:; return;
label_9F40:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F44:; return;
label_9F47:; return;
label_9F48:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4E:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F51:; return;
label_9F53:; return;
label_9F54:; return;
label_9F55:; return;
label_9F58:; return;
label_9F59:; return;
label_9F5C:; return;
label_9F5D:; return;
label_9F5F:; return;
label_9F62:; return;
label_9F65:; return;
label_9F66:; return;
label_9F68:; return;
label_9F6A:; return;
label_9F6C:; return;
label_9F6E:; return;
label_9F71:; return;
label_9F72:; return;
label_9F75:; return;
label_9F76:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7A:; return;
label_9F7B:; return;
label_9F7E:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F83:; return;
label_9F86:; return;
label_9F87:; return;
label_9F8A:; return;
label_9F8B:; return;
label_9F8D:; return;
label_9F8E:; return;
label_9F90:; return;
label_9F93:; return;
label_9F94:; return;
label_9F96:; return;
label_9F98:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9F:; return;
label_9FA0:; return;
label_9FA2:; return;
label_9FA3:; return;
label_9FA6:; return;
label_9FA7:; return;
label_9FA9:; return;
label_9FAB:; return;
label_9FAD:; return;
label_9FB0:; return;
label_9FB1:; return;
label_9FB4:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB8:; return;
label_9FBA:; return;
label_9FBD:; return;
label_9FBE:; return;
label_9FC0:; return;
label_9FC2:; return;
label_9FC5:; return;
label_9FC6:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCC:; return;
label_9FCD:; return;
label_9FCE:; return;
label_9FCF:; return;
label_9FD2:; return;
label_9FD3:; return;
label_9FD5:; return;
}

void func_9B40_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B40_b13");
#endif
label_9B40:;
    /* $9B40: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_9B41:;
    /* $9B41: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9B41); return;
}

void func_BB40_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB40_b13");
#endif
label_BB40:;
    /* $BB40: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BB42:;
    /* $BB42: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BB43:;
    /* $BB43: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xBB43; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_88C8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_88C8_b13");
#endif
label_88C8:;
    /* $88C8: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_88C9:;
    /* $88C9: 8E */ maybe_trigger_vblank(4); nes_write(0x8EB2, g_cpu.X);
label_88CC:;
    /* $88CC: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x4A8E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_88CF:;
    /* $88CF: 8E */ maybe_trigger_vblank(4); nes_write(0x8E64, g_cpu.X);
label_88D2:;
    /* $88D2: 80 */ maybe_trigger_vblank(2); /* NOP */
label_88D4:;
    /* $88D4: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_88D5:;
    /* $88D5: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x0A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88D7:;
    /* $88D7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x88D7); return;
}

void func_A8C8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8C8_b13");
#endif
label_A8C8:;
    /* $A8C8: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x0503 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8CB:;
    /* $A8CB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA8CB); return;
}

void func_BDE8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDE8_b13");
#endif
label_BDE8:;
    /* $BDE8: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BDEA:;
    /* $BDEA: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BDEB:;
    /* $BDEB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBDEB); return;
}

void func_AD61_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD61_b13");
#endif
label_AD61:;
    /* $AD61: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAD61; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A961_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A961_b13");
#endif
label_A961:;
    /* $A961: 8D */ maybe_trigger_vblank(4); nes_write(0x8DAA, g_cpu.A);
label_A964:;
    /* $A964: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xCE8D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A967:;
    /* $A967: 8D */ maybe_trigger_vblank(4); nes_write(0x8DE0, g_cpu.A);
label_A96A:;
    /* $A96A: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_A96B:;
    /* $A96B: 8D */ maybe_trigger_vblank(4); nes_write(0x8E04, g_cpu.A);
label_A96E:;
    /* $A96E: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A971:;
    /* $A971: 8E */ maybe_trigger_vblank(4); nes_write(0x8E3A, g_cpu.X);
label_A974:;
    /* $A974: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x5E8E, -1); return;
}

void func_A778_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A778_b13");
#endif
label_A778:;
    /* $A778: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A779:;
    /* $A779: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA779); return;
}

void func_9C29_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C29_b13");
#endif
label_9C29:;
    /* $9C29: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9C2B:;
    /* $9C2B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9C2B; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC29_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC29_b13");
#endif
label_BC29:;
    /* $BC29: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BC2A:;
    /* $BC2A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBC2A); return;
}

void func_9E5D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9E5D_b13");
#endif
label_9E5D:;
    /* $9E5D: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E5E:;
    /* $9E5E: DC */ maybe_trigger_vblank(4); (void)nes_read((0x0943 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E61:;
    /* $9E61: FA */ maybe_trigger_vblank(2); /* NOP */
label_9E62:;
    /* $9E62: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xD4 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E64:;
    /* $9E64: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9E65:;
    /* $9E65: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_9E66:;
    /* $9E66: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xD2 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E68:;
    /* $9E68: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9E69:;
    /* $9E69: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC6E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E6C:;
    /* $9E6C: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E6D:;
    /* $9E6D: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC4E0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E70:;
    /* $9E70: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9E71:;
    /* $9E71: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E73:;
    /* $9E73: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E75:;
    /* $9E75: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xE8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E77:;
    /* $9E77: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9E79:;
    /* $9E79: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E7B:;
    /* $9E7B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xF403 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E7E:;
    /* $9E7E: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9E7F:;
    /* $9E7F: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x43; g_cpu.C=(g_cpu.X>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_9E81:;
    /* $9E81: FC */ maybe_trigger_vblank(4); (void)nes_read((0xDCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E84:;
    /* $9E84: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9E86:;
    /* $9E86: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9E86); return;
}

void func_BE5D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE5D_b13");
#endif
label_BE5D:;
    /* $BE5D: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_BE60:;
    /* $BE60: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0E9F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BE63:;
    /* $BE63: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_BE66:;
    /* $BE66: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_BE67:;
    /* $BE67: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_BE6A:;
    /* $BE6A: 82 */ maybe_trigger_vblank(2); /* NOP */
label_BE6C:;
    /* $BE6C: 8C */ maybe_trigger_vblank(4); nes_write(0x969E, g_cpu.Y);
label_BE6F:;
    /* $BE6F: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_BE72:;
    /* $BE72: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_BE73:;
    /* $BE73: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_BE76:;
    /* $BE76: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xC89E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_BE79:;
    /* $BE79: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_BE7C:;
    /* $BE7C: DC */ maybe_trigger_vblank(4); (void)nes_read((0xE69E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BE7F:;
    /* $BE7F: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_BE82:;
    /* $BE82: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_BE83:;
    /* $BE83: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BE84:;
    /* $BE84: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBE84); return;
}

void func_92D8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92D8_b13");
#endif
label_92D8:;
    /* $92D8: EF */ maybe_trigger_vblank(6); { uint16_t a=0x5AEF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92DB:;
    /* $92DB: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_92DD:;
    /* $92DD: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x22 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92DF:;
    /* $92DF: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x92DF; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8408_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8408_b13");
#endif
label_8408:;
    /* $8408: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8408); return;
}

void func_A408_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A408_b13");
#endif
label_A408:;
    /* $A408: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x41 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A40A:;
    /* $A40A: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x0103 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A40D:;
    /* $A40D: EB */ maybe_trigger_vblank(2); { uint8_t m=0x32; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A40F:;
    /* $A40F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A411:;
    /* $A411: FA */ maybe_trigger_vblank(2); /* NOP */
label_A412:;
    /* $A412: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0000); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A415:;
    /* $A415: FA */ maybe_trigger_vblank(2); /* NOP */
label_A416:;
    /* $A416: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x7E00 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A419:;
    /* $A419: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A41B:;
    /* $A41B: EB */ maybe_trigger_vblank(2); { uint8_t m=0x32; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A41D:;
    /* $A41D: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A41F:;
    /* $A41F: FA */ maybe_trigger_vblank(2); /* NOP */
label_A420:;
    /* $A420: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xF840); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A423:;
    /* $A423: FA */ maybe_trigger_vblank(2); /* NOP */
label_A424:;
    /* $A424: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x7E40 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A427:;
    /* $A427: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A429:;
    /* $A429: FA */ maybe_trigger_vblank(2); /* NOP */
label_A42A:;
    /* $A42A: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xF840); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A42D:;
    /* $A42D: FA */ maybe_trigger_vblank(2); /* NOP */
label_A42E:;
    /* $A42E: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x0540 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A431:;
    /* $A431: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x34 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A433:;
    /* $A433: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x86 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A435:;
    /* $A435: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A437:;
    /* $A437: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x28; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A439:;
    /* $A439: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xEE + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A43B:;
    /* $A43B: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x2A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A43D:;
    /* $A43D: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A43F:;
    /* $A43F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x30 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A441:;
    /* $A441: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA441); return;
}

void func_9BB8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9BB8_b13");
#endif
label_9BB8:;
    /* $9BB8: 94 */ maybe_trigger_vblank(4); nes_write((0x02 + g_cpu.X) & 0xFF, g_cpu.Y);
label_9BBA:;
    /* $9BBA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9BBA); return;
}

void func_BBB8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBB8_b13");
#endif
label_BBB8:;
    /* $BBB8: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x0C04 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BBBB:;
    /* $BBBB: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x56; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BBBD:;
    /* $BBBD: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A);
label_BBBF:;
    /* $BBBF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x46 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BBC1:;
    /* $BBC1: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF8 + g_cpu.X) & 0xFF), g_cpu.A);
label_BBC3:;
    /* $BBC3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x2A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BBC5:;
    /* $BBC5: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xBBC5; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B905_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B905_b13");
#endif
label_B905:;
    /* $B905: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x10 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B907:;
    /* $B907: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B908:;
    /* $B908: 5C */ maybe_trigger_vblank(4); (void)nes_read((0xF801 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B90B:;
    /* $B90B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B90D:;
    /* $B90D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB90D); return;
}

void func_B268_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B268_b13");
#endif
label_B268:;
    /* $B268: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x0405 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B26B:;
    /* $B26B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x50 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B26D:;
    /* $B26D: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A);
label_B26F:;
    /* $B26F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x50 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B271:;
    /* $B271: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B273:;
    /* $B273: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B275:;
    /* $B275: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xB275; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B2E8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2E8_b13");
#endif
label_B2E8:;
    /* $B2E8: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B2E9:;
    /* $B2E9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB2E9); return;
}

void func_997D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_997D_b13");
#endif
label_997D:;
    /* $997D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9980:;
    /* $9980: 7A */ maybe_trigger_vblank(2); /* NOP */
label_9981:;
    /* $9981: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9984:;
    /* $9984: 8E */ maybe_trigger_vblank(4); nes_write(0x989C, g_cpu.X);
label_9987:;
    /* $9987: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_998A:;
    /* $998A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xB69C); FLAG_NZ(g_cpu.Y);
label_998D:;
    /* $998D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9990:;
    /* $9990: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD89C; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9993:;
    /* $9993: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9996:;
    /* $9996: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF69C); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9999:;
    /* $9999: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_999C:;
    /* $999C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_999D:;
    /* $999D: 9D */ maybe_trigger_vblank(5); nes_write((0x9D14 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A0:;
    /* $99A0: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x289D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99A3:;
    /* $99A3: 9D */ maybe_trigger_vblank(5); nes_write((0x9D32 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A6:;
    /* $99A6: 3C */ maybe_trigger_vblank(4); (void)nes_read((0xD69D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99A9:;
    /* $99A9: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_99AC:;
    /* $99AC: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x194B), 13); return; }
label_99AE:;
    /* $99AE: 5A */ maybe_trigger_vblank(2); /* NOP */
label_99AF:;
    /* $99AF: 9D */ maybe_trigger_vblank(5); nes_write((0x9D64 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99B2:;
    /* $99B2: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x789D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B5:;
    /* $99B5: 9D */ maybe_trigger_vblank(5); nes_write((0x9D7E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99B8:;
    /* $99B8: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99B9:;
    /* $99B9: 9D */ maybe_trigger_vblank(5); nes_write((0x9D92 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99BC:;
    /* $99BC: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_99BF:;
    /* $99BF: 9D */ maybe_trigger_vblank(5); nes_write((0x9DB0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99C2:;
    /* $99C2: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xC29D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_99C5:;
    /* $99C5: 9D */ maybe_trigger_vblank(5); nes_write((0x9DCB + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99C8:;
    /* $99C8: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x9D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99CA:;
    /* $99CA: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE69D + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99CD:;
    /* $99CD: 9D */ maybe_trigger_vblank(5); nes_write((0x9DEF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99D0:;
    /* $99D0: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_99D1:;
    /* $99D1: 9D */ maybe_trigger_vblank(5); nes_write((0x9E05 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99D4:;
    /* $99D4: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x9E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99D6:;
    /* $99D6: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x9E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_99D8:;
    /* $99D8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B97D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B97D_b13");
#endif
label_B97D:;
    /* $B97D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB97D); return;
}

void func_9963_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9963_b13");
#endif
label_9963:;
    /* $9963: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_9966:;
    /* $9966: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9967:;
    /* $9967: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_996A:;
    /* $996A: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x269C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_996D:;
    /* $996D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9970:;
    /* $9970: 3A */ maybe_trigger_vblank(2); /* NOP */
label_9971:;
    /* $9971: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9974:;
    /* $9974: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x589C; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9977:;
    /* $9977: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_997A:;
    /* $997A: 64 */ maybe_trigger_vblank(3); (void)nes_read(0x9C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_997C:;
    /* $997C: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_997D:;
    /* $997D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9980:;
    /* $9980: 7A */ maybe_trigger_vblank(2); /* NOP */
label_9981:;
    /* $9981: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9984:;
    /* $9984: 8E */ maybe_trigger_vblank(4); nes_write(0x989C, g_cpu.X);
label_9987:;
    /* $9987: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_998A:;
    /* $998A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xB69C); FLAG_NZ(g_cpu.Y);
label_998D:;
    /* $998D: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9990:;
    /* $9990: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD89C; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9993:;
    /* $9993: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_9996:;
    /* $9996: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF69C); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9999:;
    /* $9999: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_999C:;
    /* $999C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_999D:;
    /* $999D: 9D */ maybe_trigger_vblank(5); nes_write((0x9D14 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A0:;
    /* $99A0: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x289D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99A3:;
    /* $99A3: 9D */ maybe_trigger_vblank(5); nes_write((0x9D32 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A6:;
    /* $99A6: 3C */ maybe_trigger_vblank(4); (void)nes_read((0xD69D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99A9:;
    /* $99A9: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_99AC:;
    /* $99AC: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x194B), 13); return; }
label_99AE:;
    /* $99AE: 5A */ maybe_trigger_vblank(2); /* NOP */
label_99AF:;
    /* $99AF: 9D */ maybe_trigger_vblank(5); nes_write((0x9D64 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99B2:;
    /* $99B2: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x789D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B5:;
    /* $99B5: 9D */ maybe_trigger_vblank(5); nes_write((0x9D7E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99B8:;
    /* $99B8: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_99B9:;
    /* $99B9: 9D */ maybe_trigger_vblank(5); nes_write((0x9D92 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99BC:;
    /* $99BC: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_99BF:;
    /* $99BF: 9D */ maybe_trigger_vblank(5); nes_write((0x9DB0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99C2:;
    /* $99C2: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xC29D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_99C5:;
    /* $99C5: 9D */ maybe_trigger_vblank(5); nes_write((0x9DCB + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99C8:;
    /* $99C8: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x9D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_99CA:;
    /* $99CA: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE69D + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99CD:;
    /* $99CD: 9D */ maybe_trigger_vblank(5); nes_write((0x9DEF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99D0:;
    /* $99D0: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_99D1:;
    /* $99D1: 9D */ maybe_trigger_vblank(5); nes_write((0x9E05 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99D4:;
    /* $99D4: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x9E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99D6:;
    /* $99D6: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x9E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_99D8:;
    /* $99D8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9863_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9863_b13");
#endif
label_9863:;
    /* $9863: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x5A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9865:;
    /* $9865: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9865; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_929A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_929A_b13");
#endif
label_929A:;
    /* $929A: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_929B:;
    /* $929B: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x5E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_929D:;
    /* $929D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_929F:;
    /* $929F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x22 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92A1:;
    /* $92A1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x92A1); return;
}

void func_943A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_943A_b13");
#endif
label_943A:;
    /* $943A: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0xF800 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_943D:;
    /* $943D: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x4E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_943F:;
    /* $943F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x943F); return;
}

void func_9738_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9738_b13");
#endif
label_9738:;
    /* $9738: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9739:;
    /* $9739: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9739); return;
}

void func_9742_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9742_b13");
#endif
label_9742:;
    /* $9742: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9743:;
    /* $9743: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9743; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_974C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_974C_b13");
#endif
label_974C:;
    /* $974C: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_974E:;
    /* $974E: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_974F:;
    /* $974F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9751:;
    /* $9751: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9753:;
    /* $9753: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9754:;
    /* $9754: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9755:;
    /* $9755: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x34 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9757:;
    /* $9757: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9757; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_976A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_976A_b13");
#endif
label_976A:;
    /* $976A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x176C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F840(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x976A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_976D:;
    /* $976D: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x30 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_976F:;
    /* $976F: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x976F; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9774_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9774_b13");
#endif
label_9774:;
    /* $9774: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_9775:;
    /* $9775: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9775); return;
}

void func_977E_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_977E_b13");
#endif
label_977E:;
    /* $977E: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_977F:;
    /* $977F: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x977F; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9788_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9788_b13");
#endif
label_9788:;
    /* $9788: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x40; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_978A:;
    /* $978A: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_978B:;
    /* $978B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x36 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_978D:;
    /* $978D: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x978D; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9792_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9792_b13");
#endif
label_9792:;
    /* $9792: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9794:;
    /* $9794: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9794); return;
}

void func_8F00_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F00_b13");
#endif
label_8F00:;
    /* $8F00: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_8F03:;
    /* $8F03: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EB7), 13); return; }
label_8F05:;
    /* $8F05: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EC3), 13); return; }
label_8F07:;
    /* $8F07: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0ED3), 13); return; }
label_8F09:;
    /* $8F09: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EE3), 13); return; }
label_8F0B:;
    /* $8F0B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EF3), 13); return; }
label_8F0D:;
    /* $8F0D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8F03;
    }
label_8F0F:;
    /* $8F0F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8F17; }
label_8F11:;
    /* $8F11: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F13:;
    /* $8F13: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x4A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F15:;
    /* $8F15: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x2A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F17:;
    /* $8F17: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x5C) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F19:;
    /* $8F19: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x38) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F1B:;
    /* $8F1B: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x6A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F1D:;
    /* $8F1D: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x7C) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F1F:;
    /* $8F1F: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x8E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F21:;
    /* $8F21: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x7C) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F23:;
    /* $8F23: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x8E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F25:;
    /* $8F25: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xA0) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F27:;
    /* $8F27: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xAE) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F29:;
    /* $8F29: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F2B:;
    /* $8F2B: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xCA) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F2D:;
    /* $8F2D: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xD8) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F2F:;
    /* $8F2F: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xE2) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F31:;
    /* $8F31: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xEC) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F33:;
    /* $8F33: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xF6) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F35:;
    /* $8F35: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F37:;
    /* $8F37: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F38:;
    /* $8F38: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8F39:;
    /* $8F39: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F3A:;
    /* $8F3A: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x92 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F3C:;
    /* $8F3C: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x92 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F3E:;
    /* $8F3E: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x1E92 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F41:;
    /* $8F41: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F42:;
    /* $8F42: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8F43:;
    /* $8F43: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F44:;
    /* $8F44: 3A */ maybe_trigger_vblank(2); /* NOP */
label_8F45:;
    /* $8F45: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F46:;
    /* $8F46: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x5E92, -1); return;
}

void func_AF00_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF00_b13");
#endif
label_AF00:;
    /* $AF00: 96 */ maybe_trigger_vblank(4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AF02:;
    /* $AF02: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF02); return;
}

void func_8EB7_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EB7_b13");
#endif
label_8EB7:;
    /* $8EB7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8EB7); return;
}

void func_8EC3_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EC3_b13");
#endif
label_8EC3:;
    /* $8EC3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8EC3); return;
}

void func_8ED3_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8ED3_b13");
#endif
label_8ED3:;
    /* $8ED3: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0026 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8ED6:;
    /* $8ED6: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8ED8:;
    /* $8ED8: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8ED9:;
    /* $8ED9: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8ED9; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8EE3_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EE3_b13");
#endif
label_8EE3:;
    /* $8EE3: EF */ maybe_trigger_vblank(6); { uint16_t a=0x4024; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8EE6:;
    /* $8EE6: DC */ maybe_trigger_vblank(4); (void)nes_read((0xEA8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EE9:;
    /* $8EE9: 8F */ maybe_trigger_vblank(4); nes_write(0x8FF8, g_cpu.A & g_cpu.X); /* SAX */
label_8EEC:;
    /* $8EEC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x90; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EEE:;
    /* $8EEE: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EF0:;
    /* $8EF0: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8EF1:;
    /* $8EF1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8F23; }
label_8EF3:;
    /* $8EF3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8F37; }
label_8EF5:;
    /* $8EF5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8F4B; }
label_8EF7:;
    /* $8EF7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8F5F; }
label_8EF9:;
    /* $8EF9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8F73; }
label_8EFB:;
    /* $8EFB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E83), 13); return; }
label_8EFD:;
    /* $8EFD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E93), 13); return; }
label_8EFF:;
    /* $8EFF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E9F), 13); return; }
label_8F01:;
    /* $8F01: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EAB), 13); return; }
label_8F03:;
    /* $8F03: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EB7), 13); return; }
label_8F05:;
    /* $8F05: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EC3), 13); return; }
label_8F07:;
    /* $8F07: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0ED3), 13); return; }
label_8F09:;
    /* $8F09: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8EE3;
    }
label_8F0B:;
    /* $8F0B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8EF3;
    }
label_8F0D:;
    /* $8F0D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8F03;
    }
label_8F0F:;
    /* $8F0F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8F17; }
label_8F11:;
    /* $8F11: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F13:;
    /* $8F13: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x4A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F15:;
    /* $8F15: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x2A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F17:;
    /* $8F17: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x5C) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F19:;
    /* $8F19: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x38) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F1B:;
    /* $8F1B: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x6A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F1D:;
    /* $8F1D: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x7C) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F1F:;
    /* $8F1F: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x8E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F21:;
    /* $8F21: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x7C) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F23:;
    /* $8F23: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x8E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F25:;
    /* $8F25: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xA0) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F27:;
    /* $8F27: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xAE) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F29:;
    /* $8F29: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F2B:;
    /* $8F2B: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xCA) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F2D:;
    /* $8F2D: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xD8) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F2F:;
    /* $8F2F: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xE2) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F31:;
    /* $8F31: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xEC) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F33:;
    /* $8F33: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xF6) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F35:;
    /* $8F35: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F37:;
    /* $8F37: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F38:;
    /* $8F38: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8F39:;
    /* $8F39: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F3A:;
    /* $8F3A: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x92 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F3C:;
    /* $8F3C: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x92 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F3E:;
    /* $8F3E: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x1E92 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F41:;
    /* $8F41: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F42:;
    /* $8F42: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8F43:;
    /* $8F43: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F44:;
    /* $8F44: 3A */ maybe_trigger_vblank(2); /* NOP */
label_8F45:;
    /* $8F45: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F46:;
    /* $8F46: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x5E92, -1); return;
label_8F4B:;
    /* $8F4B: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F4C:;
    /* $8F4C: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x8C92 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F4F:;
    /* $8F4F: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F50:;
    /* $8F50: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x92); FLAG_NZ(g_cpu.X);
label_8F52:;
    /* $8F52: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x92; g_cpu.C=(g_cpu.Y>=0x92)?1:0; FLAG_NZ(r&0xFF); }
label_8F54:;
    /* $8F54: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8F55:;
    /* $8F55: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F56:;
    /* $8F56: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x92); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F58:;
    /* $8F58: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x92 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F5A:;
    /* $8F5A: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8F5B:;
    /* $8F5B: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F5D:;
    /* $8F5D: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F5F:;
    /* $8F5F: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F61:;
    /* $8F61: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F63:;
    /* $8F63: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F65:;
    /* $8F65: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F67:;
    /* $8F67: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F69:;
    /* $8F69: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F6B:;
    /* $8F6B: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F6D:;
    /* $8F6D: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F6F:;
    /* $8F6F: 95 */ maybe_trigger_vblank(4); nes_write((0xD8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F71:;
    /* $8F71: 95 */ maybe_trigger_vblank(4); nes_write((0xF2 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F73:;
    /* $8F73: 95 */ maybe_trigger_vblank(4); nes_write((0x66 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F75:;
    /* $8F75: 96 */ maybe_trigger_vblank(4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F77:;
    /* $8F77: 96 */ maybe_trigger_vblank(4); nes_write((0x54 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F79:;
    /* $8F79: 96 */ maybe_trigger_vblank(4); nes_write((0x16 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F7B:;
    /* $8F7B: 96 */ maybe_trigger_vblank(4); nes_write((0x42 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F7D:;
    /* $8F7D: 96 */ maybe_trigger_vblank(4); nes_write((0x28 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F7F:;
    /* $8F7F: 96 */ maybe_trigger_vblank(4); nes_write((0x28 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F81:;
    /* $8F81: 96 */ maybe_trigger_vblank(4); nes_write((0x42 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F83:;
    /* $8F83: 96 */ maybe_trigger_vblank(4); nes_write((0x16 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F85:;
    /* $8F85: 96 */ maybe_trigger_vblank(4); nes_write((0x54 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F87:;
    /* $8F87: 96 */ maybe_trigger_vblank(4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F89:;
    /* $8F89: 96 */ maybe_trigger_vblank(4); nes_write((0x66 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F8B:;
    /* $8F8B: 96 */ maybe_trigger_vblank(4); nes_write((0xF2 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F8D:;
    /* $8F8D: 95 */ maybe_trigger_vblank(4); nes_write((0xE6 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F8F:;
    /* $8F8F: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F91:;
    /* $8F91: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F93:;
    /* $8F93: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F95:;
    /* $8F95: 94 */ maybe_trigger_vblank(4); nes_write((0x0E + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F97:;
    /* $8F97: 94 */ maybe_trigger_vblank(4); nes_write((0x18 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F99:;
    /* $8F99: 94 */ maybe_trigger_vblank(4); nes_write((0x22 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F9B:;
    /* $8F9B: 94 */ maybe_trigger_vblank(4); nes_write((0x2C + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F9D:;
    /* $8F9D: 94 */ maybe_trigger_vblank(4); nes_write((0xC4 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F9F:;
    /* $8F9F: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FA1:;
    /* $8FA1: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FA3:;
    /* $8FA3: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FA5:;
    /* $8FA5: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FA7:;
    /* $8FA7: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FA9:;
    /* $8FA9: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FAB:;
    /* $8FAB: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xCA) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8FAD:;
    /* $8FAD: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x36) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8FAF:;
    /* $8FAF: 94 */ maybe_trigger_vblank(4); nes_write((0x44 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB1:;
    /* $8FB1: 94 */ maybe_trigger_vblank(4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB3:;
    /* $8FB3: 94 */ maybe_trigger_vblank(4); nes_write((0x60 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB5:;
    /* $8FB5: 94 */ maybe_trigger_vblank(4); nes_write((0x6E + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB7:;
    /* $8FB7: 94 */ maybe_trigger_vblank(4); nes_write((0x84 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB9:;
    /* $8FB9: 94 */ maybe_trigger_vblank(4); nes_write((0x9A + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FBB:;
    /* $8FBB: 94 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FBD:;
    /* $8FBD: 94 */ maybe_trigger_vblank(4); nes_write((0xD6 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FBF:;
    /* $8FBF: 94 */ maybe_trigger_vblank(4); nes_write((0xF4 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FC1:;
    /* $8FC1: 94 */ maybe_trigger_vblank(4); nes_write((0x12 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FC3:;
    /* $8FC3: 95 */ maybe_trigger_vblank(4); nes_write((0x30 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FC5:;
    /* $8FC5: 95 */ maybe_trigger_vblank(4); nes_write((0x4E + g_cpu.X) & 0xFF, g_cpu.A);
label_8FC7:;
    /* $8FC7: 95 */ maybe_trigger_vblank(4); nes_write((0x60 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FC9:;
    /* $8FC9: 95 */ maybe_trigger_vblank(4); nes_write((0x72 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FCB:;
    /* $8FCB: 95 */ maybe_trigger_vblank(4); nes_write((0x84 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FCD:;
    /* $8FCD: 95 */ maybe_trigger_vblank(4); nes_write((0x9E + g_cpu.X) & 0xFF, g_cpu.A);
label_8FCF:;
    /* $8FCF: 95 */ maybe_trigger_vblank(4); nes_write((0xB4 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FD1:;
    /* $8FD1: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_8FD3:;
    /* $8FD3: 95 */ maybe_trigger_vblank(4); nes_write((0x78 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FD5:;
    /* $8FD5: 96 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FD7:;
    /* $8FD7: 96 */ maybe_trigger_vblank(4); nes_write((0x8C + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FD9:;
    /* $8FD9: 96 */ maybe_trigger_vblank(4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FDB:;
    /* $8FDB: 96 */ maybe_trigger_vblank(4); nes_write((0x86 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FDD:;
    /* $8FDD: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8FDF:;
    /* $8FDF: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8FE0:;
    /* $8FE0: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8FE1:;
    /* $8FE1: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8FE3:;
    /* $8FE3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x12 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8FE5:;
    /* $8FE5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8FE5); return;
}

void func_8EF3_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EF3_b13");
#endif
label_8EF3:;
    /* $8EF3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8F37; }
label_8EF5:;
    /* $8EF5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8F4B; }
label_8EF7:;
    /* $8EF7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8F5F; }
label_8EF9:;
    /* $8EF9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8F73; }
label_8EFB:;
    /* $8EFB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E83), 13); return; }
label_8EFD:;
    /* $8EFD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E93), 13); return; }
label_8EFF:;
    /* $8EFF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E9F), 13); return; }
label_8F01:;
    /* $8F01: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EAB), 13); return; }
label_8F03:;
    /* $8F03: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EB7), 13); return; }
label_8F05:;
    /* $8F05: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EC3), 13); return; }
label_8F07:;
    /* $8F07: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0ED3), 13); return; }
label_8F09:;
    /* $8F09: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EE3), 13); return; }
label_8F0B:;
    /* $8F0B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8EF3;
    }
label_8F0D:;
    /* $8F0D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8F03;
    }
label_8F0F:;
    /* $8F0F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8F17; }
label_8F11:;
    /* $8F11: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F13:;
    /* $8F13: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x4A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F15:;
    /* $8F15: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x2A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F17:;
    /* $8F17: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x5C) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F19:;
    /* $8F19: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x38) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F1B:;
    /* $8F1B: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x6A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F1D:;
    /* $8F1D: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x7C) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F1F:;
    /* $8F1F: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x8E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F21:;
    /* $8F21: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x7C) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F23:;
    /* $8F23: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x8E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F25:;
    /* $8F25: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xA0) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F27:;
    /* $8F27: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xAE) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F29:;
    /* $8F29: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F2B:;
    /* $8F2B: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xCA) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F2D:;
    /* $8F2D: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xD8) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F2F:;
    /* $8F2F: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xE2) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F31:;
    /* $8F31: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xEC) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F33:;
    /* $8F33: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xF6) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F35:;
    /* $8F35: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F37:;
    /* $8F37: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F38:;
    /* $8F38: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8F39:;
    /* $8F39: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F3A:;
    /* $8F3A: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x92 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F3C:;
    /* $8F3C: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x92 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F3E:;
    /* $8F3E: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x1E92 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F41:;
    /* $8F41: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F42:;
    /* $8F42: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8F43:;
    /* $8F43: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F44:;
    /* $8F44: 3A */ maybe_trigger_vblank(2); /* NOP */
label_8F45:;
    /* $8F45: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F46:;
    /* $8F46: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x5E92, -1); return;
label_8F4B:;
    /* $8F4B: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F4C:;
    /* $8F4C: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x8C92 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F4F:;
    /* $8F4F: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F50:;
    /* $8F50: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x92); FLAG_NZ(g_cpu.X);
label_8F52:;
    /* $8F52: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x92; g_cpu.C=(g_cpu.Y>=0x92)?1:0; FLAG_NZ(r&0xFF); }
label_8F54:;
    /* $8F54: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8F55:;
    /* $8F55: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F56:;
    /* $8F56: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x92); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F58:;
    /* $8F58: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x92 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F5A:;
    /* $8F5A: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8F5B:;
    /* $8F5B: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F5D:;
    /* $8F5D: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F5F:;
    /* $8F5F: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F61:;
    /* $8F61: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F63:;
    /* $8F63: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F65:;
    /* $8F65: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F67:;
    /* $8F67: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F69:;
    /* $8F69: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F6B:;
    /* $8F6B: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F6D:;
    /* $8F6D: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F6F:;
    /* $8F6F: 95 */ maybe_trigger_vblank(4); nes_write((0xD8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F71:;
    /* $8F71: 95 */ maybe_trigger_vblank(4); nes_write((0xF2 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F73:;
    /* $8F73: 95 */ maybe_trigger_vblank(4); nes_write((0x66 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F75:;
    /* $8F75: 96 */ maybe_trigger_vblank(4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F77:;
    /* $8F77: 96 */ maybe_trigger_vblank(4); nes_write((0x54 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F79:;
    /* $8F79: 96 */ maybe_trigger_vblank(4); nes_write((0x16 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F7B:;
    /* $8F7B: 96 */ maybe_trigger_vblank(4); nes_write((0x42 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F7D:;
    /* $8F7D: 96 */ maybe_trigger_vblank(4); nes_write((0x28 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F7F:;
    /* $8F7F: 96 */ maybe_trigger_vblank(4); nes_write((0x28 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F81:;
    /* $8F81: 96 */ maybe_trigger_vblank(4); nes_write((0x42 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F83:;
    /* $8F83: 96 */ maybe_trigger_vblank(4); nes_write((0x16 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F85:;
    /* $8F85: 96 */ maybe_trigger_vblank(4); nes_write((0x54 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F87:;
    /* $8F87: 96 */ maybe_trigger_vblank(4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F89:;
    /* $8F89: 96 */ maybe_trigger_vblank(4); nes_write((0x66 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F8B:;
    /* $8F8B: 96 */ maybe_trigger_vblank(4); nes_write((0xF2 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F8D:;
    /* $8F8D: 95 */ maybe_trigger_vblank(4); nes_write((0xE6 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F8F:;
    /* $8F8F: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F91:;
    /* $8F91: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F93:;
    /* $8F93: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F95:;
    /* $8F95: 94 */ maybe_trigger_vblank(4); nes_write((0x0E + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F97:;
    /* $8F97: 94 */ maybe_trigger_vblank(4); nes_write((0x18 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F99:;
    /* $8F99: 94 */ maybe_trigger_vblank(4); nes_write((0x22 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F9B:;
    /* $8F9B: 94 */ maybe_trigger_vblank(4); nes_write((0x2C + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F9D:;
    /* $8F9D: 94 */ maybe_trigger_vblank(4); nes_write((0xC4 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F9F:;
    /* $8F9F: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FA1:;
    /* $8FA1: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FA3:;
    /* $8FA3: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FA5:;
    /* $8FA5: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FA7:;
    /* $8FA7: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FA9:;
    /* $8FA9: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FAB:;
    /* $8FAB: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xCA) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8FAD:;
    /* $8FAD: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x36) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8FAF:;
    /* $8FAF: 94 */ maybe_trigger_vblank(4); nes_write((0x44 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB1:;
    /* $8FB1: 94 */ maybe_trigger_vblank(4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB3:;
    /* $8FB3: 94 */ maybe_trigger_vblank(4); nes_write((0x60 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB5:;
    /* $8FB5: 94 */ maybe_trigger_vblank(4); nes_write((0x6E + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB7:;
    /* $8FB7: 94 */ maybe_trigger_vblank(4); nes_write((0x84 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB9:;
    /* $8FB9: 94 */ maybe_trigger_vblank(4); nes_write((0x9A + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FBB:;
    /* $8FBB: 94 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FBD:;
    /* $8FBD: 94 */ maybe_trigger_vblank(4); nes_write((0xD6 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FBF:;
    /* $8FBF: 94 */ maybe_trigger_vblank(4); nes_write((0xF4 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FC1:;
    /* $8FC1: 94 */ maybe_trigger_vblank(4); nes_write((0x12 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FC3:;
    /* $8FC3: 95 */ maybe_trigger_vblank(4); nes_write((0x30 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FC5:;
    /* $8FC5: 95 */ maybe_trigger_vblank(4); nes_write((0x4E + g_cpu.X) & 0xFF, g_cpu.A);
label_8FC7:;
    /* $8FC7: 95 */ maybe_trigger_vblank(4); nes_write((0x60 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FC9:;
    /* $8FC9: 95 */ maybe_trigger_vblank(4); nes_write((0x72 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FCB:;
    /* $8FCB: 95 */ maybe_trigger_vblank(4); nes_write((0x84 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FCD:;
    /* $8FCD: 95 */ maybe_trigger_vblank(4); nes_write((0x9E + g_cpu.X) & 0xFF, g_cpu.A);
label_8FCF:;
    /* $8FCF: 95 */ maybe_trigger_vblank(4); nes_write((0xB4 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FD1:;
    /* $8FD1: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_8FD3:;
    /* $8FD3: 95 */ maybe_trigger_vblank(4); nes_write((0x78 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FD5:;
    /* $8FD5: 96 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FD7:;
    /* $8FD7: 96 */ maybe_trigger_vblank(4); nes_write((0x8C + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FD9:;
    /* $8FD9: 96 */ maybe_trigger_vblank(4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FDB:;
    /* $8FDB: 96 */ maybe_trigger_vblank(4); nes_write((0x86 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FDD:;
    /* $8FDD: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8FDF:;
    /* $8FDF: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8FE0:;
    /* $8FE0: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8FE1:;
    /* $8FE1: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8FE3:;
    /* $8FE3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x12 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8FE5:;
    /* $8FE5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8FE5); return;
}

void func_8F4B_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F4B_b13");
#endif
label_8F4B:;
    /* $8F4B: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F4C:;
    /* $8F4C: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x8C92 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F4F:;
    /* $8F4F: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F50:;
    /* $8F50: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x92); FLAG_NZ(g_cpu.X);
label_8F52:;
    /* $8F52: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x92; g_cpu.C=(g_cpu.Y>=0x92)?1:0; FLAG_NZ(r&0xFF); }
label_8F54:;
    /* $8F54: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8F55:;
    /* $8F55: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8F56:;
    /* $8F56: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x92); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F58:;
    /* $8F58: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x92 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F5A:;
    /* $8F5A: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8F5B:;
    /* $8F5B: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F5D:;
    /* $8F5D: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F5F:;
    /* $8F5F: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F61:;
    /* $8F61: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F63:;
    /* $8F63: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F65:;
    /* $8F65: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F67:;
    /* $8F67: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F69:;
    /* $8F69: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F6B:;
    /* $8F6B: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F6D:;
    /* $8F6D: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F6F:;
    /* $8F6F: 95 */ maybe_trigger_vblank(4); nes_write((0xD8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F71:;
    /* $8F71: 95 */ maybe_trigger_vblank(4); nes_write((0xF2 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F73:;
    /* $8F73: 95 */ maybe_trigger_vblank(4); nes_write((0x66 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F75:;
    /* $8F75: 96 */ maybe_trigger_vblank(4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F77:;
    /* $8F77: 96 */ maybe_trigger_vblank(4); nes_write((0x54 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F79:;
    /* $8F79: 96 */ maybe_trigger_vblank(4); nes_write((0x16 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F7B:;
    /* $8F7B: 96 */ maybe_trigger_vblank(4); nes_write((0x42 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F7D:;
    /* $8F7D: 96 */ maybe_trigger_vblank(4); nes_write((0x28 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F7F:;
    /* $8F7F: 96 */ maybe_trigger_vblank(4); nes_write((0x28 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F81:;
    /* $8F81: 96 */ maybe_trigger_vblank(4); nes_write((0x42 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F83:;
    /* $8F83: 96 */ maybe_trigger_vblank(4); nes_write((0x16 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F85:;
    /* $8F85: 96 */ maybe_trigger_vblank(4); nes_write((0x54 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F87:;
    /* $8F87: 96 */ maybe_trigger_vblank(4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F89:;
    /* $8F89: 96 */ maybe_trigger_vblank(4); nes_write((0x66 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F8B:;
    /* $8F8B: 96 */ maybe_trigger_vblank(4); nes_write((0xF2 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F8D:;
    /* $8F8D: 95 */ maybe_trigger_vblank(4); nes_write((0xE6 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F8F:;
    /* $8F8F: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F91:;
    /* $8F91: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F93:;
    /* $8F93: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8F95:;
    /* $8F95: 94 */ maybe_trigger_vblank(4); nes_write((0x0E + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F97:;
    /* $8F97: 94 */ maybe_trigger_vblank(4); nes_write((0x18 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F99:;
    /* $8F99: 94 */ maybe_trigger_vblank(4); nes_write((0x22 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F9B:;
    /* $8F9B: 94 */ maybe_trigger_vblank(4); nes_write((0x2C + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F9D:;
    /* $8F9D: 94 */ maybe_trigger_vblank(4); nes_write((0xC4 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F9F:;
    /* $8F9F: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FA1:;
    /* $8FA1: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FA3:;
    /* $8FA3: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FA5:;
    /* $8FA5: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FA7:;
    /* $8FA7: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FA9:;
    /* $8FA9: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_8FAB:;
    /* $8FAB: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xCA) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8FAD:;
    /* $8FAD: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x36) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8FAF:;
    /* $8FAF: 94 */ maybe_trigger_vblank(4); nes_write((0x44 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB1:;
    /* $8FB1: 94 */ maybe_trigger_vblank(4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB3:;
    /* $8FB3: 94 */ maybe_trigger_vblank(4); nes_write((0x60 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB5:;
    /* $8FB5: 94 */ maybe_trigger_vblank(4); nes_write((0x6E + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB7:;
    /* $8FB7: 94 */ maybe_trigger_vblank(4); nes_write((0x84 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB9:;
    /* $8FB9: 94 */ maybe_trigger_vblank(4); nes_write((0x9A + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FBB:;
    /* $8FBB: 94 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FBD:;
    /* $8FBD: 94 */ maybe_trigger_vblank(4); nes_write((0xD6 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FBF:;
    /* $8FBF: 94 */ maybe_trigger_vblank(4); nes_write((0xF4 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FC1:;
    /* $8FC1: 94 */ maybe_trigger_vblank(4); nes_write((0x12 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FC3:;
    /* $8FC3: 95 */ maybe_trigger_vblank(4); nes_write((0x30 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FC5:;
    /* $8FC5: 95 */ maybe_trigger_vblank(4); nes_write((0x4E + g_cpu.X) & 0xFF, g_cpu.A);
label_8FC7:;
    /* $8FC7: 95 */ maybe_trigger_vblank(4); nes_write((0x60 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FC9:;
    /* $8FC9: 95 */ maybe_trigger_vblank(4); nes_write((0x72 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FCB:;
    /* $8FCB: 95 */ maybe_trigger_vblank(4); nes_write((0x84 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FCD:;
    /* $8FCD: 95 */ maybe_trigger_vblank(4); nes_write((0x9E + g_cpu.X) & 0xFF, g_cpu.A);
label_8FCF:;
    /* $8FCF: 95 */ maybe_trigger_vblank(4); nes_write((0xB4 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FD1:;
    /* $8FD1: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_8FD3:;
    /* $8FD3: 95 */ maybe_trigger_vblank(4); nes_write((0x78 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FD5:;
    /* $8FD5: 96 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FD7:;
    /* $8FD7: 96 */ maybe_trigger_vblank(4); nes_write((0x8C + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FD9:;
    /* $8FD9: 96 */ maybe_trigger_vblank(4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FDB:;
    /* $8FDB: 96 */ maybe_trigger_vblank(4); nes_write((0x86 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FDD:;
    /* $8FDD: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8FDF:;
    /* $8FDF: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8FE0:;
    /* $8FE0: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8FE1:;
    /* $8FE1: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8FE3:;
    /* $8FE3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x12 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8FE5:;
    /* $8FE5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8FE5); return;
}

void func_8E83_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E83_b13");
#endif
label_8E83:;
    /* $8E83: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8E83); return;
}

void func_8E93_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E93_b13");
#endif
label_8E93:;
    /* $8E93: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8E93); return;
}

void func_8E9F_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E9F_b13");
#endif
label_8E9F:;
    /* $8E9F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8EA1:;
    /* $8EA1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8EA1); return;
}

void func_8EAB_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EAB_b13");
#endif
label_8EAB:;
    /* $8EAB: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x12) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EAD:;
    /* $8EAD: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8EAD; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8EDE_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EDE_b13");
#endif
label_8EDE:;
    /* $8EDE: FC */ maybe_trigger_vblank(4); (void)nes_read((0x14EF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EE1:;
    /* $8EE1: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8EE1; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_92F8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92F8_b13");
#endif
label_92F8:;
    /* $92F8: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x07 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_92FA:;
    /* $92FA: 5C */ maybe_trigger_vblank(4); (void)nes_read((0xED81 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_92FD:;
    /* $92FD: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x815A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9300:;
    /* $9300: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9300); return;
}

void func_B2F8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2F8_b13");
#endif
label_B2F8:;
    /* $B2F8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB2F8); return;
}

void func_A560_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A560_b13");
#endif
label_A560:;
    /* $A560: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A562:;
    /* $A562: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A564:;
    /* $A564: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A565:;
    /* $A565: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x23 + g_cpu.X) & 0xFF), g_cpu.A);
label_A567:;
    /* $A567: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0138; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A56A:;
    /* $A56A: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x2809 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A56D:;
    /* $A56D: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF1 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A56F:;
    /* $A56F: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x2A; FLAG_NZ(g_cpu.A);
label_A571:;
    /* $A571: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x86 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A573:;
    /* $A573: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A574:;
    /* $A574: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A576:;
    /* $A576: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05B8), 13); return; }
label_A578:;
    /* $A578: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x32F7 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A57B:;
    /* $A57B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA57B; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A57C:; return;
label_A57E:; return;
label_A580:; return;
label_A582:; return;
label_A584:; return;
label_A586:; return;
label_A588:; return;
label_A58A:; return;
label_A58C:; return;
label_A58F:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A597:; return;
label_A599:; return;
label_A59B:; return;
label_A59D:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A2:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A6:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B2:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BC:; return;
label_A5BD:; return;
label_A5BF:; return;
label_A5C0:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C5:; return;
label_A5C7:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CE:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D3:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5D9:; return;
label_A5DA:; return;
label_A5DD:; return;
label_A5DE:; return;
label_A5E0:; return;
label_A5E3:; return;
label_A5E5:; return;
label_A5E7:; return;
label_A5E8:; return;
label_A5EA:; return;
label_A5EB:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F6:; return;
label_A5F7:; return;
label_A5F9:; return;
label_A5FA:; return;
label_A5FC:; return;
label_A5FE:; return;
label_A5FF:; return;
label_A601:; return;
label_A603:; return;
label_A604:; return;
label_A605:; return;
label_A607:; return;
label_A608:; return;
label_A60A:; return;
label_A60D:; return;
label_A60F:; return;
label_A611:; return;
label_A613:; return;
label_A614:; return;
label_A615:; return;
label_A617:; return;
label_A619:; return;
label_A61A:; return;
label_A61B:; return;
label_A61D:; return;
label_A61E:; return;
label_A620:; return;
label_A621:; return;
label_A623:; return;
label_A625:; return;
label_A627:; return;
label_A629:; return;
label_A62A:; return;
label_A62B:; return;
label_A62D:; return;
label_A62F:; return;
label_A630:; return;
label_A631:; return;
label_A633:; return;
label_A634:; return;
label_A636:; return;
label_A639:; return;
label_A63B:; return;
label_A63D:; return;
label_A63F:; return;
label_A640:; return;
label_A641:; return;
label_A643:; return;
label_A645:; return;
label_A646:; return;
label_A647:; return;
label_A649:; return;
label_A64A:; return;
label_A64C:; return;
label_A64D:; return;
label_A64F:; return;
label_A651:; return;
label_A653:; return;
label_A655:; return;
label_A656:; return;
label_A657:; return;
label_A659:; return;
label_A65B:; return;
label_A65C:; return;
label_A65D:; return;
label_A65F:; return;
label_A660:; return;
label_A662:; return;
label_A663:; return;
label_A665:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66D:; return;
label_A66F:; return;
label_A671:; return;
label_A673:; return;
label_A675:; return;
label_A676:; return;
label_A677:; return;
label_A679:; return;
label_A67A:; return;
label_A67C:; return;
label_A67D:; return;
label_A680:; return;
label_A681:; return;
label_A682:; return;
label_A685:; return;
label_A687:; return;
label_A688:; return;
label_A689:; return;
label_A68B:; return;
label_A68C:; return;
label_A68E:; return;
label_A68F:; return;
label_A692:; return;
label_A693:; return;
label_A696:; return;
label_A697:; return;
label_A699:; return;
label_A69A:; return;
label_A69B:; return;
label_A69D:; return;
label_A69E:; return;
label_A6A0:; return;
label_A6A1:; return;
label_A6A4:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6A9:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BB:; return;
label_A6BD:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6CF:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D5:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DD:; return;
label_A6DF:; return;
label_A6E2:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E7:; return;
label_A6E9:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6EF:; return;
label_A6F1:; return;
label_A6F4:; return;
label_A6F5:; return;
label_A6F6:; return;
label_A6F9:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FD:; return;
label_A6FF:; return;
label_A700:; return;
label_A702:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A709:; return;
label_A70A:; return;
label_A70B:; return;
label_A70D:; return;
label_A70E:; return;
label_A710:; return;
label_A711:; return;
label_A713:; return;
label_A715:; return;
label_A717:; return;
label_A718:; return;
label_A719:; return;
label_A71B:; return;
label_A71C:; return;
label_A71E:; return;
label_A71F:; return;
label_A721:; return;
label_A723:; return;
label_A725:; return;
label_A726:; return;
label_A727:; return;
label_A729:; return;
label_A72A:; return;
label_A72C:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A734:; return;
label_A735:; return;
label_A737:; return;
label_A738:; return;
label_A73A:; return;
label_A73B:; return;
label_A73D:; return;
label_A73F:; return;
label_A742:; return;
label_A743:; return;
label_A746:; return;
label_A747:; return;
label_A74A:; return;
label_A74B:; return;
label_A74E:; return;
label_A750:; return;
label_A751:; return;
label_A753:; return;
label_A755:; return;
label_A758:; return;
label_A759:; return;
label_A75C:; return;
label_A75D:; return;
label_A760:; return;
label_A761:; return;
label_A764:; return;
label_A767:; return;
label_A76A:; return;
label_A76D:; return;
label_A76E:; return;
label_A770:; return;
label_A773:; return;
label_A776:; return;
label_A779:; return;
label_A77A:; return;
label_A77C:; return;
label_A77F:; return;
label_A781:; return;
label_A783:; return;
label_A785:; return;
label_A788:; return;
label_A78B:; return;
label_A78C:; return;
label_A78E:; return;
label_A791:; return;
label_A794:; return;
label_A797:; return;
label_A798:; return;
label_A79A:; return;
label_A79D:; return;
label_A79F:; return;
label_A7A1:; return;
label_A7A3:; return;
label_A7A5:; return;
label_A7A7:; return;
label_A7AA:; return;
label_A7AD:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B6:; return;
label_A7B9:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7CB:; return;
label_A7CC:; return;
label_A7CE:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D7:; return;
label_A7D8:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E4:; return;
label_A7E7:; return;
label_A7E8:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F1:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A801:; return;
label_A802:; return;
label_A805:; return;
label_A806:; return;
label_A809:; return;
label_A80A:; return;
label_A80D:; return;
label_A80F:; return;
label_A810:; return;
label_A813:; return;
label_A814:; return;
label_A816:; return;
label_A819:; return;
label_A81B:; return;
label_A81D:; return;
label_A81E:; return;
label_A81F:; return;
label_A821:; return;
label_A822:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82C:; return;
label_A82D:; return;
label_A82F:; return;
label_A830:; return;
label_A833:; return;
label_A835:; return;
label_A837:; return;
label_A839:; return;
label_A83A:; return;
label_A83B:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A848:; return;
label_A84A:; return;
label_A84C:; return;
label_A84E:; return;
label_A850:; return;
label_A853:; return;
label_A855:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85D:; return;
label_A85E:; return;
label_A85F:; return;
label_A861:; return;
label_A862:; return;
label_A865:; return;
label_A867:; return;
label_A869:; return;
label_A86B:; return;
label_A86C:; return;
label_A86E:; return;
label_A86F:; return;
label_A870:; return;
label_A873:; return;
label_A874:; return;
label_A877:; return;
label_A878:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A87F:; return;
label_A881:; return;
label_A882:; return;
label_A885:; return;
label_A887:; return;
label_A889:; return;
label_A88B:; return;
label_A88C:; return;
label_A88D:; return;
label_A88F:; return;
label_A890:; return;
label_A893:; return;
label_A895:; return;
label_A897:; return;
label_A899:; return;
label_A89A:; return;
label_A89B:; return;
label_A89D:; return;
label_A89E:; return;
label_A8A1:; return;
label_A8A2:; return;
label_A8A4:; return;
label_A8A5:; return;
label_A8A7:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AF:; return;
label_A8B0:; return;
label_A8B2:; return;
label_A8B3:; return;
label_A8B5:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8B9:; return;
label_A8BA:; return;
label_A8BD:; return;
label_A8BE:; return;
label_A8C0:; return;
label_A8C1:; return;
label_A8C3:; return;
label_A8C4:; return;
label_A8C5:; return;
label_A8C7:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CC:; return;
label_A8CE:; return;
label_A8CF:; return;
label_A8D1:; return;
label_A8D2:; return;
label_A8D3:; return;
label_A8D5:; return;
label_A8D6:; return;
label_A8D9:; return;
label_A8DB:; return;
label_A8DD:; return;
label_A8DF:; return;
label_A8E0:; return;
label_A8E1:; return;
label_A8E3:; return;
label_A8E4:; return;
label_A8E7:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8ED:; return;
label_A8EE:; return;
label_A8EF:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F3:; return;
label_A8F5:; return;
label_A8F6:; return;
label_A8F9:; return;
label_A8FA:; return;
label_A8FB:; return;
label_A8FC:; return;
label_A8FE:; return;
label_A900:; return;
label_A901:; return;
label_A902:; return;
label_A903:; return;
label_A904:; return;
label_A907:; return;
label_A908:; return;
label_A90A:; return;
label_A90B:; return;
label_A90C:; return;
label_A90E:; return;
label_A910:; return;
label_A911:; return;
label_A913:; return;
label_A915:; return;
label_A917:; return;
label_A919:; return;
label_A91B:; return;
label_A91D:; return;
label_A91F:; return;
label_A921:; return;
label_A923:; return;
label_A925:; return;
label_A927:; return;
label_A929:; return;
label_A92B:; return;
label_A92D:; return;
label_A930:; return;
label_A931:; return;
label_A934:; return;
label_A937:; return;
label_A93A:; return;
label_A93C:; return;
label_A93D:; return;
label_A940:; return;
label_A943:; return;
label_A946:; return;
label_A948:; return;
label_A949:; return;
label_A94C:; return;
label_A94F:; return;
label_A952:; return;
label_A955:; return;
label_A958:; return;
label_A95A:; return;
label_A95B:; return;
label_A95E:; return;
label_A960:; return;
label_A961:; return;
label_A964:; return;
label_A967:; return;
label_A96A:; return;
label_A96B:; return;
label_A96E:; return;
label_A970:; return;
label_A971:; return;
label_A974:; return;
label_A977:; return;
label_A97A:; return;
label_A97C:; return;
label_A97E:; return;
label_A980:; return;
label_A981:; return;
label_A984:; return;
label_A987:; return;
label_A98A:; return;
label_A98B:; return;
label_A98E:; return;
label_A990:; return;
label_A991:; return;
label_A994:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99E:; return;
label_A9A0:; return;
label_A9A1:; return;
label_A9A4:; return;
label_A9A7:; return;
label_A9A9:; return;
label_A9AB:; return;
label_A9AD:; return;
label_A9AF:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BC:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C4:; return;
label_A9C5:; return;
label_A9C6:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CC:; return;
label_A9CE:; return;
label_A9CF:; return;
label_A9D0:; return;
label_A9D1:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D6:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DC:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E5:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F4:; return;
label_A9F7:; return;
label_A9F8:; return;
label_A9F9:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA01:; return;
label_AA04:; return;
label_AA05:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA14:; return;
label_AA16:; return;
label_AA17:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1D:; return;
label_AA1E:; return;
label_AA20:; return;
label_AA21:; return;
label_AA23:; return;
label_AA24:; return;
label_AA25:; return;
label_AA27:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2C:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA35:; return;
label_AA36:; return;
label_AA37:; return;
label_AA39:; return;
label_AA3A:; return;
label_AA3B:; return;
label_AA3D:; return;
label_AA3F:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4B:; return;
label_AA4C:; return;
label_AA4F:; return;
label_AA51:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA59:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA66:; return;
label_AA68:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA82:; return;
label_AA85:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8D:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA93:; return;
label_AA95:; return;
label_AA97:; return;
label_AA98:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAB:; return;
label_AAAD:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB7:; return;
label_AAB9:; return;
label_AABB:; return;
label_AABC:; return;
label_AABD:; return;
label_AABF:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACB:; return;
label_AACD:; return;
label_AACE:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD2:; return;
label_AAD4:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AADF:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE4:; return;
label_AAE6:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFE:; return;
label_AAFF:; return;
label_AB01:; return;
label_AB03:; return;
label_AB04:; return;
label_AB06:; return;
label_AB07:; return;
label_AB08:; return;
label_AB0A:; return;
label_AB0C:; return;
label_AB0D:; return;
label_AB0F:; return;
label_AB10:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB16:; return;
label_AB19:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB24:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB31:; return;
label_AB32:; return;
label_AB33:; return;
label_AB35:; return;
label_AB36:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB44:; return;
label_AB45:; return;
label_AB47:; return;
label_AB48:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4E:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB56:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5A:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB60:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB67:; return;
label_AB68:; return;
label_AB69:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6D:; return;
label_AB6F:; return;
label_AB70:; return;
label_AB73:; return;
label_AB75:; return;
label_AB76:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB7F:; return;
label_AB81:; return;
label_AB82:; return;
label_AB83:; return;
label_AB85:; return;
label_AB86:; return;
label_AB88:; return;
label_AB89:; return;
label_AB8B:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB8F:; return;
label_AB91:; return;
label_AB93:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB98:; return;
label_AB99:; return;
label_AB9B:; return;
label_AB9C:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA2:; return;
label_ABA3:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB7:; return;
label_ABB8:; return;
label_ABB9:; return;
label_ABBB:; return;
label_ABBD:; return;
label_ABC0:; return;
label_ABC1:; return;
label_ABC4:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABC9:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD3:; return;
label_ABD6:; return;
label_ABD9:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEB:; return;
label_ABED:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF2:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC00:; return;
label_AC01:; return;
label_AC03:; return;
label_AC05:; return;
label_AC07:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0E:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC24:; return;
label_AC25:; return;
label_AC27:; return;
label_AC28:; return;
label_AC2A:; return;
label_AC2D:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC35:; return;
label_AC36:; return;
label_AC37:; return;
label_AC39:; return;
label_AC3A:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC41:; return;
label_AC43:; return;
label_AC45:; return;
label_AC46:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC53:; return;
label_AC55:; return;
label_AC57:; return;
label_AC58:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC62:; return;
label_AC64:; return;
label_AC66:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6C:; return;
label_AC6D:; return;
label_AC6F:; return;
label_AC70:; return;
label_AC72:; return;
label_AC75:; return;
label_AC77:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC7F:; return;
label_AC81:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC87:; return;
label_AC88:; return;
label_AC89:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC92:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9E:; return;
label_AC9F:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA6:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB4:; return;
label_ACB6:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC1:; return;
label_ACC2:; return;
label_ACC4:; return;
label_ACC7:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD1:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD5:; return;
label_ACD7:; return;
label_ACD8:; return;
label_ACD9:; return;
label_ACDC:; return;
label_ACDD:; return;
label_ACE0:; return;
label_ACE1:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE6:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEA:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF6:; return;
label_ACF7:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_AD01:; return;
label_AD03:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD15:; return;
label_AD17:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1D:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD21:; return;
label_AD23:; return;
label_AD24:; return;
label_AD26:; return;
label_AD27:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD32:; return;
label_AD33:; return;
label_AD35:; return;
label_AD36:; return;
label_AD38:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD41:; return;
label_AD43:; return;
label_AD45:; return;
label_AD47:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4C:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD5E:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD62:; return;
label_AD65:; return;
label_AD67:; return;
label_AD68:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6C:; return;
label_AD6F:; return;
label_AD71:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7A:; return;
label_AD7B:; return;
label_AD7D:; return;
label_AD7E:; return;
label_AD81:; return;
label_AD83:; return;
label_AD85:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8C:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD90:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD97:; return;
label_AD99:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9E:; return;
label_AD9F:; return;
label_ADA1:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADB0:; return;
label_ADB1:; return;
label_ADB4:; return;
label_ADB6:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC2:; return;
label_ADC3:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADCA:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD8:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE6:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADED:; return;
label_ADEF:; return;
label_ADF1:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF6:; return;
label_ADF9:; return;
label_ADFA:; return;
label_ADFD:; return;
label_ADFF:; return;
label_AE01:; return;
label_AE03:; return;
label_AE05:; return;
label_AE07:; return;
label_AE08:; return;
label_AE0B:; return;
label_AE0C:; return;
label_AE0F:; return;
label_AE12:; return;
label_AE14:; return;
label_AE15:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1D:; return;
label_AE1E:; return;
label_AE21:; return;
label_AE24:; return;
label_AE26:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE30:; return;
label_AE33:; return;
label_AE35:; return;
label_AE37:; return;
label_AE39:; return;
label_AE3B:; return;
label_AE3D:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE49:; return;
label_AE4B:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE50:; return;
label_AE51:; return;
label_AE53:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5A:; return;
label_AE5B:; return;
label_AE5D:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE63:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6C:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE70:; return;
label_AE72:; return;
label_AE74:; return;
label_AE76:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE7F:; return;
label_AE81:; return;
label_AE82:; return;
label_AE84:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8C:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE91:; return;
label_AE93:; return;
label_AE94:; return;
label_AE96:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA2:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA6:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAC:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC5:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECD:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED3:; return;
label_AED4:; return;
label_AED5:; return;
label_AED7:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEDF:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE3:; return;
label_AEE5:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEB:; return;
label_AEED:; return;
label_AEEF:; return;
label_AEF1:; return;
label_AEF3:; return;
label_AEF4:; return;
label_AEF5:; return;
label_AEF7:; return;
label_AEF8:; return;
label_AEFA:; return;
label_AEFB:; return;
label_AEFD:; return;
label_AEFF:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF09:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF11:; return;
label_AF13:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1C:; return;
label_AF1F:; return;
label_AF21:; return;
label_AF23:; return;
label_AF25:; return;
label_AF27:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2B:; return;
label_AF2D:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF32:; return;
label_AF34:; return;
label_AF36:; return;
label_AF38:; return;
label_AF39:; return;
label_AF3B:; return;
label_AF3C:; return;
label_AF3D:; return;
label_AF3F:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF46:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF52:; return;
label_AF55:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5D:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF65:; return;
label_AF67:; return;
label_AF68:; return;
label_AF69:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF70:; return;
label_AF72:; return;
label_AF74:; return;
label_AF76:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7A:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF83:; return;
label_AF85:; return;
label_AF88:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8D:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF96:; return;
label_AF98:; return;
label_AF9A:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9E:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA7:; return;
label_AFA9:; return;
label_AFAB:; return;
label_AFAD:; return;
label_AFAF:; return;
label_AFB0:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBD:; return;
label_AFBF:; return;
label_AFC1:; return;
label_AFC2:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCF:; return;
label_AFD1:; return;
label_AFD3:; return;
label_AFD4:; return;
label_AFD5:; return;
label_AFD7:; return;
label_AFD8:; return;
label_AFDA:; return;
label_AFDC:; return;
label_AFDE:; return;
label_AFE0:; return;
label_AFE2:; return;
label_AFE3:; return;
label_AFE5:; return;
label_AFE6:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF7:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B007:; return;
label_B009:; return;
label_B00A:; return;
label_B00B:; return;
label_B00D:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B013:; return;
label_B015:; return;
label_B017:; return;
label_B019:; return;
label_B01B:; return;
label_B01C:; return;
label_B01D:; return;
label_B01F:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B027:; return;
label_B029:; return;
label_B02B:; return;
label_B02D:; return;
label_B02E:; return;
label_B02F:; return;
label_B031:; return;
label_B032:; return;
label_B034:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03B:; return;
label_B03D:; return;
label_B03F:; return;
label_B041:; return;
label_B043:; return;
label_B045:; return;
label_B047:; return;
label_B049:; return;
label_B04B:; return;
label_B04D:; return;
label_B04F:; return;
label_B051:; return;
label_B053:; return;
label_B055:; return;
label_B057:; return;
label_B059:; return;
label_B05C:; return;
label_B05E:; return;
label_B060:; return;
label_B061:; return;
label_B063:; return;
label_B065:; return;
label_B067:; return;
label_B069:; return;
label_B06B:; return;
label_B06E:; return;
label_B070:; return;
label_B072:; return;
label_B073:; return;
label_B075:; return;
label_B077:; return;
label_B079:; return;
label_B07B:; return;
label_B07D:; return;
label_B07F:; return;
label_B081:; return;
label_B083:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08D:; return;
label_B08F:; return;
label_B091:; return;
label_B093:; return;
label_B095:; return;
label_B097:; return;
label_B099:; return;
label_B09B:; return;
label_B09D:; return;
label_B09F:; return;
label_B0A1:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A6:; return;
label_B0A7:; return;
label_B0A9:; return;
label_B0AB:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B4:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BD:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C7:; return;
label_B0C8:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CC:; return;
label_B0CF:; return;
label_B0D1:; return;
label_B0D2:; return;
label_B0D3:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DA:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E4:; return;
label_B0E5:; return;
label_B0E7:; return;
label_B0E9:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F0:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FE:; return;
label_B0FF:; return;
label_B101:; return;
label_B102:; return;
label_B105:; return;
label_B107:; return;
label_B108:; return;
label_B109:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B111:; return;
label_B114:; return;
label_B115:; return;
label_B118:; return;
label_B119:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B121:; return;
label_B123:; return;
label_B125:; return;
label_B127:; return;
label_B12A:; return;
label_B12B:; return;
label_B12E:; return;
label_B12F:; return;
label_B132:; return;
label_B133:; return;
label_B136:; return;
label_B138:; return;
label_B139:; return;
label_B13B:; return;
label_B13D:; return;
label_B13F:; return;
label_B140:; return;
label_B142:; return;
label_B145:; return;
label_B148:; return;
label_B14A:; return;
label_B14D:; return;
label_B150:; return;
label_B153:; return;
label_B154:; return;
label_B156:; return;
label_B159:; return;
label_B15B:; return;
label_B15D:; return;
label_B15F:; return;
label_B161:; return;
label_B162:; return;
label_B164:; return;
label_B167:; return;
label_B16A:; return;
label_B16C:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17D:; return;
label_B17F:; return;
label_B181:; return;
label_B183:; return;
label_B184:; return;
label_B186:; return;
label_B189:; return;
label_B18C:; return;
label_B18E:; return;
label_B191:; return;
label_B194:; return;
label_B197:; return;
label_B198:; return;
label_B19A:; return;
label_B19D:; return;
label_B19F:; return;
label_B1A1:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AB:; return;
label_B1AE:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BA:; return;
label_B1BC:; return;
label_B1BF:; return;
label_B1C1:; return;
label_B1C3:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1CE:; return;
label_B1D1:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D8:; return;
label_B1DB:; return;
label_B1DC:; return;
label_B1DE:; return;
label_B1E1:; return;
label_B1E3:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F3:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F9:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FE:; return;
label_B200:; return;
label_B203:; return;
label_B205:; return;
label_B207:; return;
label_B209:; return;
label_B20B:; return;
label_B20D:; return;
label_B20F:; return;
label_B210:; return;
label_B211:; return;
label_B213:; return;
label_B214:; return;
label_B216:; return;
label_B218:; return;
label_B21B:; return;
label_B21D:; return;
label_B21F:; return;
label_B221:; return;
label_B222:; return;
label_B223:; return;
label_B225:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B233:; return;
label_B234:; return;
label_B235:; return;
label_B237:; return;
label_B238:; return;
label_B23A:; return;
label_B23C:; return;
label_B23F:; return;
label_B241:; return;
label_B243:; return;
label_B245:; return;
label_B246:; return;
label_B248:; return;
label_B24A:; return;
label_B24C:; return;
label_B24E:; return;
label_B250:; return;
label_B252:; return;
label_B255:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B265:; return;
label_B267:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B26F:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B276:; return;
label_B278:; return;
label_B279:; return;
label_B27A:; return;
label_B27D:; return;
label_B27E:; return;
label_B281:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28B:; return;
label_B28C:; return;
label_B28D:; return;
label_B28F:; return;
label_B290:; return;
label_B293:; return;
label_B295:; return;
label_B297:; return;
label_B299:; return;
label_B29B:; return;
label_B29D:; return;
label_B29E:; return;
label_B29F:; return;
label_B2A1:; return;
label_B2A2:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AD:; return;
label_B2AF:; return;
label_B2B0:; return;
label_B2B1:; return;
label_B2B3:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2CE:; return;
label_B2CF:; return;
label_B2D1:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E3:; return;
label_B2E5:; return;
label_B2E6:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EA:; return;
label_B2ED:; return;
label_B2EF:; return;
label_B2F1:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F5:; return;
label_B2F7:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FC:; return;
label_B2FF:; return;
label_B300:; return;
label_B301:; return;
label_B303:; return;
label_B304:; return;
label_B305:; return;
label_B307:; return;
label_B309:; return;
label_B30A:; return;
label_B30B:; return;
label_B30D:; return;
label_B30E:; return;
label_B311:; return;
label_B312:; return;
label_B313:; return;
label_B315:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31C:; return;
label_B31D:; return;
label_B31F:; return;
label_B320:; return;
label_B322:; return;
label_B324:; return;
label_B325:; return;
label_B327:; return;
label_B329:; return;
label_B32B:; return;
label_B32D:; return;
label_B32F:; return;
label_B331:; return;
label_B333:; return;
label_B335:; return;
label_B337:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B341:; return;
label_B343:; return;
label_B345:; return;
label_B347:; return;
label_B349:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B351:; return;
label_B353:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35B:; return;
label_B35D:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B365:; return;
label_B367:; return;
label_B369:; return;
label_B36B:; return;
label_B36D:; return;
label_B36F:; return;
label_B371:; return;
label_B373:; return;
label_B375:; return;
label_B377:; return;
label_B379:; return;
label_B37B:; return;
label_B37D:; return;
label_B37F:; return;
label_B381:; return;
label_B383:; return;
label_B385:; return;
label_B387:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B38F:; return;
label_B391:; return;
label_B393:; return;
label_B395:; return;
label_B397:; return;
label_B399:; return;
label_B39A:; return;
label_B39C:; return;
label_B39D:; return;
label_B39E:; return;
label_B39F:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AD:; return;
label_B3AE:; return;
label_B3AF:; return;
label_B3B0:; return;
label_B3B3:; return;
label_B3B4:; return;
label_B3B5:; return;
label_B3B8:; return;
label_B3BA:; return;
}

void func_A9FB_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9FB_b13");
#endif
label_A9FB:;
    /* $A9FB: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9FD:;
    /* $A9FD: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0146 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA00:;
    /* $AA00: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AA01:;
    /* $AA01: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xC146 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA04:;
    /* $AA04: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAA04); return;
}

void func_98F8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98F8_b13");
#endif
label_98F8:;
    /* $98F8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x98F8); return;
}

void func_B8F8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B8F8_b13");
#endif
label_B8F8:;
    /* $B8F8: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B8F9:;
    /* $B8F9: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x0A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B8FB:;
    /* $B8FB: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xB8FB; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B892_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B892_b13");
#endif
label_B892:;
    /* $B892: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B893:;
    /* $B893: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x96 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B895:;
    /* $B895: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xE8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B897:;
    /* $B897: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x58 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B899:;
    /* $B899: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B89B:;
    /* $B89B: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B89D:;
    /* $B89D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B89F:;
    /* $B89F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x0A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B8A1:;
    /* $B8A1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB8A1); return;
}

void func_9278_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9278_b13");
#endif
label_9278:;
    /* $9278: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_927A:;
    /* $927A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x927A); return;
}

void func_B278_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B278_b13");
#endif
label_B278:;
    /* $B278: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_B279:;
    /* $B279: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB279); return;
}

void func_8AC8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AC8_b13");
#endif
label_8AC8:;
    /* $8AC8: 0E */ maybe_trigger_vblank(6); { uint16_t a=0xFC40; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8ACB:;
    /* $8ACB: EF */ maybe_trigger_vblank(6); { uint16_t a=0x4010; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8ACE:;
    /* $8ACE: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xEF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AD0:;
    /* $8AD0: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_8AD1:;
    /* $8AD1: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8AD1; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAC8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAC8_b13");
#endif
label_AAC8:;
    /* $AAC8: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AAC9:;
    /* $AAC9: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AACB:;
    /* $AACB: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AACD:;
    /* $AACD: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAACD; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9C8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9C8_b13");
#endif
label_A9C8:;
    /* $A9C8: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x5693; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9CB:;
    /* $A9CB: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9CC:;
    /* $A9CC: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x92 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A9CE:;
    /* $A9CE: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A9CF:;
    /* $A9CF: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9D0:;
    /* $A9D0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A9D1:;
    /* $A9D1: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9D2:;
    /* $A9D2: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0x7E92 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9D5:;
    /* $A9D5: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9D6:;
    /* $A9D6: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_A9D7:;
    /* $A9D7: 8D */ maybe_trigger_vblank(4); nes_write(0x8D74, g_cpu.A);
label_A9DA:;
    /* $A9DA: C2 */ maybe_trigger_vblank(2); /* NOP */
label_A9DC:;
    /* $A9DC: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9DE:;
    /* $A9DE: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x90; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9E0:;
    /* $A9E0: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A9E1:;
    /* $A9E1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E3:;
    /* $A9E3: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E5:;
    /* $A9E5: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x3E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E7:;
    /* $A9E7: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E9:;
    /* $A9E9: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EB:;
    /* $A9EB: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xA4) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9ED:;
    /* $A9ED: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xC6) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EF:;
    /* $A9EF: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F1:;
    /* $A9F1: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x0A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F3:;
    /* $A9F3: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9F4:;
    /* $A9F4: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x1C92; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9F7:;
    /* $A9F7: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A9F8:;
    /* $A9F8: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA9F8; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_82A9_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A9_b13");
#endif
label_82A9:;
    /* $82A9: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_82AA:;
    /* $82AA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x82AA); return;
}

void func_8105_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8105_b13");
#endif
label_8105:;
    /* $8105: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x12 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8107:;
    /* $8107: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8107; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8C61_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C61_b13");
#endif
label_8C61:;
    /* $8C61: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C61); return;
}

void func_AC61_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC61_b13");
#endif
label_AC61:;
    /* $AC61: EA */ maybe_trigger_vblank(2); /* NOP */
label_AC62:;
    /* $AC62: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x41); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC64:;
    /* $AC64: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xEA) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AC66:;
    /* $AC66: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x81); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC68:;
    /* $AC68: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAC68); return;
}

void func_A261_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A261_b13");
#endif
label_A261:;
    /* $A261: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x7E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A263:;
    /* $A263: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A264:;
    /* $A264: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA264); return;
}

void func_9DA5_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DA5_b13");
#endif
label_9DA5:;
    /* $9DA5: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9DA7:;
    /* $9DA7: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9DA8:;
    /* $9DA8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9DA8); return;
}

void func_BDA5_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDA5_b13");
#endif
label_BDA5:;
    /* $BDA5: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BDA6:;
    /* $BDA6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x62F7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BDA9:;
    /* $BDA9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBDA9); return;
}

void func_8D61_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D61_b13");
#endif
label_8D61:;
    /* $8D61: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D61); return;
}

void func_98C8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98C8_b13");
#endif
label_98C8:;
    /* $98C8: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x8000 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98CB:;
    /* $98CB: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_98CC:;
    /* $98CC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x98CC); return;
}

void func_90CA_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90CA_b13");
#endif
label_90CA:;
    /* $90CA: 86 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.X);
label_90CC:;
    /* $90CC: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x50E7 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90CF:;
    /* $90CF: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90D1:;
    /* $90D1: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x04 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90D3:;
    /* $90D3: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x90D3; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B0CA_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0CA_b13");
#endif
label_B0CA:;
    /* $B0CA: 4E */ maybe_trigger_vblank(6); { uint16_t a=0xFB00; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B0CD:;
    /* $B0CD: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B0CE:;
    /* $B0CE: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_B0CF:;
    /* $B0CF: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B0D1:;
    /* $B0D1: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B0D2:;
    /* $B0D2: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_B0D3:;
    /* $B0D3: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xC6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B0D5:;
    /* $B0D5: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B0D7:;
    /* $B0D7: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x5E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B0D9:;
    /* $B0D9: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xB0D9; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D63_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D63_b13");
#endif
label_8D63:;
    /* $8D63: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D66:;
    /* $8D66: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D68:;
    /* $8D68: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x40; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D6A:;
    /* $8D6A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D6C:;
    /* $8D6C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D6C); return;
}

void func_8461_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8461_b13");
#endif
label_8461:;
    /* $8461: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8463:;
    /* $8463: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x42 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8465:;
    /* $8465: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8465); return;
}

void func_8561_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8561_b13");
#endif
label_8561:;
    /* $8561: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8561); return;
}

void func_A561_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A561_b13");
#endif
label_A561:;
    /* $A561: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x23 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A563:;
    /* $A563: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x8138 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A566:;
    /* $A566: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A568:;
    /* $A568: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A569:;
    /* $A569: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A56B:;
    /* $A56B: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x28; FLAG_NZ(g_cpu.A);
label_A56D:;
    /* $A56D: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF1 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A56F:;
    /* $A56F: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x2A; FLAG_NZ(g_cpu.A);
label_A571:;
    /* $A571: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x86 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A573:;
    /* $A573: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A574:;
    /* $A574: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A576:;
    /* $A576: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05B8), 13); return; }
label_A578:;
    /* $A578: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x32F7 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A57B:;
    /* $A57B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xA57B; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A57C:; return;
label_A57E:; return;
label_A580:; return;
label_A582:; return;
label_A584:; return;
label_A586:; return;
label_A588:; return;
label_A58A:; return;
label_A58C:; return;
label_A58F:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A597:; return;
label_A599:; return;
label_A59B:; return;
label_A59D:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A2:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A6:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B2:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BC:; return;
label_A5BD:; return;
label_A5BF:; return;
label_A5C0:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C5:; return;
label_A5C7:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CE:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D3:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5D9:; return;
label_A5DA:; return;
label_A5DD:; return;
label_A5DE:; return;
label_A5E0:; return;
label_A5E3:; return;
label_A5E5:; return;
label_A5E7:; return;
label_A5E8:; return;
label_A5EA:; return;
label_A5EB:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F6:; return;
label_A5F7:; return;
label_A5F9:; return;
label_A5FA:; return;
label_A5FC:; return;
label_A5FE:; return;
label_A5FF:; return;
label_A601:; return;
label_A603:; return;
label_A604:; return;
label_A605:; return;
label_A607:; return;
label_A608:; return;
label_A60A:; return;
label_A60D:; return;
label_A60F:; return;
label_A611:; return;
label_A613:; return;
label_A614:; return;
label_A615:; return;
label_A617:; return;
label_A619:; return;
label_A61A:; return;
label_A61B:; return;
label_A61D:; return;
label_A61E:; return;
label_A620:; return;
label_A621:; return;
label_A623:; return;
label_A625:; return;
label_A627:; return;
label_A629:; return;
label_A62A:; return;
label_A62B:; return;
label_A62D:; return;
label_A62F:; return;
label_A630:; return;
label_A631:; return;
label_A633:; return;
label_A634:; return;
label_A636:; return;
label_A639:; return;
label_A63B:; return;
label_A63D:; return;
label_A63F:; return;
label_A640:; return;
label_A641:; return;
label_A643:; return;
label_A645:; return;
label_A646:; return;
label_A647:; return;
label_A649:; return;
label_A64A:; return;
label_A64C:; return;
label_A64D:; return;
label_A64F:; return;
label_A651:; return;
label_A653:; return;
label_A655:; return;
label_A656:; return;
label_A657:; return;
label_A659:; return;
label_A65B:; return;
label_A65C:; return;
label_A65D:; return;
label_A65F:; return;
label_A660:; return;
label_A662:; return;
label_A663:; return;
label_A665:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66D:; return;
label_A66F:; return;
label_A671:; return;
label_A673:; return;
label_A675:; return;
label_A676:; return;
label_A677:; return;
label_A679:; return;
label_A67A:; return;
label_A67C:; return;
label_A67D:; return;
label_A680:; return;
label_A681:; return;
label_A682:; return;
label_A685:; return;
label_A687:; return;
label_A688:; return;
label_A689:; return;
label_A68B:; return;
label_A68C:; return;
label_A68E:; return;
label_A68F:; return;
label_A692:; return;
label_A693:; return;
label_A696:; return;
label_A697:; return;
label_A699:; return;
label_A69A:; return;
label_A69B:; return;
label_A69D:; return;
label_A69E:; return;
label_A6A0:; return;
label_A6A1:; return;
label_A6A4:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6A9:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BB:; return;
label_A6BD:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6CF:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D5:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DD:; return;
label_A6DF:; return;
label_A6E2:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E7:; return;
label_A6E9:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6EF:; return;
label_A6F1:; return;
label_A6F4:; return;
label_A6F5:; return;
label_A6F6:; return;
label_A6F9:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FD:; return;
label_A6FF:; return;
label_A700:; return;
label_A702:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A709:; return;
label_A70A:; return;
label_A70B:; return;
label_A70D:; return;
label_A70E:; return;
label_A710:; return;
label_A711:; return;
label_A713:; return;
label_A715:; return;
label_A717:; return;
label_A718:; return;
label_A719:; return;
label_A71B:; return;
label_A71C:; return;
label_A71E:; return;
label_A71F:; return;
label_A721:; return;
label_A723:; return;
label_A725:; return;
label_A726:; return;
label_A727:; return;
label_A729:; return;
label_A72A:; return;
label_A72C:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A734:; return;
label_A735:; return;
label_A737:; return;
label_A738:; return;
label_A73A:; return;
label_A73B:; return;
label_A73D:; return;
label_A73F:; return;
label_A742:; return;
label_A743:; return;
label_A746:; return;
label_A747:; return;
label_A74A:; return;
label_A74B:; return;
label_A74E:; return;
label_A750:; return;
label_A751:; return;
label_A753:; return;
label_A755:; return;
label_A758:; return;
label_A759:; return;
label_A75C:; return;
label_A75D:; return;
label_A760:; return;
label_A761:; return;
label_A764:; return;
label_A767:; return;
label_A76A:; return;
label_A76D:; return;
label_A76E:; return;
label_A770:; return;
label_A773:; return;
label_A776:; return;
label_A779:; return;
label_A77A:; return;
label_A77C:; return;
label_A77F:; return;
label_A781:; return;
label_A783:; return;
label_A785:; return;
label_A788:; return;
label_A78B:; return;
label_A78C:; return;
label_A78E:; return;
label_A791:; return;
label_A794:; return;
label_A797:; return;
label_A798:; return;
label_A79A:; return;
label_A79D:; return;
label_A79F:; return;
label_A7A1:; return;
label_A7A3:; return;
label_A7A5:; return;
label_A7A7:; return;
label_A7AA:; return;
label_A7AD:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B6:; return;
label_A7B9:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7CB:; return;
label_A7CC:; return;
label_A7CE:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D7:; return;
label_A7D8:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E4:; return;
label_A7E7:; return;
label_A7E8:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F1:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A801:; return;
label_A802:; return;
label_A805:; return;
label_A806:; return;
label_A809:; return;
label_A80A:; return;
label_A80D:; return;
label_A80F:; return;
label_A810:; return;
label_A813:; return;
label_A814:; return;
label_A816:; return;
label_A819:; return;
label_A81B:; return;
label_A81D:; return;
label_A81E:; return;
label_A81F:; return;
label_A821:; return;
label_A822:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82C:; return;
label_A82D:; return;
label_A82F:; return;
label_A830:; return;
label_A833:; return;
label_A835:; return;
label_A837:; return;
label_A839:; return;
label_A83A:; return;
label_A83B:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A848:; return;
label_A84A:; return;
label_A84C:; return;
label_A84E:; return;
label_A850:; return;
label_A853:; return;
label_A855:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85D:; return;
label_A85E:; return;
label_A85F:; return;
label_A861:; return;
label_A862:; return;
label_A865:; return;
label_A867:; return;
label_A869:; return;
label_A86B:; return;
label_A86C:; return;
label_A86E:; return;
label_A86F:; return;
label_A870:; return;
label_A873:; return;
label_A874:; return;
label_A877:; return;
label_A878:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A87F:; return;
label_A881:; return;
label_A882:; return;
label_A885:; return;
label_A887:; return;
label_A889:; return;
label_A88B:; return;
label_A88C:; return;
label_A88D:; return;
label_A88F:; return;
label_A890:; return;
label_A893:; return;
label_A895:; return;
label_A897:; return;
label_A899:; return;
label_A89A:; return;
label_A89B:; return;
label_A89D:; return;
label_A89E:; return;
label_A8A1:; return;
label_A8A2:; return;
label_A8A4:; return;
label_A8A5:; return;
label_A8A7:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AF:; return;
label_A8B0:; return;
label_A8B2:; return;
label_A8B3:; return;
label_A8B5:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8B9:; return;
label_A8BA:; return;
label_A8BD:; return;
label_A8BE:; return;
label_A8C0:; return;
label_A8C1:; return;
label_A8C3:; return;
label_A8C4:; return;
label_A8C5:; return;
label_A8C7:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CC:; return;
label_A8CE:; return;
label_A8CF:; return;
label_A8D1:; return;
label_A8D2:; return;
label_A8D3:; return;
label_A8D5:; return;
label_A8D6:; return;
label_A8D9:; return;
label_A8DB:; return;
label_A8DD:; return;
label_A8DF:; return;
label_A8E0:; return;
label_A8E1:; return;
label_A8E3:; return;
label_A8E4:; return;
label_A8E7:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8ED:; return;
label_A8EE:; return;
label_A8EF:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F3:; return;
label_A8F5:; return;
label_A8F6:; return;
label_A8F9:; return;
label_A8FA:; return;
label_A8FB:; return;
label_A8FC:; return;
label_A8FE:; return;
label_A900:; return;
label_A901:; return;
label_A902:; return;
label_A903:; return;
label_A904:; return;
label_A907:; return;
label_A908:; return;
label_A90A:; return;
label_A90B:; return;
label_A90C:; return;
label_A90E:; return;
label_A910:; return;
label_A911:; return;
label_A913:; return;
label_A915:; return;
label_A917:; return;
label_A919:; return;
label_A91B:; return;
label_A91D:; return;
label_A91F:; return;
label_A921:; return;
label_A923:; return;
label_A925:; return;
label_A927:; return;
label_A929:; return;
label_A92B:; return;
label_A92D:; return;
label_A930:; return;
label_A931:; return;
label_A934:; return;
label_A937:; return;
label_A93A:; return;
label_A93C:; return;
label_A93D:; return;
label_A940:; return;
label_A943:; return;
label_A946:; return;
label_A948:; return;
label_A949:; return;
label_A94C:; return;
label_A94F:; return;
label_A952:; return;
label_A955:; return;
label_A958:; return;
label_A95A:; return;
label_A95B:; return;
label_A95E:; return;
label_A960:; return;
label_A961:; return;
label_A964:; return;
label_A967:; return;
label_A96A:; return;
label_A96B:; return;
label_A96E:; return;
label_A970:; return;
label_A971:; return;
label_A974:; return;
label_A977:; return;
label_A97A:; return;
label_A97C:; return;
label_A97E:; return;
label_A980:; return;
label_A981:; return;
label_A984:; return;
label_A987:; return;
label_A98A:; return;
label_A98B:; return;
label_A98E:; return;
label_A990:; return;
label_A991:; return;
label_A994:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99E:; return;
label_A9A0:; return;
label_A9A1:; return;
label_A9A4:; return;
label_A9A7:; return;
label_A9A9:; return;
label_A9AB:; return;
label_A9AD:; return;
label_A9AF:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BC:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C4:; return;
label_A9C5:; return;
label_A9C6:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CC:; return;
label_A9CE:; return;
label_A9CF:; return;
label_A9D0:; return;
label_A9D1:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D6:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DC:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E5:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F4:; return;
label_A9F7:; return;
label_A9F8:; return;
label_A9F9:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA01:; return;
label_AA04:; return;
label_AA05:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA14:; return;
label_AA16:; return;
label_AA17:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1D:; return;
label_AA1E:; return;
label_AA20:; return;
label_AA21:; return;
label_AA23:; return;
label_AA24:; return;
label_AA25:; return;
label_AA27:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2C:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA35:; return;
label_AA36:; return;
label_AA37:; return;
label_AA39:; return;
label_AA3A:; return;
label_AA3B:; return;
label_AA3D:; return;
label_AA3F:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4B:; return;
label_AA4C:; return;
label_AA4F:; return;
label_AA51:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA59:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA66:; return;
label_AA68:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA82:; return;
label_AA85:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8D:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA93:; return;
label_AA95:; return;
label_AA97:; return;
label_AA98:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAB:; return;
label_AAAD:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB7:; return;
label_AAB9:; return;
label_AABB:; return;
label_AABC:; return;
label_AABD:; return;
label_AABF:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACB:; return;
label_AACD:; return;
label_AACE:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD2:; return;
label_AAD4:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AADF:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE4:; return;
label_AAE6:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFE:; return;
label_AAFF:; return;
label_AB01:; return;
label_AB03:; return;
label_AB04:; return;
label_AB06:; return;
label_AB07:; return;
label_AB08:; return;
label_AB0A:; return;
label_AB0C:; return;
label_AB0D:; return;
label_AB0F:; return;
label_AB10:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB16:; return;
label_AB19:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB24:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB31:; return;
label_AB32:; return;
label_AB33:; return;
label_AB35:; return;
label_AB36:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB44:; return;
label_AB45:; return;
label_AB47:; return;
label_AB48:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4E:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB56:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5A:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB60:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB67:; return;
label_AB68:; return;
label_AB69:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6D:; return;
label_AB6F:; return;
label_AB70:; return;
label_AB73:; return;
label_AB75:; return;
label_AB76:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB7F:; return;
label_AB81:; return;
label_AB82:; return;
label_AB83:; return;
label_AB85:; return;
label_AB86:; return;
label_AB88:; return;
label_AB89:; return;
label_AB8B:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB8F:; return;
label_AB91:; return;
label_AB93:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB98:; return;
label_AB99:; return;
label_AB9B:; return;
label_AB9C:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA2:; return;
label_ABA3:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB7:; return;
label_ABB8:; return;
label_ABB9:; return;
label_ABBB:; return;
label_ABBD:; return;
label_ABC0:; return;
label_ABC1:; return;
label_ABC4:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABC9:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD3:; return;
label_ABD6:; return;
label_ABD9:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEB:; return;
label_ABED:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF2:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC00:; return;
label_AC01:; return;
label_AC03:; return;
label_AC05:; return;
label_AC07:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0E:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC24:; return;
label_AC25:; return;
label_AC27:; return;
label_AC28:; return;
label_AC2A:; return;
label_AC2D:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC35:; return;
label_AC36:; return;
label_AC37:; return;
label_AC39:; return;
label_AC3A:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC41:; return;
label_AC43:; return;
label_AC45:; return;
label_AC46:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC53:; return;
label_AC55:; return;
label_AC57:; return;
label_AC58:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC62:; return;
label_AC64:; return;
label_AC66:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6C:; return;
label_AC6D:; return;
label_AC6F:; return;
label_AC70:; return;
label_AC72:; return;
label_AC75:; return;
label_AC77:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC7F:; return;
label_AC81:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC87:; return;
label_AC88:; return;
label_AC89:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC92:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9E:; return;
label_AC9F:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA6:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB4:; return;
label_ACB6:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC1:; return;
label_ACC2:; return;
label_ACC4:; return;
label_ACC7:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD1:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD5:; return;
label_ACD7:; return;
label_ACD8:; return;
label_ACD9:; return;
label_ACDC:; return;
label_ACDD:; return;
label_ACE0:; return;
label_ACE1:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE6:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEA:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF6:; return;
label_ACF7:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_AD01:; return;
label_AD03:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD15:; return;
label_AD17:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1D:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD21:; return;
label_AD23:; return;
label_AD24:; return;
label_AD26:; return;
label_AD27:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD32:; return;
label_AD33:; return;
label_AD35:; return;
label_AD36:; return;
label_AD38:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD41:; return;
label_AD43:; return;
label_AD45:; return;
label_AD47:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4C:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD5E:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD62:; return;
label_AD65:; return;
label_AD67:; return;
label_AD68:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6C:; return;
label_AD6F:; return;
label_AD71:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7A:; return;
label_AD7B:; return;
label_AD7D:; return;
label_AD7E:; return;
label_AD81:; return;
label_AD83:; return;
label_AD85:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8C:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD90:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD97:; return;
label_AD99:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9E:; return;
label_AD9F:; return;
label_ADA1:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADB0:; return;
label_ADB1:; return;
label_ADB4:; return;
label_ADB6:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC2:; return;
label_ADC3:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADCA:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD8:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE6:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADED:; return;
label_ADEF:; return;
label_ADF1:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF6:; return;
label_ADF9:; return;
label_ADFA:; return;
label_ADFD:; return;
label_ADFF:; return;
label_AE01:; return;
label_AE03:; return;
label_AE05:; return;
label_AE07:; return;
label_AE08:; return;
label_AE0B:; return;
label_AE0C:; return;
label_AE0F:; return;
label_AE12:; return;
label_AE14:; return;
label_AE15:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1D:; return;
label_AE1E:; return;
label_AE21:; return;
label_AE24:; return;
label_AE26:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE30:; return;
label_AE33:; return;
label_AE35:; return;
label_AE37:; return;
label_AE39:; return;
label_AE3B:; return;
label_AE3D:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE49:; return;
label_AE4B:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE50:; return;
label_AE51:; return;
label_AE53:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5A:; return;
label_AE5B:; return;
label_AE5D:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE63:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6C:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE70:; return;
label_AE72:; return;
label_AE74:; return;
label_AE76:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE7F:; return;
label_AE81:; return;
label_AE82:; return;
label_AE84:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8C:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE91:; return;
label_AE93:; return;
label_AE94:; return;
label_AE96:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA2:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA6:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAC:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC5:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECD:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED3:; return;
label_AED4:; return;
label_AED5:; return;
label_AED7:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEDF:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE3:; return;
label_AEE5:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEB:; return;
label_AEED:; return;
label_AEEF:; return;
label_AEF1:; return;
label_AEF3:; return;
label_AEF4:; return;
label_AEF5:; return;
label_AEF7:; return;
label_AEF8:; return;
label_AEFA:; return;
label_AEFB:; return;
label_AEFD:; return;
label_AEFF:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF09:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF11:; return;
label_AF13:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1C:; return;
label_AF1F:; return;
label_AF21:; return;
label_AF23:; return;
label_AF25:; return;
label_AF27:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2B:; return;
label_AF2D:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF32:; return;
label_AF34:; return;
label_AF36:; return;
label_AF38:; return;
label_AF39:; return;
label_AF3B:; return;
label_AF3C:; return;
label_AF3D:; return;
label_AF3F:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF46:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF52:; return;
label_AF55:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5D:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF65:; return;
label_AF67:; return;
label_AF68:; return;
label_AF69:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF70:; return;
label_AF72:; return;
label_AF74:; return;
label_AF76:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7A:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF83:; return;
label_AF85:; return;
label_AF88:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8D:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF96:; return;
label_AF98:; return;
label_AF9A:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9E:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA7:; return;
label_AFA9:; return;
label_AFAB:; return;
label_AFAD:; return;
label_AFAF:; return;
label_AFB0:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBD:; return;
label_AFBF:; return;
label_AFC1:; return;
label_AFC2:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCF:; return;
label_AFD1:; return;
label_AFD3:; return;
label_AFD4:; return;
label_AFD5:; return;
label_AFD7:; return;
label_AFD8:; return;
label_AFDA:; return;
label_AFDC:; return;
label_AFDE:; return;
label_AFE0:; return;
label_AFE2:; return;
label_AFE3:; return;
label_AFE5:; return;
label_AFE6:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF7:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B007:; return;
label_B009:; return;
label_B00A:; return;
label_B00B:; return;
label_B00D:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B013:; return;
label_B015:; return;
label_B017:; return;
label_B019:; return;
label_B01B:; return;
label_B01C:; return;
label_B01D:; return;
label_B01F:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B027:; return;
label_B029:; return;
label_B02B:; return;
label_B02D:; return;
label_B02E:; return;
label_B02F:; return;
label_B031:; return;
label_B032:; return;
label_B034:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03B:; return;
label_B03D:; return;
label_B03F:; return;
label_B041:; return;
label_B043:; return;
label_B045:; return;
label_B047:; return;
label_B049:; return;
label_B04B:; return;
label_B04D:; return;
label_B04F:; return;
label_B051:; return;
label_B053:; return;
label_B055:; return;
label_B057:; return;
label_B059:; return;
label_B05C:; return;
label_B05E:; return;
label_B060:; return;
label_B061:; return;
label_B063:; return;
label_B065:; return;
label_B067:; return;
label_B069:; return;
label_B06B:; return;
label_B06E:; return;
label_B070:; return;
label_B072:; return;
label_B073:; return;
label_B075:; return;
label_B077:; return;
label_B079:; return;
label_B07B:; return;
label_B07D:; return;
label_B07F:; return;
label_B081:; return;
label_B083:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08D:; return;
label_B08F:; return;
label_B091:; return;
label_B093:; return;
label_B095:; return;
label_B097:; return;
label_B099:; return;
label_B09B:; return;
label_B09D:; return;
label_B09F:; return;
label_B0A1:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A6:; return;
label_B0A7:; return;
label_B0A9:; return;
label_B0AB:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B4:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BD:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C7:; return;
label_B0C8:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CC:; return;
label_B0CF:; return;
label_B0D1:; return;
label_B0D2:; return;
label_B0D3:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DA:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E4:; return;
label_B0E5:; return;
label_B0E7:; return;
label_B0E9:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F0:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FE:; return;
label_B0FF:; return;
label_B101:; return;
label_B102:; return;
label_B105:; return;
label_B107:; return;
label_B108:; return;
label_B109:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B111:; return;
label_B114:; return;
label_B115:; return;
label_B118:; return;
label_B119:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B121:; return;
label_B123:; return;
label_B125:; return;
label_B127:; return;
label_B12A:; return;
label_B12B:; return;
label_B12E:; return;
label_B12F:; return;
label_B132:; return;
label_B133:; return;
label_B136:; return;
label_B138:; return;
label_B139:; return;
label_B13B:; return;
label_B13D:; return;
label_B13F:; return;
label_B140:; return;
label_B142:; return;
label_B145:; return;
label_B148:; return;
label_B14A:; return;
label_B14D:; return;
label_B150:; return;
label_B153:; return;
label_B154:; return;
label_B156:; return;
label_B159:; return;
label_B15B:; return;
label_B15D:; return;
label_B15F:; return;
label_B161:; return;
label_B162:; return;
label_B164:; return;
label_B167:; return;
label_B16A:; return;
label_B16C:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17D:; return;
label_B17F:; return;
label_B181:; return;
label_B183:; return;
label_B184:; return;
label_B186:; return;
label_B189:; return;
label_B18C:; return;
label_B18E:; return;
label_B191:; return;
label_B194:; return;
label_B197:; return;
label_B198:; return;
label_B19A:; return;
label_B19D:; return;
label_B19F:; return;
label_B1A1:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AB:; return;
label_B1AE:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BA:; return;
label_B1BC:; return;
label_B1BF:; return;
label_B1C1:; return;
label_B1C3:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1CE:; return;
label_B1D1:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D8:; return;
label_B1DB:; return;
label_B1DC:; return;
label_B1DE:; return;
label_B1E1:; return;
label_B1E3:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F3:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F9:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FE:; return;
label_B200:; return;
label_B203:; return;
label_B205:; return;
label_B207:; return;
label_B209:; return;
label_B20B:; return;
label_B20D:; return;
label_B20F:; return;
label_B210:; return;
label_B211:; return;
label_B213:; return;
label_B214:; return;
label_B216:; return;
label_B218:; return;
label_B21B:; return;
label_B21D:; return;
label_B21F:; return;
label_B221:; return;
label_B222:; return;
label_B223:; return;
label_B225:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B233:; return;
label_B234:; return;
label_B235:; return;
label_B237:; return;
label_B238:; return;
label_B23A:; return;
label_B23C:; return;
label_B23F:; return;
label_B241:; return;
label_B243:; return;
label_B245:; return;
label_B246:; return;
label_B248:; return;
label_B24A:; return;
label_B24C:; return;
label_B24E:; return;
label_B250:; return;
label_B252:; return;
label_B255:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B265:; return;
label_B267:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B26F:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B276:; return;
label_B278:; return;
label_B279:; return;
label_B27A:; return;
label_B27D:; return;
label_B27E:; return;
label_B281:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28B:; return;
label_B28C:; return;
label_B28D:; return;
label_B28F:; return;
label_B290:; return;
label_B293:; return;
label_B295:; return;
label_B297:; return;
label_B299:; return;
label_B29B:; return;
label_B29D:; return;
label_B29E:; return;
label_B29F:; return;
label_B2A1:; return;
label_B2A2:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AD:; return;
label_B2AF:; return;
label_B2B0:; return;
label_B2B1:; return;
label_B2B3:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2CE:; return;
label_B2CF:; return;
label_B2D1:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E3:; return;
label_B2E5:; return;
label_B2E6:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EA:; return;
label_B2ED:; return;
label_B2EF:; return;
label_B2F1:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F5:; return;
label_B2F7:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FC:; return;
label_B2FF:; return;
label_B300:; return;
label_B301:; return;
label_B303:; return;
label_B304:; return;
label_B305:; return;
label_B307:; return;
label_B309:; return;
label_B30A:; return;
label_B30B:; return;
label_B30D:; return;
label_B30E:; return;
label_B311:; return;
label_B312:; return;
label_B313:; return;
label_B315:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31C:; return;
label_B31D:; return;
label_B31F:; return;
label_B320:; return;
label_B322:; return;
label_B324:; return;
label_B325:; return;
label_B327:; return;
label_B329:; return;
label_B32B:; return;
label_B32D:; return;
label_B32F:; return;
label_B331:; return;
label_B333:; return;
label_B335:; return;
label_B337:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B341:; return;
label_B343:; return;
label_B345:; return;
label_B347:; return;
label_B349:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B351:; return;
label_B353:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35B:; return;
label_B35D:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B365:; return;
label_B367:; return;
label_B369:; return;
label_B36B:; return;
label_B36D:; return;
label_B36F:; return;
label_B371:; return;
label_B373:; return;
label_B375:; return;
label_B377:; return;
label_B379:; return;
label_B37B:; return;
label_B37D:; return;
label_B37F:; return;
label_B381:; return;
label_B383:; return;
label_B385:; return;
label_B387:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B38F:; return;
label_B391:; return;
label_B393:; return;
label_B395:; return;
label_B397:; return;
label_B399:; return;
label_B39A:; return;
label_B39C:; return;
label_B39D:; return;
label_B39E:; return;
label_B39F:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AD:; return;
label_B3AE:; return;
label_B3AF:; return;
label_B3B0:; return;
label_B3B3:; return;
label_B3B4:; return;
label_B3B5:; return;
label_B3B8:; return;
label_B3BA:; return;
}

void func_9EC6_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EC6_b13");
#endif
label_9EC6:;
    /* $9EC6: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EC8:;
    /* $9EC8: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9ECA:;
    /* $9ECA: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9ECC:;
    /* $9ECC: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9ECE:;
    /* $9ECE: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9ED1:;
    /* $9ED1: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9ED2:;
    /* $9ED2: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9ED5:;
    /* $9ED5: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9ED6:;
    /* $9ED6: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_9ED8:;
    /* $9ED8: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9ED9:;
    /* $9ED9: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9EDA:;
    /* $9EDA: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9EDB:;
    /* $9EDB: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EDD:;
    /* $9EDD: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EDF:;
    /* $9EDF: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EE1:;
    /* $9EE1: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EE3:;
    /* $9EE3: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EE6:;
    /* $9EE6: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9EE7:;
    /* $9EE7: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EEA:;
    /* $9EEA: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9EEB:;
    /* $9EEB: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_9EED:;
    /* $9EED: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9EEE:;
    /* $9EEE: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF402); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EF1:;
    /* $9EF1: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9EF2:;
    /* $9EF2: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EF4:;
    /* $9EF4: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EF6:;
    /* $9EF6: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EF8:;
    /* $9EF8: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EFB:;
    /* $9EFB: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9EFC:;
    /* $9EFC: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EFF:;
    /* $9EFF: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F00:;
    /* $9F00: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_9F02:;
    /* $9F02: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F03:;
    /* $9F03: CE */ maybe_trigger_vblank(6); { uint16_t a=0xF402; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F06:;
    /* $9F06: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F07:;
    /* $9F07: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F09:;
    /* $9F09: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F0B:;
    /* $9F0B: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F0D:;
    /* $9F0D: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F10:;
    /* $9F10: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F11:;
    /* $9F11: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F14:;
    /* $9F14: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F15:;
    /* $9F15: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_9F17:;
    /* $9F17: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F18:;
    /* $9F18: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9F1C; }
label_9F1A:;
    /* $9F1A: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F1C:;
    /* $9F1C: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F1E:;
    /* $9F1E: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F20:;
    /* $9F20: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F22:;
    /* $9F22: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F25:;
    /* $9F25: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F26:;
    /* $9F26: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F29:;
    /* $9F29: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F2A:;
    /* $9F2A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F2C:;
    /* $9F2C: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F2D:;
    /* $9F2D: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9F2E:;
    /* $9F2E: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F2F:;
    /* $9F2F: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F31:;
    /* $9F31: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9F32:;
    /* $9F32: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F33:;
    /* $9F33: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F36:;
    /* $9F36: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F37:;
    /* $9F37: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F3A:;
    /* $9F3A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F3B:;
    /* $9F3B: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F3D:;
    /* $9F3D: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9F3E:;
    /* $9F3E: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9F3F:;
    /* $9F3F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9F40:;
    /* $9F40: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9F40); return;
}

void func_BEC6_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEC6_b13");
#endif
label_BEC6:;
    /* $BEC6: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x40 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BEC8:;
    /* $BEC8: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_BEC9:;
    /* $BEC9: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BECA:;
    /* $BECA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBECA); return;
}

void func_811C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_811C_b13");
#endif
label_811C:;
    /* $811C: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_811E:;
    /* $811E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x811E); return;
}

void func_8126_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8126_b13");
#endif
label_8126:;
    /* $8126: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_8128:;
    /* $8128: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8128); return;
}

void func_8130_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8130_b13");
#endif
label_8130:;
    /* $8130: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_8132:;
    /* $8132: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8132); return;
}

void func_813A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_813A_b13");
#endif
label_813A:;
    /* $813A: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_813C:;
    /* $813C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x813C); return;
}

void func_82A8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A8_b13");
#endif
label_82A8:;
    /* $82A8: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_82AA:;
    /* $82AA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x82AA); return;
}

void func_82B2_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82B2_b13");
#endif
label_82B2:;
    /* $82B2: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_82B4:;
    /* $82B4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x82B4); return;
}

void func_82BC_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82BC_b13");
#endif
label_82BC:;
    /* $82BC: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_82BE:;
    /* $82BE: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_82BF:;
    /* $82BF: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x4018 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82C2:;
    /* $82C2: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x82C2); return;
}

void func_82C6_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82C6_b13");
#endif
label_82C6:;
    /* $82C6: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_82C8:;
    /* $82C8: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_82C9:;
    /* $82C9: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x4016 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82CC:;
    /* $82CC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x82CC); return;
}

void func_82D0_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82D0_b13");
#endif
label_82D0:;
    /* $82D0: 80 */ maybe_trigger_vblank(2); /* NOP */
label_82D2:;
    /* $82D2: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x82D2); return;
}

void func_834C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_834C_b13");
#endif
label_834C:;
    /* $834C: 82 */ maybe_trigger_vblank(2); /* NOP */
label_834E:;
    /* $834E: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8351:;
    /* $8351: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8351); return;
}

void func_8366_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8366_b13");
#endif
label_8366:;
    /* $8366: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8368:;
    /* $8368: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_836B:;
    /* $836B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x836B); return;
}

void func_8380_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8380_b13");
#endif
label_8380:;
    /* $8380: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8382:;
    /* $8382: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8385:;
    /* $8385: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8385); return;
}

void func_839A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_839A_b13");
#endif
label_839A:;
    /* $839A: 82 */ maybe_trigger_vblank(2); /* NOP */
label_839C:;
    /* $839C: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_839F:;
    /* $839F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x839F); return;
}

void func_83B4_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83B4_b13");
#endif
label_83B4:;
    /* $83B4: 82 */ maybe_trigger_vblank(2); /* NOP */
label_83B6:;
    /* $83B6: FC */ maybe_trigger_vblank(4); (void)nes_read((0x1600 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83B9:;
    /* $83B9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x83B9); return;
}

void func_83CE_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83CE_b13");
#endif
label_83CE:;
    /* $83CE: 82 */ maybe_trigger_vblank(2); /* NOP */
label_83D0:;
    /* $83D0: FC */ maybe_trigger_vblank(4); (void)nes_read((0x1600 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83D3:;
    /* $83D3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x83D3); return;
}

void func_879C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_879C_b13");
#endif
label_879C:;
    /* $879C: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_879E:;
    /* $879E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x879E); return;
}

void func_87A6_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_87A6_b13");
#endif
label_87A6:;
    /* $87A6: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_87A8:;
    /* $87A8: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_87A9:;
    /* $87A9: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x0002 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87AC:;
    /* $87AC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x87AC); return;
}

void func_87B0_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_87B0_b13");
#endif
label_87B0:;
    /* $87B0: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_87B2:;
    /* $87B2: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_87B3:;
    /* $87B3: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x4014 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_87B6:;
    /* $87B6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x87B6); return;
}

void func_87BA_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_87BA_b13");
#endif
label_87BA:;
    /* $87BA: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_87BC:;
    /* $87BC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x87BC); return;
}

void func_890A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_890A_b13");
#endif
label_890A:;
    /* $890A: 82 */ maybe_trigger_vblank(2); /* NOP */
label_890C:;
    /* $890C: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_890F:;
    /* $890F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x890F); return;
}

void func_8924_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8924_b13");
#endif
label_8924:;
    /* $8924: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8926:;
    /* $8926: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8929:;
    /* $8929: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8929); return;
}

void func_893E_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_893E_b13");
#endif
label_893E:;
    /* $893E: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8940:;
    /* $8940: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8943:;
    /* $8943: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8943); return;
}

void func_8958_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8958_b13");
#endif
label_8958:;
    /* $8958: 82 */ maybe_trigger_vblank(2); /* NOP */
label_895A:;
    /* $895A: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_895D:;
    /* $895D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x895D); return;
}

void func_8972_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8972_b13");
#endif
label_8972:;
    /* $8972: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8974:;
    /* $8974: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x16FF + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8977:;
    /* $8977: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8977); return;
}

void func_898C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_898C_b13");
#endif
label_898C:;
    /* $898C: 82 */ maybe_trigger_vblank(2); /* NOP */
label_898E:;
    /* $898E: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x16FF + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8991:;
    /* $8991: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8991); return;
}

void func_8A9E_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A9E_b13");
#endif
label_8A9E:;
    /* $8A9E: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8AA0:;
    /* $8AA0: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AA3:;
    /* $8AA3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8AA3); return;
}

void func_8AB8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AB8_b13");
#endif
label_8AB8:;
    /* $8AB8: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8ABA:;
    /* $8ABA: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8ABD:;
    /* $8ABD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8ABD); return;
}

void func_8AD2_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AD2_b13");
#endif
label_8AD2:;
    /* $8AD2: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8AD4:;
    /* $8AD4: FC */ maybe_trigger_vblank(4); (void)nes_read((0x38FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AD7:;
    /* $8AD7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8AD7); return;
}

void func_8AEC_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AEC_b13");
#endif
label_8AEC:;
    /* $8AEC: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8AEE:;
    /* $8AEE: FC */ maybe_trigger_vblank(4); (void)nes_read((0x38FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AF1:;
    /* $8AF1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8AF1); return;
}

void func_8BBC_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BBC_b13");
#endif
label_8BBC:;
    /* $8BBC: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8BBE:;
    /* $8BBE: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BC1:;
    /* $8BC1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BC1); return;
}

void func_8BD6_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BD6_b13");
#endif
label_8BD6:;
    /* $8BD6: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8BD8:;
    /* $8BD8: FC */ maybe_trigger_vblank(4); (void)nes_read((0x1801 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BDB:;
    /* $8BDB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BDB); return;
}

void func_8BF0_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BF0_b13");
#endif
label_8BF0:;
    /* $8BF0: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8BF2:;
    /* $8BF2: FC */ maybe_trigger_vblank(4); (void)nes_read((0x1801 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BF5:;
    /* $8BF5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BF5); return;
}

void func_8C0A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C0A_b13");
#endif
label_8C0A:;
    /* $8C0A: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8C0C:;
    /* $8C0C: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C0F:;
    /* $8C0F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C0F); return;
}

void func_8C3E_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C3E_b13");
#endif
label_8C3E:;
    /* $8C3E: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8C40:;
    /* $8C40: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C43:;
    /* $8C43: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C43); return;
}

void func_8C58_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C58_b13");
#endif
label_8C58:;
    /* $8C58: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8C5A:;
    /* $8C5A: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C5D:;
    /* $8C5D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C5D); return;
}

void func_8C72_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C72_b13");
#endif
label_8C72:;
    /* $8C72: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8C74:;
    /* $8C74: FC */ maybe_trigger_vblank(4); (void)nes_read((0x1801 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C77:;
    /* $8C77: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C77); return;
}

void func_8C8C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C8C_b13");
#endif
label_8C8C:;
    /* $8C8C: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8C8E:;
    /* $8C8E: FC */ maybe_trigger_vblank(4); (void)nes_read((0x1801 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C91:;
    /* $8C91: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C91); return;
}

void func_8CA6_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CA6_b13");
#endif
label_8CA6:;
    /* $8CA6: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8CA8:;
    /* $8CA8: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8CAB:;
    /* $8CAB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8CAB); return;
}

void func_8CF4_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CF4_b13");
#endif
label_8CF4:;
    /* $8CF4: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8CF6:;
    /* $8CF6: FC */ maybe_trigger_vblank(4); (void)nes_read((0x46FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8CF9:;
    /* $8CF9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8CF9); return;
}

void func_8D0E_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D0E_b13");
#endif
label_8D0E:;
    /* $8D0E: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8D10:;
    /* $8D10: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D13:;
    /* $8D13: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D13); return;
}

void func_8D28_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D28_b13");
#endif
label_8D28:;
    /* $8D28: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8D2A:;
    /* $8D2A: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D2D:;
    /* $8D2D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D2D); return;
}

void func_8D42_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D42_b13");
#endif
label_8D42:;
    /* $8D42: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8D44:;
    /* $8D44: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D47:;
    /* $8D47: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D47); return;
}

void func_8D5C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D5C_b13");
#endif
label_8D5C:;
    /* $8D5C: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8D5E:;
    /* $8D5E: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D61:;
    /* $8D61: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D61); return;
}

void func_8D90_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D90_b13");
#endif
label_8D90:;
    /* $8D90: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8D92:;
    /* $8D92: FC */ maybe_trigger_vblank(4); (void)nes_read((0x1801 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D95:;
    /* $8D95: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D95); return;
}

void func_8DAA_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DAA_b13");
#endif
label_8DAA:;
    /* $8DAA: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8DAC:;
    /* $8DAC: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8DAF:;
    /* $8DAF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8DAF); return;
}

void func_8DDE_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DDE_b13");
#endif
label_8DDE:;
    /* $8DDE: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8DE0:;
    /* $8DE0: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8DE3:;
    /* $8DE3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8DE3); return;
}

void func_8DF8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DF8_b13");
#endif
label_8DF8:;
    /* $8DF8: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8DFA:;
    /* $8DFA: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8DFD:;
    /* $8DFD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8DFD); return;
}

void func_8E4A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E4A_b13");
#endif
label_8E4A:;
    /* $8E4A: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8E4C:;
    /* $8E4C: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E4F:;
    /* $8E4F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8E4F); return;
}

void func_8E64_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E64_b13");
#endif
label_8E64:;
    /* $8E64: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8E66:;
    /* $8E66: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E69:;
    /* $8E69: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8E69); return;
}

void func_8E7E_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E7E_b13");
#endif
label_8E7E:;
    /* $8E7E: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8E80:;
    /* $8E80: FC */ maybe_trigger_vblank(4); (void)nes_read((0x1801 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E83:;
    /* $8E83: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8E83); return;
}

void func_8E98_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E98_b13");
#endif
label_8E98:;
    /* $8E98: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8E9A:;
    /* $8E9A: FC */ maybe_trigger_vblank(4); (void)nes_read((0x1801 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E9D:;
    /* $8E9D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8E9D); return;
}

void func_8EB2_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EB2_b13");
#endif
label_8EB2:;
    /* $8EB2: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8EB4:;
    /* $8EB4: FC */ maybe_trigger_vblank(4); (void)nes_read((0x16FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8EB7:;
    /* $8EB7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8EB7); return;
}

void func_91EC_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91EC_b13");
#endif
label_91EC:;
    /* $91EC: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_91EE:;
    /* $91EE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x91EE); return;
}

void func_91F6_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91F6_b13");
#endif
label_91F6:;
    /* $91F6: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_91F8:;
    /* $91F8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x91F8); return;
}

void func_9200_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9200_b13");
#endif
label_9200:;
    /* $9200: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_9202:;
    /* $9202: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9203:;
    /* $9203: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x4018 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9206:;
    /* $9206: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9206); return;
}

void func_920A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_920A_b13");
#endif
label_920A:;
    /* $920A: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_920C:;
    /* $920C: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_920D:;
    /* $920D: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x4016 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9210:;
    /* $9210: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9210); return;
}

void func_9214_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9214_b13");
#endif
label_9214:;
    /* $9214: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9216:;
    /* $9216: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9216); return;
}

void func_867A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_867A_b13");
#endif
label_867A:;
    /* $867A: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_867B:;
    /* $867B: 87 */ maybe_trigger_vblank(3); nes_write(0x92, g_cpu.A & g_cpu.X); /* SAX */
label_867D:;
    /* $867D: 87 */ maybe_trigger_vblank(3); nes_write(0x9C, g_cpu.A & g_cpu.X); /* SAX */
label_867F:;
    /* $867F: 87 */ maybe_trigger_vblank(3); nes_write(0xA6, g_cpu.A & g_cpu.X); /* SAX */
label_8681:;
    /* $8681: 87 */ maybe_trigger_vblank(3); nes_write(0xB0, g_cpu.A & g_cpu.X); /* SAX */
label_8683:;
    /* $8683: 87 */ maybe_trigger_vblank(3); nes_write(0xBA, g_cpu.A & g_cpu.X); /* SAX */
label_8685:;
    /* $8685: 87 */ maybe_trigger_vblank(3); nes_write(0x44, g_cpu.A & g_cpu.X); /* SAX */
label_8687:;
    /* $8687: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x52 + g_cpu.X) & 0xFF), g_cpu.A);
label_8689:;
    /* $8689: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x60 + g_cpu.X) & 0xFF), g_cpu.A);
label_868B:;
    /* $868B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x6E + g_cpu.X) & 0xFF), g_cpu.A);
label_868D:;
    /* $868D: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x7C + g_cpu.X) & 0xFF), g_cpu.A);
label_868F:;
    /* $868F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x86 + g_cpu.X) & 0xFF), g_cpu.A);
label_8691:;
    /* $8691: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x90 + g_cpu.X) & 0xFF), g_cpu.A);
label_8693:;
    /* $8693: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x96 + g_cpu.X) & 0xFF), g_cpu.A);
label_8695:;
    /* $8695: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9C + g_cpu.X) & 0xFF), g_cpu.A);
label_8697:;
    /* $8697: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xA2 + g_cpu.X) & 0xFF), g_cpu.A);
label_8699:;
    /* $8699: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xC4 + g_cpu.X) & 0xFF), g_cpu.A);
label_869B:;
    /* $869B: 87 */ maybe_trigger_vblank(3); nes_write(0xCE, g_cpu.A & g_cpu.X); /* SAX */
label_869D:;
    /* $869D: 87 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A & g_cpu.X); /* SAX */
label_869F:;
    /* $869F: 87 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A & g_cpu.X); /* SAX */
label_86A1:;
    /* $86A1: 87 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A & g_cpu.X); /* SAX */
label_86A3:;
    /* $86A3: 87 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A & g_cpu.X); /* SAX */
label_86A5:;
    /* $86A5: 87 */ maybe_trigger_vblank(3); nes_write(0xE4, g_cpu.A & g_cpu.X); /* SAX */
label_86A7:;
    /* $86A7: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A);
label_86A9:;
    /* $86A9: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A);
label_86AB:;
    /* $86AB: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86AD:;
    /* $86AD: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86AF:;
    /* $86AF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86B1:;
    /* $86B1: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86B3:;
    /* $86B3: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86B5:;
    /* $86B5: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86B7:;
    /* $86B7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86B9:;
    /* $86B9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86BB:;
    /* $86BB: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86BC:;
    /* $86BC: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_86BD:;
    /* $86BD: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86BE:;
    /* $86BE: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_86BF:;
    /* $86BF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86C1:;
    /* $86C1: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86C3:;
    /* $86C3: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86C5:;
    /* $86C5: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86C7:;
    /* $86C7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86C9:;
    /* $86C9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86CB:;
    /* $86CB: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86CD:;
    /* $86CD: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86CF:;
    /* $86CF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D1:;
    /* $86D1: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D3:;
    /* $86D3: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D5:;
    /* $86D5: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D7:;
    /* $86D7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D9:;
    /* $86D9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86DB:;
    /* $86DB: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86DD:;
    /* $86DD: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86DF:;
    /* $86DF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E1:;
    /* $86E1: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E3:;
    /* $86E3: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E5:;
    /* $86E5: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E7:;
    /* $86E7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E9:;
    /* $86E9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86EB:;
    /* $86EB: 86 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.X);
label_86ED:;
    /* $86ED: 86 */ maybe_trigger_vblank(3); nes_write(0x3A, g_cpu.X);
label_86EF:;
    /* $86EF: 86 */ maybe_trigger_vblank(3); nes_write(0x44, g_cpu.X);
label_86F1:;
    /* $86F1: 86 */ maybe_trigger_vblank(3); nes_write(0x4E, g_cpu.X);
label_86F3:;
    /* $86F3: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_86F5:;
    /* $86F5: 86 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.X);
label_86F7:;
    /* $86F7: 86 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.X);
label_86F9:;
    /* $86F9: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_86FB:;
    /* $86FB: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_86FD:;
    /* $86FD: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_86FF:;
    /* $86FF: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_8701:;
    /* $8701: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_8703:;
    /* $8703: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_8705:;
    /* $8705: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_8707:;
    /* $8707: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8709:;
    /* $8709: 82 */ maybe_trigger_vblank(2); /* NOP */
label_870B:;
    /* $870B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870D:;
    /* $870D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870F:;
    /* $870F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ maybe_trigger_vblank(3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ maybe_trigger_vblank(3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ maybe_trigger_vblank(3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ maybe_trigger_vblank(3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ maybe_trigger_vblank(3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8779); return;
}

void func_86EE_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86EE_b13");
#endif
label_86EE:;
    /* $86EE: 3A */ maybe_trigger_vblank(2); /* NOP */
label_86EF:;
    /* $86EF: 86 */ maybe_trigger_vblank(3); nes_write(0x44, g_cpu.X);
label_86F1:;
    /* $86F1: 86 */ maybe_trigger_vblank(3); nes_write(0x4E, g_cpu.X);
label_86F3:;
    /* $86F3: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_86F5:;
    /* $86F5: 86 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.X);
label_86F7:;
    /* $86F7: 86 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.X);
label_86F9:;
    /* $86F9: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_86FB:;
    /* $86FB: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_86FD:;
    /* $86FD: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_86FF:;
    /* $86FF: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_8701:;
    /* $8701: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_8703:;
    /* $8703: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_8705:;
    /* $8705: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_8707:;
    /* $8707: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8709:;
    /* $8709: 82 */ maybe_trigger_vblank(2); /* NOP */
label_870B:;
    /* $870B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870D:;
    /* $870D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870F:;
    /* $870F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ maybe_trigger_vblank(3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ maybe_trigger_vblank(3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ maybe_trigger_vblank(3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ maybe_trigger_vblank(3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ maybe_trigger_vblank(3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8779); return;
}

void func_868C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_868C_b13");
#endif
label_868C:;
    /* $868C: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x7C81; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_868F:;
    /* $868F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x86 + g_cpu.X) & 0xFF), g_cpu.A);
label_8691:;
    /* $8691: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x90 + g_cpu.X) & 0xFF), g_cpu.A);
label_8693:;
    /* $8693: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x96 + g_cpu.X) & 0xFF), g_cpu.A);
label_8695:;
    /* $8695: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9C + g_cpu.X) & 0xFF), g_cpu.A);
label_8697:;
    /* $8697: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xA2 + g_cpu.X) & 0xFF), g_cpu.A);
label_8699:;
    /* $8699: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xC4 + g_cpu.X) & 0xFF), g_cpu.A);
label_869B:;
    /* $869B: 87 */ maybe_trigger_vblank(3); nes_write(0xCE, g_cpu.A & g_cpu.X); /* SAX */
label_869D:;
    /* $869D: 87 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A & g_cpu.X); /* SAX */
label_869F:;
    /* $869F: 87 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A & g_cpu.X); /* SAX */
label_86A1:;
    /* $86A1: 87 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A & g_cpu.X); /* SAX */
label_86A3:;
    /* $86A3: 87 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A & g_cpu.X); /* SAX */
label_86A5:;
    /* $86A5: 87 */ maybe_trigger_vblank(3); nes_write(0xE4, g_cpu.A & g_cpu.X); /* SAX */
label_86A7:;
    /* $86A7: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A);
label_86A9:;
    /* $86A9: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A);
label_86AB:;
    /* $86AB: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86AD:;
    /* $86AD: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86AF:;
    /* $86AF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86B1:;
    /* $86B1: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86B3:;
    /* $86B3: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86B5:;
    /* $86B5: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86B7:;
    /* $86B7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86B9:;
    /* $86B9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86BB:;
    /* $86BB: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86BC:;
    /* $86BC: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_86BD:;
    /* $86BD: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86BE:;
    /* $86BE: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_86BF:;
    /* $86BF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86C1:;
    /* $86C1: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86C3:;
    /* $86C3: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86C5:;
    /* $86C5: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86C7:;
    /* $86C7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86C9:;
    /* $86C9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86CB:;
    /* $86CB: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86CD:;
    /* $86CD: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86CF:;
    /* $86CF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D1:;
    /* $86D1: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D3:;
    /* $86D3: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D5:;
    /* $86D5: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D7:;
    /* $86D7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D9:;
    /* $86D9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86DB:;
    /* $86DB: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86DD:;
    /* $86DD: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86DF:;
    /* $86DF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E1:;
    /* $86E1: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E3:;
    /* $86E3: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E5:;
    /* $86E5: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E7:;
    /* $86E7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E9:;
    /* $86E9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86EB:;
    /* $86EB: 86 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.X);
label_86ED:;
    /* $86ED: 86 */ maybe_trigger_vblank(3); nes_write(0x3A, g_cpu.X);
label_86EF:;
    /* $86EF: 86 */ maybe_trigger_vblank(3); nes_write(0x44, g_cpu.X);
label_86F1:;
    /* $86F1: 86 */ maybe_trigger_vblank(3); nes_write(0x4E, g_cpu.X);
label_86F3:;
    /* $86F3: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_86F5:;
    /* $86F5: 86 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.X);
label_86F7:;
    /* $86F7: 86 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.X);
label_86F9:;
    /* $86F9: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_86FB:;
    /* $86FB: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_86FD:;
    /* $86FD: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_86FF:;
    /* $86FF: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_8701:;
    /* $8701: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_8703:;
    /* $8703: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_8705:;
    /* $8705: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_8707:;
    /* $8707: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8709:;
    /* $8709: 82 */ maybe_trigger_vblank(2); /* NOP */
label_870B:;
    /* $870B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870D:;
    /* $870D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870F:;
    /* $870F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ maybe_trigger_vblank(3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ maybe_trigger_vblank(3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ maybe_trigger_vblank(3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ maybe_trigger_vblank(3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ maybe_trigger_vblank(3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8779); return;
}

void func_86DC_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86DC_b13");
#endif
label_86DC:;
    /* $86DC: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x82; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86DE:;
    /* $86DE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0662), 13); return; }
label_86E0:;
    /* $86E0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0664), 13); return; }
label_86E2:;
    /* $86E2: DA */ maybe_trigger_vblank(2); /* NOP */
label_86E3:;
    /* $86E3: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E5:;
    /* $86E5: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E7:;
    /* $86E7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E9:;
    /* $86E9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86EB:;
    /* $86EB: 86 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.X);
label_86ED:;
    /* $86ED: 86 */ maybe_trigger_vblank(3); nes_write(0x3A, g_cpu.X);
label_86EF:;
    /* $86EF: 86 */ maybe_trigger_vblank(3); nes_write(0x44, g_cpu.X);
label_86F1:;
    /* $86F1: 86 */ maybe_trigger_vblank(3); nes_write(0x4E, g_cpu.X);
label_86F3:;
    /* $86F3: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_86F5:;
    /* $86F5: 86 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.X);
label_86F7:;
    /* $86F7: 86 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.X);
label_86F9:;
    /* $86F9: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_86FB:;
    /* $86FB: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_86FD:;
    /* $86FD: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_86FF:;
    /* $86FF: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_8701:;
    /* $8701: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_8703:;
    /* $8703: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_8705:;
    /* $8705: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_8707:;
    /* $8707: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8709:;
    /* $8709: 82 */ maybe_trigger_vblank(2); /* NOP */
label_870B:;
    /* $870B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870D:;
    /* $870D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870F:;
    /* $870F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ maybe_trigger_vblank(3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ maybe_trigger_vblank(3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ maybe_trigger_vblank(3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ maybe_trigger_vblank(3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ maybe_trigger_vblank(3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8779); return;
}

void func_869E_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_869E_b13");
#endif
label_869E:;
    /* $869E: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_869F:;
    /* $869F: 87 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A & g_cpu.X); /* SAX */
label_86A1:;
    /* $86A1: 87 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A & g_cpu.X); /* SAX */
label_86A3:;
    /* $86A3: 87 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A & g_cpu.X); /* SAX */
label_86A5:;
    /* $86A5: 87 */ maybe_trigger_vblank(3); nes_write(0xE4, g_cpu.A & g_cpu.X); /* SAX */
label_86A7:;
    /* $86A7: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A);
label_86A9:;
    /* $86A9: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A);
label_86AB:;
    /* $86AB: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86AD:;
    /* $86AD: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86AF:;
    /* $86AF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86B1:;
    /* $86B1: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86B3:;
    /* $86B3: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86B5:;
    /* $86B5: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86B7:;
    /* $86B7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86B9:;
    /* $86B9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86BB:;
    /* $86BB: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86BC:;
    /* $86BC: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_86BD:;
    /* $86BD: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86BE:;
    /* $86BE: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_86BF:;
    /* $86BF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86C1:;
    /* $86C1: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86C3:;
    /* $86C3: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86C5:;
    /* $86C5: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86C7:;
    /* $86C7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86C9:;
    /* $86C9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86CB:;
    /* $86CB: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86CD:;
    /* $86CD: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86CF:;
    /* $86CF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D1:;
    /* $86D1: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D3:;
    /* $86D3: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D5:;
    /* $86D5: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D7:;
    /* $86D7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D9:;
    /* $86D9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86DB:;
    /* $86DB: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86DD:;
    /* $86DD: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86DF:;
    /* $86DF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E1:;
    /* $86E1: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E3:;
    /* $86E3: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E5:;
    /* $86E5: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E7:;
    /* $86E7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E9:;
    /* $86E9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86EB:;
    /* $86EB: 86 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.X);
label_86ED:;
    /* $86ED: 86 */ maybe_trigger_vblank(3); nes_write(0x3A, g_cpu.X);
label_86EF:;
    /* $86EF: 86 */ maybe_trigger_vblank(3); nes_write(0x44, g_cpu.X);
label_86F1:;
    /* $86F1: 86 */ maybe_trigger_vblank(3); nes_write(0x4E, g_cpu.X);
label_86F3:;
    /* $86F3: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_86F5:;
    /* $86F5: 86 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.X);
label_86F7:;
    /* $86F7: 86 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.X);
label_86F9:;
    /* $86F9: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_86FB:;
    /* $86FB: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_86FD:;
    /* $86FD: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_86FF:;
    /* $86FF: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_8701:;
    /* $8701: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_8703:;
    /* $8703: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_8705:;
    /* $8705: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_8707:;
    /* $8707: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8709:;
    /* $8709: 82 */ maybe_trigger_vblank(2); /* NOP */
label_870B:;
    /* $870B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870D:;
    /* $870D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870F:;
    /* $870F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ maybe_trigger_vblank(3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ maybe_trigger_vblank(3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ maybe_trigger_vblank(3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ maybe_trigger_vblank(3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ maybe_trigger_vblank(3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8779); return;
}

void func_86CA_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86CA_b13");
#endif
label_86CA:;
    /* $86CA: 80 */ maybe_trigger_vblank(2); /* NOP */
label_86CC:;
    /* $86CC: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_86CD:;
    /* $86CD: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86CF:;
    /* $86CF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D1:;
    /* $86D1: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D3:;
    /* $86D3: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D5:;
    /* $86D5: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D7:;
    /* $86D7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86D9:;
    /* $86D9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86DB:;
    /* $86DB: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86DD:;
    /* $86DD: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86DF:;
    /* $86DF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E1:;
    /* $86E1: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E3:;
    /* $86E3: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E5:;
    /* $86E5: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E7:;
    /* $86E7: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86E9:;
    /* $86E9: 82 */ maybe_trigger_vblank(2); /* NOP */
label_86EB:;
    /* $86EB: 86 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.X);
label_86ED:;
    /* $86ED: 86 */ maybe_trigger_vblank(3); nes_write(0x3A, g_cpu.X);
label_86EF:;
    /* $86EF: 86 */ maybe_trigger_vblank(3); nes_write(0x44, g_cpu.X);
label_86F1:;
    /* $86F1: 86 */ maybe_trigger_vblank(3); nes_write(0x4E, g_cpu.X);
label_86F3:;
    /* $86F3: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_86F5:;
    /* $86F5: 86 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.X);
label_86F7:;
    /* $86F7: 86 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.X);
label_86F9:;
    /* $86F9: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_86FB:;
    /* $86FB: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_86FD:;
    /* $86FD: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_86FF:;
    /* $86FF: 86 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.X);
label_8701:;
    /* $8701: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_8703:;
    /* $8703: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_8705:;
    /* $8705: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_8707:;
    /* $8707: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8709:;
    /* $8709: 82 */ maybe_trigger_vblank(2); /* NOP */
label_870B:;
    /* $870B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870D:;
    /* $870D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870F:;
    /* $870F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ maybe_trigger_vblank(3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ maybe_trigger_vblank(3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ maybe_trigger_vblank(3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ maybe_trigger_vblank(3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ maybe_trigger_vblank(3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8779); return;
}

void func_838C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_838C_b13");
#endif
label_838C:;
    /* $838C: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_838E:;
    /* $838E: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8390:;
    /* $8390: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0392); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FC00(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8390, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8393:;
    /* $8393: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0010; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8396:;
    /* $8396: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xEE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8398:;
    /* $8398: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8398); return;
}

void func_8700_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8700_b13");
#endif
label_8700:;
    /* $8700: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x1C86; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8703:;
    /* $8703: 86 */ maybe_trigger_vblank(3); nes_write(0x1C, g_cpu.X);
label_8705:;
    /* $8705: 86 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.X);
label_8707:;
    /* $8707: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8709:;
    /* $8709: 82 */ maybe_trigger_vblank(2); /* NOP */
label_870B:;
    /* $870B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870D:;
    /* $870D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x14 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_870F:;
    /* $870F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x1E + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8711:;
    /* $8711: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x28 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8713:;
    /* $8713: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ maybe_trigger_vblank(3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ maybe_trigger_vblank(3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ maybe_trigger_vblank(3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ maybe_trigger_vblank(3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ maybe_trigger_vblank(3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8779); return;
}

void func_870E_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_870E_b13");
#endif
label_870E:;
    /* $870E: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x83 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8710:;
    /* $8710: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x2883 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8713:;
    /* $8713: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x3A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8715:;
    /* $8715: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x4C + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8717:;
    /* $8717: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x66 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8719:;
    /* $8719: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x80 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871B:;
    /* $871B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x9A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871D:;
    /* $871D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ maybe_trigger_vblank(3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ maybe_trigger_vblank(3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ maybe_trigger_vblank(3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ maybe_trigger_vblank(3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ maybe_trigger_vblank(3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8779); return;
}

void func_871C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_871C_b13");
#endif
label_871C:;
    /* $871C: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_871D:;
    /* $871D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB4 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_871F:;
    /* $871F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xCE + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8721:;
    /* $8721: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8723:;
    /* $8723: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8725:;
    /* $8725: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8727:;
    /* $8727: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x06 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8729:;
    /* $8729: 84 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.Y);
label_872B:;
    /* $872B: 84 */ maybe_trigger_vblank(3); nes_write(0x22, g_cpu.Y);
label_872D:;
    /* $872D: 84 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.Y);
label_872F:;
    /* $872F: 84 */ maybe_trigger_vblank(3); nes_write(0x46, g_cpu.Y);
label_8731:;
    /* $8731: 84 */ maybe_trigger_vblank(3); nes_write(0x58, g_cpu.Y);
label_8733:;
    /* $8733: 84 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.Y);
label_8735:;
    /* $8735: 84 */ maybe_trigger_vblank(3); nes_write(0x7C, g_cpu.Y);
label_8737:;
    /* $8737: 84 */ maybe_trigger_vblank(3); nes_write(0x8A, g_cpu.Y);
label_8739:;
    /* $8739: 84 */ maybe_trigger_vblank(3); nes_write(0x98, g_cpu.Y);
label_873B:;
    /* $873B: 84 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.Y);
label_873D:;
    /* $873D: 84 */ maybe_trigger_vblank(3); nes_write(0xAC, g_cpu.Y);
label_873F:;
    /* $873F: 84 */ maybe_trigger_vblank(3); nes_write(0xBE, g_cpu.Y);
label_8741:;
    /* $8741: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_8743:;
    /* $8743: 84 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.Y);
label_8745:;
    /* $8745: 84 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.Y);
label_8747:;
    /* $8747: 84 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.Y);
label_8749:;
    /* $8749: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_874B:;
    /* $874B: 85 */ maybe_trigger_vblank(3); nes_write(0x26, g_cpu.A);
label_874D:;
    /* $874D: 85 */ maybe_trigger_vblank(3); nes_write(0xD8, g_cpu.A);
label_874F:;
    /* $874F: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_8751:;
    /* $8751: 85 */ maybe_trigger_vblank(3); nes_write(0xEC, g_cpu.A);
label_8753:;
    /* $8753: 85 */ maybe_trigger_vblank(3); nes_write(0xF6, g_cpu.A);
label_8755:;
    /* $8755: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_8757:;
    /* $8757: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8758:;
    /* $8758: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x2888 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_875B:;
    /* $875B: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875C:;
    /* $875C: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_875D:;
    /* $875D: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_875E:;
    /* $875E: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x3488 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8761:;
    /* $8761: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_8763:;
    /* $8763: 85 */ maybe_trigger_vblank(3); nes_write(0x50, g_cpu.A);
label_8765:;
    /* $8765: 85 */ maybe_trigger_vblank(3); nes_write(0x62, g_cpu.A);
label_8767:;
    /* $8767: 85 */ maybe_trigger_vblank(3); nes_write(0x74, g_cpu.A);
label_8769:;
    /* $8769: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_876B:;
    /* $876B: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_876D:;
    /* $876D: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_876F:;
    /* $876F: 85 */ maybe_trigger_vblank(3); nes_write(0xB4, g_cpu.A);
label_8771:;
    /* $8771: 85 */ maybe_trigger_vblank(3); nes_write(0xC6, g_cpu.A);
label_8773:;
    /* $8773: 85 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.A);
label_8775:;
    /* $8775: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8776:;
    /* $8776: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8777:;
    /* $8777: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8779:;
    /* $8779: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8779); return;
}

void func_8662_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8662_b13");
#endif
label_8662:;
    /* $8662: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8664:;
    /* $8664: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8664); return;
}

void func_8664_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8664_b13");
#endif
label_8664:;
    /* $8664: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8664); return;
}

void func_9D20_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D20_b13");
#endif
label_9D20:;
    /* $9D20: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9D20); return;
}

void func_BD20_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD20_b13");
#endif
label_BD20:;
    /* $BD20: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x80; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_BD22:;
    /* $BD22: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_BD23:;
    /* $BD23: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BD25:;
    /* $BD25: 80 */ maybe_trigger_vblank(2); /* NOP */
label_BD27:;
    /* $BD27: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BD28:;
    /* $BD28: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBD28); return;
}

