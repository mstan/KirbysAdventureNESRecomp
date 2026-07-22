/* kirbys-adventure_full_bank11_part05.c — PRG bank 11 function bodies (sub-part 5).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_9EC6_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EC6_b11");
#endif
label_9EC6:;
    /* $9EC6: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x74) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9EC8:;
    /* $9EC8: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9EDF; }
label_9ECA:;
    /* $9ECA: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xC205 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9ECD:;
    /* $9ECD: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x57 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9ECF:;
    /* $9ECF: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9ED1:;
    /* $9ED1: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xDA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9ED3:;
    /* $9ED3: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x2F + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9ED5:;
    /* $9ED5: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9ED7:;
    /* $9ED7: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xA9 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9ED9:;
    /* $9ED9: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xEF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9EDB:;
    /* $9EDB: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9EDD:;
    /* $9EDD: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9EDF:;
    /* $9EDF: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xDC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9EE1:;
    /* $9EE1: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x8E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9EE3:;
    /* $9EE3: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x4E); FLAG_NZ(g_cpu.A);
label_9EE5:;
    /* $9EE5: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1EE6), 11); return; }
label_9EE7:;
    /* $9EE7: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xF5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9EE9:;
    /* $9EE9: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x23 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9EEB:;
    /* $9EEB: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1EC0), 11); return; }
label_9EED:;
    /* $9EED: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xD5); FLAG_NZ(g_cpu.A);
label_9EEF:;
    /* $9EEF: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x65 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9EF1:;
    /* $9EF1: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xBF); FLAG_NZ(g_cpu.A);
label_9EF3:;
    /* $9EF3: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9EF5:;
    /* $9EF5: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xBE); FLAG_NZ(g_cpu.A);
label_9EF7:;
    /* $9EF7: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9EF9:;
    /* $9EF9: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9EFB:;
    /* $9EFB: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xFB) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9EFD:;
    /* $9EFD: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_9EFF:;
    /* $9EFF: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xF1); FLAG_NZ(g_cpu.A);
label_9F01:;
    /* $9F01: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F03:;
    /* $9F03: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x7A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F05:;
    /* $9F05: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9F07:;
    /* $9F07: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xBB + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F09:;
    /* $9F09: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F0B:;
    /* $9F0B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFE + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F0D:;
    /* $9F0D: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x1D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F0F:;
    /* $9F0F: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x51CF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9F12:;
    /* $9F12: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x55 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F14:;
    /* $9F14: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x55 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9F16:;
    /* $9F16: 5B */ maybe_trigger_vblank(7); { uint16_t a=(0xBE75 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9F19:;
    /* $9F19: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xBF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9F1B:;
    /* $9F1B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F1D:;
    /* $9F1D: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFE); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F1F:;
    /* $9F1F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x50 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F21:;
    /* $9F21: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F23:;
    /* $9F23: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F25:;
    /* $9F25: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA1); FLAG_NZ(g_cpu.A);
label_9F27:;
    /* $9F27: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xEC) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9F29:;
    /* $9F29: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1F02), 11); return; }
label_9F2B:;
    /* $9F2B: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9F7D; }
label_9F2D:;
    /* $9F2D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9F2D); return;
label_9F2E:;
    /* $9F2E: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F30:;
    /* $9F30: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x3311 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F33:;
    /* $9F33: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x72); FLAG_NZ(g_cpu.A);
label_9F35:;
    /* $9F35: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xE3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F37:;
    /* $9F37: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xF6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F39:;
    /* $9F39: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xB7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F3B:;
    /* $9F3B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F3D:;
    /* $9F3D: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_9F3F:;
    /* $9F3F: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x93 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F41:;
    /* $9F41: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F43:;
    /* $9F43: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x03 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F45:;
    /* $9F45: 80 */ maybe_trigger_vblank(2); /* NOP */
label_9F47:;
    /* $9F47: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F49:;
    /* $9F49: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x9E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F4B:;
    /* $9F4B: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x07 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F4D:;
    /* $9F4D: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F4F:;
    /* $9F4F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xAC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F51:;
    /* $9F51: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFB); FLAG_NZ(g_cpu.A);
label_9F53:;
    /* $9F53: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x7E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F55:;
    /* $9F55: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x9F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F57:;
    /* $9F57: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFE + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F59:;
    /* $9F59: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xEC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F5B:;
    /* $9F5B: 47 */ maybe_trigger_vblank(5); { uint16_t a=0xEF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9F5D:;
    /* $9F5D: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xF6); FLAG_NZ(g_cpu.A);
label_9F5F:;
    /* $9F5F: 44 */ maybe_trigger_vblank(3); (void)nes_read(0xBD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F61:;
    /* $9F61: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x4513 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9F64:;
    /* $9F64: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_9F67:;
    /* $9F67: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x41 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F69:;
    /* $9F69: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x6A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9F6B:;
    /* $9F6B: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x4C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9F6D:;
    /* $9F6D: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9F6D; g_rti_bank = 11; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9F6E:;
    /* $9F6E: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9F6F:;
    /* $9F6F: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9F6F; g_rti_bank = 11; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9F70:;
    /* $9F70: CF */ maybe_trigger_vblank(6); { uint16_t a=0x0B51; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9F73:;
    /* $9F73: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xDF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F75:;
    /* $9F75: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xE2) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9F77:;
    /* $9F77: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xC2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F79:;
    /* $9F79: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x9B + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F7B:;
    /* $9F7B: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xF3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F7D:;
    /* $9F7D: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9F7F:;
    /* $9F7F: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC5); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9F81:;
    /* $9F81: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x93 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F83:;
    /* $9F83: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F85:;
    /* $9F85: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xC6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F87:;
    /* $9F87: 34 */ maybe_trigger_vblank(4); (void)nes_read((0xB7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F89:;
    /* $9F89: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xA3); FLAG_NZ(g_cpu.A);
label_9F8B:;
    /* $9F8B: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x1D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F8D:;
    /* $9F8D: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x77 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F8F:;
    /* $9F8F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xEC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F91:;
    /* $9F91: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xF5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F93:;
    /* $9F93: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xE3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F95:;
    /* $9F95: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFE + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F97:;
    /* $9F97: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F99:;
    /* $9F99: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9F9B:;
    /* $9F9B: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xB7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F9D:;
    /* $9F9D: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x6B); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F9F:;
    /* $9F9F: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x7D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FA1:;
    /* $9FA1: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x93 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FA3:;
    /* $9FA3: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x17); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_9FA5:;
    /* $9FA5: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xA7); FLAG_NZ(g_cpu.A);
label_9FA7:;
    /* $9FA7: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9FA9:;
    /* $9FA9: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9F41;
    }
label_9FAB:;
    /* $9FAB: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x7B); FLAG_NZ(g_cpu.A);
label_9FAD:;
    /* $9FAD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9FAD); return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB1:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBD:; return;
label_9FBF:; return;
label_9FC1:; return;
label_9FC3:; return;
label_9FC5:; return;
label_9FC7:; return;
label_9FC9:; return;
label_9FCB:; return;
label_9FCD:; return;
label_9FCF:; return;
label_9FD1:; return;
label_9FD3:; return;
label_9FD5:; return;
label_9FD7:; return;
label_9FD9:; return;
label_9FDB:; return;
label_9FDD:; return;
label_9FDF:; return;
label_9FE1:; return;
label_9FE3:; return;
label_9FE5:; return;
label_9FE7:; return;
label_9FE9:; return;
label_9FEB:; return;
label_9FED:; return;
label_9FEF:; return;
label_9FF1:; return;
label_9FF3:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A001:; return;
label_A003:; return;
label_A005:; return;
label_A008:; return;
label_A00B:; return;
label_A00E:; return;
label_A010:; return;
label_A012:; return;
label_A015:; return;
label_A017:; return;
label_A01A:; return;
label_A01C:; return;
label_A01E:; return;
label_A01F:; return;
label_A022:; return;
label_A024:; return;
label_A026:; return;
label_A028:; return;
label_A029:; return;
label_A02A:; return;
label_A02D:; return;
label_A02F:; return;
label_A031:; return;
label_A034:; return;
label_A037:; return;
label_A039:; return;
label_A03B:; return;
label_A03D:; return;
label_A03F:; return;
label_A042:; return;
label_A045:; return;
label_A048:; return;
label_A04B:; return;
label_A04E:; return;
label_A050:; return;
label_A052:; return;
label_A055:; return;
label_A058:; return;
label_A05A:; return;
label_A05C:; return;
label_A05F:; return;
label_A062:; return;
label_A064:; return;
label_A066:; return;
label_A069:; return;
label_A06C:; return;
label_A06E:; return;
label_A070:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07A:; return;
label_A07D:; return;
label_A080:; return;
label_A082:; return;
label_A084:; return;
label_A087:; return;
label_A08A:; return;
label_A08C:; return;
label_A08E:; return;
label_A091:; return;
label_A094:; return;
label_A096:; return;
label_A098:; return;
label_A09B:; return;
label_A09E:; return;
label_A0A0:; return;
label_A0A2:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0AA:; return;
label_A0AC:; return;
label_A0AF:; return;
label_A0B2:; return;
label_A0B5:; return;
label_A0B6:; return;
label_A0B7:; return;
label_A0B9:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BE:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0C9:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0D8:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E2:; return;
label_A0E4:; return;
label_A0E7:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0ED:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F8:; return;
label_A0FA:; return;
label_A0FC:; return;
label_A0FE:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A108:; return;
label_A10B:; return;
label_A10D:; return;
label_A10F:; return;
label_A111:; return;
label_A113:; return;
label_A116:; return;
label_A117:; return;
label_A11A:; return;
label_A11B:; return;
label_A11E:; return;
label_A11F:; return;
label_A122:; return;
label_A124:; return;
label_A126:; return;
label_A129:; return;
label_A12B:; return;
label_A12D:; return;
label_A12F:; return;
label_A131:; return;
label_A134:; return;
label_A136:; return;
label_A139:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A146:; return;
label_A148:; return;
label_A14A:; return;
label_A14C:; return;
label_A14F:; return;
label_A150:; return;
label_A152:; return;
label_A154:; return;
label_A157:; return;
label_A15A:; return;
label_A15C:; return;
label_A15E:; return;
label_A160:; return;
label_A162:; return;
label_A164:; return;
label_A167:; return;
label_A16A:; return;
label_A16C:; return;
label_A16E:; return;
label_A171:; return;
label_A174:; return;
label_A176:; return;
label_A178:; return;
label_A17B:; return;
label_A17E:; return;
label_A180:; return;
label_A182:; return;
label_A185:; return;
label_A188:; return;
label_A18A:; return;
label_A18C:; return;
label_A18F:; return;
label_A192:; return;
label_A194:; return;
label_A196:; return;
label_A199:; return;
label_A19C:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A6:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1AD:; return;
label_A1B0:; return;
label_A1B2:; return;
label_A1B4:; return;
label_A1B7:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BE:; return;
label_A1C1:; return;
label_A1C4:; return;
label_A1C6:; return;
label_A1C8:; return;
label_A1CB:; return;
label_A1CE:; return;
label_A1D0:; return;
label_A1D2:; return;
label_A1D5:; return;
label_A1D8:; return;
label_A1DA:; return;
label_A1DC:; return;
label_A1DF:; return;
label_A1E2:; return;
label_A1E4:; return;
label_A1E6:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F1:; return;
label_A1F2:; return;
label_A1F5:; return;
label_A1F7:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A200:; return;
label_A202:; return;
label_A203:; return;
label_A206:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20F:; return;
label_A212:; return;
label_A214:; return;
label_A216:; return;
label_A219:; return;
label_A21C:; return;
label_A21E:; return;
label_A220:; return;
label_A223:; return;
label_A226:; return;
label_A228:; return;
label_A22A:; return;
label_A22D:; return;
label_A230:; return;
label_A232:; return;
label_A234:; return;
label_A237:; return;
label_A23A:; return;
label_A23C:; return;
label_A23E:; return;
label_A241:; return;
label_A244:; return;
label_A246:; return;
label_A248:; return;
label_A24B:; return;
label_A24E:; return;
label_A250:; return;
label_A252:; return;
label_A255:; return;
label_A258:; return;
label_A25A:; return;
label_A25C:; return;
label_A25F:; return;
label_A262:; return;
label_A264:; return;
label_A266:; return;
label_A269:; return;
label_A26C:; return;
label_A26E:; return;
label_A270:; return;
label_A273:; return;
label_A276:; return;
label_A278:; return;
label_A27A:; return;
label_A27D:; return;
label_A280:; return;
label_A282:; return;
label_A284:; return;
label_A287:; return;
label_A28A:; return;
label_A28C:; return;
label_A28E:; return;
label_A291:; return;
label_A294:; return;
label_A296:; return;
label_A298:; return;
label_A29A:; return;
label_A29D:; return;
label_A2A0:; return;
label_A2A2:; return;
label_A2A5:; return;
label_A2A6:; return;
label_A2A9:; return;
label_A2AB:; return;
label_A2AD:; return;
label_A2B0:; return;
label_A2B3:; return;
label_A2B4:; return;
label_A2B6:; return;
label_A2B8:; return;
label_A2BB:; return;
label_A2BE:; return;
label_A2C0:; return;
label_A2C2:; return;
label_A2C4:; return;
label_A2C5:; return;
label_A2C8:; return;
label_A2C9:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2D0:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D7:; return;
label_A2DA:; return;
label_A2DD:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E4:; return;
label_A2E5:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2EC:; return;
label_A2EF:; return;
label_A2F2:; return;
label_A2F4:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FC:; return;
label_A2FF:; return;
label_A300:; return;
label_A302:; return;
label_A303:; return;
label_A305:; return;
label_A307:; return;
label_A309:; return;
label_A30C:; return;
label_A30F:; return;
label_A311:; return;
label_A313:; return;
label_A316:; return;
label_A318:; return;
label_A31B:; return;
label_A31E:; return;
label_A321:; return;
label_A324:; return;
label_A327:; return;
label_A32A:; return;
label_A32D:; return;
label_A32F:; return;
label_A331:; return;
label_A334:; return;
label_A337:; return;
label_A339:; return;
label_A33B:; return;
label_A33E:; return;
label_A341:; return;
label_A343:; return;
label_A345:; return;
label_A348:; return;
label_A34B:; return;
label_A34D:; return;
label_A34F:; return;
label_A350:; return;
label_A351:; return;
label_A354:; return;
label_A355:; return;
label_A357:; return;
label_A359:; return;
label_A35C:; return;
label_A35F:; return;
label_A361:; return;
label_A363:; return;
label_A366:; return;
label_A369:; return;
label_A36B:; return;
label_A36D:; return;
label_A370:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A37A:; return;
label_A37D:; return;
label_A380:; return;
label_A383:; return;
label_A386:; return;
label_A389:; return;
label_A38B:; return;
label_A38C:; return;
label_A38E:; return;
label_A391:; return;
label_A394:; return;
label_A395:; return;
label_A397:; return;
label_A398:; return;
label_A39B:; return;
label_A39D:; return;
label_A3A0:; return;
label_A3A2:; return;
label_A3A5:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3AB:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BE:; return;
label_A3C0:; return;
label_A3C2:; return;
label_A3C4:; return;
label_A3C6:; return;
label_A3C8:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CE:; return;
label_A3CF:; return;
label_A3D0:; return;
label_A3D1:; return;
label_A3D4:; return;
label_A3D6:; return;
label_A3D9:; return;
label_A3DA:; return;
label_A3DB:; return;
label_A3DD:; return;
label_A3DE:; return;
label_A3DF:; return;
label_A3E0:; return;
label_A3E1:; return;
label_A3E4:; return;
label_A3E7:; return;
label_A3E8:; return;
label_A3EB:; return;
label_A3EC:; return;
label_A3ED:; return;
label_A3EE:; return;
label_A3EF:; return;
label_A3F0:; return;
label_A3F2:; return;
label_A3F5:; return;
label_A3F6:; return;
label_A3F7:; return;
label_A3F9:; return;
label_A3FA:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FF:; return;
label_A400:; return;
label_A401:; return;
label_A402:; return;
label_A403:; return;
label_A406:; return;
label_A408:; return;
label_A40A:; return;
label_A40B:; return;
label_A40D:; return;
label_A40F:; return;
label_A411:; return;
label_A414:; return;
label_A417:; return;
label_A419:; return;
label_A41B:; return;
label_A41D:; return;
label_A41F:; return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42C:; return;
label_A42E:; return;
label_A42F:; return;
label_A432:; return;
label_A435:; return;
label_A437:; return;
label_A43A:; return;
label_A43D:; return;
label_A43F:; return;
label_A442:; return;
label_A444:; return;
label_A446:; return;
label_A449:; return;
label_A44C:; return;
label_A44E:; return;
label_A450:; return;
label_A453:; return;
label_A456:; return;
label_A458:; return;
label_A45A:; return;
label_A45D:; return;
label_A460:; return;
label_A462:; return;
label_A464:; return;
label_A467:; return;
label_A46A:; return;
label_A46C:; return;
label_A46E:; return;
label_A471:; return;
label_A474:; return;
label_A476:; return;
label_A478:; return;
label_A47B:; return;
label_A47E:; return;
label_A480:; return;
label_A482:; return;
label_A485:; return;
label_A488:; return;
label_A48A:; return;
label_A48C:; return;
label_A48F:; return;
label_A492:; return;
label_A494:; return;
label_A496:; return;
label_A499:; return;
label_A49C:; return;
label_A49E:; return;
label_A4A0:; return;
label_A4A2:; return;
label_A4A5:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AB:; return;
label_A4AC:; return;
label_A4AF:; return;
label_A4B2:; return;
label_A4B4:; return;
label_A4B7:; return;
label_A4BA:; return;
label_A4BD:; return;
label_A4C0:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C7:; return;
label_A4C9:; return;
label_A4CB:; return;
label_A4CE:; return;
label_A4D0:; return;
label_A4D2:; return;
label_A4D4:; return;
label_A4D5:; return;
label_A4D8:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E3:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4EA:; return;
label_A4ED:; return;
label_A4EF:; return;
label_A4F1:; return;
label_A4F4:; return;
label_A4F7:; return;
label_A4F9:; return;
label_A4FB:; return;
label_A4FE:; return;
label_A501:; return;
label_A503:; return;
label_A505:; return;
label_A508:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A515:; return;
label_A518:; return;
label_A51B:; return;
label_A51D:; return;
label_A51F:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A527:; return;
label_A528:; return;
label_A529:; return;
label_A52B:; return;
label_A52D:; return;
label_A52E:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A536:; return;
label_A538:; return;
label_A53B:; return;
label_A53D:; return;
label_A53E:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54C:; return;
label_A54E:; return;
label_A551:; return;
label_A553:; return;
label_A555:; return;
label_A558:; return;
label_A55B:; return;
label_A55D:; return;
label_A55F:; return;
label_A562:; return;
label_A565:; return;
label_A567:; return;
label_A569:; return;
label_A56C:; return;
label_A56F:; return;
label_A571:; return;
label_A573:; return;
label_A576:; return;
label_A579:; return;
label_A57B:; return;
label_A57D:; return;
label_A580:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A589:; return;
label_A58C:; return;
label_A58D:; return;
label_A58F:; return;
label_A591:; return;
label_A594:; return;
label_A597:; return;
label_A599:; return;
label_A59B:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A8:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B4:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BC:; return;
label_A5BD:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C4:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D0:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D7:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DE:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E6:; return;
label_A5E8:; return;
label_A5EB:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A604:; return;
label_A606:; return;
label_A608:; return;
label_A60A:; return;
label_A60D:; return;
label_A60F:; return;
label_A612:; return;
label_A614:; return;
label_A617:; return;
label_A619:; return;
label_A61B:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A62A:; return;
label_A62C:; return;
label_A62F:; return;
label_A632:; return;
label_A635:; return;
label_A638:; return;
label_A63A:; return;
label_A63C:; return;
label_A63F:; return;
label_A642:; return;
label_A644:; return;
label_A646:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A650:; return;
label_A653:; return;
label_A656:; return;
label_A658:; return;
label_A65A:; return;
label_A65D:; return;
label_A660:; return;
label_A668:; return;
label_A66A:; return;
label_A66C:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A676:; return;
label_A678:; return;
label_A67A:; return;
label_A67D:; return;
label_A67F:; return;
label_A681:; return;
label_A683:; return;
label_A684:; return;
label_A685:; return;
label_A688:; return;
label_A68A:; return;
label_A68D:; return;
label_A690:; return;
label_A692:; return;
label_A695:; return;
label_A698:; return;
label_A69B:; return;
label_A69E:; return;
label_A6A1:; return;
label_A6A3:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B2:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BD:; return;
label_A6C0:; return;
label_A6C2:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C6:; return;
label_A6C9:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6E1:; return;
label_A6E3:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EC:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F7:; return;
label_A6F9:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FE:; return;
label_A701:; return;
label_A702:; return;
label_A703:; return;
label_A706:; return;
label_A708:; return;
label_A70A:; return;
label_A70C:; return;
label_A70D:; return;
label_A70F:; return;
label_A712:; return;
label_A715:; return;
label_A717:; return;
label_A71A:; return;
label_A71B:; return;
label_A71D:; return;
label_A71E:; return;
label_A721:; return;
label_A723:; return;
label_A725:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72F:; return;
label_A731:; return;
label_A734:; return;
label_A736:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A741:; return;
label_A744:; return;
label_A747:; return;
label_A74A:; return;
label_A74C:; return;
label_A74E:; return;
label_A750:; return;
label_A752:; return;
label_A754:; return;
label_A756:; return;
label_A758:; return;
label_A75A:; return;
label_A75C:; return;
label_A75E:; return;
label_A761:; return;
label_A762:; return;
label_A763:; return;
label_A766:; return;
label_A769:; return;
label_A76C:; return;
label_A76F:; return;
label_A772:; return;
label_A773:; return;
label_A775:; return;
label_A777:; return;
label_A778:; return;
label_A77B:; return;
label_A77C:; return;
label_A77F:; return;
label_A780:; return;
label_A783:; return;
label_A786:; return;
label_A788:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A793:; return;
label_A795:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AE:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B8:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C2:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7CB:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E7:; return;
label_A7E9:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F3:; return;
label_A7F4:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FE:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A80A:; return;
label_A80D:; return;
label_A810:; return;
label_A812:; return;
label_A814:; return;
label_A817:; return;
label_A81A:; return;
label_A81C:; return;
label_A81E:; return;
label_A821:; return;
label_A824:; return;
label_A827:; return;
label_A82A:; return;
label_A82C:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A837:; return;
label_A839:; return;
label_A83A:; return;
label_A83C:; return;
label_A83D:; return;
label_A840:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A84A:; return;
label_A84B:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A855:; return;
label_A858:; return;
label_A859:; return;
label_A85A:; return;
label_A85B:; return;
label_A85C:; return;
label_A85D:; return;
label_A85E:; return;
label_A85F:; return;
label_A860:; return;
label_A861:; return;
label_A862:; return;
label_A863:; return;
label_A864:; return;
label_A865:; return;
label_A866:; return;
label_A867:; return;
label_A868:; return;
label_A869:; return;
label_A86A:; return;
label_A86B:; return;
label_A86C:; return;
label_A86D:; return;
label_A86E:; return;
label_A86F:; return;
label_A871:; return;
label_A872:; return;
label_A874:; return;
label_A876:; return;
label_A878:; return;
label_A879:; return;
label_A87A:; return;
label_A87D:; return;
label_A87F:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A887:; return;
label_A888:; return;
label_A889:; return;
label_A88B:; return;
label_A88D:; return;
label_A890:; return;
label_A892:; return;
label_A894:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AE:; return;
label_A8B1:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BD:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C7:; return;
label_A8DF:; return;
label_A8E0:; return;
label_A8E3:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EC:; return;
label_A8EF:; return;
label_A8F2:; return;
label_A8F5:; return;
label_A8F8:; return;
label_A8FB:; return;
label_A8FE:; return;
label_A900:; return;
label_A902:; return;
label_A905:; return;
label_A908:; return;
label_A90A:; return;
label_A90C:; return;
label_A90F:; return;
label_A912:; return;
label_A914:; return;
label_A916:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A920:; return;
label_A921:; return;
label_A924:; return;
label_A926:; return;
label_A928:; return;
label_A92A:; return;
label_A92C:; return;
label_A92E:; return;
label_A930:; return;
label_A933:; return;
label_A936:; return;
label_A939:; return;
label_A93C:; return;
label_A93F:; return;
label_A942:; return;
label_A945:; return;
label_A948:; return;
label_A94B:; return;
label_A94E:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A958:; return;
label_A95A:; return;
label_A95C:; return;
label_A95F:; return;
label_A962:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A970:; return;
label_A973:; return;
label_A992:; return;
label_A995:; return;
label_A998:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A4:; return;
label_A9A7:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C5:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DC:; return;
label_A9DF:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FD:; return;
label_AA00:; return;
label_AA02:; return;
label_AA05:; return;
label_AA08:; return;
label_AA0B:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA24:; return;
label_AA26:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2C:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA30:; return;
label_AA32:; return;
label_AA35:; return;
label_AA38:; return;
label_AA3B:; return;
label_AA3E:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4D:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA55:; return;
label_AA57:; return;
label_AA59:; return;
label_AA5C:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA66:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA7A:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA85:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA90:; return;
label_AA92:; return;
label_AA94:; return;
label_AA97:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA6:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB2:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC3:; return;
label_AAC6:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACB:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAEA:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF7:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFE:; return;
label_AB01:; return;
label_AB03:; return;
label_AB05:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0D:; return;
label_AB0F:; return;
label_AB12:; return;
label_AB15:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1C:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB23:; return;
label_AB26:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB33:; return;
label_AB35:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3E:; return;
label_AB40:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB52:; return;
label_AB54:; return;
label_AB55:; return;
label_AB56:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5E:; return;
label_AB60:; return;
label_AB62:; return;
label_AB63:; return;
label_AB64:; return;
label_AB66:; return;
label_AB67:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB71:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7D:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB8A:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB97:; return;
label_AB9A:; return;
label_AB9C:; return;
label_AB9E:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA6:; return;
label_ABA8:; return;
label_ABAB:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCE:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD6:; return;
label_ABD9:; return;
label_ABDC:; return;
label_ABDF:; return;
label_ABE2:; return;
label_ABE5:; return;
label_ABE8:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF3:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF8:; return;
label_ABFA:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC05:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1E:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC28:; return;
label_AC2B:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC83:; return;
label_AC86:; return;
label_AC87:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC90:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9B:; return;
label_AC9E:; return;
label_ACA0:; return;
label_ACA2:; return;
label_ACA5:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAC:; return;
label_ACAE:; return;
label_ACB1:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBD:; return;
label_ACBE:; return;
label_ACC1:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCC:; return;
label_ACCF:; return;
label_ACD1:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDB:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_AD00:; return;
label_AD02:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD10:; return;
label_AD12:; return;
label_AD14:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD20:; return;
label_AD23:; return;
label_AD26:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD30:; return;
label_AD32:; return;
label_AD35:; return;
label_AD36:; return;
label_AD38:; return;
label_AD3A:; return;
label_AD3B:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD45:; return;
label_AD48:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD63:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD70:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD7A:; return;
label_AD7D:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD84:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBE:; return;
label_ADBF:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD6:; return;
label_ADD8:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDF:; return;
label_ADE2:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADED:; return;
label_AE06:; return;
label_AE07:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0E:; return;
label_AE11:; return;
label_AE13:; return;
label_AE15:; return;
label_AE18:; return;
label_AE1B:; return;
label_AE1D:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE31:; return;
label_AE33:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3B:; return;
label_AE3D:; return;
label_AE40:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5B:; return;
label_AE5E:; return;
label_AE61:; return;
label_AE63:; return;
label_AE65:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE76:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7D:; return;
label_AE80:; return;
label_AE81:; return;
label_AE83:; return;
label_AE85:; return;
label_AE86:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEBF:; return;
label_AEC1:; return;
label_AEC3:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECA:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED5:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE2:; return;
label_AEE4:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF5:; return;
label_AEF8:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2D:; return;
label_AF30:; return;
label_AF33:; return;
label_AF35:; return;
label_AF37:; return;
label_AF3A:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4C:; return;
label_AF4E:; return;
label_AF50:; return;
label_AF52:; return;
label_AF54:; return;
label_AF56:; return;
label_AF58:; return;
label_AF5A:; return;
label_AF5D:; return;
label_AF60:; return;
label_AF62:; return;
label_AF65:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6E:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF7A:; return;
label_AF7D:; return;
label_AF7F:; return;
label_AF81:; return;
label_AF84:; return;
label_AF87:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF98:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA2:; return;
label_AFA5:; return;
label_AFA7:; return;
label_AFA9:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB6:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBD:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC7:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD1:; return;
label_AFD4:; return;
label_AFD7:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFE0:; return;
label_AFE3:; return;
label_AFE5:; return;
label_AFE8:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF1:; return;
label_AFF4:; return;
label_AFF7:; return;
label_AFFA:; return;
label_AFFD:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B007:; return;
label_B00A:; return;
label_B00C:; return;
label_B00E:; return;
label_B011:; return;
label_B014:; return;
label_B016:; return;
label_B018:; return;
label_B01B:; return;
label_B01E:; return;
label_B020:; return;
label_B022:; return;
label_B025:; return;
label_B028:; return;
label_B02A:; return;
label_B02C:; return;
label_B02F:; return;
label_B032:; return;
label_B034:; return;
label_B036:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B040:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04D:; return;
label_B050:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B059:; return;
label_B05B:; return;
label_B05C:; return;
label_B05D:; return;
label_B05E:; return;
label_B060:; return;
label_B062:; return;
label_B063:; return;
label_B064:; return;
label_B067:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B06E:; return;
label_B071:; return;
label_B074:; return;
label_B077:; return;
label_B07A:; return;
label_B07D:; return;
label_B080:; return;
label_B083:; return;
label_B086:; return;
label_B088:; return;
label_B08A:; return;
label_B08D:; return;
label_B090:; return;
label_B092:; return;
label_B094:; return;
label_B097:; return;
label_B09A:; return;
label_B09C:; return;
label_B09E:; return;
label_B09F:; return;
label_B0A0:; return;
label_B0A3:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AB:; return;
label_B0AE:; return;
label_B0B0:; return;
label_B0B2:; return;
label_B0B5:; return;
label_B0B8:; return;
label_B0BA:; return;
label_B0BC:; return;
label_B0BE:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C7:; return;
label_B0C8:; return;
label_B0CB:; return;
label_B0CC:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D3:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E4:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F2:; return;
label_B0F5:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FF:; return;
label_B102:; return;
label_B104:; return;
label_B105:; return;
label_B107:; return;
label_B10A:; return;
label_B10C:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B116:; return;
label_B119:; return;
label_B11B:; return;
label_B11D:; return;
label_B120:; return;
label_B123:; return;
label_B125:; return;
label_B127:; return;
label_B12A:; return;
label_B12D:; return;
label_B12F:; return;
label_B131:; return;
label_B132:; return;
label_B135:; return;
label_B137:; return;
label_B13A:; return;
label_B13C:; return;
label_B13D:; return;
label_B13F:; return;
label_B140:; return;
label_B143:; return;
label_B146:; return;
label_B149:; return;
label_B153:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15B:; return;
label_B15D:; return;
label_B160:; return;
label_B161:; return;
label_B164:; return;
label_B167:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B171:; return;
label_B174:; return;
label_B177:; return;
label_B179:; return;
label_B17B:; return;
label_B17E:; return;
label_B181:; return;
label_B183:; return;
label_B185:; return;
label_B188:; return;
label_B18B:; return;
label_B18D:; return;
label_B18F:; return;
label_B192:; return;
label_B195:; return;
label_B198:; return;
label_B19B:; return;
label_B19C:; return;
label_B19E:; return;
label_B1A1:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A7:; return;
label_B1AA:; return;
label_B1AD:; return;
label_B1AF:; return;
label_B1B2:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B8:; return;
label_B1B9:; return;
label_B1BA:; return;
label_B1BD:; return;
label_B1BF:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1D0:; return;
label_B1D3:; return;
label_B1D6:; return;
}

void func_BEC6_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEC6_b11");
#endif
label_BEC6:;
    /* $BEC6: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0xDF45); FLAG_NZ(g_cpu.A);
label_BEC9:;
    /* $BEC9: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x5A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BECB:;
    /* $BECB: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xD2) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BECD:;
    /* $BECD: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x79); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BECF:;
    /* $BECF: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xDE) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BED1:;
    /* $BED1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBED1); return;
}

void func_9EC0_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EC0_b11");
#endif
label_9EC0:;
    /* $9EC0: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9EC1:;
    /* $9EC1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x6B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EC3:;
    /* $9EC3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9EC3); return;
}

void func_9CBD_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9CBD_b11");
#endif
label_9CBD:;
    /* $9CBD: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x2F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CBF:;
    /* $9CBF: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x42) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9CC1:;
    /* $9CC1: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CC3:;
    /* $9CC3: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_9D2F; }
label_9CC5:;
    /* $9CC5: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x68 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9CC7:;
    /* $9CC7: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1C8D), 11); return; }
label_9CC9:;
    /* $9CC9: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x6E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CCB:;
    /* $9CCB: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1CB0), 11); return; }
label_9CCD:;
    /* $9CCD: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CCF:;
    /* $9CCF: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xE7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CD1:;
    /* $9CD1: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFD); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9CD3:;
    /* $9CD3: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x2B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CD5:;
    /* $9CD5: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CD7:;
    /* $9CD7: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_9CD8:;
    /* $9CD8: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x50 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9CDA:;
    /* $9CDA: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x3910 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9CDD:;
    /* $9CDD: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CDF:;
    /* $9CDF: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_9CE1:;
    /* $9CE1: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(2); goto label_9D3A; }
label_9CE3:;
    /* $9CE3: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xFB); FLAG_NZ(g_cpu.A);
label_9CE5:;
    /* $9CE5: 95 */ maybe_trigger_vblank(4); nes_write((0xF8 + g_cpu.X) & 0xFF, g_cpu.A);
label_9CE7:;
    /* $9CE7: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x7F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CE9:;
    /* $9CE9: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_9D65; }
label_9CEB:;
    /* $9CEB: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x1D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CED:;
    /* $9CED: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x53); FLAG_NZ(g_cpu.A);
label_9CEF:;
    /* $9CEF: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CF1:;
    /* $9CF1: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x58) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CF3:;
    /* $9CF3: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CF5:;
    /* $9CF5: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x3D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9CF7:;
    /* $9CF7: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x93) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CF9:;
    /* $9CF9: 44 */ maybe_trigger_vblank(3); (void)nes_read(0xEB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CFB:;
    /* $9CFB: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x77); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CFD:;
    /* $9CFD: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x9B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9CFF:;
    /* $9CFF: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xD7); FLAG_NZ(g_cpu.A);
label_9D01:;
    /* $9D01: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D03:;
    /* $9D03: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D05:;
    /* $9D05: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xDB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9D07:;
    /* $9D07: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D09:;
    /* $9D09: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xF7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D0B:;
    /* $9D0B: 44 */ maybe_trigger_vblank(3); (void)nes_read(0xDF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D0D:;
    /* $9D0D: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xF3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D0F:;
    /* $9D0F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D11:;
    /* $9D11: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D13:;
    /* $9D13: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xBF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D15:;
    /* $9D15: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D17:;
    /* $9D17: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D19:;
    /* $9D19: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xFD + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D1B:;
    /* $9D1B: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xFB) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D1D:;
    /* $9D1D: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x556F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D20:;
    /* $9D20: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x2541); FLAG_NZ(g_cpu.Y);
label_9D23:;
    /* $9D23: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x32 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D25:;
    /* $9D25: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D27:;
    /* $9D27: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D29:;
    /* $9D29: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x5C); FLAG_NZ(g_cpu.A);
label_9D2B:;
    /* $9D2B: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x40 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D2D:;
    /* $9D2D: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1CD4), 11); return; }
label_9D2F:;
    /* $9D2F: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x7B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D31:;
    /* $9D31: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9D31); return;
label_9D32:;
    /* $9D32: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x50; FLAG_NZ(g_cpu.Y);
label_9D34:;
    /* $9D34: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0x15 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9D36:;
    /* $9D36: FA */ maybe_trigger_vblank(2); /* NOP */
label_9D37:;
    /* $9D37: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D39:;
    /* $9D39: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9D39); return;
label_9D3A:;
    /* $9D3A: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x54; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D3C:;
    /* $9D3C: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x15) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9D3E:;
    /* $9D3E: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0x7941 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9D41:;
    /* $9D41: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x7E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D43:;
    /* $9D43: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D45:;
    /* $9D45: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9D71; }
label_9D47:;
    /* $9D47: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xF4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D49:;
    /* $9D49: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x5E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9D4B:;
    /* $9D4B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF1 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D4D:;
    /* $9D4D: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xDF); FLAG_NZ(g_cpu.A);
label_9D4F:;
    /* $9D4F: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D51:;
    /* $9D51: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xAF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D53:;
    /* $9D53: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D55:;
    /* $9D55: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xF3); FLAG_NZ(g_cpu.A);
label_9D57:;
    /* $9D57: 95 */ maybe_trigger_vblank(4); nes_write((0xFD + g_cpu.X) & 0xFF, g_cpu.A);
label_9D59:;
    /* $9D59: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xB4 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D5B:;
    /* $9D5B: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D44), 11); return; }
label_9D5D:;
    /* $9D5D: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D5F:;
    /* $9D5F: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x67 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D61:;
    /* $9D61: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x5E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D63:;
    /* $9D63: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xAA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D65:;
    /* $9D65: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xEB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D67:;
    /* $9D67: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xFA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D69:;
    /* $9D69: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x28); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D6B:;
    /* $9D6B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xC2 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D6D:;
    /* $9D6D: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x2F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D6F:;
    /* $9D6F: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xF3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D71:;
    /* $9D71: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D7C), 11); return; }
label_9D73:;
    /* $9D73: 44 */ maybe_trigger_vblank(3); (void)nes_read(0xC5); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D75:;
    /* $9D75: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xB7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D77:;
    /* $9D77: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9D79:;
    /* $9D79: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xAC) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D7B:;
    /* $9D7B: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D6A), 11); return; }
label_9D7D:;
    /* $9D7D: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x4D); FLAG_NZ(g_cpu.A);
label_9D7F:;
    /* $9D7F: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x2D + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D81:;
    /* $9D81: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF2 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D83:;
    /* $9D83: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9D83; g_rti_bank = 11; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9D84:; return;
label_9D86:; return;
label_9D89:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D90:; return;
label_9D92:; return;
label_9D95:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA3:; return;
label_9DA5:; return;
label_9DA7:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAD:; return;
label_9DAF:; return;
label_9DB1:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB6:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC1:; return;
label_9DC3:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCB:; return;
label_9DCD:; return;
label_9DCF:; return;
label_9DD1:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD7:; return;
label_9DD9:; return;
label_9DDB:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE1:; return;
label_9DE3:; return;
label_9DE5:; return;
label_9DE6:; return;
label_9DE9:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DF1:; return;
label_9DF3:; return;
label_9DF6:; return;
label_9DF9:; return;
label_9DFB:; return;
label_9DFD:; return;
label_9DFF:; return;
label_9E01:; return;
label_9E02:; return;
label_9E05:; return;
label_9E07:; return;
label_9E09:; return;
label_9E0B:; return;
label_9E0D:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E13:; return;
label_9E15:; return;
label_9E17:; return;
label_9E19:; return;
label_9E1B:; return;
label_9E1D:; return;
label_9E1F:; return;
label_9E21:; return;
label_9E23:; return;
label_9E25:; return;
label_9E27:; return;
label_9E28:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2F:; return;
label_9E31:; return;
label_9E33:; return;
label_9E34:; return;
label_9E36:; return;
label_9E37:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3D:; return;
label_9E40:; return;
label_9E42:; return;
label_9E45:; return;
label_9E47:; return;
label_9E49:; return;
label_9E4B:; return;
label_9E4D:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E53:; return;
label_9E55:; return;
label_9E57:; return;
label_9E59:; return;
label_9E5B:; return;
label_9E5D:; return;
label_9E5F:; return;
label_9E61:; return;
label_9E62:; return;
label_9E65:; return;
label_9E66:; return;
label_9E69:; return;
label_9E6B:; return;
label_9E6D:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E73:; return;
label_9E75:; return;
label_9E77:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7D:; return;
label_9E7F:; return;
label_9E81:; return;
label_9E83:; return;
label_9E85:; return;
label_9E87:; return;
label_9E89:; return;
label_9E8B:; return;
label_9E8D:; return;
label_9E8F:; return;
label_9E91:; return;
label_9E93:; return;
label_9E95:; return;
label_9E97:; return;
label_9E99:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9F:; return;
label_9EA1:; return;
label_9EA3:; return;
label_9EA5:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAA:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB7:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBD:; return;
label_9EBF:; return;
label_9EC1:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC7:; return;
label_9EC9:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED1:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED7:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDD:; return;
label_9EDF:; return;
label_9EE1:; return;
label_9EE3:; return;
label_9EE5:; return;
label_9EE7:; return;
label_9EE9:; return;
label_9EEB:; return;
label_9EED:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF3:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFD:; return;
label_9EFF:; return;
label_9F01:; return;
label_9F03:; return;
label_9F05:; return;
label_9F07:; return;
label_9F09:; return;
label_9F0B:; return;
label_9F0D:; return;
label_9F0F:; return;
label_9F12:; return;
label_9F14:; return;
label_9F16:; return;
label_9F19:; return;
label_9F1B:; return;
label_9F1D:; return;
label_9F1F:; return;
label_9F21:; return;
label_9F23:; return;
label_9F25:; return;
label_9F27:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F30:; return;
label_9F33:; return;
label_9F35:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3B:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F41:; return;
label_9F43:; return;
label_9F45:; return;
label_9F47:; return;
label_9F49:; return;
label_9F4B:; return;
label_9F4D:; return;
label_9F4F:; return;
label_9F51:; return;
label_9F53:; return;
label_9F55:; return;
label_9F57:; return;
label_9F59:; return;
label_9F5B:; return;
label_9F5D:; return;
label_9F5F:; return;
label_9F61:; return;
label_9F64:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6B:; return;
label_9F6D:; return;
label_9F6E:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F73:; return;
label_9F75:; return;
label_9F77:; return;
label_9F79:; return;
label_9F7B:; return;
label_9F7D:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F83:; return;
label_9F85:; return;
label_9F87:; return;
label_9F89:; return;
label_9F8B:; return;
label_9F8D:; return;
label_9F8F:; return;
label_9F91:; return;
label_9F93:; return;
label_9F95:; return;
label_9F97:; return;
label_9F99:; return;
label_9F9B:; return;
label_9F9D:; return;
label_9F9F:; return;
label_9FA1:; return;
label_9FA3:; return;
label_9FA5:; return;
label_9FA7:; return;
label_9FA9:; return;
label_9FAB:; return;
label_9FAD:; return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB1:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBD:; return;
label_9FBF:; return;
label_9FC1:; return;
label_9FC3:; return;
label_9FC5:; return;
label_9FC7:; return;
label_9FC9:; return;
label_9FCB:; return;
label_9FCD:; return;
label_9FCF:; return;
label_9FD1:; return;
label_9FD3:; return;
label_9FD5:; return;
label_9FD7:; return;
label_9FD9:; return;
label_9FDB:; return;
label_9FDD:; return;
label_9FDF:; return;
label_9FE1:; return;
label_9FE3:; return;
label_9FE5:; return;
label_9FE7:; return;
label_9FE9:; return;
label_9FEB:; return;
label_9FED:; return;
label_9FEF:; return;
label_9FF1:; return;
label_9FF3:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A001:; return;
label_A003:; return;
label_A005:; return;
label_A008:; return;
label_A00B:; return;
label_A00E:; return;
label_A010:; return;
label_A012:; return;
label_A015:; return;
label_A017:; return;
label_A01A:; return;
label_A01C:; return;
label_A01E:; return;
label_A01F:; return;
label_A022:; return;
label_A024:; return;
label_A026:; return;
label_A028:; return;
label_A029:; return;
label_A02A:; return;
label_A02D:; return;
label_A02F:; return;
label_A031:; return;
label_A034:; return;
label_A037:; return;
label_A039:; return;
label_A03B:; return;
label_A03D:; return;
label_A03F:; return;
label_A042:; return;
label_A045:; return;
label_A048:; return;
label_A04B:; return;
label_A04E:; return;
label_A050:; return;
label_A052:; return;
label_A055:; return;
label_A058:; return;
label_A05A:; return;
label_A05C:; return;
label_A05F:; return;
label_A062:; return;
label_A064:; return;
label_A066:; return;
label_A069:; return;
label_A06C:; return;
label_A06E:; return;
label_A070:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07A:; return;
label_A07D:; return;
label_A080:; return;
label_A082:; return;
label_A084:; return;
label_A087:; return;
label_A08A:; return;
label_A08C:; return;
label_A08E:; return;
label_A091:; return;
label_A094:; return;
label_A096:; return;
label_A098:; return;
label_A09B:; return;
label_A09E:; return;
label_A0A0:; return;
label_A0A2:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0AA:; return;
label_A0AC:; return;
label_A0AF:; return;
label_A0B2:; return;
label_A0B5:; return;
label_A0B6:; return;
label_A0B7:; return;
label_A0B9:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BE:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0C9:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0D8:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E2:; return;
label_A0E4:; return;
label_A0E7:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0ED:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F8:; return;
label_A0FA:; return;
label_A0FC:; return;
label_A0FE:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A108:; return;
label_A10B:; return;
label_A10D:; return;
label_A10F:; return;
label_A111:; return;
label_A113:; return;
label_A116:; return;
label_A117:; return;
label_A11A:; return;
label_A11B:; return;
label_A11E:; return;
label_A11F:; return;
label_A122:; return;
label_A124:; return;
label_A126:; return;
label_A129:; return;
label_A12B:; return;
label_A12D:; return;
label_A12F:; return;
label_A131:; return;
label_A134:; return;
label_A136:; return;
label_A139:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A146:; return;
label_A148:; return;
label_A14A:; return;
label_A14C:; return;
label_A14F:; return;
label_A150:; return;
label_A152:; return;
label_A154:; return;
label_A157:; return;
label_A15A:; return;
label_A15C:; return;
label_A15E:; return;
label_A160:; return;
label_A162:; return;
label_A164:; return;
label_A167:; return;
label_A16A:; return;
label_A16C:; return;
label_A16E:; return;
label_A171:; return;
label_A174:; return;
label_A176:; return;
label_A178:; return;
label_A17B:; return;
label_A17E:; return;
label_A180:; return;
label_A182:; return;
label_A185:; return;
label_A188:; return;
label_A18A:; return;
label_A18C:; return;
label_A18F:; return;
label_A192:; return;
label_A194:; return;
label_A196:; return;
label_A199:; return;
label_A19C:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A6:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1AD:; return;
label_A1B0:; return;
label_A1B2:; return;
label_A1B4:; return;
label_A1B7:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BE:; return;
label_A1C1:; return;
label_A1C4:; return;
label_A1C6:; return;
label_A1C8:; return;
label_A1CB:; return;
label_A1CE:; return;
label_A1D0:; return;
label_A1D2:; return;
label_A1D5:; return;
label_A1D8:; return;
label_A1DA:; return;
label_A1DC:; return;
label_A1DF:; return;
label_A1E2:; return;
label_A1E4:; return;
label_A1E6:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F1:; return;
label_A1F2:; return;
label_A1F5:; return;
label_A1F7:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A200:; return;
label_A202:; return;
label_A203:; return;
label_A206:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20F:; return;
label_A212:; return;
label_A214:; return;
label_A216:; return;
label_A219:; return;
label_A21C:; return;
label_A21E:; return;
label_A220:; return;
label_A223:; return;
label_A226:; return;
label_A228:; return;
label_A22A:; return;
label_A22D:; return;
label_A230:; return;
label_A232:; return;
label_A234:; return;
label_A237:; return;
label_A23A:; return;
label_A23C:; return;
label_A23E:; return;
label_A241:; return;
label_A244:; return;
label_A246:; return;
label_A248:; return;
label_A24B:; return;
label_A24E:; return;
label_A250:; return;
label_A252:; return;
label_A255:; return;
label_A258:; return;
label_A25A:; return;
label_A25C:; return;
label_A25F:; return;
label_A262:; return;
label_A264:; return;
label_A266:; return;
label_A269:; return;
label_A26C:; return;
label_A26E:; return;
label_A270:; return;
label_A273:; return;
label_A276:; return;
label_A278:; return;
label_A27A:; return;
label_A27D:; return;
label_A280:; return;
label_A282:; return;
label_A284:; return;
label_A287:; return;
label_A28A:; return;
label_A28C:; return;
label_A28E:; return;
label_A291:; return;
label_A294:; return;
label_A296:; return;
label_A298:; return;
label_A29A:; return;
label_A29D:; return;
label_A2A0:; return;
label_A2A2:; return;
label_A2A5:; return;
label_A2A6:; return;
label_A2A9:; return;
label_A2AB:; return;
label_A2AD:; return;
label_A2B0:; return;
label_A2B3:; return;
label_A2B4:; return;
label_A2B6:; return;
label_A2B8:; return;
label_A2BB:; return;
label_A2BE:; return;
label_A2C0:; return;
label_A2C2:; return;
label_A2C4:; return;
label_A2C5:; return;
label_A2C8:; return;
label_A2C9:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2D0:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D7:; return;
label_A2DA:; return;
label_A2DD:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E4:; return;
label_A2E5:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2EC:; return;
label_A2EF:; return;
label_A2F2:; return;
label_A2F4:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FC:; return;
label_A2FF:; return;
label_A300:; return;
label_A302:; return;
label_A303:; return;
label_A305:; return;
label_A307:; return;
label_A309:; return;
label_A30C:; return;
label_A30F:; return;
label_A311:; return;
label_A313:; return;
label_A316:; return;
label_A318:; return;
label_A31B:; return;
label_A31E:; return;
label_A321:; return;
label_A324:; return;
label_A327:; return;
label_A32A:; return;
label_A32D:; return;
label_A32F:; return;
label_A331:; return;
label_A334:; return;
label_A337:; return;
label_A339:; return;
label_A33B:; return;
label_A33E:; return;
label_A341:; return;
label_A343:; return;
label_A345:; return;
label_A348:; return;
label_A34B:; return;
label_A34D:; return;
label_A34F:; return;
label_A350:; return;
label_A351:; return;
label_A354:; return;
label_A355:; return;
label_A357:; return;
label_A359:; return;
label_A35C:; return;
label_A35F:; return;
label_A361:; return;
label_A363:; return;
label_A366:; return;
label_A369:; return;
label_A36B:; return;
label_A36D:; return;
label_A370:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A37A:; return;
label_A37D:; return;
label_A380:; return;
label_A383:; return;
label_A386:; return;
label_A389:; return;
label_A38B:; return;
label_A38C:; return;
label_A38E:; return;
label_A391:; return;
label_A394:; return;
label_A395:; return;
label_A397:; return;
label_A398:; return;
label_A39B:; return;
label_A39D:; return;
label_A3A0:; return;
label_A3A2:; return;
label_A3A5:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3AB:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BE:; return;
label_A3C0:; return;
label_A3C2:; return;
label_A3C4:; return;
label_A3C6:; return;
label_A3C8:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CE:; return;
label_A3CF:; return;
label_A3D0:; return;
label_A3D1:; return;
label_A3D4:; return;
label_A3D6:; return;
label_A3D9:; return;
label_A3DA:; return;
label_A3DB:; return;
label_A3DD:; return;
label_A3DE:; return;
label_A3DF:; return;
label_A3E0:; return;
label_A3E1:; return;
label_A3E4:; return;
label_A3E7:; return;
label_A3E8:; return;
label_A3EB:; return;
label_A3EC:; return;
label_A3ED:; return;
label_A3EE:; return;
label_A3EF:; return;
label_A3F0:; return;
label_A3F2:; return;
label_A3F5:; return;
label_A3F6:; return;
label_A3F7:; return;
label_A3F9:; return;
label_A3FA:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FF:; return;
label_A400:; return;
label_A401:; return;
label_A402:; return;
label_A403:; return;
label_A406:; return;
label_A408:; return;
label_A40A:; return;
label_A40B:; return;
label_A40D:; return;
label_A40F:; return;
label_A411:; return;
label_A414:; return;
label_A417:; return;
label_A419:; return;
label_A41B:; return;
label_A41D:; return;
label_A41F:; return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42C:; return;
label_A42E:; return;
label_A42F:; return;
label_A432:; return;
label_A435:; return;
label_A437:; return;
label_A43A:; return;
label_A43D:; return;
label_A43F:; return;
label_A442:; return;
label_A444:; return;
label_A446:; return;
label_A449:; return;
label_A44C:; return;
label_A44E:; return;
label_A450:; return;
label_A453:; return;
label_A456:; return;
label_A458:; return;
label_A45A:; return;
label_A45D:; return;
label_A460:; return;
label_A462:; return;
label_A464:; return;
label_A467:; return;
label_A46A:; return;
label_A46C:; return;
label_A46E:; return;
label_A471:; return;
label_A474:; return;
label_A476:; return;
label_A478:; return;
label_A47B:; return;
label_A47E:; return;
label_A480:; return;
label_A482:; return;
label_A485:; return;
label_A488:; return;
label_A48A:; return;
label_A48C:; return;
label_A48F:; return;
label_A492:; return;
label_A494:; return;
label_A496:; return;
label_A499:; return;
label_A49C:; return;
label_A49E:; return;
label_A4A0:; return;
label_A4A2:; return;
label_A4A5:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AB:; return;
label_A4AC:; return;
label_A4AF:; return;
label_A4B2:; return;
label_A4B4:; return;
label_A4B7:; return;
label_A4BA:; return;
label_A4BD:; return;
label_A4C0:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C7:; return;
label_A4C9:; return;
label_A4CB:; return;
label_A4CE:; return;
label_A4D0:; return;
label_A4D2:; return;
label_A4D4:; return;
label_A4D5:; return;
label_A4D8:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E3:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4EA:; return;
label_A4ED:; return;
label_A4EF:; return;
label_A4F1:; return;
label_A4F4:; return;
label_A4F7:; return;
label_A4F9:; return;
label_A4FB:; return;
label_A4FE:; return;
label_A501:; return;
label_A503:; return;
label_A505:; return;
label_A508:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A515:; return;
label_A518:; return;
label_A51B:; return;
label_A51D:; return;
label_A51F:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A527:; return;
label_A528:; return;
label_A529:; return;
label_A52B:; return;
label_A52D:; return;
label_A52E:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A536:; return;
label_A538:; return;
label_A53B:; return;
label_A53D:; return;
label_A53E:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54C:; return;
label_A54E:; return;
label_A551:; return;
label_A553:; return;
label_A555:; return;
label_A558:; return;
label_A55B:; return;
label_A55D:; return;
label_A55F:; return;
label_A562:; return;
label_A565:; return;
label_A567:; return;
label_A569:; return;
label_A56C:; return;
label_A56F:; return;
label_A571:; return;
label_A573:; return;
label_A576:; return;
label_A579:; return;
label_A57B:; return;
label_A57D:; return;
label_A580:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A589:; return;
label_A58C:; return;
label_A58D:; return;
label_A58F:; return;
label_A591:; return;
label_A594:; return;
label_A597:; return;
label_A599:; return;
label_A59B:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A8:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B4:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BC:; return;
label_A5BD:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C4:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D0:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D7:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DE:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E6:; return;
label_A5E8:; return;
label_A5EB:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A604:; return;
label_A606:; return;
label_A608:; return;
label_A60A:; return;
label_A60D:; return;
label_A60F:; return;
label_A612:; return;
label_A614:; return;
label_A617:; return;
label_A619:; return;
label_A61B:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A62A:; return;
label_A62C:; return;
label_A62F:; return;
label_A632:; return;
label_A635:; return;
label_A638:; return;
label_A63A:; return;
label_A63C:; return;
label_A63F:; return;
label_A642:; return;
label_A644:; return;
label_A646:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A650:; return;
label_A653:; return;
label_A656:; return;
label_A658:; return;
label_A65A:; return;
label_A65D:; return;
label_A660:; return;
label_A668:; return;
label_A66A:; return;
label_A66C:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A676:; return;
label_A678:; return;
label_A67A:; return;
label_A67D:; return;
label_A67F:; return;
label_A681:; return;
label_A683:; return;
label_A684:; return;
label_A685:; return;
label_A688:; return;
label_A68A:; return;
label_A68D:; return;
label_A690:; return;
label_A692:; return;
label_A695:; return;
label_A698:; return;
label_A69B:; return;
label_A69E:; return;
label_A6A1:; return;
label_A6A3:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B2:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BD:; return;
label_A6C0:; return;
label_A6C2:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C6:; return;
label_A6C9:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6E1:; return;
label_A6E3:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EC:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F7:; return;
label_A6F9:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FE:; return;
label_A701:; return;
label_A702:; return;
label_A703:; return;
label_A706:; return;
label_A708:; return;
label_A70A:; return;
label_A70C:; return;
label_A70D:; return;
label_A70F:; return;
label_A712:; return;
label_A715:; return;
label_A717:; return;
label_A71A:; return;
label_A71B:; return;
label_A71D:; return;
label_A71E:; return;
label_A721:; return;
label_A723:; return;
label_A725:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72F:; return;
label_A731:; return;
label_A734:; return;
label_A736:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A741:; return;
label_A744:; return;
label_A747:; return;
label_A74A:; return;
label_A74C:; return;
label_A74E:; return;
label_A750:; return;
label_A752:; return;
label_A754:; return;
label_A756:; return;
label_A758:; return;
label_A75A:; return;
label_A75C:; return;
label_A75E:; return;
label_A761:; return;
label_A762:; return;
label_A763:; return;
label_A766:; return;
label_A769:; return;
label_A76C:; return;
label_A76F:; return;
label_A772:; return;
label_A773:; return;
label_A775:; return;
label_A777:; return;
label_A778:; return;
label_A77B:; return;
label_A77C:; return;
label_A77F:; return;
label_A780:; return;
label_A783:; return;
label_A786:; return;
label_A788:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A793:; return;
label_A795:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AE:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B8:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C2:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7CB:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E7:; return;
label_A7E9:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F3:; return;
label_A7F4:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FE:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A80A:; return;
label_A80D:; return;
label_A810:; return;
label_A812:; return;
label_A814:; return;
label_A817:; return;
label_A81A:; return;
label_A81C:; return;
label_A81E:; return;
label_A821:; return;
label_A824:; return;
label_A827:; return;
label_A82A:; return;
label_A82C:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A837:; return;
label_A839:; return;
label_A83A:; return;
label_A83C:; return;
label_A83D:; return;
label_A840:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A84A:; return;
label_A84B:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A855:; return;
label_A858:; return;
label_A859:; return;
label_A85A:; return;
label_A85B:; return;
label_A85C:; return;
label_A85D:; return;
label_A85E:; return;
label_A85F:; return;
label_A860:; return;
label_A861:; return;
label_A862:; return;
label_A863:; return;
label_A864:; return;
label_A865:; return;
label_A866:; return;
label_A867:; return;
label_A868:; return;
label_A869:; return;
label_A86A:; return;
label_A86B:; return;
label_A86C:; return;
label_A86D:; return;
label_A86E:; return;
label_A86F:; return;
label_A871:; return;
label_A872:; return;
label_A874:; return;
label_A876:; return;
label_A878:; return;
label_A879:; return;
label_A87A:; return;
label_A87D:; return;
label_A87F:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A887:; return;
label_A888:; return;
label_A889:; return;
label_A88B:; return;
label_A88D:; return;
label_A890:; return;
label_A892:; return;
label_A894:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AE:; return;
label_A8B1:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BD:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C7:; return;
label_A8DF:; return;
label_A8E0:; return;
label_A8E3:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EC:; return;
label_A8EF:; return;
label_A8F2:; return;
label_A8F5:; return;
label_A8F8:; return;
label_A8FB:; return;
label_A8FE:; return;
label_A900:; return;
label_A902:; return;
label_A905:; return;
label_A908:; return;
label_A90A:; return;
label_A90C:; return;
label_A90F:; return;
label_A912:; return;
label_A914:; return;
label_A916:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A920:; return;
label_A921:; return;
label_A924:; return;
label_A926:; return;
label_A928:; return;
label_A92A:; return;
label_A92C:; return;
label_A92E:; return;
label_A930:; return;
label_A933:; return;
label_A936:; return;
label_A939:; return;
label_A93C:; return;
label_A93F:; return;
label_A942:; return;
label_A945:; return;
label_A948:; return;
label_A94B:; return;
label_A94E:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A958:; return;
label_A95A:; return;
label_A95C:; return;
label_A95F:; return;
label_A962:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A970:; return;
label_A973:; return;
label_A992:; return;
label_A995:; return;
label_A998:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A4:; return;
label_A9A7:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C5:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DC:; return;
label_A9DF:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FD:; return;
label_AA00:; return;
label_AA02:; return;
label_AA05:; return;
label_AA08:; return;
label_AA0B:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA24:; return;
label_AA26:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2C:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA30:; return;
label_AA32:; return;
label_AA35:; return;
label_AA38:; return;
label_AA3B:; return;
label_AA3E:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4D:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA55:; return;
label_AA57:; return;
label_AA59:; return;
label_AA5C:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA66:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA7A:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA85:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA90:; return;
label_AA92:; return;
label_AA94:; return;
label_AA97:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA6:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB2:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC3:; return;
label_AAC6:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACB:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAEA:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF7:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFE:; return;
label_AB01:; return;
label_AB03:; return;
label_AB05:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0D:; return;
label_AB0F:; return;
label_AB12:; return;
label_AB15:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1C:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB23:; return;
label_AB26:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB33:; return;
label_AB35:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3E:; return;
label_AB40:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB52:; return;
label_AB54:; return;
label_AB55:; return;
label_AB56:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5E:; return;
label_AB60:; return;
label_AB62:; return;
label_AB63:; return;
label_AB64:; return;
label_AB66:; return;
label_AB67:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB71:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7D:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB8A:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB97:; return;
label_AB9A:; return;
label_AB9C:; return;
label_AB9E:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA6:; return;
label_ABA8:; return;
label_ABAB:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCE:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD6:; return;
label_ABD9:; return;
label_ABDC:; return;
label_ABDF:; return;
label_ABE2:; return;
label_ABE5:; return;
label_ABE8:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF3:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF8:; return;
label_ABFA:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC05:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1E:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC28:; return;
label_AC2B:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC83:; return;
label_AC86:; return;
label_AC87:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC90:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9B:; return;
label_AC9E:; return;
label_ACA0:; return;
label_ACA2:; return;
label_ACA5:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAC:; return;
label_ACAE:; return;
label_ACB1:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBD:; return;
label_ACBE:; return;
label_ACC1:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCC:; return;
label_ACCF:; return;
label_ACD1:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDB:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_AD00:; return;
label_AD02:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD10:; return;
label_AD12:; return;
label_AD14:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD20:; return;
label_AD23:; return;
label_AD26:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD30:; return;
label_AD32:; return;
label_AD35:; return;
label_AD36:; return;
label_AD38:; return;
label_AD3A:; return;
label_AD3B:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD45:; return;
label_AD48:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD63:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD70:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD7A:; return;
label_AD7D:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD84:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBE:; return;
label_ADBF:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD6:; return;
label_ADD8:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDF:; return;
label_ADE2:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADED:; return;
label_AE06:; return;
label_AE07:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0E:; return;
label_AE11:; return;
label_AE13:; return;
label_AE15:; return;
label_AE18:; return;
label_AE1B:; return;
label_AE1D:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE31:; return;
label_AE33:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3B:; return;
label_AE3D:; return;
label_AE40:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5B:; return;
label_AE5E:; return;
label_AE61:; return;
label_AE63:; return;
label_AE65:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE76:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7D:; return;
label_AE80:; return;
label_AE81:; return;
label_AE83:; return;
label_AE85:; return;
label_AE86:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEBF:; return;
label_AEC1:; return;
label_AEC3:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECA:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED5:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE2:; return;
label_AEE4:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF5:; return;
label_AEF8:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2D:; return;
label_AF30:; return;
label_AF33:; return;
label_AF35:; return;
label_AF37:; return;
label_AF3A:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4C:; return;
label_AF4E:; return;
label_AF50:; return;
label_AF52:; return;
label_AF54:; return;
label_AF56:; return;
label_AF58:; return;
label_AF5A:; return;
label_AF5D:; return;
label_AF60:; return;
}

void func_BCA3_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCA3_b11");
#endif
label_BCA3:;
    /* $BCA3: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x1F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BCA5:;
    /* $BCA5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BCA7:;
    /* $BCA7: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x7D); FLAG_NZ(g_cpu.A);
label_BCA9:;
    /* $BCA9: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1CA0), 11); return; }
label_BCAB:;
    /* $BCAB: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCAD:;
    /* $BCAD: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BCAF:;
    /* $BCAF: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BCB1:;
    /* $BCB1: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x9D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCB3:;
    /* $BCB3: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x55 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BCB5:;
    /* $BCB5: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xBCB5; g_rti_bank = 11; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A39E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A39E_b11");
#endif
label_A39E:;
    /* $A39E: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xA3); FLAG_NZ(g_cpu.X);
label_A3A0:;
    /* $A3A0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_A3A2:;
    /* $A3A2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9C72, 11); return;
}

void func_B071_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B071_b11");
#endif
label_B071:;
    /* $B071: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1073); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB071, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B074:;
    /* $B074: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1076); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB074, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B077:;
    /* $B077: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1079); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB077, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B07A:;
    /* $B07A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x107C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB07A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B07D:;
    /* $B07D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x107F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB07D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B080:;
    /* $B080: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1082); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9034, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB080, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B083:;
    /* $B083: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1085); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB083, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B086:;
    /* $B086: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B08D; }
label_B088:;
    /* $B088: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x97; FLAG_NZ(g_cpu.X);
label_B08A:;
    /* $B08A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B08D:;
    /* $B08D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x108F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB08D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B090:;
    /* $B090: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B097; }
label_B092:;
    /* $B092: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA0; FLAG_NZ(g_cpu.X);
label_B094:;
    /* $B094: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B097:;
    /* $B097: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1099); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88C1, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB097, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B09A:;
    /* $B09A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0A1; }
label_B09C:;
    /* $B09C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA0; FLAG_NZ(g_cpu.X);
label_B09E:;
    /* $B09E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B0A1:;
    /* $B0A1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0A4:;
    /* $B0A4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0AB; }
label_B0A6:;
    /* $B0A6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA8; FLAG_NZ(g_cpu.X);
label_B0A8:;
    /* $B0A8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B0AB:;
    /* $B0AB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0AE:;
    /* $B0AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0B5; }
label_B0B0:;
    /* $B0B0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA6; FLAG_NZ(g_cpu.X);
label_B0B2:;
    /* $B0B2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B0B5:;
    /* $B0B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0B8:;
    /* $B0B8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0BF; }
label_B0BA:;
    /* $B0BA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAE; FLAG_NZ(g_cpu.X);
label_B0BC:;
    /* $B0BC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B0BF:;
    /* $B0BF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0C2:;
    /* $B0C2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0C9; }
label_B0C4:;
    /* $B0C4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA9; FLAG_NZ(g_cpu.X);
label_B0C6:;
    /* $B0C6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B0C9:;
    /* $B0C9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0CC:;
    /* $B0CC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0D3; }
label_B0CE:;
    /* $B0CE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B0D0:;
    /* $B0D0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B0D3:;
    /* $B0D3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0D6:;
    /* $B0D6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0DD; }
label_B0D8:;
    /* $B0D8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B0DA:;
    /* $B0DA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B0DD:;
    /* $B0DD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_B0A0_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0A0_b11");
#endif
label_B0A0:;
    /* $B0A0: 8C */ maybe_trigger_vblank(4); nes_write(0xF220, g_cpu.Y);
label_B0A3:;
    /* $B0A3: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B0A4:;
    /* $B0A4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0AB; }
label_B0A6:;
    /* $B0A6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA8; FLAG_NZ(g_cpu.X);
label_B0A8:;
    /* $B0A8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B0AB:;
    /* $B0AB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0AE:;
    /* $B0AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0B5; }
label_B0B0:;
    /* $B0B0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA6; FLAG_NZ(g_cpu.X);
label_B0B2:;
    /* $B0B2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B0B5:;
    /* $B0B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0B8:;
    /* $B0B8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0BF; }
label_B0BA:;
    /* $B0BA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAE; FLAG_NZ(g_cpu.X);
label_B0BC:;
    /* $B0BC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B0BF:;
    /* $B0BF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0C2:;
    /* $B0C2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0C9; }
label_B0C4:;
    /* $B0C4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA9; FLAG_NZ(g_cpu.X);
label_B0C6:;
    /* $B0C6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B0C9:;
    /* $B0C9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0CC:;
    /* $B0CC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0D3; }
label_B0CE:;
    /* $B0CE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B0D0:;
    /* $B0D0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B0D3:;
    /* $B0D3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0D6:;
    /* $B0D6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B0DD; }
label_B0D8:;
    /* $B0D8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B0DA:;
    /* $B0DA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B0DD:;
    /* $B0DD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_B1E5_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1E5_b11");
#endif
label_B1E5:;
    /* $B1E5: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B1E6:;
    /* $B1E6: 8C */ maybe_trigger_vblank(4); nes_write(0x2320, g_cpu.Y);
label_B1E9:;
    /* $B1E9: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B1EA:;
    /* $B1EA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B1F1; }
label_B1EC:;
    /* $B1EC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x98; FLAG_NZ(g_cpu.X);
label_B1EE:;
    /* $B1EE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B1F1:;
    /* $B1F1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_AEE5_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AEE5_b11");
#endif
label_AEE5:;
    /* $AEE5: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AEE6:;
    /* $AEE6: 8C */ maybe_trigger_vblank(4); nes_write(0x00A0, g_cpu.Y);
label_AEE9:;
    /* $AEE9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EEB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEE9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEEC:;
    /* $AEEC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EEE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEEC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEEF:;
    /* $AEEF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EF1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEEF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEF2:;
    /* $AEF2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EF4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEF2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEF5:;
    /* $AEF5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EF7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEF5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEF8:;
    /* $AEF8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EFA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEF8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEFB:;
    /* $AEFB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EFD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEFB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEFE:;
    /* $AEFE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F00); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEFE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF01:;
    /* $AF01: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF08; }
label_AF03:;
    /* $AF03: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x97; FLAG_NZ(g_cpu.X);
label_AF05:;
    /* $AF05: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AF08:;
    /* $AF08: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F0A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF08, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF0B:;
    /* $AF0B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF12; }
label_AF0D:;
    /* $AF0D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA0; FLAG_NZ(g_cpu.X);
label_AF0F:;
    /* $AF0F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AF12:;
    /* $AF12: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F14); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C61, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF12, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF15:;
    /* $AF15: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF1C; }
label_AF17:;
    /* $AF17: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA0; FLAG_NZ(g_cpu.X);
label_AF19:;
    /* $AF19: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AF1C:;
    /* $AF1C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF1F:;
    /* $AF1F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF26; }
label_AF21:;
    /* $AF21: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA6; FLAG_NZ(g_cpu.X);
label_AF23:;
    /* $AF23: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AF26:;
    /* $AF26: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF29:;
    /* $AF29: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF30; }
label_AF2B:;
    /* $AF2B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA8; FLAG_NZ(g_cpu.X);
label_AF2D:;
    /* $AF2D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AF30:;
    /* $AF30: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F32); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAF30, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AF33:;
    /* $AF33: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF3A; }
label_AF35:;
    /* $AF35: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AF37:;
    /* $AF37: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AF3A:;
    /* $AF3A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_AEE2_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AEE2_b11");
#endif
label_AEE2:;
    /* $AEE2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x9F; FLAG_NZ(g_cpu.X);
label_AEE4:;
    /* $AEE4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
}

void func_AAB4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAB4_b11");
#endif
label_AAB4:;
    /* $AAB4: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x17); FLAG_NZ(g_cpu.X);
label_AAB6:;
    /* $AAB6: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xAA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAB8:;
    /* $AAB8: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A96), 11); return; }
label_AABA:;
    /* $AABA: 8F */ maybe_trigger_vblank(4); nes_write(0x091C, g_cpu.A & g_cpu.X); /* SAX */
label_AABD:;
    /* $AABD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ABF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAABD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC0:;
    /* $AAC0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC3:;
    /* $AAC3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC6:;
    /* $AAC6: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AAC7:;
    /* $AAC7: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AAC8:;
    /* $AAC8: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x0E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0E); g_cpu.A=r&0xFF; }
label_AACA:;
    /* $AACA: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AACB:;
    /* $AACB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAD0:;
    /* $AAD0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD3:;
    /* $AAD3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD6:;
    /* $AAD6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD9:;
    /* $AAD9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAE0; }
label_AADB:;
    /* $AADB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AADD:;
    /* $AADD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AAE0:;
    /* $AAE0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAE0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAE3:;
    /* $AAE3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAEA; }
label_AAE5:;
    /* $AAE5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AAE7:;
    /* $AAE7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AAEA:;
    /* $AAEA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAEA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAED:;
    /* $AAED: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAF4; }
label_AAEF:;
    /* $AAEF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AAF1:;
    /* $AAF1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AAF4:;
    /* $AAF4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAF7:;
    /* $AAF7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAFE; }
label_AAF9:;
    /* $AAF9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_AAFB:;
    /* $AAFB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AAFE:;
    /* $AAFE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B00); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAFE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB01:;
    /* $AB01: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB08; }
label_AB03:;
    /* $AB03: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AB05:;
    /* $AB05: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AB08:;
    /* $AB08: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B0A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB08, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB0B:;
    /* $AB0B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB12; }
label_AB0D:;
    /* $AB0D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AB0F:;
    /* $AB0F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AB12:;
    /* $AB12: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B14); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB12, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB15:;
    /* $AB15: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB1C; }
label_AB17:;
    /* $AB17: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_AB19:;
    /* $AB19: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AB1C:;
    /* $AB1C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB1F:;
    /* $AB1F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB26; }
label_AB21:;
    /* $AB21: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_AB23:;
    /* $AB23: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AB26:;
    /* $AB26: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB29:;
    /* $AB29: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB30; }
label_AB2B:;
    /* $AB2B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AB2D:;
    /* $AB2D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AB30:;
    /* $AB30: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_B2B9_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2B9_b11");
#endif
label_B2B9:;
    /* $B2B9: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xB2 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2BB:;
    /* $B2BB: 85 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.A);
label_B2BD:;
    /* $B2BD: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6075); FLAG_NZ(g_cpu.X);
label_B2C0:;
    /* $B2C0: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_B2C3:;
    /* $B2C3: 85 */ maybe_trigger_vblank(3); nes_write(0x4B, g_cpu.A);
label_B2C5:;
    /* $B2C5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2C8:;
    /* $B2C8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B2CA:;
    /* $B2CA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B2DD; }
label_B2CC:;
    /* $B2CC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_B2CE:;
    /* $B2CE: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_B2D1:;
    /* $B2D1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDA; FLAG_NZ(g_cpu.A);
label_B2D3:;
    /* $B2D3: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_B2D5:;
    /* $B2D5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B2D7:;
    /* $B2D7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2DA:;
    /* $B2DA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
label_B2DD:;
    /* $B2DD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_B2DF:;
    /* $B2DF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_B2E1:;
    /* $B2E1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B2CC;
    }
label_B2E3:;
    /* $B2E3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_A8AA_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8AA_b11");
#endif
label_A8AA:;
    /* $A8AA: 8F */ maybe_trigger_vblank(4); nes_write(0x1220, g_cpu.A & g_cpu.X); /* SAX */
label_A8AD:;
    /* $A8AD: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x20 + g_cpu.X) & 0xFF), g_cpu.A);
label_A8AF:;
    /* $A8AF: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_A8B0:;
    /* $A8B0: 87 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A8B2:;
    /* $A8B2: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A8B5:;
    /* $A8B5: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A8B7:;
    /* $A8B7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8BA:;
    /* $A8BA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8BD:;
    /* $A8BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8C0:;
    /* $A8C0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A8C7; }
label_A8C2:;
    /* $A8C2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A8C4:;
    /* $A8C4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A8C7:;
    /* $A8C7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_AB96_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB96_b11");
#endif
label_AB96:;
    /* $AB96: 8C */ maybe_trigger_vblank(4); nes_write(0x0620, g_cpu.Y);
label_AB99:;
    /* $AB99: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AB9A:;
    /* $AB9A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ABA1; }
label_AB9C:;
    /* $AB9C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AB9E:;
    /* $AB9E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_ABA1:;
    /* $ABA1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BA3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABA1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABA4:;
    /* $ABA4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ABAB; }
label_ABA6:;
    /* $ABA6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_ABA8:;
    /* $ABA8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_ABAB:;
    /* $ABAB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BAD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABAB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABAE:;
    /* $ABAE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ABB5; }
label_ABB0:;
    /* $ABB0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_ABB2:;
    /* $ABB2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_ABB5:;
    /* $ABB5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BB7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xABB5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ABB8:;
    /* $ABB8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ABBF; }
label_ABBA:;
    /* $ABBA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_ABBC:;
    /* $ABBC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_ABBF:;
    /* $ABBF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_A06E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A06E_b11");
#endif
label_A06E:;
    /* $A06E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x89; FLAG_NZ(g_cpu.X);
label_A070:;
    /* $A070: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
}

void func_AD00_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD00_b11");
#endif
label_AD00:;
    /* $AD00: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD02:;
    /* $AD02: 8F */ maybe_trigger_vblank(4); nes_write(0x931E, g_cpu.A & g_cpu.X); /* SAX */
label_AD05:;
    /* $AD05: 94 */ maybe_trigger_vblank(4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD07:;
    /* $AD07: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_AD09:;
    /* $AD09: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xAD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD0B:;
    /* $AD0B: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD0D:;
    /* $AD0D: 8F */ maybe_trigger_vblank(4); nes_write(0x9424, g_cpu.A & g_cpu.X); /* SAX */
label_AD10:;
    /* $AD10: 94 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD12:;
    /* $AD12: 64 */ maybe_trigger_vblank(3); (void)nes_read(0xFA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD14:;
    /* $AD14: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD16:;
    /* $AD16: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xDCD3); FLAG_NZ(g_cpu.A);
label_AD19:;
    /* $AD19: 8F */ maybe_trigger_vblank(4); nes_write(0x921E, g_cpu.A & g_cpu.X); /* SAX */
label_AD1C:;
    /* $AD1C: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_AD1E:;
    /* $AD1E: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AD20:;
    /* $AD20: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0xD3AD + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD23:;
    /* $AD23: DC */ maybe_trigger_vblank(4); (void)nes_read((0x248F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD26:;
    /* $AD26: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_AD28:;
    /* $AD28: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_AD2A:;
    /* $AD2A: FA */ maybe_trigger_vblank(2); /* NOP */
label_AD2B:;
    /* $AD2B: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x26 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD2D:;
    /* $AD2D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6520); FLAG_NZ(g_cpu.A);
label_AD30:;
    /* $AD30: 87 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_AD32:;
    /* $AD32: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD35:;
    /* $AD35: FA */ maybe_trigger_vblank(2); /* NOP */
label_AD36:;
    /* $AD36: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_AD38:;
    /* $AD38: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_AD3A:;
    /* $AD3A: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AD3B:;
    /* $AD3B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
}

void func_A125_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A125_b11");
#endif
label_A125:;
    /* $A125: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A127:;
    /* $A127: 8F */ maybe_trigger_vblank(4); nes_write(0x9616, g_cpu.A & g_cpu.X); /* SAX */
label_A12A:;
    /* $A12A: 96 */ maybe_trigger_vblank(4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.X);
label_A12C:;
    /* $A12C: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x17); FLAG_NZ(g_cpu.X);
label_A12E:;
    /* $A12E: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xA1; FLAG_NZ(g_cpu.A);
label_A130:;
    /* $A130: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x010E), 11); return; }
label_A132:;
    /* $A132: 8F */ maybe_trigger_vblank(4); nes_write(0x091C, g_cpu.A & g_cpu.X); /* SAX */
label_A135:;
    /* $A135: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A137:;
    /* $A137: 8F */ maybe_trigger_vblank(4); nes_write(0x9310, g_cpu.A & g_cpu.X); /* SAX */
label_A13A:;
    /* $A13A: 94 */ maybe_trigger_vblank(4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A13C:;
    /* $A13C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_A13E:;
    /* $A13E: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xD4A1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A141:;
    /* $A141: DC */ maybe_trigger_vblank(4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A144:;
    /* $A144: 94 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A146:;
    /* $A146: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_A148:;
    /* $A148: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A14A:;
    /* $A14A: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xD3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A14C:;
    /* $A14C: DC */ maybe_trigger_vblank(4); (void)nes_read((0x108F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A14F:;
    /* $A14F: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A150:;
    /* $A150: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A152:;
    /* $A152: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A154:;
    /* $A154: 4F */ maybe_trigger_vblank(6); { uint16_t a=0xD3A1; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A157:;
    /* $A157: DC */ maybe_trigger_vblank(4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A15A:;
    /* $A15A: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A15C:;
    /* $A15C: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A15E:;
    /* $A15E: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x5A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A160:;
    /* $A160: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A162:;
    /* $A162: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x87); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A164:;
    /* $A164: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0166); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA164, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A167:;
    /* $A167: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0169); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA167, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16A:;
    /* $A16A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A171; }
label_A16C:;
    /* $A16C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A16E:;
    /* $A16E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A171:;
    /* $A171: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0173); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA171, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A174:;
    /* $A174: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A17B; }
label_A176:;
    /* $A176: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x85; FLAG_NZ(g_cpu.X);
label_A178:;
    /* $A178: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A17B:;
    /* $A17B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x017D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA17B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A17E:;
    /* $A17E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A185; }
label_A180:;
    /* $A180: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A182:;
    /* $A182: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A185:;
    /* $A185: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0187); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA185, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A188:;
    /* $A188: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A18F; }
label_A18A:;
    /* $A18A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x82; FLAG_NZ(g_cpu.X);
label_A18C:;
    /* $A18C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A18F:;
    /* $A18F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0191); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A192:;
    /* $A192: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A199; }
label_A194:;
    /* $A194: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x80; FLAG_NZ(g_cpu.X);
label_A196:;
    /* $A196: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A199:;
    /* $A199: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA199, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A19C:;
    /* $A19C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1A3; }
label_A19E:;
    /* $A19E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_A1A0:;
    /* $A1A0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1A3:;
    /* $A1A3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A6:;
    /* $A1A6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1AD; }
label_A1A8:;
    /* $A1A8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x89; FLAG_NZ(g_cpu.X);
label_A1AA:;
    /* $A1AA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1AD:;
    /* $A1AD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1B0:;
    /* $A1B0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1B7; }
label_A1B2:;
    /* $A1B2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x83; FLAG_NZ(g_cpu.X);
label_A1B4:;
    /* $A1B4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1B7:;
    /* $A1B7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BA:;
    /* $A1BA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1C1; }
label_A1BC:;
    /* $A1BC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_A1BE:;
    /* $A1BE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1C1:;
    /* $A1C1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1C4:;
    /* $A1C4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1CB; }
label_A1C6:;
    /* $A1C6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7F; FLAG_NZ(g_cpu.X);
label_A1C8:;
    /* $A1C8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1CB:;
    /* $A1CB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1CE:;
    /* $A1CE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1D5; }
label_A1D0:;
    /* $A1D0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1D2:;
    /* $A1D2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1D5:;
    /* $A1D5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1D8:;
    /* $A1D8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1DF; }
label_A1DA:;
    /* $A1DA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A1DC:;
    /* $A1DC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1DF:;
    /* $A1DF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E2:;
    /* $A1E2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1E9; }
label_A1E4:;
    /* $A1E4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A1E6:;
    /* $A1E6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1E9:;
    /* $A1E9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_A130_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A130_b11");
#endif
label_A130:;
    /* $A130: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x010E), 11); return; }
label_A132:;
    /* $A132: 8F */ maybe_trigger_vblank(4); nes_write(0x091C, g_cpu.A & g_cpu.X); /* SAX */
label_A135:;
    /* $A135: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A137:;
    /* $A137: 8F */ maybe_trigger_vblank(4); nes_write(0x9310, g_cpu.A & g_cpu.X); /* SAX */
label_A13A:;
    /* $A13A: 94 */ maybe_trigger_vblank(4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A13C:;
    /* $A13C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_A13E:;
    /* $A13E: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xD4A1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A141:;
    /* $A141: DC */ maybe_trigger_vblank(4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A144:;
    /* $A144: 94 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A146:;
    /* $A146: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_A148:;
    /* $A148: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A14A:;
    /* $A14A: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xD3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A14C:;
    /* $A14C: DC */ maybe_trigger_vblank(4); (void)nes_read((0x108F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A14F:;
    /* $A14F: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A150:;
    /* $A150: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A152:;
    /* $A152: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A154:;
    /* $A154: 4F */ maybe_trigger_vblank(6); { uint16_t a=0xD3A1; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A157:;
    /* $A157: DC */ maybe_trigger_vblank(4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A15A:;
    /* $A15A: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A15C:;
    /* $A15C: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A15E:;
    /* $A15E: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x5A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A160:;
    /* $A160: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A162:;
    /* $A162: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x87); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A164:;
    /* $A164: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0166); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA164, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A167:;
    /* $A167: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0169); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA167, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16A:;
    /* $A16A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A171; }
label_A16C:;
    /* $A16C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A16E:;
    /* $A16E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A171:;
    /* $A171: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0173); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA171, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A174:;
    /* $A174: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A17B; }
label_A176:;
    /* $A176: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x85; FLAG_NZ(g_cpu.X);
label_A178:;
    /* $A178: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A17B:;
    /* $A17B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x017D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA17B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A17E:;
    /* $A17E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A185; }
label_A180:;
    /* $A180: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A182:;
    /* $A182: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A185:;
    /* $A185: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0187); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA185, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A188:;
    /* $A188: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A18F; }
label_A18A:;
    /* $A18A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x82; FLAG_NZ(g_cpu.X);
label_A18C:;
    /* $A18C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A18F:;
    /* $A18F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0191); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A192:;
    /* $A192: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A199; }
label_A194:;
    /* $A194: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x80; FLAG_NZ(g_cpu.X);
label_A196:;
    /* $A196: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A199:;
    /* $A199: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA199, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A19C:;
    /* $A19C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1A3; }
label_A19E:;
    /* $A19E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_A1A0:;
    /* $A1A0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1A3:;
    /* $A1A3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A6:;
    /* $A1A6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1AD; }
label_A1A8:;
    /* $A1A8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x89; FLAG_NZ(g_cpu.X);
label_A1AA:;
    /* $A1AA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1AD:;
    /* $A1AD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1B0:;
    /* $A1B0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1B7; }
label_A1B2:;
    /* $A1B2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x83; FLAG_NZ(g_cpu.X);
label_A1B4:;
    /* $A1B4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1B7:;
    /* $A1B7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BA:;
    /* $A1BA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1C1; }
label_A1BC:;
    /* $A1BC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_A1BE:;
    /* $A1BE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1C1:;
    /* $A1C1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1C4:;
    /* $A1C4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1CB; }
label_A1C6:;
    /* $A1C6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7F; FLAG_NZ(g_cpu.X);
label_A1C8:;
    /* $A1C8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1CB:;
    /* $A1CB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1CE:;
    /* $A1CE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1D5; }
label_A1D0:;
    /* $A1D0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1D2:;
    /* $A1D2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1D5:;
    /* $A1D5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1D8:;
    /* $A1D8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1DF; }
label_A1DA:;
    /* $A1DA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A1DC:;
    /* $A1DC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1DF:;
    /* $A1DF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E2:;
    /* $A1E2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1E9; }
label_A1E4:;
    /* $A1E4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A1E6:;
    /* $A1E6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1E9:;
    /* $A1E9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_A135_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A135_b11");
#endif
label_A135:;
    /* $A135: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A137:;
    /* $A137: 8F */ maybe_trigger_vblank(4); nes_write(0x9310, g_cpu.A & g_cpu.X); /* SAX */
label_A13A:;
    /* $A13A: 94 */ maybe_trigger_vblank(4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A13C:;
    /* $A13C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_A13E:;
    /* $A13E: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xD4A1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A141:;
    /* $A141: DC */ maybe_trigger_vblank(4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A144:;
    /* $A144: 94 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A146:;
    /* $A146: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_A148:;
    /* $A148: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A14A:;
    /* $A14A: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xD3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A14C:;
    /* $A14C: DC */ maybe_trigger_vblank(4); (void)nes_read((0x108F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A14F:;
    /* $A14F: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A150:;
    /* $A150: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A152:;
    /* $A152: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A154:;
    /* $A154: 4F */ maybe_trigger_vblank(6); { uint16_t a=0xD3A1; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A157:;
    /* $A157: DC */ maybe_trigger_vblank(4); (void)nes_read((0x168F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A15A:;
    /* $A15A: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_A15C:;
    /* $A15C: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A15E:;
    /* $A15E: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x5A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A160:;
    /* $A160: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A162:;
    /* $A162: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x87); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A164:;
    /* $A164: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0166); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA164, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A167:;
    /* $A167: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0169); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA167, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16A:;
    /* $A16A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A171; }
label_A16C:;
    /* $A16C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A16E:;
    /* $A16E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A171:;
    /* $A171: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0173); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA171, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A174:;
    /* $A174: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A17B; }
label_A176:;
    /* $A176: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x85; FLAG_NZ(g_cpu.X);
label_A178:;
    /* $A178: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A17B:;
    /* $A17B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x017D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA17B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A17E:;
    /* $A17E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A185; }
label_A180:;
    /* $A180: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A182:;
    /* $A182: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A185:;
    /* $A185: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0187); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA185, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A188:;
    /* $A188: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A18F; }
label_A18A:;
    /* $A18A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x82; FLAG_NZ(g_cpu.X);
label_A18C:;
    /* $A18C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A18F:;
    /* $A18F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0191); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A86, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA18F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A192:;
    /* $A192: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A199; }
label_A194:;
    /* $A194: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x80; FLAG_NZ(g_cpu.X);
label_A196:;
    /* $A196: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A199:;
    /* $A199: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA199, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A19C:;
    /* $A19C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1A3; }
label_A19E:;
    /* $A19E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_A1A0:;
    /* $A1A0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1A3:;
    /* $A1A3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A6:;
    /* $A1A6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1AD; }
label_A1A8:;
    /* $A1A8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x89; FLAG_NZ(g_cpu.X);
label_A1AA:;
    /* $A1AA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1AD:;
    /* $A1AD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1B0:;
    /* $A1B0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1B7; }
label_A1B2:;
    /* $A1B2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x83; FLAG_NZ(g_cpu.X);
label_A1B4:;
    /* $A1B4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1B7:;
    /* $A1B7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BA:;
    /* $A1BA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1C1; }
label_A1BC:;
    /* $A1BC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_A1BE:;
    /* $A1BE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1C1:;
    /* $A1C1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1C4:;
    /* $A1C4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1CB; }
label_A1C6:;
    /* $A1C6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7F; FLAG_NZ(g_cpu.X);
label_A1C8:;
    /* $A1C8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1CB:;
    /* $A1CB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1CE:;
    /* $A1CE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1D5; }
label_A1D0:;
    /* $A1D0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A1D2:;
    /* $A1D2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1D5:;
    /* $A1D5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1D8:;
    /* $A1D8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1DF; }
label_A1DA:;
    /* $A1DA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A1DC:;
    /* $A1DC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1DF:;
    /* $A1DF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E2:;
    /* $A1E2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A1E9; }
label_A1E4:;
    /* $A1E4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A1E6:;
    /* $A1E6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A1E9:;
    /* $A1E9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_A8A8_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8A8_b11");
#endif
label_A8A8:;
    /* $A8A8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8AB:;
    /* $A8AB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8AE:;
    /* $A8AE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08B0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8AE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8B1:;
    /* $A8B1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8B4:;
    /* $A8B4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8B7:;
    /* $A8B7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8BA:;
    /* $A8BA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8BD:;
    /* $A8BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8C0:;
    /* $A8C0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A8C7; }
label_A8C2:;
    /* $A8C2: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A8C4:;
    /* $A8C4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A8C7:;
    /* $A8C7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_ACFB_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACFB_b11");
#endif
label_ACFB:;
    /* $ACFB: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0CD9), 11); return; }
label_ACFD:;
    /* $ACFD: 8F */ maybe_trigger_vblank(4); nes_write(0x092C, g_cpu.A & g_cpu.X); /* SAX */
label_AD00:;
    /* $AD00: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD02:;
    /* $AD02: 8F */ maybe_trigger_vblank(4); nes_write(0x931E, g_cpu.A & g_cpu.X); /* SAX */
label_AD05:;
    /* $AD05: 94 */ maybe_trigger_vblank(4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD07:;
    /* $AD07: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_AD09:;
    /* $AD09: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xAD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD0B:;
    /* $AD0B: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD0D:;
    /* $AD0D: 8F */ maybe_trigger_vblank(4); nes_write(0x9424, g_cpu.A & g_cpu.X); /* SAX */
label_AD10:;
    /* $AD10: 94 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD12:;
    /* $AD12: 64 */ maybe_trigger_vblank(3); (void)nes_read(0xFA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD14:;
    /* $AD14: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD16:;
    /* $AD16: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xDCD3); FLAG_NZ(g_cpu.A);
label_AD19:;
    /* $AD19: 8F */ maybe_trigger_vblank(4); nes_write(0x921E, g_cpu.A & g_cpu.X); /* SAX */
label_AD1C:;
    /* $AD1C: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_AD1E:;
    /* $AD1E: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AD20:;
    /* $AD20: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0xD3AD + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD23:;
    /* $AD23: DC */ maybe_trigger_vblank(4); (void)nes_read((0x248F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD26:;
    /* $AD26: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_AD28:;
    /* $AD28: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_AD2A:;
    /* $AD2A: FA */ maybe_trigger_vblank(2); /* NOP */
label_AD2B:;
    /* $AD2B: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x26 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD2D:;
    /* $AD2D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6520); FLAG_NZ(g_cpu.A);
label_AD30:;
    /* $AD30: 87 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_AD32:;
    /* $AD32: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD35:;
    /* $AD35: FA */ maybe_trigger_vblank(2); /* NOP */
label_AD36:;
    /* $AD36: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_AD38:;
    /* $AD38: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_AD3A:;
    /* $AD3A: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AD3B:;
    /* $AD3B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
}

void func_8580_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8580_b11");
#endif
label_8580:;
    /* $8580: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0582); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8580, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8583:;
    /* $8583: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0585); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8921, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8583, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8586:;
    /* $8586: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_858D; }
label_8588:;
    /* $8588: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xE0; FLAG_NZ(g_cpu.X);
label_858A:;
    /* $858A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_858D:;
    /* $858D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x892F, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x858D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8590:;
    /* $8590: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8597; }
label_8592:;
    /* $8592: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xDF; FLAG_NZ(g_cpu.X);
label_8594:;
    /* $8594: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_8597:;
    /* $8597: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0599); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x899E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8597, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_859A:;
    /* $859A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_85A1; }
label_859C:;
    /* $859C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_859E:;
    /* $859E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_85A1:;
    /* $85A1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6213); FLAG_NZ(g_cpu.A);
label_85A4:;
    /* $85A4: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_85AB; }
label_85A6:;
    /* $85A6: CE */ maybe_trigger_vblank(6); { uint16_t a=0x6213; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85A9:;
    /* $85A9: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_85AE; }
label_85AB:;
    /* $85AB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EBBE(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85AE:;
    /* $85AE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_85B0:;
    /* $85B0: 20 */ maybe_trigger_vblank(6); /* trampoline $D805 (mmc3 $A000): target=$AD52 raw_bank=$18 -> func_8D52_b12 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x18; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_8D52_b12();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
label_85B6:;
    /* $85B6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA5BC, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85B6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85B9:;
    /* $85B9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_A938_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A938_b11");
#endif
label_A938:;
    /* $A938: 8F */ maybe_trigger_vblank(4); nes_write(0x1220, g_cpu.A & g_cpu.X); /* SAX */
label_A93B:;
    /* $A93B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x20 + g_cpu.X) & 0xFF), g_cpu.A);
label_A93D:;
    /* $A93D: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_A93E:;
    /* $A93E: 87 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A940:;
    /* $A940: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A943:;
    /* $A943: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A945:;
    /* $A945: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0947); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA945, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A948:;
    /* $A948: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA948, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94B:;
    /* $A94B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x894D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA94B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94E:;
    /* $A94E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A955; }
label_A950:;
    /* $A950: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8E; FLAG_NZ(g_cpu.X);
label_A952:;
    /* $A952: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A955:;
    /* $A955: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0957); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA955, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A958:;
    /* $A958: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A95F; }
label_A95A:;
    /* $A95A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x91; FLAG_NZ(g_cpu.X);
label_A95C:;
    /* $A95C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A95F:;
    /* $A95F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0961); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA95F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A962:;
    /* $A962: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A969; }
label_A964:;
    /* $A964: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_A966:;
    /* $A966: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A969:;
    /* $A969: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x096B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA969, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A96C:;
    /* $A96C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A973; }
label_A96E:;
    /* $A96E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A970:;
    /* $A970: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A973:;
    /* $A973: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_8D80_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D80_b11");
#endif
label_8D80:;
    /* $8D80: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D82:;
    /* $8D82: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8D83:;
    /* $8D83: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D86:;
    /* $8D86: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8D88:;
    /* $8D88: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D8A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC56B, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D88, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D8B:;
    /* $8D8B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8D8D:;
    /* $8D8D: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D8E:;
    /* $8D8E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8D8F:;
    /* $8D8F: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D91:;
    /* $8D91: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D93:;
    /* $8D93: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D96:;
    /* $8D96: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A567_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A567_b11");
#endif
label_A567:;
    /* $A567: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x85; FLAG_NZ(g_cpu.X);
label_A569:;
    /* $A569: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
}

void func_8D38_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D38_b11");
#endif
label_8D38:;
    /* $8D38: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x2F4C, -1); return;
}

void func_A868_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A868_b11");
#endif
label_A868:;
    /* $A868: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A869:;
    /* $A869: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA869); return;
}

void func_AA68_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA68_b11");
#endif
label_AA68:;
    /* $AA68: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AA69:;
    /* $AA69: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA70; }
label_AA6B:;
    /* $AA6B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AA6D:;
    /* $AA6D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AA70:;
    /* $AA70: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A72); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA70, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA73:;
    /* $AA73: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA7A; }
label_AA75:;
    /* $AA75: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AA77:;
    /* $AA77: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AA7A:;
    /* $AA7A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_A90C_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A90C_b11");
#endif
label_A90C:;
    /* $A90C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
}

void func_B101_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B101_b11");
#endif
label_B101:;
    /* $B101: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_B103:;
    /* $B103: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1105); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB103, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B106:;
    /* $B106: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1108); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB106, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B109:;
    /* $B109: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x110B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB109, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B10C:;
    /* $B10C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x110E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB10C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B10F:;
    /* $B10F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B116; }
label_B111:;
    /* $B111: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x97; FLAG_NZ(g_cpu.X);
label_B113:;
    /* $B113: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B116:;
    /* $B116: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1118); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB116, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B119:;
    /* $B119: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B120; }
label_B11B:;
    /* $B11B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA9; FLAG_NZ(g_cpu.X);
label_B11D:;
    /* $B11D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B120:;
    /* $B120: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1122); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB120, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B123:;
    /* $B123: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B12A; }
label_B125:;
    /* $B125: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAE; FLAG_NZ(g_cpu.X);
label_B127:;
    /* $B127: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_B12A:;
    /* $B12A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_951E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_951E_b11");
#endif
label_951E:;
    /* $951E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_951F:;
    /* $951F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8586_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8586_b11");
#endif
label_8586:;
    /* $8586: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_858D; }
label_8588:;
    /* $8588: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xE0; FLAG_NZ(g_cpu.X);
label_858A:;
    /* $858A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_858D:;
    /* $858D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x892F, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x858D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8590:;
    /* $8590: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8597; }
label_8592:;
    /* $8592: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xDF; FLAG_NZ(g_cpu.X);
label_8594:;
    /* $8594: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_8597:;
    /* $8597: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0599); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x899E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8597, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_859A:;
    /* $859A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_85A1; }
label_859C:;
    /* $859C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_859E:;
    /* $859E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_85A1:;
    /* $85A1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6213); FLAG_NZ(g_cpu.A);
label_85A4:;
    /* $85A4: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_85AB; }
label_85A6:;
    /* $85A6: CE */ maybe_trigger_vblank(6); { uint16_t a=0x6213; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85A9:;
    /* $85A9: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_85AE; }
label_85AB:;
    /* $85AB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EBBE(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85AE:;
    /* $85AE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_85B0:;
    /* $85B0: 20 */ maybe_trigger_vblank(6); /* trampoline $D805 (mmc3 $A000): target=$AD52 raw_bank=$18 -> func_8D52_b12 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x18; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796();
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_8D52_b12();
  g_cpu.A=_sbank; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); }
label_85B6:;
    /* $85B6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA5BC, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85B6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85B9:;
    /* $85B9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_8568_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8568_b11");
#endif
label_8568:;
    /* $8568: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x030D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_856B:;
    /* $856B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x856B); return;
}

void func_85FC_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85FC_b11");
#endif
label_85FC:;
    /* $85FC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_A069_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A069_b11");
#endif
label_A069:;
    /* $A069: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x006B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA069, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A06C:;
    /* $A06C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A073; }
label_A06E:;
    /* $A06E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x89; FLAG_NZ(g_cpu.X);
label_A070:;
    /* $A070: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A073:;
    /* $A073: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0075); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA073, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A076:;
    /* $A076: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A07D; }
label_A078:;
    /* $A078: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x83; FLAG_NZ(g_cpu.X);
label_A07A:;
    /* $A07A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A07D:;
    /* $A07D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x007F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA07D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A080:;
    /* $A080: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A087; }
label_A082:;
    /* $A082: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_A084:;
    /* $A084: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A087:;
    /* $A087: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0089); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA087, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A08A:;
    /* $A08A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A091; }
label_A08C:;
    /* $A08C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A08E:;
    /* $A08E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A091:;
    /* $A091: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0093); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA091, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A094:;
    /* $A094: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A09B; }
label_A096:;
    /* $A096: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A098:;
    /* $A098: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A09B:;
    /* $A09B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x009D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA09B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A09E:;
    /* $A09E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0A5; }
label_A0A0:;
    /* $A0A0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7D; FLAG_NZ(g_cpu.X);
label_A0A2:;
    /* $A0A2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A0A5:;
    /* $A0A5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0A8:;
    /* $A0A8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0AF; }
label_A0AA:;
    /* $A0AA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A0AC:;
    /* $A0AC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A0AF:;
    /* $A0AF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_AD68_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD68_b11");
#endif
label_AD68:;
    /* $AD68: 8C */ maybe_trigger_vblank(4); nes_write(0x0590, g_cpu.Y);
label_AD6B:;
    /* $AD6B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA6; FLAG_NZ(g_cpu.X);
label_AD6D:;
    /* $AD6D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
}

void func_A960_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A960_b11");
#endif
label_A960:;
    /* $A960: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x9089 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A963:;
    /* $A963: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_A965:;
    /* $A965: 8F */ maybe_trigger_vblank(4); nes_write(0xE84C, g_cpu.A & g_cpu.X); /* SAX */
label_A968:;
    /* $A968: 8C */ maybe_trigger_vblank(4); nes_write(0x1520, g_cpu.Y);
label_A96B:;
    /* $A96B: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A96C:;
    /* $A96C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A973; }
label_A96E:;
    /* $A96E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A970:;
    /* $A970: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_A973:;
    /* $A973: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_907F_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_907F_b11");
#endif
label_907F:;
    /* $907F: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9080:;
    /* $9080: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9082:;
    /* $9082: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9082); return;
}

void func_A902_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A902_b11");
#endif
label_A902:;
    /* $A902: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
}

void func_AC60_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC60_b11");
#endif
label_AC60:;
    /* $AC60: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA9; FLAG_NZ(g_cpu.X);
label_AC62:;
    /* $AC62: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
}

void func_8001_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8001_b11");
#endif
label_8001:;
    /* $8001: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8002:;
    /* $8002: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8004:;
    /* $8004: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x05E3 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8007:;
    /* $8007: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x19; FLAG_NZ(g_cpu.A);
label_8009:;
    /* $8009: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base - 0x0055), 11); return; }
label_800B:;
    /* $800B: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x44 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_800D:;
    /* $800D: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x16 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_800F:;
    /* $800F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x16A1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8012:;
    /* $8012: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8012); return;
}

void func_9393_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_959F;
        case 2: goto label_95BD;
        case 3: goto label_95B9;
    }
label_9393:;
    /* $9393: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xB3); FLAG_NZ(g_cpu.A);
label_9395:;
    /* $9395: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x134A), 11); return; }
label_9397:;
    /* $9397: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xAFB3); FLAG_NZ(g_cpu.A);
label_939A:;
    /* $939A: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xAF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_939C:;
    /* $939C: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xB0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_939E:;
    /* $939E: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xAF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93A0:;
    /* $93A0: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xB0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93A2:;
    /* $93A2: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xB0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93A4:;
    /* $93A4: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x3A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93A6:;
    /* $93A6: 80 */ maybe_trigger_vblank(2); /* NOP */
label_93A8:;
    /* $93A8: 1A */ maybe_trigger_vblank(2); /* NOP */
label_93A9:;
    /* $93A9: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_93AA:;
    /* $93AA: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_93AD:;
    /* $93AD: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0072); FLAG_NZ(g_cpu.A);
label_93B0:;
    /* $93B0: 1A */ maybe_trigger_vblank(2); /* NOP */
label_93B1:;
    /* $93B1: C2 */ maybe_trigger_vblank(2); /* NOP */
label_93B3:;
    /* $93B3: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x0C17 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93B6:;
    /* $93B6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x000D); FLAG_NZ(g_cpu.Y);
label_93B9:;
    /* $93B9: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_93BA:;
    /* $93BA: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xBB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93BC:;
    /* $93BC: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x0A08 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_93BF:;
    /* $93BF: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x16 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_93C1:;
    /* $93C1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_942D; }
label_93C3:;
    /* $93C3: E2 */ maybe_trigger_vblank(2); /* NOP */
label_93C5:;
    /* $93C5: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xD0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93C7:;
    /* $93C7: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x98 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_93C9:;
    /* $93C9: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xD4; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_93CB:;
    /* $93CB: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x54) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93CD:;
    /* $93CD: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(2); goto label_9443; }
label_93CF:;
    /* $93CF: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x74 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_93D1:;
    /* $93D1: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0xCC + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93D3:;
    /* $93D3: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x54) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93D5:;
    /* $93D5: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x84) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93D7:;
    /* $93D7: 84 */ maybe_trigger_vblank(3); nes_write(0x84, g_cpu.Y);
label_93D9:;
    /* $93D9: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0xD4 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93DB:;
    /* $93DB: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x08) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93DD:;
    /* $93DD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x16B4, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93E0:;
    /* $93E0: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xC6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93E2:;
    /* $93E2: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x38) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93E4:;
    /* $93E4: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93E6:;
    /* $93E6: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x3C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93E8:;
    /* $93E8: 2F */ maybe_trigger_vblank(6); { uint16_t a=0x0004; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_93EB:;
    /* $93EB: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93ED:;
    /* $93ED: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_93EE:;
    /* $93EE: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_93EF:;
    /* $93EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_943C; }
label_93F1:;
    /* $93F1: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x172E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93F4:;
    /* $93F4: FA */ maybe_trigger_vblank(2); /* NOP */
label_93F5:;
    /* $93F5: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93F7:;
    /* $93F7: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_93F9:;
    /* $93F9: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x0D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93FB:;
    /* $93FB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_93FD:;
    /* $93FD: 3A */ maybe_trigger_vblank(2); /* NOP */
label_93FE:;
    /* $93FE: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9400:;
    /* $9400: 1A */ maybe_trigger_vblank(2); /* NOP */
label_9401:;
    /* $9401: C2 */ maybe_trigger_vblank(2); /* NOP */
label_9403:;
    /* $9403: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x5338 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9406:;
    /* $9406: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x73; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9408:;
    /* $9408: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_940A:;
    /* $940A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x140C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x940A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_940D:;
    /* $940D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x140F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x940D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9410:;
    /* $9410: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9420; }
label_9412:;
    /* $9412: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9414:;
    /* $9414: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_9416:;
    /* $9416: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_9419:;
    /* $9419: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDC; FLAG_NZ(g_cpu.A);
label_941B:;
    /* $941B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_941D:;
    /* $941D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_9420:;
    /* $9420: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1422); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93F5, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9420, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9423:;
    /* $9423: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_942A; }
label_9425:;
    /* $9425: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9427:;
    /* $9427: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
label_942A:;
    /* $942A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x142C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB43E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x942A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_942D:;
    /* $942D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x143D), 11); return; }
label_942F:;
    /* $942F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9431:;
    /* $9431: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_9433:;
    /* $9433: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_9436:;
    /* $9436: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF6; FLAG_NZ(g_cpu.A);
label_9438:;
    /* $9438: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_943A:;
    /* $943A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_943C:;
    /* $943C: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xA660); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_943F:;
    /* $943F: 6E */ maybe_trigger_vblank(6); { uint16_t a=0xF2BD; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9442:;
    /* $9442: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9443:;
    /* $9443: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9452; }
label_9445:;
    /* $9445: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1447); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9445, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9448:;
    /* $9448: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x144A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F39E(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9448, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_944B:;
    /* $944B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9450; }
label_944D:;
    /* $944D: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_944E:;
    /* $944E: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_945D; }
label_9450:;
    /* $9450: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9451:;
    /* $9451: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9452:;
    /* $9452: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1454); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9452, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9455:;
    /* $9455: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1457); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F4E2(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9455, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9458:;
    /* $9458: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9450;
    }
label_945A:;
    /* $945A: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_945B:;
    /* $945B: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9450;
    }
label_945D:;
    /* $945D: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_945E:;
    /* $945E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_945F:;
    /* $945F: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0100); FLAG_NZ(g_cpu.A);
label_9462:;
    /* $9462: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0xBA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9464:;
    /* $9464: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x0D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9466:;
    /* $9466: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9466); return;
label_9467:;
    /* $9467: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9468:;
    /* $9468: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0xBA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_946A:;
    /* $946A: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x0D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_946C:;
    /* $946C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x946C); return;
label_946D:;
    /* $946D: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x6AD0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9470:;
    /* $9470: E2 */ maybe_trigger_vblank(2); /* NOP */
label_9472:;
    /* $9472: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9474:;
    /* $9474: 99 */ maybe_trigger_vblank(5); nes_write((0x16B4 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9477:;
    /* $9477: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xBB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9479:;
    /* $9479: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5D0 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_947C:;
    /* $947C: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_947D:;
    /* $947D: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x89; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_947F:;
    /* $947F: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x54 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9481:;
    /* $9481: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9483:;
    /* $9483: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x74; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9485:;
    /* $9485: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9486:;
    /* $9486: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x80 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9488:;
    /* $9488: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x54 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_948A:;
    /* $948A: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0x0701 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_948D:;
    /* $948D: 84 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.Y);
label_948F:;
    /* $948F: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x89 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9491:;
    /* $9491: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x08 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9493:;
    /* $9493: C6 */ maybe_trigger_vblank(5); { uint16_t a=0xB4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9495:;
    /* $9495: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9497:;
    /* $9497: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xB4 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9499:;
    /* $9499: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x149B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9499, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_949C:;
    /* $949C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x149E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x949C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_949F:;
    /* $949F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94AF; }
label_94A1:;
    /* $94A1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_94A3:;
    /* $94A3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_94A5:;
    /* $94A5: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_94A8:;
    /* $94A8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x92; FLAG_NZ(g_cpu.A);
label_94AA:;
    /* $94AA: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB4; FLAG_NZ(g_cpu.Y);
label_94AC:;
    /* $94AC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_94AF:;
    /* $94AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93FE, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94B2:;
    /* $94B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB506, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x94B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_94B5:;
    /* $94B5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94C5; }
label_94B7:;
    /* $94B7: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_94B9:;
    /* $94B9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_94BB:;
    /* $94BB: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_94BE:;
    /* $94BE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF6; FLAG_NZ(g_cpu.A);
label_94C0:;
    /* $94C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_94C2:;
    /* $94C2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_94C5:;
    /* $94C5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_94C6:;
    /* $94C6: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_94C8:;
    /* $94C8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_94CB:;
    /* $94CB: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_94CE:;
    /* $94CE: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_94E0; }
label_94D0:;
    /* $94D0: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_94D1:;
    /* $94D1: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x20; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94D3:;
    /* $94D3: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_94D4:;
    /* $94D4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_94D7:;
    /* $94D7: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_94D9:;
    /* $94D9: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_94EE; }
label_94DB:;
    /* $94DB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_94DD:;
    /* $94DD: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_94DE:;
    /* $94DE: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_94EE; }
label_94E0:;
    /* $94E0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_94E1:;
    /* $94E1: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_94E3:;
    /* $94E3: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_94E4:;
    /* $94E4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_94E7:;
    /* $94E7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_94E9:;
    /* $94E9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_94EE; }
label_94EB:;
    /* $94EB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_94ED:;
    /* $94ED: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_94EE:;
    /* $94EE: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_94F1:;
    /* $94F1: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_94F2:;
    /* $94F2: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_94F5:;
    /* $94F5: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_94F8:;
    /* $94F8: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_94F9:;
    /* $94F9: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_94FB:;
    /* $94FB: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_94FE:;
    /* $94FE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9503; }
label_9500:;
    /* $9500: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6116 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9503:;
    /* $9503: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB4AF, 11); return;
label_959F:;
    /* $959F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15A1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93F5, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x959F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95A2:;
    /* $95A2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95A9; }
label_95A4:;
    /* $95A4: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_95A6:;
    /* $95A6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
label_95A9:;
    /* $95A9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15AB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB43E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95A9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95AC:;
    /* $95AC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95BC; }
label_95AE:;
    /* $95AE: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_95B0:;
    /* $95B0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_95B2:;
    /* $95B2: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_95B5:;
    /* $95B5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFA; FLAG_NZ(g_cpu.A);
label_95B7:;
    /* $95B7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_95B9:;
    /* $95B9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_95BC:;
    /* $95BC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_95BD:;
    /* $95BD: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_95C0:;
    /* $95C0: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A);
label_95C2:;
    /* $95C2: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_95C3:;
    /* $95C3: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_95C5:;
    /* $95C5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8FE6, 11); return;
label_9506:; return;
label_9509:; return;
label_950B:; return;
label_950C:; return;
label_950E:; return;
label_9511:; return;
label_9513:; return;
label_9516:; return;
label_9519:; return;
label_951B:; return;
label_951C:; return;
label_951E:; return;
label_951F:; return;
label_9520:; return;
label_9523:; return;
label_9526:; return;
label_9528:; return;
label_9529:; return;
label_952B:; return;
label_952C:; return;
label_952D:; return;
label_9530:; return;
label_9532:; return;
label_9534:; return;
label_9536:; return;
label_9538:; return;
label_953A:; return;
label_953D:; return;
label_953F:; return;
label_9541:; return;
label_9543:; return;
label_9545:; return;
label_9547:; return;
label_9548:; return;
label_954A:; return;
label_954C:; return;
label_954E:; return;
label_9550:; return;
label_9551:; return;
label_9554:; return;
label_9557:; return;
label_955A:; return;
label_955D:; return;
label_9560:; return;
label_9563:; return;
label_9566:; return;
label_9569:; return;
label_956A:; return;
label_956C:; return;
label_956E:; return;
label_956F:; return;
label_9572:; return;
label_9574:; return;
label_9577:; return;
label_9578:; return;
label_9579:; return;
label_957B:; return;
label_957C:; return;
label_957F:; return;
label_9582:; return;
label_9583:; return;
label_9586:; return;
label_9587:; return;
label_9589:; return;
label_958B:; return;
label_958E:; return;
label_9590:; return;
label_9592:; return;
label_9594:; return;
label_9596:; return;
label_9599:; return;
label_959B:; return;
label_959C:; return;
label_959E:; return;
label_95CE:; return;
label_95D0:; return;
label_95D2:; return;
label_95D4:; return;
label_95D6:; return;
label_95D9:; return;
label_95DA:; return;
label_95DD:; return;
label_95DF:; return;
label_95E2:; return;
label_95E4:; return;
label_95E5:; return;
label_95E6:; return;
label_95E8:; return;
label_95EA:; return;
label_95EB:; return;
label_95ED:; return;
label_95EF:; return;
label_95F0:; return;
label_95F2:; return;
label_95F4:; return;
label_95F5:; return;
label_95F7:; return;
label_95F8:; return;
label_95F9:; return;
label_95FA:; return;
label_95FC:; return;
label_95FD:; return;
label_95FE:; return;
label_9600:; return;
label_9603:; return;
label_9605:; return;
label_9608:; return;
label_960A:; return;
label_960D:; return;
label_960F:; return;
label_9612:; return;
label_9614:; return;
label_9616:; return;
label_9619:; return;
label_961B:; return;
label_961D:; return;
label_9620:; return;
label_9623:; return;
label_9626:; return;
label_9628:; return;
label_9629:; return;
label_962A:; return;
label_962C:; return;
label_962F:; return;
label_9630:; return;
label_9633:; return;
label_9635:; return;
label_9637:; return;
label_9639:; return;
label_963B:; return;
label_963D:; return;
label_9640:; return;
label_9641:; return;
label_9644:; return;
label_9646:; return;
label_9648:; return;
label_964A:; return;
label_964C:; return;
label_964E:; return;
label_9650:; return;
label_9653:; return;
label_9656:; return;
label_9659:; return;
label_965B:; return;
label_965C:; return;
label_965E:; return;
label_9661:; return;
label_9664:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966E:; return;
label_9670:; return;
label_9672:; return;
label_9674:; return;
label_9677:; return;
label_9679:; return;
label_967B:; return;
label_967E:; return;
label_967F:; return;
label_9681:; return;
label_9684:; return;
label_9686:; return;
label_9687:; return;
label_9688:; return;
label_968A:; return;
label_968D:; return;
label_968E:; return;
label_9690:; return;
label_9693:; return;
label_9695:; return;
label_9696:; return;
label_9698:; return;
label_969A:; return;
label_969C:; return;
label_969F:; return;
label_96A0:; return;
label_96A2:; return;
label_96A4:; return;
label_96A7:; return;
label_96A9:; return;
label_96AA:; return;
label_96AC:; return;
label_96AE:; return;
label_96B1:; return;
label_96B2:; return;
label_96B5:; return;
label_96B6:; return;
label_96B7:; return;
label_96BA:; return;
label_96BB:; return;
label_96BD:; return;
label_96BF:; return;
label_96C0:; return;
label_96C2:; return;
label_96C3:; return;
label_96C5:; return;
label_96C7:; return;
label_96C9:; return;
label_96CC:; return;
label_96CE:; return;
label_96CF:; return;
label_96D1:; return;
label_96D4:; return;
label_96D6:; return;
label_96D9:; return;
label_96DB:; return;
label_96DE:; return;
label_96DF:; return;
label_96E0:; return;
label_96E2:; return;
label_96E5:; return;
label_96E8:; return;
label_96EB:; return;
label_96EE:; return;
label_96F0:; return;
label_96F2:; return;
label_96F5:; return;
label_96F8:; return;
label_96FA:; return;
label_96FC:; return;
label_96FF:; return;
label_9700:; return;
label_9703:; return;
label_9705:; return;
label_9707:; return;
label_970A:; return;
label_970C:; return;
label_970E:; return;
label_9710:; return;
label_9712:; return;
label_9714:; return;
label_9716:; return;
label_9719:; return;
label_971B:; return;
label_971C:; return;
label_971D:; return;
label_971E:; return;
label_9720:; return;
label_9723:; return;
label_9726:; return;
label_9728:; return;
label_972A:; return;
label_972C:; return;
label_972D:; return;
label_9730:; return;
label_9733:; return;
label_9736:; return;
label_9737:; return;
label_9739:; return;
label_973B:; return;
label_973D:; return;
label_973F:; return;
label_9742:; return;
label_9743:; return;
label_9744:; return;
label_9746:; return;
label_9749:; return;
label_974C:; return;
label_974E:; return;
label_9750:; return;
label_9752:; return;
label_9754:; return;
label_9755:; return;
label_9758:; return;
label_9759:; return;
label_975B:; return;
label_975D:; return;
label_975F:; return;
label_9761:; return;
label_9763:; return;
label_9765:; return;
label_9767:; return;
label_9768:; return;
label_9769:; return;
label_976A:; return;
label_976C:; return;
label_976F:; return;
label_9772:; return;
label_9774:; return;
label_9776:; return;
label_9778:; return;
label_977A:; return;
label_977B:; return;
label_977E:; return;
label_9781:; return;
label_9784:; return;
label_9785:; return;
label_9787:; return;
label_9789:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9795:; return;
label_9797:; return;
label_979A:; return;
label_979D:; return;
label_979F:; return;
label_97A1:; return;
label_97A3:; return;
label_97A4:; return;
label_97A7:; return;
label_97A8:; return;
label_97AA:; return;
label_97AC:; return;
label_97AE:; return;
label_97B0:; return;
label_97B2:; return;
label_97B4:; return;
label_97B6:; return;
label_97B7:; return;
label_97B8:; return;
label_97BA:; return;
label_97BD:; return;
label_97BE:; return;
label_97C0:; return;
label_97C3:; return;
label_97C5:; return;
label_97C8:; return;
label_97C9:; return;
label_97CB:; return;
label_97CE:; return;
label_97D0:; return;
label_97D3:; return;
label_97D5:; return;
label_97D6:; return;
label_97D7:; return;
label_97D9:; return;
label_97DC:; return;
label_97DD:; return;
label_97E0:; return;
label_97E3:; return;
label_97E6:; return;
label_97E9:; return;
label_97EC:; return;
label_97EF:; return;
label_97F2:; return;
label_97F4:; return;
label_97F7:; return;
label_97F8:; return;
label_97FA:; return;
label_97FB:; return;
label_97FE:; return;
label_9801:; return;
label_9803:; return;
label_9805:; return;
label_9807:; return;
label_9808:; return;
label_980A:; return;
label_980C:; return;
label_980E:; return;
label_9810:; return;
label_9812:; return;
label_9815:; return;
label_9817:; return;
label_9819:; return;
label_981B:; return;
label_981C:; return;
label_981E:; return;
label_981F:; return;
label_9821:; return;
label_9823:; return;
label_9824:; return;
label_9826:; return;
label_9829:; return;
label_982B:; return;
label_982C:; return;
label_982E:; return;
label_982F:; return;
label_9831:; return;
label_9833:; return;
label_9854:; return;
label_9857:; return;
label_9859:; return;
label_985B:; return;
label_985E:; return;
label_985F:; return;
label_9860:; return;
label_9863:; return;
label_9865:; return;
label_9866:; return;
label_9869:; return;
label_986A:; return;
label_986D:; return;
label_9870:; return;
label_9872:; return;
label_9875:; return;
label_9876:; return;
label_9878:; return;
label_987A:; return;
label_987B:; return;
label_987D:; return;
label_987F:; return;
label_9880:; return;
label_9882:; return;
label_9883:; return;
label_9884:; return;
label_9885:; return;
label_9887:; return;
label_9888:; return;
label_9889:; return;
label_988B:; return;
label_988C:; return;
label_988F:; return;
label_9891:; return;
label_9893:; return;
label_9896:; return;
label_9899:; return;
label_989B:; return;
label_989D:; return;
label_989F:; return;
label_98A2:; return;
label_98A4:; return;
label_98A6:; return;
label_98A9:; return;
label_98AA:; return;
label_98AD:; return;
label_98AE:; return;
label_98B1:; return;
label_98B4:; return;
label_98B6:; return;
label_98B9:; return;
label_98BA:; return;
label_98BB:; return;
label_98BD:; return;
label_98BF:; return;
label_98C2:; return;
label_98C3:; return;
label_98C5:; return;
label_98C7:; return;
label_98CA:; return;
label_98CB:; return;
label_98CD:; return;
label_98CF:; return;
label_98D1:; return;
label_98D3:; return;
label_98D4:; return;
label_98D7:; return;
label_98D9:; return;
label_98DB:; return;
label_98DE:; return;
label_98DF:; return;
label_98E2:; return;
label_98E4:; return;
label_98E5:; return;
label_98E8:; return;
label_98EA:; return;
label_98EB:; return;
label_98ED:; return;
label_98F0:; return;
label_98F3:; return;
label_98F6:; return;
label_98F9:; return;
label_98FC:; return;
label_98FF:; return;
label_9902:; return;
label_9905:; return;
label_9908:; return;
label_990B:; return;
label_990E:; return;
label_9911:; return;
label_9914:; return;
label_9915:; return;
label_9917:; return;
label_9919:; return;
label_991A:; return;
label_991B:; return;
label_991E:; return;
label_9920:; return;
label_9923:; return;
label_9925:; return;
label_9927:; return;
label_9929:; return;
label_992B:; return;
label_992E:; return;
label_9930:; return;
label_9932:; return;
label_9935:; return;
label_9936:; return;
label_9938:; return;
label_993A:; return;
label_993C:; return;
label_993F:; return;
label_9941:; return;
label_9943:; return;
label_9946:; return;
label_9947:; return;
label_9949:; return;
label_994B:; return;
label_994D:; return;
label_9950:; return;
label_9952:; return;
label_9954:; return;
label_9957:; return;
label_9958:; return;
label_995A:; return;
label_995D:; return;
label_995E:; return;
label_9960:; return;
label_9962:; return;
label_9964:; return;
label_9967:; return;
label_9969:; return;
label_996B:; return;
label_996E:; return;
label_9971:; return;
label_9973:; return;
label_9975:; return;
label_9977:; return;
label_9979:; return;
label_997C:; return;
label_997D:; return;
label_997E:; return;
label_997F:; return;
label_9980:; return;
label_9983:; return;
label_9985:; return;
label_9986:; return;
label_9989:; return;
label_998C:; return;
label_998F:; return;
label_9992:; return;
label_9993:; return;
label_9994:; return;
label_9997:; return;
label_9999:; return;
label_999A:; return;
label_999D:; return;
label_999F:; return;
label_99A1:; return;
label_99A4:; return;
label_99A7:; return;
label_99A8:; return;
label_99A9:; return;
label_99AB:; return;
label_99AD:; return;
label_99AF:; return;
label_99B1:; return;
label_99B4:; return;
label_99B6:; return;
label_99B8:; return;
label_99BA:; return;
label_99BC:; return;
label_99BE:; return;
label_99C1:; return;
label_99C4:; return;
label_99C6:; return;
label_99C8:; return;
label_99C9:; return;
label_99CB:; return;
label_99CC:; return;
label_99CE:; return;
label_99D0:; return;
label_99D2:; return;
label_99D4:; return;
label_99D6:; return;
label_99D9:; return;
label_99DC:; return;
label_99DF:; return;
label_99E2:; return;
label_99E5:; return;
label_99E8:; return;
label_99E9:; return;
label_99EA:; return;
label_99EC:; return;
label_99EE:; return;
label_99EF:; return;
label_99F1:; return;
label_99F3:; return;
label_99F4:; return;
label_99F6:; return;
label_99F8:; return;
label_99FA:; return;
label_99FC:; return;
label_99FE:; return;
label_99FF:; return;
label_9A01:; return;
label_9A04:; return;
label_9A07:; return;
label_9A0A:; return;
label_9A0C:; return;
label_9A0D:; return;
label_9A0E:; return;
label_9A11:; return;
label_9A12:; return;
label_9A13:; return;
label_9A15:; return;
label_9A16:; return;
label_9A19:; return;
label_9A1A:; return;
label_9A1B:; return;
label_9A1C:; return;
label_9A1D:; return;
label_9A1F:; return;
label_9A22:; return;
label_9A24:; return;
label_9A25:; return;
label_9A28:; return;
label_9A2B:; return;
label_9A2C:; return;
label_9A2D:; return;
label_9A2E:; return;
label_9A30:; return;
label_9A31:; return;
label_9A33:; return;
label_9A36:; return;
label_9A38:; return;
label_9A3A:; return;
label_9A3B:; return;
label_9A3C:; return;
label_9A3D:; return;
label_9A3E:; return;
label_9A40:; return;
label_9A43:; return;
label_9A46:; return;
label_9A48:; return;
label_9A4A:; return;
label_9A4C:; return;
label_9A4E:; return;
label_9A50:; return;
label_9A52:; return;
label_9A55:; return;
label_9A57:; return;
label_9A59:; return;
label_9A5C:; return;
label_9A5F:; return;
label_9A62:; return;
label_9A64:; return;
label_9A66:; return;
label_9A68:; return;
label_9A6B:; return;
label_9A6D:; return;
label_9A6F:; return;
label_9A72:; return;
label_9A73:; return;
label_9A75:; return;
label_9A78:; return;
label_9A7A:; return;
label_9A7D:; return;
label_9A7F:; return;
label_9A82:; return;
label_9A84:; return;
label_9A87:; return;
label_9A89:; return;
label_9A8A:; return;
label_9A8C:; return;
label_9A8E:; return;
label_9A90:; return;
label_9A91:; return;
label_9A93:; return;
label_9A94:; return;
label_9A95:; return;
label_9A97:; return;
label_9A98:; return;
label_9A9A:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9AA0:; return;
label_9AA1:; return;
label_9AA4:; return;
label_9AA7:; return;
label_9AA9:; return;
label_9AAA:; return;
label_9AAC:; return;
label_9AAD:; return;
label_9AAE:; return;
label_9AB0:; return;
label_9AB2:; return;
label_9AB4:; return;
label_9AB6:; return;
label_9AB7:; return;
label_9AB9:; return;
label_9ABA:; return;
label_9ABB:; return;
label_9ABC:; return;
label_9ABE:; return;
label_9ABF:; return;
label_9AC1:; return;
label_9AC2:; return;
label_9AC3:; return;
label_9AC4:; return;
label_9AC7:; return;
label_9AC8:; return;
label_9AC9:; return;
label_9ACA:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACD:; return;
label_9ACE:; return;
label_9ACF:; return;
label_9AD1:; return;
label_9AD3:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD9:; return;
label_9ADC:; return;
label_9ADD:; return;
label_9ADE:; return;
label_9AE0:; return;
label_9AE1:; return;
label_9AE2:; return;
label_9AE3:; return;
label_9AE4:; return;
label_9AE5:; return;
label_9AE6:; return;
label_9AE9:; return;
label_9AEA:; return;
label_9AEC:; return;
label_9AED:; return;
label_9AEE:; return;
label_9AEF:; return;
label_9AF0:; return;
label_9AF1:; return;
label_9AF3:; return;
label_9AF6:; return;
label_9AF7:; return;
label_9AF8:; return;
label_9AF9:; return;
label_9AFA:; return;
label_9AFB:; return;
label_9AFD:; return;
label_9AFE:; return;
label_9AFF:; return;
label_9B01:; return;
label_9B02:; return;
label_9B03:; return;
label_9B04:; return;
label_9B05:; return;
label_9B07:; return;
label_9B09:; return;
label_9B0A:; return;
label_9B0B:; return;
label_9B0C:; return;
label_9B0D:; return;
label_9B0F:; return;
label_9B11:; return;
label_9B12:; return;
label_9B13:; return;
label_9B16:; return;
label_9B17:; return;
label_9B18:; return;
label_9B19:; return;
label_9B1A:; return;
label_9B1D:; return;
label_9B1E:; return;
label_9B1F:; return;
label_9B20:; return;
label_9B21:; return;
label_9B23:; return;
label_9B24:; return;
label_9B25:; return;
label_9B26:; return;
label_9B27:; return;
label_9B28:; return;
label_9B29:; return;
label_9B2A:; return;
label_9B2B:; return;
label_9B2D:; return;
label_9B2E:; return;
label_9B2F:; return;
label_9B30:; return;
label_9B31:; return;
label_9B32:; return;
label_9B33:; return;
label_9B34:; return;
label_9B35:; return;
label_9B36:; return;
label_9B37:; return;
label_9B38:; return;
label_9B3B:; return;
label_9B3C:; return;
label_9B3D:; return;
label_9B3F:; return;
label_9B40:; return;
label_9B41:; return;
label_9B42:; return;
label_9B43:; return;
label_9B44:; return;
label_9B45:; return;
label_9B46:; return;
label_9B47:; return;
label_9B48:; return;
label_9B49:; return;
label_9B4A:; return;
label_9B4B:; return;
label_9B4D:; return;
label_9B4E:; return;
label_9B51:; return;
label_9B52:; return;
label_9B54:; return;
label_9B55:; return;
label_9B57:; return;
label_9B58:; return;
label_9B59:; return;
label_9B5B:; return;
label_9B5D:; return;
label_9B5E:; return;
label_9B5F:; return;
label_9B60:; return;
label_9B61:; return;
label_9B62:; return;
label_9B63:; return;
label_9B64:; return;
label_9B65:; return;
label_9B67:; return;
label_9B68:; return;
label_9B6A:; return;
label_9B6B:; return;
label_9B6C:; return;
label_9B6D:; return;
label_9B6F:; return;
label_9B71:; return;
label_9B74:; return;
label_9B75:; return;
label_9B76:; return;
label_9B77:; return;
label_9B78:; return;
label_9B79:; return;
label_9B7A:; return;
label_9B7D:; return;
label_9B80:; return;
label_9B81:; return;
label_9B83:; return;
label_9B84:; return;
label_9B87:; return;
label_9B88:; return;
label_9B89:; return;
label_9B8A:; return;
label_9B8B:; return;
label_9B8C:; return;
label_9B8D:; return;
label_9B8E:; return;
label_9B90:; return;
label_9B91:; return;
label_9B92:; return;
label_9B93:; return;
label_9B94:; return;
label_9B95:; return;
label_9B96:; return;
label_9B97:; return;
label_9B98:; return;
label_9B99:; return;
label_9B9B:; return;
label_9B9D:; return;
label_9B9E:; return;
label_9B9F:; return;
label_9BA0:; return;
label_9BA1:; return;
label_9BA2:; return;
label_9BA3:; return;
label_9BA5:; return;
label_9BA6:; return;
label_9BA7:; return;
label_9BA8:; return;
label_9BA9:; return;
label_9BAA:; return;
label_9BAB:; return;
label_9BAC:; return;
label_9BAD:; return;
label_9BAF:; return;
label_9BB0:; return;
label_9BB1:; return;
label_9BB2:; return;
label_9BB3:; return;
label_9BB4:; return;
label_9BB5:; return;
label_9BB6:; return;
label_9BB9:; return;
label_9BBA:; return;
label_9BBB:; return;
label_9BBC:; return;
label_9BBD:; return;
label_9BBE:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC2:; return;
label_9BC3:; return;
label_9BC4:; return;
label_9BC5:; return;
label_9BC6:; return;
label_9BC7:; return;
label_9BC9:; return;
label_9BCA:; return;
label_9BCB:; return;
label_9BCC:; return;
label_9BCD:; return;
label_9BCE:; return;
label_9BCF:; return;
label_9BD2:; return;
label_9BD3:; return;
label_9BD4:; return;
label_9BD5:; return;
label_9BD7:; return;
label_9BD9:; return;
label_9BDB:; return;
label_9BDD:; return;
label_9BDE:; return;
label_9BE1:; return;
label_9BE3:; return;
label_9BE4:; return;
label_9BE5:; return;
label_9BE7:; return;
label_9BE9:; return;
label_9BEA:; return;
label_9BEB:; return;
label_9BEE:; return;
label_9BEF:; return;
label_9BF0:; return;
label_9BF1:; return;
label_9BF3:; return;
label_9BF4:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF9:; return;
label_9BFA:; return;
label_9BFB:; return;
label_9BFC:; return;
label_9BFD:; return;
label_9BFE:; return;
label_9C00:; return;
label_9C07:; return;
label_9C09:; return;
label_9C0B:; return;
label_9C0D:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C13:; return;
label_9C15:; return;
label_9C17:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1D:; return;
label_9C1F:; return;
label_9C21:; return;
label_9C23:; return;
label_9C25:; return;
label_9C26:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2B:; return;
label_9C2D:; return;
label_9C2F:; return;
label_9C31:; return;
label_9C33:; return;
label_9C35:; return;
label_9C37:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3D:; return;
label_9C40:; return;
label_9C41:; return;
label_9C43:; return;
label_9C45:; return;
label_9C47:; return;
label_9C49:; return;
label_9C4B:; return;
label_9C4D:; return;
label_9C4F:; return;
label_9C51:; return;
label_9C53:; return;
label_9C55:; return;
label_9C58:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C5F:; return;
label_9C61:; return;
label_9C63:; return;
label_9C65:; return;
label_9C67:; return;
label_9C69:; return;
label_9C6B:; return;
label_9C6D:; return;
label_9C6E:; return;
label_9C6F:; return;
label_9C71:; return;
label_9C73:; return;
label_9C75:; return;
label_9C76:; return;
label_9C79:; return;
label_9C7B:; return;
label_9C7D:; return;
label_9C7F:; return;
label_9C81:; return;
label_9C83:; return;
label_9C85:; return;
label_9C87:; return;
label_9C89:; return;
label_9C8B:; return;
label_9C8D:; return;
label_9C8F:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C99:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9C9F:; return;
label_9CA1:; return;
label_9CA3:; return;
label_9CA5:; return;
label_9CA7:; return;
label_9CA9:; return;
label_9CAB:; return;
label_9CAD:; return;
label_9CAE:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB3:; return;
label_9CB5:; return;
label_9CB7:; return;
label_9CB9:; return;
label_9CBB:; return;
label_9CBD:; return;
label_9CBF:; return;
label_9CC1:; return;
label_9CC3:; return;
label_9CC5:; return;
label_9CC7:; return;
label_9CC9:; return;
label_9CCB:; return;
label_9CCD:; return;
label_9CCF:; return;
label_9CD1:; return;
label_9CD3:; return;
label_9CD5:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDA:; return;
label_9CDD:; return;
label_9CDF:; return;
label_9CE1:; return;
label_9CE3:; return;
label_9CE5:; return;
label_9CE7:; return;
label_9CE9:; return;
label_9CEB:; return;
label_9CED:; return;
label_9CEF:; return;
label_9CF1:; return;
label_9CF3:; return;
label_9CF5:; return;
label_9CF7:; return;
label_9CF9:; return;
label_9CFB:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D01:; return;
label_9D03:; return;
label_9D05:; return;
label_9D07:; return;
label_9D09:; return;
label_9D0B:; return;
label_9D0D:; return;
label_9D0F:; return;
label_9D11:; return;
label_9D13:; return;
label_9D15:; return;
label_9D17:; return;
label_9D19:; return;
label_9D1B:; return;
label_9D1D:; return;
label_9D20:; return;
label_9D23:; return;
label_9D25:; return;
label_9D27:; return;
label_9D29:; return;
label_9D2B:; return;
label_9D2D:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D32:; return;
label_9D34:; return;
label_9D36:; return;
label_9D37:; return;
label_9D39:; return;
label_9D3A:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D41:; return;
label_9D43:; return;
label_9D45:; return;
label_9D47:; return;
label_9D49:; return;
label_9D4B:; return;
label_9D4D:; return;
label_9D4F:; return;
label_9D51:; return;
label_9D53:; return;
label_9D55:; return;
label_9D57:; return;
label_9D59:; return;
label_9D5B:; return;
label_9D5D:; return;
label_9D5F:; return;
label_9D61:; return;
label_9D63:; return;
label_9D65:; return;
label_9D67:; return;
label_9D69:; return;
label_9D6B:; return;
label_9D6D:; return;
label_9D6F:; return;
label_9D71:; return;
label_9D73:; return;
label_9D75:; return;
label_9D77:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7D:; return;
label_9D7F:; return;
label_9D81:; return;
label_9D83:; return;
label_9D84:; return;
label_9D86:; return;
label_9D89:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D90:; return;
label_9D92:; return;
label_9D95:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA3:; return;
label_9DA5:; return;
label_9DA7:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAD:; return;
label_9DAF:; return;
label_9DB1:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB6:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC1:; return;
label_9DC3:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCB:; return;
label_9DCD:; return;
label_9DCF:; return;
label_9DD1:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD7:; return;
label_9DD9:; return;
label_9DDB:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE1:; return;
label_9DE3:; return;
label_9DE5:; return;
label_9DE6:; return;
label_9DE9:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DF1:; return;
label_9DF3:; return;
label_9DF6:; return;
label_9DF9:; return;
label_9DFB:; return;
label_9DFD:; return;
label_9DFF:; return;
label_9E01:; return;
label_9E02:; return;
label_9E05:; return;
label_9E07:; return;
label_9E09:; return;
label_9E0B:; return;
label_9E0D:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E13:; return;
label_9E15:; return;
label_9E17:; return;
label_9E19:; return;
label_9E1B:; return;
label_9E1D:; return;
label_9E1F:; return;
label_9E21:; return;
label_9E23:; return;
label_9E25:; return;
label_9E27:; return;
label_9E28:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2F:; return;
label_9E31:; return;
label_9E33:; return;
label_9E34:; return;
label_9E36:; return;
label_9E37:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3D:; return;
label_9E40:; return;
label_9E42:; return;
label_9E45:; return;
label_9E47:; return;
label_9E49:; return;
label_9E4B:; return;
label_9E4D:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E53:; return;
label_9E55:; return;
label_9E57:; return;
label_9E59:; return;
label_9E5B:; return;
label_9E5D:; return;
label_9E5F:; return;
label_9E61:; return;
label_9E62:; return;
label_9E65:; return;
label_9E66:; return;
label_9E69:; return;
label_9E6B:; return;
label_9E6D:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E73:; return;
label_9E75:; return;
label_9E77:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7D:; return;
label_9E7F:; return;
label_9E81:; return;
label_9E83:; return;
label_9E85:; return;
label_9E87:; return;
label_9E89:; return;
label_9E8B:; return;
label_9E8D:; return;
label_9E8F:; return;
label_9E91:; return;
label_9E93:; return;
label_9E95:; return;
label_9E97:; return;
label_9E99:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9F:; return;
label_9EA1:; return;
label_9EA3:; return;
label_9EA5:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAA:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB7:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBD:; return;
label_9EBF:; return;
label_9EC1:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC7:; return;
label_9EC9:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED1:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED7:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDD:; return;
label_9EDF:; return;
label_9EE1:; return;
label_9EE3:; return;
label_9EE5:; return;
label_9EE7:; return;
label_9EE9:; return;
label_9EEB:; return;
label_9EED:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF3:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFD:; return;
label_9EFF:; return;
label_9F01:; return;
label_9F03:; return;
label_9F05:; return;
label_9F07:; return;
label_9F09:; return;
label_9F0B:; return;
label_9F0D:; return;
label_9F0F:; return;
label_9F12:; return;
label_9F14:; return;
label_9F16:; return;
label_9F19:; return;
label_9F1B:; return;
label_9F1D:; return;
label_9F1F:; return;
label_9F21:; return;
label_9F23:; return;
label_9F25:; return;
label_9F27:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F30:; return;
label_9F33:; return;
label_9F35:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3B:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F41:; return;
label_9F43:; return;
label_9F45:; return;
label_9F47:; return;
label_9F49:; return;
label_9F4B:; return;
label_9F4D:; return;
label_9F4F:; return;
label_9F51:; return;
label_9F53:; return;
label_9F55:; return;
label_9F57:; return;
label_9F59:; return;
label_9F5B:; return;
label_9F5D:; return;
label_9F5F:; return;
label_9F61:; return;
label_9F64:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6B:; return;
label_9F6D:; return;
label_9F6E:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F73:; return;
label_9F75:; return;
label_9F77:; return;
label_9F79:; return;
label_9F7B:; return;
label_9F7D:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F83:; return;
label_9F85:; return;
label_9F87:; return;
label_9F89:; return;
label_9F8B:; return;
label_9F8D:; return;
label_9F8F:; return;
label_9F91:; return;
label_9F93:; return;
label_9F95:; return;
label_9F97:; return;
label_9F99:; return;
label_9F9B:; return;
label_9F9D:; return;
label_9F9F:; return;
label_9FA1:; return;
label_9FA3:; return;
label_9FA5:; return;
label_9FA7:; return;
label_9FA9:; return;
label_9FAB:; return;
label_9FAD:; return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB1:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBD:; return;
label_9FBF:; return;
label_9FC1:; return;
label_9FC3:; return;
label_9FC5:; return;
label_9FC7:; return;
label_9FC9:; return;
label_9FCB:; return;
label_9FCD:; return;
label_9FCF:; return;
label_9FD1:; return;
label_9FD3:; return;
label_9FD5:; return;
label_9FD7:; return;
label_9FD9:; return;
label_9FDB:; return;
label_9FDD:; return;
label_9FDF:; return;
label_9FE1:; return;
label_9FE3:; return;
label_9FE5:; return;
label_9FE7:; return;
label_9FE9:; return;
label_9FEB:; return;
label_9FED:; return;
label_9FEF:; return;
label_9FF1:; return;
label_9FF3:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A001:; return;
label_A003:; return;
label_A005:; return;
label_A008:; return;
label_A00B:; return;
label_A00E:; return;
label_A010:; return;
label_A012:; return;
label_A015:; return;
label_A017:; return;
label_A01A:; return;
label_A01C:; return;
label_A01E:; return;
label_A01F:; return;
label_A022:; return;
label_A024:; return;
label_A026:; return;
label_A028:; return;
label_A029:; return;
label_A02A:; return;
label_A02D:; return;
label_A02F:; return;
label_A031:; return;
label_A034:; return;
label_A037:; return;
label_A039:; return;
label_A03B:; return;
label_A03D:; return;
label_A03F:; return;
label_A042:; return;
label_A045:; return;
label_A048:; return;
label_A04B:; return;
label_A04E:; return;
label_A050:; return;
label_A052:; return;
label_A055:; return;
label_A058:; return;
label_A05A:; return;
label_A05C:; return;
label_A05F:; return;
label_A062:; return;
label_A064:; return;
label_A066:; return;
label_A069:; return;
label_A06C:; return;
label_A06E:; return;
label_A070:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07A:; return;
label_A07D:; return;
label_A080:; return;
label_A082:; return;
label_A084:; return;
label_A087:; return;
label_A08A:; return;
label_A08C:; return;
label_A08E:; return;
label_A091:; return;
label_A094:; return;
label_A096:; return;
label_A098:; return;
label_A09B:; return;
label_A09E:; return;
label_A0A0:; return;
label_A0A2:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0AA:; return;
label_A0AC:; return;
label_A0AF:; return;
label_A0B2:; return;
label_A0B5:; return;
label_A0B6:; return;
label_A0B7:; return;
label_A0B9:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BE:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0C9:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0D8:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E2:; return;
label_A0E4:; return;
label_A0E7:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0ED:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F8:; return;
label_A0FA:; return;
label_A0FC:; return;
label_A0FE:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A108:; return;
label_A10B:; return;
label_A10D:; return;
label_A10F:; return;
label_A111:; return;
label_A113:; return;
label_A116:; return;
label_A117:; return;
label_A11A:; return;
label_A11B:; return;
label_A11E:; return;
label_A11F:; return;
label_A122:; return;
label_A124:; return;
label_A126:; return;
label_A129:; return;
label_A12B:; return;
label_A12D:; return;
label_A12F:; return;
label_A131:; return;
label_A134:; return;
label_A136:; return;
label_A139:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A146:; return;
label_A148:; return;
label_A14A:; return;
label_A14C:; return;
label_A14F:; return;
label_A150:; return;
label_A152:; return;
label_A154:; return;
label_A157:; return;
label_A15A:; return;
label_A15C:; return;
label_A15E:; return;
label_A160:; return;
label_A162:; return;
label_A164:; return;
label_A167:; return;
label_A16A:; return;
label_A16C:; return;
label_A16E:; return;
label_A171:; return;
label_A174:; return;
label_A176:; return;
label_A178:; return;
label_A17B:; return;
label_A17E:; return;
label_A180:; return;
label_A182:; return;
label_A185:; return;
label_A188:; return;
label_A18A:; return;
label_A18C:; return;
label_A18F:; return;
label_A192:; return;
label_A194:; return;
label_A196:; return;
label_A199:; return;
label_A19C:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A6:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1AD:; return;
label_A1B0:; return;
label_A1B2:; return;
label_A1B4:; return;
label_A1B7:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BE:; return;
label_A1C1:; return;
label_A1C4:; return;
label_A1C6:; return;
label_A1C8:; return;
label_A1CB:; return;
label_A1CE:; return;
label_A1D0:; return;
label_A1D2:; return;
label_A1D5:; return;
label_A1D8:; return;
label_A1DA:; return;
label_A1DC:; return;
label_A1DF:; return;
label_A1E2:; return;
label_A1E4:; return;
label_A1E6:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F1:; return;
label_A1F2:; return;
label_A1F5:; return;
label_A1F7:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A200:; return;
label_A202:; return;
label_A203:; return;
label_A206:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20F:; return;
label_A212:; return;
label_A214:; return;
label_A216:; return;
label_A219:; return;
label_A21C:; return;
label_A21E:; return;
label_A220:; return;
label_A223:; return;
label_A226:; return;
label_A228:; return;
label_A22A:; return;
label_A22D:; return;
label_A230:; return;
label_A232:; return;
label_A234:; return;
label_A237:; return;
label_A23A:; return;
label_A23C:; return;
label_A23E:; return;
label_A241:; return;
label_A244:; return;
label_A246:; return;
label_A248:; return;
label_A24B:; return;
label_A24E:; return;
label_A250:; return;
label_A252:; return;
label_A255:; return;
label_A258:; return;
label_A25A:; return;
label_A25C:; return;
label_A25F:; return;
label_A262:; return;
label_A264:; return;
label_A266:; return;
label_A269:; return;
label_A26C:; return;
label_A26E:; return;
label_A270:; return;
label_A273:; return;
label_A276:; return;
label_A278:; return;
label_A27A:; return;
label_A27D:; return;
label_A280:; return;
label_A282:; return;
label_A284:; return;
label_A287:; return;
label_A28A:; return;
label_A28C:; return;
label_A28E:; return;
label_A291:; return;
label_A294:; return;
label_A296:; return;
label_A298:; return;
label_A29A:; return;
label_A29D:; return;
label_A2A0:; return;
label_A2A2:; return;
label_A2A5:; return;
label_A2A6:; return;
label_A2A9:; return;
label_A2AB:; return;
label_A2AD:; return;
label_A2B0:; return;
label_A2B3:; return;
label_A2B4:; return;
label_A2B6:; return;
label_A2B8:; return;
label_A2BB:; return;
label_A2BE:; return;
label_A2C0:; return;
label_A2C2:; return;
label_A2C4:; return;
label_A2C5:; return;
label_A2C8:; return;
label_A2C9:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2D0:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D7:; return;
label_A2DA:; return;
label_A2DD:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E4:; return;
label_A2E5:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2EC:; return;
label_A2EF:; return;
label_A2F2:; return;
label_A2F4:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FC:; return;
label_A2FF:; return;
label_A300:; return;
label_A302:; return;
label_A303:; return;
label_A305:; return;
label_A307:; return;
label_A309:; return;
label_A30C:; return;
label_A30F:; return;
label_A311:; return;
label_A313:; return;
label_A316:; return;
label_A318:; return;
label_A31B:; return;
label_A31E:; return;
label_A321:; return;
label_A324:; return;
label_A327:; return;
label_A32A:; return;
label_A32D:; return;
label_A32F:; return;
label_A331:; return;
label_A334:; return;
label_A337:; return;
label_A339:; return;
label_A33B:; return;
label_A33E:; return;
label_A341:; return;
label_A343:; return;
label_A345:; return;
label_A348:; return;
label_A34B:; return;
label_A34D:; return;
label_A34F:; return;
label_A350:; return;
label_A351:; return;
label_A354:; return;
label_A355:; return;
label_A357:; return;
label_A359:; return;
label_A35C:; return;
label_A35F:; return;
label_A361:; return;
label_A363:; return;
label_A366:; return;
label_A369:; return;
label_A36B:; return;
label_A36D:; return;
label_A370:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A37A:; return;
label_A37D:; return;
label_A380:; return;
label_A383:; return;
label_A386:; return;
label_A389:; return;
label_A38B:; return;
label_A38C:; return;
label_A38E:; return;
label_A391:; return;
label_A394:; return;
label_A395:; return;
label_A397:; return;
label_A398:; return;
label_A39B:; return;
label_A39D:; return;
label_A3A0:; return;
label_A3A2:; return;
label_A3A5:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3AB:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BE:; return;
label_A3C0:; return;
label_A3C2:; return;
label_A3C4:; return;
label_A3C6:; return;
label_A3C8:; return;
label_A3C9:; return;
label_A3CB:; return;
}

void func_9393_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9393_b11");
#endif
    func_9393_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_959F_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_959F_b11");
#endif
    func_9393_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_95BD_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95BD_b11");
#endif
    func_9393_b11_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_95B9_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95B9_b11");
#endif
    func_9393_b11_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8AFB_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AFB_b11");
#endif
label_8AFB:;
    /* $8AFB: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x9DAB; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AFE:;
    /* $8AFE: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x61); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B00:;
    /* $8B00: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAB22 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B03:;
    /* $8B03: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B06:;
    /* $8B06: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8B07:;
    /* $8B07: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8B08:;
    /* $8B08: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x0A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0A); g_cpu.A=r&0xFF; }
label_8B0A:;
    /* $8B0A: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B0D:;
    /* $8B0D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A648_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A648_b11");
#endif
label_A648:;
    /* $A648: 8C */ maybe_trigger_vblank(4); nes_write(0x8020, g_cpu.Y);
label_A64B:;
    /* $A64B: 89 */ maybe_trigger_vblank(2); /* NOP */
label_A64D:;
    /* $A64D: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_A64F:;
    /* $A64F: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A650:;
    /* $A650: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
}

void func_8D5B_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D5B_b11");
#endif
label_8D5B:;
    /* $8D5B: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D5D:;
    /* $8D5D: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D5F:;
    /* $8D5F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA95_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA95_b11");
#endif
label_AA95:;
    /* $AA95: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AA96:;
    /* $AA96: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_AA97:;
    /* $AA97: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AA98:;
    /* $AA98: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_AA9A:;
    /* $AA9A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_AA9C:;
    /* $AA9C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_AA9E:;
    /* $AA9E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xB8AA); FLAG_NZ(g_cpu.A);
label_AAA1:;
    /* $AAA1: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAA2:;
    /* $AAA2: DA */ maybe_trigger_vblank(2); /* NOP */
label_AAA3:;
    /* $AAA3: DC */ maybe_trigger_vblank(4); (void)nes_read((0x108F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAA6:;
    /* $AAA6: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AAA7:;
    /* $AAA7: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_AAA8:;
    /* $AAA8: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AAA9:;
    /* $AAA9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAAA:;
    /* $AAAA: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0xA6 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AAAC:;
    /* $AAAC: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAAD:;
    /* $AAAD: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAAF:;
    /* $AAAF: 8F */ maybe_trigger_vblank(4); nes_write(0x9616, g_cpu.A & g_cpu.X); /* SAX */
label_AAB2:;
    /* $AAB2: 96 */ maybe_trigger_vblank(4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AAB4:;
    /* $AAB4: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x17); FLAG_NZ(g_cpu.X);
label_AAB6:;
    /* $AAB6: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xAA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAB8:;
    /* $AAB8: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AA96;
    }
label_AABA:;
    /* $AABA: 8F */ maybe_trigger_vblank(4); nes_write(0x091C, g_cpu.A & g_cpu.X); /* SAX */
label_AABD:;
    /* $AABD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ABF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAABD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC0:;
    /* $AAC0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC3:;
    /* $AAC3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC6:;
    /* $AAC6: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AAC7:;
    /* $AAC7: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AAC8:;
    /* $AAC8: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x0E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0E); g_cpu.A=r&0xFF; }
label_AACA:;
    /* $AACA: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AACB:;
    /* $AACB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAD0:;
    /* $AAD0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD3:;
    /* $AAD3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD6:;
    /* $AAD6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD9:;
    /* $AAD9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAE0; }
label_AADB:;
    /* $AADB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AADD:;
    /* $AADD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AAE0:;
    /* $AAE0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAE0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAE3:;
    /* $AAE3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAEA; }
label_AAE5:;
    /* $AAE5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AAE7:;
    /* $AAE7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AAEA:;
    /* $AAEA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAEA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAED:;
    /* $AAED: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAF4; }
label_AAEF:;
    /* $AAEF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AAF1:;
    /* $AAF1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AAF4:;
    /* $AAF4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAF7:;
    /* $AAF7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAFE; }
label_AAF9:;
    /* $AAF9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_AAFB:;
    /* $AAFB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AAFE:;
    /* $AAFE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B00); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAFE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB01:;
    /* $AB01: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB08; }
label_AB03:;
    /* $AB03: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AB05:;
    /* $AB05: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AB08:;
    /* $AB08: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B0A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB08, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB0B:;
    /* $AB0B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB12; }
label_AB0D:;
    /* $AB0D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AB0F:;
    /* $AB0F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AB12:;
    /* $AB12: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B14); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB12, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB15:;
    /* $AB15: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB1C; }
label_AB17:;
    /* $AB17: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_AB19:;
    /* $AB19: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AB1C:;
    /* $AB1C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB1F:;
    /* $AB1F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB26; }
label_AB21:;
    /* $AB21: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_AB23:;
    /* $AB23: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AB26:;
    /* $AB26: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB29:;
    /* $AB29: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB30; }
label_AB2B:;
    /* $AB2B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AB2D:;
    /* $AB2D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AB30:;
    /* $AB30: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_AA55_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA55_b11");
#endif
label_AA55:;
    /* $AA55: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA5C; }
label_AA57:;
    /* $AA57: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AA59:;
    /* $AA59: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AA5C:;
    /* $AA5C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A5E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B1A, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA5C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA5F:;
    /* $AA5F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA66; }
label_AA61:;
    /* $AA61: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_AA63:;
    /* $AA63: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AA66:;
    /* $AA66: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A68); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA66, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA69:;
    /* $AA69: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA70; }
label_AA6B:;
    /* $AA6B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AA6D:;
    /* $AA6D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AA70:;
    /* $AA70: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A72); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA70, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA73:;
    /* $AA73: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA7A; }
label_AA75:;
    /* $AA75: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AA77:;
    /* $AA77: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AA7A:;
    /* $AA7A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_9CB0_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9CB0_b11");
#endif
label_9CB0:;
    /* $9CB0: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x11 + g_cpu.X) & 0xFF), g_cpu.A);
label_9CB2:;
    /* $9CB2: 3B */ maybe_trigger_vblank(7); { uint16_t a=(0xA014 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9CB5:;
    /* $9CB5: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CB7:;
    /* $9CB7: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1C49), 11); return; }
label_9CB9:;
    /* $9CB9: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xD2) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CBB:;
    /* $9CBB: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xF9 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CBD:;
    /* $9CBD: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x2F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CBF:;
    /* $9CBF: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x42) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9CC1:;
    /* $9CC1: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CC3:;
    /* $9CC3: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_9D2F; }
label_9CC5:;
    /* $9CC5: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x68 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9CC7:;
    /* $9CC7: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1C8D), 11); return; }
label_9CC9:;
    /* $9CC9: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x6E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CCB:;
    /* $9CCB: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9CB0;
    }
label_9CCD:;
    /* $9CCD: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CCF:;
    /* $9CCF: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xE7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CD1:;
    /* $9CD1: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFD); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9CD3:;
    /* $9CD3: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x2B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CD5:;
    /* $9CD5: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CD7:;
    /* $9CD7: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_9CD8:;
    /* $9CD8: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x50 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9CDA:;
    /* $9CDA: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x3910 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9CDD:;
    /* $9CDD: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CDF:;
    /* $9CDF: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_9CE1:;
    /* $9CE1: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(2); goto label_9D3A; }
label_9CE3:;
    /* $9CE3: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xFB); FLAG_NZ(g_cpu.A);
label_9CE5:;
    /* $9CE5: 95 */ maybe_trigger_vblank(4); nes_write((0xF8 + g_cpu.X) & 0xFF, g_cpu.A);
label_9CE7:;
    /* $9CE7: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x7F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CE9:;
    /* $9CE9: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(2); goto label_9D65; }
label_9CEB:;
    /* $9CEB: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x1D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CED:;
    /* $9CED: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x53); FLAG_NZ(g_cpu.A);
label_9CEF:;
    /* $9CEF: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CF1:;
    /* $9CF1: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x58) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CF3:;
    /* $9CF3: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9CF5:;
    /* $9CF5: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x3D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9CF7:;
    /* $9CF7: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x93) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CF9:;
    /* $9CF9: 44 */ maybe_trigger_vblank(3); (void)nes_read(0xEB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CFB:;
    /* $9CFB: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x77); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9CFD:;
    /* $9CFD: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x9B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9CFF:;
    /* $9CFF: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xD7); FLAG_NZ(g_cpu.A);
label_9D01:;
    /* $9D01: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D03:;
    /* $9D03: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D05:;
    /* $9D05: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xDB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9D07:;
    /* $9D07: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D09:;
    /* $9D09: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xF7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D0B:;
    /* $9D0B: 44 */ maybe_trigger_vblank(3); (void)nes_read(0xDF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D0D:;
    /* $9D0D: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xF3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D0F:;
    /* $9D0F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D11:;
    /* $9D11: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D13:;
    /* $9D13: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xBF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D15:;
    /* $9D15: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D17:;
    /* $9D17: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D19:;
    /* $9D19: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xFD + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D1B:;
    /* $9D1B: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xFB) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D1D:;
    /* $9D1D: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x556F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D20:;
    /* $9D20: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x2541); FLAG_NZ(g_cpu.Y);
label_9D23:;
    /* $9D23: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x32 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D25:;
    /* $9D25: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D27:;
    /* $9D27: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D29:;
    /* $9D29: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x5C); FLAG_NZ(g_cpu.A);
label_9D2B:;
    /* $9D2B: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x40 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D2D:;
    /* $9D2D: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1CD4), 11); return; }
label_9D2F:;
    /* $9D2F: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x7B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D31:;
    /* $9D31: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9D31); return;
label_9D32:;
    /* $9D32: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x50; FLAG_NZ(g_cpu.Y);
label_9D34:;
    /* $9D34: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0x15 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9D36:;
    /* $9D36: FA */ maybe_trigger_vblank(2); /* NOP */
label_9D37:;
    /* $9D37: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D39:;
    /* $9D39: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9D39); return;
label_9D3A:;
    /* $9D3A: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x54; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D3C:;
    /* $9D3C: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x15) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9D3E:;
    /* $9D3E: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0x7941 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9D41:;
    /* $9D41: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x7E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D43:;
    /* $9D43: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D45:;
    /* $9D45: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9D71; }
label_9D47:;
    /* $9D47: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xF4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D49:;
    /* $9D49: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x5E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9D4B:;
    /* $9D4B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF1 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D4D:;
    /* $9D4D: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xDF); FLAG_NZ(g_cpu.A);
label_9D4F:;
    /* $9D4F: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D51:;
    /* $9D51: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xAF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D53:;
    /* $9D53: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D55:;
    /* $9D55: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xF3); FLAG_NZ(g_cpu.A);
label_9D57:;
    /* $9D57: 95 */ maybe_trigger_vblank(4); nes_write((0xFD + g_cpu.X) & 0xFF, g_cpu.A);
label_9D59:;
    /* $9D59: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xB4 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D5B:;
    /* $9D5B: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D44), 11); return; }
label_9D5D:;
    /* $9D5D: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFD + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D5F:;
    /* $9D5F: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x67 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D61:;
    /* $9D61: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x5E + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D63:;
    /* $9D63: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xAA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D65:;
    /* $9D65: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xEB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D67:;
    /* $9D67: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xFA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D69:;
    /* $9D69: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x28); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D6B:;
    /* $9D6B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xC2 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D6D:;
    /* $9D6D: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x2F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D6F:;
    /* $9D6F: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xF3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D71:;
    /* $9D71: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D7C), 11); return; }
label_9D73:;
    /* $9D73: 44 */ maybe_trigger_vblank(3); (void)nes_read(0xC5); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9D75:;
    /* $9D75: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xB7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D77:;
    /* $9D77: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9D79:;
    /* $9D79: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xAC) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9D7B:;
    /* $9D7B: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D6A), 11); return; }
label_9D7D:;
    /* $9D7D: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x4D); FLAG_NZ(g_cpu.A);
label_9D7F:;
    /* $9D7F: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x2D + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D81:;
    /* $9D81: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF2 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9D83:;
    /* $9D83: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9D83; g_rti_bank = 11; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9D84:; return;
label_9D86:; return;
label_9D89:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D90:; return;
label_9D92:; return;
label_9D95:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA3:; return;
label_9DA5:; return;
label_9DA7:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAD:; return;
label_9DAF:; return;
label_9DB1:; return;
label_9DB3:; return;
label_9DB4:; return;
label_9DB6:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC1:; return;
label_9DC3:; return;
label_9DC5:; return;
label_9DC7:; return;
label_9DC9:; return;
label_9DCB:; return;
label_9DCD:; return;
label_9DCF:; return;
label_9DD1:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD7:; return;
label_9DD9:; return;
label_9DDB:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE1:; return;
label_9DE3:; return;
label_9DE5:; return;
label_9DE6:; return;
label_9DE9:; return;
label_9DEB:; return;
label_9DED:; return;
label_9DEE:; return;
label_9DF1:; return;
label_9DF3:; return;
label_9DF6:; return;
label_9DF9:; return;
label_9DFB:; return;
label_9DFD:; return;
label_9DFF:; return;
label_9E01:; return;
label_9E02:; return;
label_9E05:; return;
label_9E07:; return;
label_9E09:; return;
label_9E0B:; return;
label_9E0D:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E13:; return;
label_9E15:; return;
label_9E17:; return;
label_9E19:; return;
label_9E1B:; return;
label_9E1D:; return;
label_9E1F:; return;
label_9E21:; return;
label_9E23:; return;
label_9E25:; return;
label_9E27:; return;
label_9E28:; return;
label_9E2A:; return;
label_9E2C:; return;
label_9E2F:; return;
label_9E31:; return;
label_9E33:; return;
label_9E34:; return;
label_9E36:; return;
label_9E37:; return;
label_9E39:; return;
label_9E3A:; return;
label_9E3D:; return;
label_9E40:; return;
label_9E42:; return;
label_9E45:; return;
label_9E47:; return;
label_9E49:; return;
label_9E4B:; return;
label_9E4D:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E53:; return;
label_9E55:; return;
label_9E57:; return;
label_9E59:; return;
label_9E5B:; return;
label_9E5D:; return;
label_9E5F:; return;
label_9E61:; return;
label_9E62:; return;
label_9E65:; return;
label_9E66:; return;
label_9E69:; return;
label_9E6B:; return;
label_9E6D:; return;
label_9E6F:; return;
label_9E71:; return;
label_9E73:; return;
label_9E75:; return;
label_9E77:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7D:; return;
label_9E7F:; return;
label_9E81:; return;
label_9E83:; return;
label_9E85:; return;
label_9E87:; return;
label_9E89:; return;
label_9E8B:; return;
label_9E8D:; return;
label_9E8F:; return;
label_9E91:; return;
label_9E93:; return;
label_9E95:; return;
label_9E97:; return;
label_9E99:; return;
label_9E9B:; return;
label_9E9D:; return;
label_9E9F:; return;
label_9EA1:; return;
label_9EA3:; return;
label_9EA5:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAA:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB1:; return;
label_9EB3:; return;
label_9EB4:; return;
label_9EB7:; return;
label_9EB9:; return;
label_9EBB:; return;
label_9EBD:; return;
label_9EBF:; return;
label_9EC1:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC7:; return;
label_9EC9:; return;
label_9ECB:; return;
label_9ECD:; return;
label_9ECF:; return;
label_9ED1:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED7:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDD:; return;
label_9EDF:; return;
label_9EE1:; return;
label_9EE3:; return;
label_9EE5:; return;
label_9EE7:; return;
label_9EE9:; return;
label_9EEB:; return;
label_9EED:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF3:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFD:; return;
label_9EFF:; return;
label_9F01:; return;
label_9F03:; return;
label_9F05:; return;
label_9F07:; return;
label_9F09:; return;
label_9F0B:; return;
label_9F0D:; return;
label_9F0F:; return;
label_9F12:; return;
label_9F14:; return;
label_9F16:; return;
label_9F19:; return;
label_9F1B:; return;
label_9F1D:; return;
label_9F1F:; return;
label_9F21:; return;
label_9F23:; return;
label_9F25:; return;
label_9F27:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F30:; return;
label_9F33:; return;
label_9F35:; return;
label_9F37:; return;
label_9F39:; return;
label_9F3B:; return;
label_9F3D:; return;
label_9F3F:; return;
label_9F41:; return;
label_9F43:; return;
label_9F45:; return;
label_9F47:; return;
label_9F49:; return;
label_9F4B:; return;
label_9F4D:; return;
label_9F4F:; return;
label_9F51:; return;
label_9F53:; return;
label_9F55:; return;
label_9F57:; return;
label_9F59:; return;
label_9F5B:; return;
label_9F5D:; return;
label_9F5F:; return;
label_9F61:; return;
label_9F64:; return;
label_9F67:; return;
label_9F69:; return;
label_9F6B:; return;
label_9F6D:; return;
label_9F6E:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F73:; return;
label_9F75:; return;
label_9F77:; return;
label_9F79:; return;
label_9F7B:; return;
label_9F7D:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F83:; return;
label_9F85:; return;
label_9F87:; return;
label_9F89:; return;
label_9F8B:; return;
label_9F8D:; return;
label_9F8F:; return;
label_9F91:; return;
label_9F93:; return;
label_9F95:; return;
label_9F97:; return;
label_9F99:; return;
label_9F9B:; return;
label_9F9D:; return;
label_9F9F:; return;
label_9FA1:; return;
label_9FA3:; return;
label_9FA5:; return;
label_9FA7:; return;
label_9FA9:; return;
label_9FAB:; return;
label_9FAD:; return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB1:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBD:; return;
label_9FBF:; return;
label_9FC1:; return;
label_9FC3:; return;
label_9FC5:; return;
label_9FC7:; return;
label_9FC9:; return;
label_9FCB:; return;
label_9FCD:; return;
label_9FCF:; return;
label_9FD1:; return;
label_9FD3:; return;
label_9FD5:; return;
label_9FD7:; return;
label_9FD9:; return;
label_9FDB:; return;
label_9FDD:; return;
label_9FDF:; return;
label_9FE1:; return;
label_9FE3:; return;
label_9FE5:; return;
label_9FE7:; return;
label_9FE9:; return;
label_9FEB:; return;
label_9FED:; return;
label_9FEF:; return;
label_9FF1:; return;
label_9FF3:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A001:; return;
label_A003:; return;
label_A005:; return;
label_A008:; return;
label_A00B:; return;
label_A00E:; return;
label_A010:; return;
label_A012:; return;
label_A015:; return;
label_A017:; return;
label_A01A:; return;
label_A01C:; return;
label_A01E:; return;
label_A01F:; return;
label_A022:; return;
label_A024:; return;
label_A026:; return;
label_A028:; return;
label_A029:; return;
label_A02A:; return;
label_A02D:; return;
label_A02F:; return;
label_A031:; return;
label_A034:; return;
label_A037:; return;
label_A039:; return;
label_A03B:; return;
label_A03D:; return;
label_A03F:; return;
label_A042:; return;
label_A045:; return;
label_A048:; return;
label_A04B:; return;
label_A04E:; return;
label_A050:; return;
label_A052:; return;
label_A055:; return;
label_A058:; return;
label_A05A:; return;
label_A05C:; return;
label_A05F:; return;
label_A062:; return;
label_A064:; return;
label_A066:; return;
label_A069:; return;
label_A06C:; return;
label_A06E:; return;
label_A070:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07A:; return;
label_A07D:; return;
label_A080:; return;
label_A082:; return;
label_A084:; return;
label_A087:; return;
label_A08A:; return;
label_A08C:; return;
label_A08E:; return;
label_A091:; return;
label_A094:; return;
label_A096:; return;
label_A098:; return;
label_A09B:; return;
label_A09E:; return;
label_A0A0:; return;
label_A0A2:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0AA:; return;
label_A0AC:; return;
label_A0AF:; return;
label_A0B2:; return;
label_A0B5:; return;
label_A0B6:; return;
label_A0B7:; return;
label_A0B9:; return;
label_A0BC:; return;
label_A0BD:; return;
label_A0BE:; return;
label_A0C1:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0C9:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0D0:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D5:; return;
label_A0D7:; return;
label_A0D8:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E2:; return;
label_A0E4:; return;
label_A0E7:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0ED:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F8:; return;
label_A0FA:; return;
label_A0FC:; return;
label_A0FE:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A108:; return;
label_A10B:; return;
label_A10D:; return;
label_A10F:; return;
label_A111:; return;
label_A113:; return;
label_A116:; return;
label_A117:; return;
label_A11A:; return;
label_A11B:; return;
label_A11E:; return;
label_A11F:; return;
label_A122:; return;
label_A124:; return;
label_A126:; return;
label_A129:; return;
label_A12B:; return;
label_A12D:; return;
label_A12F:; return;
label_A131:; return;
label_A134:; return;
label_A136:; return;
label_A139:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A146:; return;
label_A148:; return;
label_A14A:; return;
label_A14C:; return;
label_A14F:; return;
label_A150:; return;
label_A152:; return;
label_A154:; return;
label_A157:; return;
label_A15A:; return;
label_A15C:; return;
label_A15E:; return;
label_A160:; return;
label_A162:; return;
label_A164:; return;
label_A167:; return;
label_A16A:; return;
label_A16C:; return;
label_A16E:; return;
label_A171:; return;
label_A174:; return;
label_A176:; return;
label_A178:; return;
label_A17B:; return;
label_A17E:; return;
label_A180:; return;
label_A182:; return;
label_A185:; return;
label_A188:; return;
label_A18A:; return;
label_A18C:; return;
label_A18F:; return;
label_A192:; return;
label_A194:; return;
label_A196:; return;
label_A199:; return;
label_A19C:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A6:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1AD:; return;
label_A1B0:; return;
label_A1B2:; return;
label_A1B4:; return;
label_A1B7:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BE:; return;
label_A1C1:; return;
label_A1C4:; return;
label_A1C6:; return;
label_A1C8:; return;
label_A1CB:; return;
label_A1CE:; return;
label_A1D0:; return;
label_A1D2:; return;
label_A1D5:; return;
label_A1D8:; return;
label_A1DA:; return;
label_A1DC:; return;
label_A1DF:; return;
label_A1E2:; return;
label_A1E4:; return;
label_A1E6:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F1:; return;
label_A1F2:; return;
label_A1F5:; return;
label_A1F7:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FC:; return;
label_A1FE:; return;
label_A200:; return;
label_A202:; return;
label_A203:; return;
label_A206:; return;
label_A209:; return;
label_A20B:; return;
label_A20D:; return;
label_A20F:; return;
label_A212:; return;
label_A214:; return;
label_A216:; return;
label_A219:; return;
label_A21C:; return;
label_A21E:; return;
label_A220:; return;
label_A223:; return;
label_A226:; return;
label_A228:; return;
label_A22A:; return;
label_A22D:; return;
label_A230:; return;
label_A232:; return;
label_A234:; return;
label_A237:; return;
label_A23A:; return;
label_A23C:; return;
label_A23E:; return;
label_A241:; return;
label_A244:; return;
label_A246:; return;
label_A248:; return;
label_A24B:; return;
label_A24E:; return;
label_A250:; return;
label_A252:; return;
label_A255:; return;
label_A258:; return;
label_A25A:; return;
label_A25C:; return;
label_A25F:; return;
label_A262:; return;
label_A264:; return;
label_A266:; return;
label_A269:; return;
label_A26C:; return;
label_A26E:; return;
label_A270:; return;
label_A273:; return;
label_A276:; return;
label_A278:; return;
label_A27A:; return;
label_A27D:; return;
label_A280:; return;
label_A282:; return;
label_A284:; return;
label_A287:; return;
label_A28A:; return;
label_A28C:; return;
label_A28E:; return;
label_A291:; return;
label_A294:; return;
label_A296:; return;
label_A298:; return;
label_A29A:; return;
label_A29D:; return;
label_A2A0:; return;
label_A2A2:; return;
label_A2A5:; return;
label_A2A6:; return;
label_A2A9:; return;
label_A2AB:; return;
label_A2AD:; return;
label_A2B0:; return;
label_A2B3:; return;
label_A2B4:; return;
label_A2B6:; return;
label_A2B8:; return;
label_A2BB:; return;
label_A2BE:; return;
label_A2C0:; return;
label_A2C2:; return;
label_A2C4:; return;
label_A2C5:; return;
label_A2C8:; return;
label_A2C9:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2D0:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D7:; return;
label_A2DA:; return;
label_A2DD:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E4:; return;
label_A2E5:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2EC:; return;
label_A2EF:; return;
label_A2F2:; return;
label_A2F4:; return;
label_A2F5:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FC:; return;
label_A2FF:; return;
label_A300:; return;
label_A302:; return;
label_A303:; return;
label_A305:; return;
label_A307:; return;
label_A309:; return;
label_A30C:; return;
label_A30F:; return;
label_A311:; return;
label_A313:; return;
label_A316:; return;
label_A318:; return;
label_A31B:; return;
label_A31E:; return;
label_A321:; return;
label_A324:; return;
label_A327:; return;
label_A32A:; return;
label_A32D:; return;
label_A32F:; return;
label_A331:; return;
label_A334:; return;
label_A337:; return;
label_A339:; return;
label_A33B:; return;
label_A33E:; return;
label_A341:; return;
label_A343:; return;
label_A345:; return;
label_A348:; return;
label_A34B:; return;
label_A34D:; return;
label_A34F:; return;
label_A350:; return;
label_A351:; return;
label_A354:; return;
label_A355:; return;
label_A357:; return;
label_A359:; return;
label_A35C:; return;
label_A35F:; return;
label_A361:; return;
label_A363:; return;
label_A366:; return;
label_A369:; return;
label_A36B:; return;
label_A36D:; return;
label_A370:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A37A:; return;
label_A37D:; return;
label_A380:; return;
label_A383:; return;
label_A386:; return;
label_A389:; return;
label_A38B:; return;
label_A38C:; return;
label_A38E:; return;
label_A391:; return;
label_A394:; return;
label_A395:; return;
label_A397:; return;
label_A398:; return;
label_A39B:; return;
label_A39D:; return;
label_A3A0:; return;
label_A3A2:; return;
label_A3A5:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3AB:; return;
label_A3AD:; return;
label_A3AF:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BE:; return;
label_A3C0:; return;
label_A3C2:; return;
label_A3C4:; return;
label_A3C6:; return;
label_A3C8:; return;
label_A3C9:; return;
label_A3CB:; return;
label_A3CE:; return;
label_A3CF:; return;
label_A3D0:; return;
label_A3D1:; return;
label_A3D4:; return;
label_A3D6:; return;
label_A3D9:; return;
label_A3DA:; return;
label_A3DB:; return;
label_A3DD:; return;
label_A3DE:; return;
label_A3DF:; return;
label_A3E0:; return;
label_A3E1:; return;
label_A3E4:; return;
label_A3E7:; return;
label_A3E8:; return;
label_A3EB:; return;
label_A3EC:; return;
label_A3ED:; return;
label_A3EE:; return;
label_A3EF:; return;
label_A3F0:; return;
label_A3F2:; return;
label_A3F5:; return;
label_A3F6:; return;
label_A3F7:; return;
label_A3F9:; return;
label_A3FA:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FF:; return;
label_A400:; return;
label_A401:; return;
label_A402:; return;
label_A403:; return;
label_A406:; return;
label_A408:; return;
label_A40A:; return;
label_A40B:; return;
label_A40D:; return;
label_A40F:; return;
label_A411:; return;
label_A414:; return;
label_A417:; return;
label_A419:; return;
label_A41B:; return;
label_A41D:; return;
label_A41F:; return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42C:; return;
label_A42E:; return;
label_A42F:; return;
label_A432:; return;
label_A435:; return;
label_A437:; return;
label_A43A:; return;
label_A43D:; return;
label_A43F:; return;
label_A442:; return;
label_A444:; return;
label_A446:; return;
label_A449:; return;
label_A44C:; return;
label_A44E:; return;
label_A450:; return;
label_A453:; return;
label_A456:; return;
label_A458:; return;
label_A45A:; return;
label_A45D:; return;
label_A460:; return;
label_A462:; return;
label_A464:; return;
label_A467:; return;
label_A46A:; return;
label_A46C:; return;
label_A46E:; return;
label_A471:; return;
label_A474:; return;
label_A476:; return;
label_A478:; return;
label_A47B:; return;
label_A47E:; return;
label_A480:; return;
label_A482:; return;
label_A485:; return;
label_A488:; return;
label_A48A:; return;
label_A48C:; return;
label_A48F:; return;
label_A492:; return;
label_A494:; return;
label_A496:; return;
label_A499:; return;
label_A49C:; return;
label_A49E:; return;
label_A4A0:; return;
label_A4A2:; return;
label_A4A5:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AB:; return;
label_A4AC:; return;
label_A4AF:; return;
label_A4B2:; return;
label_A4B4:; return;
label_A4B7:; return;
label_A4BA:; return;
label_A4BD:; return;
label_A4C0:; return;
label_A4C2:; return;
label_A4C5:; return;
label_A4C7:; return;
label_A4C9:; return;
label_A4CB:; return;
label_A4CE:; return;
label_A4D0:; return;
label_A4D2:; return;
label_A4D4:; return;
label_A4D5:; return;
label_A4D8:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E3:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4EA:; return;
label_A4ED:; return;
label_A4EF:; return;
label_A4F1:; return;
label_A4F4:; return;
label_A4F7:; return;
label_A4F9:; return;
label_A4FB:; return;
label_A4FE:; return;
label_A501:; return;
label_A503:; return;
label_A505:; return;
label_A508:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A515:; return;
label_A518:; return;
label_A51B:; return;
label_A51D:; return;
label_A51F:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A527:; return;
label_A528:; return;
label_A529:; return;
label_A52B:; return;
label_A52D:; return;
label_A52E:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A536:; return;
label_A538:; return;
label_A53B:; return;
label_A53D:; return;
label_A53E:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54C:; return;
label_A54E:; return;
label_A551:; return;
label_A553:; return;
label_A555:; return;
label_A558:; return;
label_A55B:; return;
label_A55D:; return;
label_A55F:; return;
label_A562:; return;
label_A565:; return;
label_A567:; return;
label_A569:; return;
label_A56C:; return;
label_A56F:; return;
label_A571:; return;
label_A573:; return;
label_A576:; return;
label_A579:; return;
label_A57B:; return;
label_A57D:; return;
label_A580:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A589:; return;
label_A58C:; return;
label_A58D:; return;
label_A58F:; return;
label_A591:; return;
label_A594:; return;
label_A597:; return;
label_A599:; return;
label_A59B:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A8:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B4:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BC:; return;
label_A5BD:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C4:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D0:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D7:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DE:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E6:; return;
label_A5E8:; return;
label_A5EB:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A604:; return;
label_A606:; return;
label_A608:; return;
label_A60A:; return;
label_A60D:; return;
label_A60F:; return;
label_A612:; return;
label_A614:; return;
label_A617:; return;
label_A619:; return;
label_A61B:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A62A:; return;
label_A62C:; return;
label_A62F:; return;
label_A632:; return;
label_A635:; return;
label_A638:; return;
label_A63A:; return;
label_A63C:; return;
label_A63F:; return;
label_A642:; return;
label_A644:; return;
label_A646:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A650:; return;
label_A653:; return;
label_A656:; return;
label_A658:; return;
label_A65A:; return;
label_A65D:; return;
label_A660:; return;
label_A668:; return;
label_A66A:; return;
label_A66C:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A676:; return;
label_A678:; return;
label_A67A:; return;
label_A67D:; return;
label_A67F:; return;
label_A681:; return;
label_A683:; return;
label_A684:; return;
label_A685:; return;
label_A688:; return;
label_A68A:; return;
label_A68D:; return;
label_A690:; return;
label_A692:; return;
label_A695:; return;
label_A698:; return;
label_A69B:; return;
label_A69E:; return;
label_A6A1:; return;
label_A6A3:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B2:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BD:; return;
label_A6C0:; return;
label_A6C2:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C6:; return;
label_A6C9:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D7:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6E1:; return;
label_A6E3:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EC:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F7:; return;
label_A6F9:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FE:; return;
label_A701:; return;
label_A702:; return;
label_A703:; return;
label_A706:; return;
label_A708:; return;
label_A70A:; return;
label_A70C:; return;
label_A70D:; return;
label_A70F:; return;
label_A712:; return;
label_A715:; return;
label_A717:; return;
label_A71A:; return;
label_A71B:; return;
label_A71D:; return;
label_A71E:; return;
label_A721:; return;
label_A723:; return;
label_A725:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72F:; return;
label_A731:; return;
label_A734:; return;
label_A736:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A741:; return;
label_A744:; return;
label_A747:; return;
label_A74A:; return;
label_A74C:; return;
label_A74E:; return;
label_A750:; return;
label_A752:; return;
label_A754:; return;
label_A756:; return;
label_A758:; return;
label_A75A:; return;
label_A75C:; return;
label_A75E:; return;
label_A761:; return;
label_A762:; return;
label_A763:; return;
label_A766:; return;
label_A769:; return;
label_A76C:; return;
label_A76F:; return;
label_A772:; return;
label_A773:; return;
label_A775:; return;
label_A777:; return;
label_A778:; return;
label_A77B:; return;
label_A77C:; return;
label_A77F:; return;
label_A780:; return;
label_A783:; return;
label_A786:; return;
label_A788:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A793:; return;
label_A795:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AC:; return;
label_A7AE:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B8:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C2:; return;
label_A7C3:; return;
label_A7C5:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7CB:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E7:; return;
label_A7E9:; return;
label_A7EB:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F3:; return;
label_A7F4:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FE:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A80A:; return;
label_A80D:; return;
label_A810:; return;
label_A812:; return;
label_A814:; return;
label_A817:; return;
label_A81A:; return;
label_A81C:; return;
label_A81E:; return;
label_A821:; return;
label_A824:; return;
label_A827:; return;
label_A82A:; return;
label_A82C:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A837:; return;
label_A839:; return;
label_A83A:; return;
label_A83C:; return;
label_A83D:; return;
label_A840:; return;
label_A842:; return;
label_A845:; return;
label_A847:; return;
label_A84A:; return;
label_A84B:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A855:; return;
label_A858:; return;
label_A859:; return;
label_A85A:; return;
label_A85B:; return;
label_A85C:; return;
label_A85D:; return;
label_A85E:; return;
label_A85F:; return;
label_A860:; return;
label_A861:; return;
label_A862:; return;
label_A863:; return;
label_A864:; return;
label_A865:; return;
label_A866:; return;
label_A867:; return;
label_A868:; return;
label_A869:; return;
label_A86A:; return;
label_A86B:; return;
label_A86C:; return;
label_A86D:; return;
label_A86E:; return;
label_A86F:; return;
label_A871:; return;
label_A872:; return;
label_A874:; return;
label_A876:; return;
label_A878:; return;
label_A879:; return;
label_A87A:; return;
label_A87D:; return;
label_A87F:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A887:; return;
label_A888:; return;
label_A889:; return;
label_A88B:; return;
label_A88D:; return;
label_A890:; return;
label_A892:; return;
label_A894:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AE:; return;
label_A8B1:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BD:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C7:; return;
label_A8DF:; return;
label_A8E0:; return;
label_A8E3:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EC:; return;
label_A8EF:; return;
label_A8F2:; return;
label_A8F5:; return;
label_A8F8:; return;
label_A8FB:; return;
label_A8FE:; return;
label_A900:; return;
label_A902:; return;
label_A905:; return;
label_A908:; return;
label_A90A:; return;
label_A90C:; return;
label_A90F:; return;
label_A912:; return;
label_A914:; return;
label_A916:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A920:; return;
label_A921:; return;
label_A924:; return;
label_A926:; return;
label_A928:; return;
label_A92A:; return;
label_A92C:; return;
label_A92E:; return;
label_A930:; return;
label_A933:; return;
label_A936:; return;
label_A939:; return;
label_A93C:; return;
label_A93F:; return;
label_A942:; return;
label_A945:; return;
label_A948:; return;
label_A94B:; return;
label_A94E:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A958:; return;
label_A95A:; return;
label_A95C:; return;
label_A95F:; return;
label_A962:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A970:; return;
label_A973:; return;
label_A992:; return;
label_A995:; return;
label_A998:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A4:; return;
label_A9A7:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C5:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DC:; return;
label_A9DF:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FD:; return;
label_AA00:; return;
label_AA02:; return;
label_AA05:; return;
label_AA08:; return;
label_AA0B:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA12:; return;
label_AA24:; return;
label_AA26:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2C:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA30:; return;
label_AA32:; return;
label_AA35:; return;
label_AA38:; return;
label_AA3B:; return;
label_AA3E:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4D:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA55:; return;
label_AA57:; return;
label_AA59:; return;
label_AA5C:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA63:; return;
label_AA66:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA7A:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA85:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA90:; return;
label_AA92:; return;
label_AA94:; return;
label_AA97:; return;
label_AA98:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA6:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB2:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC3:; return;
label_AAC6:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACB:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE7:; return;
label_AAEA:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF7:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFE:; return;
label_AB01:; return;
label_AB03:; return;
label_AB05:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0D:; return;
label_AB0F:; return;
label_AB12:; return;
label_AB15:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1C:; return;
label_AB1F:; return;
label_AB21:; return;
label_AB23:; return;
label_AB26:; return;
label_AB29:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB33:; return;
label_AB35:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3E:; return;
label_AB40:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB52:; return;
label_AB54:; return;
label_AB55:; return;
label_AB56:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5E:; return;
label_AB60:; return;
label_AB62:; return;
label_AB63:; return;
label_AB64:; return;
label_AB66:; return;
label_AB67:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB71:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7D:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB8A:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB97:; return;
label_AB9A:; return;
label_AB9C:; return;
label_AB9E:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA6:; return;
label_ABA8:; return;
label_ABAB:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBF:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCE:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD6:; return;
label_ABD9:; return;
label_ABDC:; return;
label_ABDF:; return;
label_ABE2:; return;
label_ABE5:; return;
label_ABE8:; return;
label_ABEA:; return;
label_ABEC:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF3:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF8:; return;
label_ABFA:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC05:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1E:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC28:; return;
label_AC2B:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC83:; return;
label_AC86:; return;
label_AC87:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC90:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9B:; return;
label_AC9E:; return;
label_ACA0:; return;
label_ACA2:; return;
label_ACA5:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAC:; return;
label_ACAE:; return;
label_ACB1:; return;
label_ACB4:; return;
label_ACB7:; return;
label_ACBA:; return;
label_ACBD:; return;
label_ACBE:; return;
label_ACC1:; return;
label_ACC3:; return;
label_ACC6:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCC:; return;
label_ACCF:; return;
label_ACD1:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDB:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE5:; return;
label_ACE8:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_AD00:; return;
label_AD02:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD10:; return;
label_AD12:; return;
label_AD14:; return;
label_AD16:; return;
label_AD19:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD20:; return;
label_AD23:; return;
label_AD26:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD30:; return;
label_AD32:; return;
label_AD35:; return;
label_AD36:; return;
label_AD38:; return;
label_AD3A:; return;
label_AD3B:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD45:; return;
label_AD48:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD63:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD70:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD7A:; return;
label_AD7D:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD84:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBE:; return;
label_ADBF:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD6:; return;
label_ADD8:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDF:; return;
label_ADE2:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADE8:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADED:; return;
label_AE06:; return;
label_AE07:; return;
label_AE09:; return;
label_AE0B:; return;
label_AE0E:; return;
label_AE11:; return;
label_AE13:; return;
label_AE15:; return;
label_AE18:; return;
label_AE1B:; return;
label_AE1D:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE25:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE31:; return;
label_AE33:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3B:; return;
label_AE3D:; return;
label_AE40:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE4A:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE54:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5B:; return;
label_AE5E:; return;
label_AE61:; return;
label_AE63:; return;
label_AE65:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE76:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7D:; return;
label_AE80:; return;
label_AE81:; return;
label_AE83:; return;
label_AE85:; return;
label_AE86:; return;
label_AEB2:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEBF:; return;
label_AEC1:; return;
label_AEC3:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECA:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED5:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDC:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE2:; return;
label_AEE4:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF5:; return;
label_AEF8:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1A:; return;
label_AF1B:; return;
label_AF1E:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2D:; return;
label_AF30:; return;
label_AF33:; return;
label_AF35:; return;
label_AF37:; return;
label_AF3A:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF45:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4B:; return;
label_AF4C:; return;
label_AF4E:; return;
label_AF50:; return;
label_AF52:; return;
}

void func_BCA0_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCA0_b11");
#endif
label_BCA0:;
    /* $BCA0: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x40 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BCA2:;
    /* $BCA2: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x1F15; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BCA5:;
    /* $BCA5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BCA7:;
    /* $BCA7: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x7D); FLAG_NZ(g_cpu.A);
label_BCA9:;
    /* $BCA9: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_BCA0;
    }
label_BCAB:;
    /* $BCAB: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCAD:;
    /* $BCAD: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BCAF:;
    /* $BCAF: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BCB1:;
    /* $BCB1: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x9D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BCB3:;
    /* $BCB3: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x55 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BCB5:;
    /* $BCB5: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xBCB5; g_rti_bank = 11; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA96_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA96_b11");
#endif
label_AA96:;
    /* $AA96: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_AA97:;
    /* $AA97: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AA98:;
    /* $AA98: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_AA9A:;
    /* $AA9A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_AA9C:;
    /* $AA9C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_AA9E:;
    /* $AA9E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xB8AA); FLAG_NZ(g_cpu.A);
label_AAA1:;
    /* $AAA1: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAA2:;
    /* $AAA2: DA */ maybe_trigger_vblank(2); /* NOP */
label_AAA3:;
    /* $AAA3: DC */ maybe_trigger_vblank(4); (void)nes_read((0x108F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAA6:;
    /* $AAA6: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AAA7:;
    /* $AAA7: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_AAA8:;
    /* $AAA8: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AAA9:;
    /* $AAA9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAAA:;
    /* $AAAA: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0xA6 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AAAC:;
    /* $AAAC: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AAAD:;
    /* $AAAD: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAAF:;
    /* $AAAF: 8F */ maybe_trigger_vblank(4); nes_write(0x9616, g_cpu.A & g_cpu.X); /* SAX */
label_AAB2:;
    /* $AAB2: 96 */ maybe_trigger_vblank(4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AAB4:;
    /* $AAB4: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x17); FLAG_NZ(g_cpu.X);
label_AAB6:;
    /* $AAB6: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xAA) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAB8:;
    /* $AAB8: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AA96;
    }
label_AABA:;
    /* $AABA: 8F */ maybe_trigger_vblank(4); nes_write(0x091C, g_cpu.A & g_cpu.X); /* SAX */
label_AABD:;
    /* $AABD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ABF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAABD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC0:;
    /* $AAC0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC3:;
    /* $AAC3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAC6:;
    /* $AAC6: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AAC7:;
    /* $AAC7: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AAC8:;
    /* $AAC8: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x0E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0E); g_cpu.A=r&0xFF; }
label_AACA:;
    /* $AACA: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AACB:;
    /* $AACB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAD0:;
    /* $AAD0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD3:;
    /* $AAD3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD6:;
    /* $AAD6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAD6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAD9:;
    /* $AAD9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAE0; }
label_AADB:;
    /* $AADB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AADD:;
    /* $AADD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AAE0:;
    /* $AAE0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAE0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAE3:;
    /* $AAE3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAEA; }
label_AAE5:;
    /* $AAE5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AAE7:;
    /* $AAE7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AAEA:;
    /* $AAEA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAEA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAED:;
    /* $AAED: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAF4; }
label_AAEF:;
    /* $AAEF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_AAF1:;
    /* $AAF1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AAF4:;
    /* $AAF4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAF7:;
    /* $AAF7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AAFE; }
label_AAF9:;
    /* $AAF9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_AAFB:;
    /* $AAFB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AAFE:;
    /* $AAFE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B00); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAFE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB01:;
    /* $AB01: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB08; }
label_AB03:;
    /* $AB03: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x95; FLAG_NZ(g_cpu.X);
label_AB05:;
    /* $AB05: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AB08:;
    /* $AB08: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B0A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB08, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB0B:;
    /* $AB0B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB12; }
label_AB0D:;
    /* $AB0D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AB0F:;
    /* $AB0F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AB12:;
    /* $AB12: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B14); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB12, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB15:;
    /* $AB15: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB1C; }
label_AB17:;
    /* $AB17: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_AB19:;
    /* $AB19: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AB1C:;
    /* $AB1C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB1F:;
    /* $AB1F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB26; }
label_AB21:;
    /* $AB21: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_AB23:;
    /* $AB23: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AB26:;
    /* $AB26: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB29:;
    /* $AB29: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB30; }
label_AB2B:;
    /* $AB2B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_AB2D:;
    /* $AB2D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_AB30:;
    /* $AB30: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_ACD9_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACD9_b11");
#endif
label_ACD9:;
    /* $ACD9: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xACE8); FLAG_NZ(g_cpu.Y);
label_ACDC:;
    /* $ACDC: DA */ maybe_trigger_vblank(2); /* NOP */
label_ACDD:;
    /* $ACDD: DC */ maybe_trigger_vblank(4); (void)nes_read((0x1E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACE0:;
    /* $ACE0: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_ACE1:;
    /* $ACE1: DC */ maybe_trigger_vblank(4); (void)nes_read((0x208F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACE4:;
    /* $ACE4: DA */ maybe_trigger_vblank(2); /* NOP */
label_ACE5:;
    /* $ACE5: DC */ maybe_trigger_vblank(4); (void)nes_read((0x228F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACE8:;
    /* $ACE8: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_ACE9:;
    /* $ACE9: DC */ maybe_trigger_vblank(4); (void)nes_read((0x208F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACEC:;
    /* $ACEC: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0xDC + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACEE:;
    /* $ACEE: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xDCD6); FLAG_NZ(g_cpu.Y);
label_ACF1:;
    /* $ACF1: 8F */ maybe_trigger_vblank(4); nes_write(0x9624, g_cpu.A & g_cpu.X); /* SAX */
label_ACF4:;
    /* $ACF4: 96 */ maybe_trigger_vblank(4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_ACF6:;
    /* $ACF6: 66 */ maybe_trigger_vblank(5); { uint16_t a=0xFA; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACF8:;
    /* $ACF8: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0xF3 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_ACFA:;
    /* $ACFA: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xDCD0); FLAG_NZ(g_cpu.Y);
label_ACFD:;
    /* $ACFD: 8F */ maybe_trigger_vblank(4); nes_write(0x092C, g_cpu.A & g_cpu.X); /* SAX */
label_AD00:;
    /* $AD00: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD02:;
    /* $AD02: 8F */ maybe_trigger_vblank(4); nes_write(0x931E, g_cpu.A & g_cpu.X); /* SAX */
label_AD05:;
    /* $AD05: 94 */ maybe_trigger_vblank(4); nes_write((0xA3 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD07:;
    /* $AD07: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x17); FLAG_NZ(g_cpu.Y);
label_AD09:;
    /* $AD09: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xAD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD0B:;
    /* $AD0B: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xDC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD0D:;
    /* $AD0D: 8F */ maybe_trigger_vblank(4); nes_write(0x9424, g_cpu.A & g_cpu.X); /* SAX */
label_AD10:;
    /* $AD10: 94 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AD12:;
    /* $AD12: 64 */ maybe_trigger_vblank(3); (void)nes_read(0xFA); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD14:;
    /* $AD14: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD16:;
    /* $AD16: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0xDCD3); FLAG_NZ(g_cpu.A);
label_AD19:;
    /* $AD19: 8F */ maybe_trigger_vblank(4); nes_write(0x921E, g_cpu.A & g_cpu.X); /* SAX */
label_AD1C:;
    /* $AD1C: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_AD1E:;
    /* $AD1E: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x17 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AD20:;
    /* $AD20: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0xD3AD + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD23:;
    /* $AD23: DC */ maybe_trigger_vblank(4); (void)nes_read((0x248F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD26:;
    /* $AD26: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_AD28:;
    /* $AD28: 93 */ maybe_trigger_vblank(6); /* ILLEGAL $93 — skip 2 */
label_AD2A:;
    /* $AD2A: FA */ maybe_trigger_vblank(2); /* NOP */
label_AD2B:;
    /* $AD2B: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x26 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD2D:;
    /* $AD2D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6520); FLAG_NZ(g_cpu.A);
label_AD30:;
    /* $AD30: 87 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_AD32:;
    /* $AD32: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AD35:;
    /* $AD35: FA */ maybe_trigger_vblank(2); /* NOP */
label_AD36:;
    /* $AD36: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_AD38:;
    /* $AD38: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_AD3A:;
    /* $AD3A: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AD3B:;
    /* $AD3B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
}

void func_934A_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_934A_b11");
#endif
label_934A:;
    /* $934A: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_934B:;
    /* $934B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x934B); return;
}

void func_BD20_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD20_b11");
#endif
label_BD20:;
    /* $BD20: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x44 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x44); g_cpu.A=r&0xFF; }
label_BD22:;
    /* $BD22: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0x10; FLAG_NZ(g_cpu.A);
label_BD24:;
    /* $BD24: EA */ maybe_trigger_vblank(2); /* NOP */
label_BD25:;
    /* $BD25: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BD27:;
    /* $BD27: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBD27); return;
}

void func_80B4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80B4_b11");
#endif
label_80B4:;
    /* $80B4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80B7:;
    /* $80B7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80BA:;
    /* $80BA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_80C1; }
label_80BC:;
    /* $80BC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3B; FLAG_NZ(g_cpu.X);
label_80BE:;
    /* $80BE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_80C1:;
    /* $80C1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_80C4_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_80C8;
    }
label_80C4:;
    /* $80C4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_80C6:;
    /* $80C6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_80C8:;
    /* $80C8: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_80CA:;
    /* $80CA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_80CD; }
label_80CC:;
    /* $80CC: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_80CD:;
    /* $80CD: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_80CE:;
    /* $80CE: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_80C4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80C4_b11");
#endif
    func_80C4_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_80C8_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80C8_b11");
#endif
    func_80C4_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_817E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_817E_b11");
#endif
label_817E:;
    /* $817E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0180); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x817E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8181:;
    /* $8181: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0183); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA1AD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8181, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8184:;
    /* $8184: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0186); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8184, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8187:;
    /* $8187: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0189); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA19E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8187, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_818A:;
    /* $818A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8191; }
label_818C:;
    /* $818C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x42; FLAG_NZ(g_cpu.X);
label_818E:;
    /* $818E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_8191:;
    /* $8191: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0193); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8191, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8194:;
    /* $8194: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_819B; }
label_8196:;
    /* $8196: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3B; FLAG_NZ(g_cpu.X);
label_8198:;
    /* $8198: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_819B:;
    /* $819B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_8385_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8385_b11");
#endif
label_8385:;
    /* $8385: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0387); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA38E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8385, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8388:;
    /* $8388: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x038A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8388, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_838B:;
    /* $838B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA0B4, 11); return;
}

void func_83AE_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83AE_b11");
#endif
label_83AE:;
    /* $83AE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_83B0:;
    /* $83B0: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_83B2:;
    /* $83B2: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_83B4:;
    /* $83B4: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_83B7; }
label_83B6:;
    /* $83B6: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_83B7:;
    /* $83B7: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_83B8:;
    /* $83B8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8A31_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A31_b11");
#endif
label_8A31:;
    /* $8A31: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78F0); FLAG_NZ(g_cpu.A);
label_8A34:;
    /* $8A34: 8D */ maybe_trigger_vblank(4); nes_write(0x0501, g_cpu.A);
label_8A37:;
    /* $8A37: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD8D5, -1); return;
}

void func_8C15_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C15_b11");
#endif
label_8C15:;
    /* $8C15: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C17:;
    /* $8C17: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8C1A:;
    /* $8C1A: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8C1C:;
    /* $8C1C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8C1D:;
    /* $8C1D: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x58 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x58); g_cpu.A=r&0xFF; }
label_8C1F:;
    /* $8C1F: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C22:;
    /* $8C22: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_95C8_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_95CD;
    }
label_95C8:;
    /* $95C8: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_95CA:;
    /* $95CA: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95CD:;
    /* $95CD: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_95CE:;
    /* $95CE: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_95D0:;
    /* $95D0: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_95D2:;
    /* $95D2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95D6; }
label_95D4:;
    /* $95D4: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95D6:;
    /* $95D6: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_95D9:;
    /* $95D9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_95C8_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95C8_b11");
#endif
    func_95C8_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_95CD_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95CD_b11");
#endif
    func_95C8_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A38E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A38E_b11");
#endif
label_A38E:;
    /* $A38E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8FCF, 11); return;
}

void func_A0B4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0B4_b11");
#endif
label_A0B4:;
    /* $A0B4: 8F */ maybe_trigger_vblank(4); nes_write(0x0A48, g_cpu.A & g_cpu.X); /* SAX */
label_A0B7:;
    /* $A0B7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A0B9:;
    /* $A0B9: 8D */ maybe_trigger_vblank(4); nes_write(0x62C7, g_cpu.A);
label_A0BC:;
    /* $A0BC: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0BD:;
    /* $A0BD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

