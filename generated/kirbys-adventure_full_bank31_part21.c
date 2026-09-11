/* kirbys-adventure_full_bank31_part21.c — PRG bank 31 function bodies (sub-part 21).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_C52E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C52E");
#endif
label_C52E:;
    /* $C52E: E8 */ nes_instruction_boundary(0xC52E, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_C52F:;
    /* $C52F: 68 */ nes_instruction_boundary(0xC52F, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_C530:;
    /* $C530: A8 */ nes_instruction_boundary(0xC530, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_C531:;
    /* $C531: 4C */ nes_instruction_boundary(0xC531, 3); nes_cpu_instruction_boundary(0xC446, 2); call_by_address_tail(0xC446, -1); return;
}

void func_CF11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF11");
#endif
label_CF11:;
    /* $CF11: 20 */ nes_instruction_boundary(0xCF11, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F13); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0FF0, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCF11, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CF14:;
    /* $CF14: 88 */ nes_instruction_boundary(0xCF14, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF15:;
    /* $CF15: B1 */ nes_instruction_boundary(0xCF15, 5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF17:;
    /* $CF17: 85 */ nes_instruction_boundary(0xCF17, 3); nes_write(0x1F, g_cpu.A);
label_CF19:;
    /* $CF19: 88 */ nes_instruction_boundary(0xCF19, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF1A:;
    /* $CF1A: B1 */ nes_instruction_boundary(0xCF1A, 5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF1C:;
    /* $CF1C: 85 */ nes_instruction_boundary(0xCF1C, 3); nes_write(0x1E, g_cpu.A);
label_CF1E:;
    /* $CF1E: A9 */ nes_instruction_boundary(0xCF1E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CF20:;
    /* $CF20: 4C */ nes_instruction_boundary(0xCF20, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_FB61(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB61");
#endif
label_FB61:;
    /* $FB61: DD */ nes_instruction_boundary(0xFB61, 4); { uint8_t m=nes_read((0x018D + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FB64:;
    /* $FB64: 80 */ nes_instruction_boundary(0xFB64, 2); /* NOP */
label_FB66:;
    /* $FB66: 83 */ nes_instruction_boundary(0xFB66, 6); nes_write(nes_read16zp((0x8D + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_FB68:;
    /* $FB68: 00 */ nes_instruction_boundary(0xFB68, 7); nes_brk_executed(0xFB68); return;
}

void func_F918(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F918");
#endif
label_F918:;
    /* $F918: 49 */ nes_instruction_boundary(0xF918, 2); g_cpu.A ^= 0x8E; FLAG_NZ(g_cpu.A);
label_F91A:;
    /* $F91A: 00 */ nes_instruction_boundary(0xF91A, 7); nes_brk_executed(0xF91A); return;
}

void func_EED6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EED6");
#endif
label_EED6:;
    /* $EED6: A9 */ nes_instruction_boundary(0xEED6, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_EED8:;
    /* $EED8: AA */ nes_instruction_boundary(0xEED8, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EED9:;
    /* $EED9: 18 */ nes_instruction_boundary(0xEED9, 2); g_cpu.C = 0;
label_EEDA:;
    /* $EEDA: 60 */ nes_instruction_boundary(0xEEDA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_FE50(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FE50");
#endif
label_FE50:;
    /* $FE50: 56 */ nes_instruction_boundary(0xFE50, 6); { uint16_t a=(0x5A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FE52:;
    /* $FE52: A5 */ nes_instruction_boundary(0xFE52, 3); g_cpu.A = nes_read(0x95); FLAG_NZ(g_cpu.A);
label_FE54:;
    /* $FE54: 55 */ nes_instruction_boundary(0xFE54, 4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE56:;
    /* $FE56: 55 */ nes_instruction_boundary(0xFE56, 4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE58:;
    /* $FE58: 55 */ nes_instruction_boundary(0xFE58, 4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE5A:;
    /* $FE5A: 55 */ nes_instruction_boundary(0xFE5A, 4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE5C:;
    /* $FE5C: 55 */ nes_instruction_boundary(0xFE5C, 4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE5E:;
    /* $FE5E: 55 */ nes_instruction_boundary(0xFE5E, 4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE60:;
    /* $FE60: 55 */ nes_instruction_boundary(0xFE60, 4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE62:;
    /* $FE62: 55 */ nes_instruction_boundary(0xFE62, 4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE64:;
    /* $FE64: 55 */ nes_instruction_boundary(0xFE64, 4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE66:;
    /* $FE66: 53 */ nes_instruction_boundary(0xFE66, 8); { uint16_t a=(nes_read16zp(0x35) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_FE68:;
    /* $FE68: 55 */ nes_instruction_boundary(0xFE68, 4); g_cpu.A ^= nes_read((0xD5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE6A:;
    /* $FE6A: 54 */ nes_instruction_boundary(0xFE6A, 4); (void)nes_read((0x55 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FE6C:;
    /* $FE6C: 55 */ nes_instruction_boundary(0xFE6C, 4); g_cpu.A ^= nes_read((0x55 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FE6E:;
    /* $FE6E: A9 */ nes_instruction_boundary(0xFE6E, 2); g_cpu.A = 0xA5; FLAG_NZ(g_cpu.A);
label_FE70:;
    /* $FE70: FF */ nes_instruction_boundary(0xFE70, 7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE73:;
    /* $FE73: FF */ nes_instruction_boundary(0xFE73, 7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE76:;
    /* $FE76: FF */ nes_instruction_boundary(0xFE76, 7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE79:;
    /* $FE79: FF */ nes_instruction_boundary(0xFE79, 7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE7C:;
    /* $FE7C: FF */ nes_instruction_boundary(0xFE7C, 7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE7F:;
    /* $FE7F: FF */ nes_instruction_boundary(0xFE7F, 7); { uint16_t a=(0xAA69 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FE82:;
    /* $FE82: AA */ nes_instruction_boundary(0xFE82, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE83:;
    /* $FE83: AA */ nes_instruction_boundary(0xFE83, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE84:;
    /* $FE84: AA */ nes_instruction_boundary(0xFE84, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE85:;
    /* $FE85: AA */ nes_instruction_boundary(0xFE85, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE86:;
    /* $FE86: AA */ nes_instruction_boundary(0xFE86, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE87:;
    /* $FE87: AA */ nes_instruction_boundary(0xFE87, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE88:;
    /* $FE88: AA */ nes_instruction_boundary(0xFE88, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE89:;
    /* $FE89: AA */ nes_instruction_boundary(0xFE89, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8A:;
    /* $FE8A: AA */ nes_instruction_boundary(0xFE8A, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8B:;
    /* $FE8B: AA */ nes_instruction_boundary(0xFE8B, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8C:;
    /* $FE8C: AA */ nes_instruction_boundary(0xFE8C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8D:;
    /* $FE8D: AA */ nes_instruction_boundary(0xFE8D, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8E:;
    /* $FE8E: AA */ nes_instruction_boundary(0xFE8E, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE8F:;
    /* $FE8F: AA */ nes_instruction_boundary(0xFE8F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE90:;
    /* $FE90: AA */ nes_instruction_boundary(0xFE90, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE91:;
    /* $FE91: AA */ nes_instruction_boundary(0xFE91, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE92:;
    /* $FE92: AA */ nes_instruction_boundary(0xFE92, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE93:;
    /* $FE93: AA */ nes_instruction_boundary(0xFE93, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE94:;
    /* $FE94: AA */ nes_instruction_boundary(0xFE94, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE95:;
    /* $FE95: AA */ nes_instruction_boundary(0xFE95, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE96:;
    /* $FE96: AA */ nes_instruction_boundary(0xFE96, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE97:;
    /* $FE97: F0 */ nes_instruction_boundary(0xFE97, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1E43), -1); return; }
label_FE99:;
    /* $FE99: AA */ nes_instruction_boundary(0xFE99, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9A:;
    /* $FE9A: AA */ nes_instruction_boundary(0xFE9A, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9B:;
    /* $FE9B: AA */ nes_instruction_boundary(0xFE9B, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9C:;
    /* $FE9C: EA */ nes_instruction_boundary(0xFE9C, 2); /* NOP */
label_FE9D:;
    /* $FE9D: 98 */ nes_instruction_boundary(0xFE9D, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_FE9E:;
    /* $FE9E: AA */ nes_instruction_boundary(0xFE9E, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FE9F:;
    /* $FE9F: AA */ nes_instruction_boundary(0xFE9F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA0:;
    /* $FEA0: AA */ nes_instruction_boundary(0xFEA0, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA1:;
    /* $FEA1: AA */ nes_instruction_boundary(0xFEA1, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA2:;
    /* $FEA2: AA */ nes_instruction_boundary(0xFEA2, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA3:;
    /* $FEA3: AA */ nes_instruction_boundary(0xFEA3, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA4:;
    /* $FEA4: AA */ nes_instruction_boundary(0xFEA4, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA5:;
    /* $FEA5: AA */ nes_instruction_boundary(0xFEA5, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA6:;
    /* $FEA6: AA */ nes_instruction_boundary(0xFEA6, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA7:;
    /* $FEA7: AA */ nes_instruction_boundary(0xFEA7, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA8:;
    /* $FEA8: AA */ nes_instruction_boundary(0xFEA8, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEA9:;
    /* $FEA9: AA */ nes_instruction_boundary(0xFEA9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEAA:;
    /* $FEAA: AA */ nes_instruction_boundary(0xFEAA, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEAB:;
    /* $FEAB: AA */ nes_instruction_boundary(0xFEAB, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FEAC:;
    /* $FEAC: FA */ nes_instruction_boundary(0xFEAC, 2); /* NOP */
label_FEAD:;
    /* $FEAD: 2B */ nes_instruction_boundary(0xFEAD, 2); g_cpu.A &= 0x21; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_FEAF:;
    /* $FEAF: 04 */ nes_instruction_boundary(0xFEAF, 3); (void)nes_read(0xB8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FEB1:;
    /* $FEB1: FF */ nes_instruction_boundary(0xFEB1, 7); { uint16_t a=(0xEB7F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FEB4:;
    /* $FEB4: 1F */ nes_instruction_boundary(0xFEB4, 7); { uint16_t a=(0x0000 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_FEB7:;
    /* $FEB7: 00 */ nes_instruction_boundary(0xFEB7, 7); nes_brk_executed(0xFEB7); return;
}

void func_FC50(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FC50");
#endif
label_FC50:;
    /* $FC50: E9 */ nes_instruction_boundary(0xFC50, 2); { uint8_t m=0x57; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FC52:;
    /* $FC52: EB */ nes_instruction_boundary(0xFC52, 2); { uint8_t m=0x73; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FC54:;
    /* $FC54: A5 */ nes_instruction_boundary(0xFC54, 3); g_cpu.A = nes_read(0x5A); FLAG_NZ(g_cpu.A);
label_FC56:;
    /* $FC56: A5 */ nes_instruction_boundary(0xFC56, 3); g_cpu.A = nes_read(0x4A); FLAG_NZ(g_cpu.A);
label_FC58:;
    /* $FC58: A5 */ nes_instruction_boundary(0xFC58, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_FC5A:;
    /* $FC5A: 00 */ nes_instruction_boundary(0xFC5A, 7); nes_brk_executed(0xFC5A); return;
}

void func_C9F3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C9F3");
#endif
label_C9F3:;
    /* $C9F3: 0A */ nes_instruction_boundary(0xC9F3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_C9F4:;
    /* $C9F4: 29 */ nes_instruction_boundary(0xC9F4, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_C9F6:;
    /* $C9F6: 05 */ nes_instruction_boundary(0xC9F6, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_C9F8:;
    /* $C9F8: 85 */ nes_instruction_boundary(0xC9F8, 3); nes_write(0x00, g_cpu.A);
label_C9FA:;
    /* $C9FA: 8A */ nes_instruction_boundary(0xC9FA, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_C9FB:;
    /* $C9FB: 4A */ nes_instruction_boundary(0xC9FB, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_C9FC:;
    /* $C9FC: 4A */ nes_instruction_boundary(0xC9FC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_C9FD:;
    /* $C9FD: 29 */ nes_instruction_boundary(0xC9FD, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_C9FF:;
    /* $C9FF: 85 */ nes_instruction_boundary(0xC9FF, 3); nes_write(0x01, g_cpu.A);
label_CA01:;
    /* $CA01: 98 */ nes_instruction_boundary(0xCA01, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA02:;
    /* $CA02: 0A */ nes_instruction_boundary(0xCA02, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_CA03:;
    /* $CA03: 29 */ nes_instruction_boundary(0xCA03, 2); g_cpu.A &= 0x38; FLAG_NZ(g_cpu.A);
label_CA05:;
    /* $CA05: 05 */ nes_instruction_boundary(0xCA05, 3); g_cpu.A |= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_CA07:;
    /* $CA07: 85 */ nes_instruction_boundary(0xCA07, 3); nes_write(0x01, g_cpu.A);
label_CA09:;
    /* $CA09: A5 */ nes_instruction_boundary(0xCA09, 3); g_cpu.A = nes_read(0x4A); FLAG_NZ(g_cpu.A);
label_CA0B:;
    /* $CA0B: 29 */ nes_instruction_boundary(0xCA0B, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_CA0D:;
    /* $CA0D: D0 */ nes_instruction_boundary(0xCA0D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_CA4F; }
label_CA0F:;
    /* $CA0F: A4 */ nes_instruction_boundary(0xCA0F, 3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_CA11:;
    /* $CA11: 8A */ nes_instruction_boundary(0xCA11, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA12:;
    /* $CA12: 29 */ nes_instruction_boundary(0xCA12, 2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_CA14:;
    /* $CA14: F0 */ nes_instruction_boundary(0xCA14, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_CA1A; }
label_CA16:;
    /* $CA16: 98 */ nes_instruction_boundary(0xCA16, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA17:;
    /* $CA17: 09 */ nes_instruction_boundary(0xCA17, 2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_CA19:;
    /* $CA19: A8 */ nes_instruction_boundary(0xCA19, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_CA1A:;
    /* $CA1A: A6 */ nes_instruction_boundary(0xCA1A, 3); g_cpu.X = nes_read(0x00); FLAG_NZ(g_cpu.X);
label_CA1C:;
    /* $CA1C: B9 */ nes_instruction_boundary(0xCA1C, 4); g_cpu.A = nes_read((0x66ED + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA1F:;
    /* $CA1F: 3D */ nes_instruction_boundary(0xCA1F, 4); g_cpu.A &= nes_read((0xCA8E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA22:;
    /* $CA22: 1D */ nes_instruction_boundary(0xCA22, 4); g_cpu.A |= nes_read((0xCA9E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA25:;
    /* $CA25: 99 */ nes_instruction_boundary(0xCA25, 5); nes_write((0x66ED + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CA28:;
    /* $CA28: 98 */ nes_instruction_boundary(0xCA28, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA29:;
    /* $CA29: 18 */ nes_instruction_boundary(0xCA29, 2); g_cpu.C = 0;
label_CA2A:;
    /* $CA2A: 69 */ nes_instruction_boundary(0xCA2A, 2); { uint16_t r = g_cpu.A + 0xED + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xED); g_cpu.A=r&0xFF; }
label_CA2C:;
    /* $CA2C: 85 */ nes_instruction_boundary(0xCA2C, 3); nes_write(0x16, g_cpu.A);
label_CA2E:;
    /* $CA2E: A9 */ nes_instruction_boundary(0xCA2E, 2); g_cpu.A = 0x66; FLAG_NZ(g_cpu.A);
label_CA30:;
    /* $CA30: 69 */ nes_instruction_boundary(0xCA30, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CA32:;
    /* $CA32: 85 */ nes_instruction_boundary(0xCA32, 3); nes_write(0x17, g_cpu.A);
label_CA34:;
    /* $CA34: 98 */ nes_instruction_boundary(0xCA34, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA35:;
    /* $CA35: 29 */ nes_instruction_boundary(0xCA35, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_CA37:;
    /* $CA37: 09 */ nes_instruction_boundary(0xCA37, 2); g_cpu.A |= 0xC0; FLAG_NZ(g_cpu.A);
label_CA39:;
    /* $CA39: 85 */ nes_instruction_boundary(0xCA39, 3); nes_write(0x02, g_cpu.A);
label_CA3B:;
    /* $CA3B: 98 */ nes_instruction_boundary(0xCA3B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA3C:;
    /* $CA3C: 29 */ nes_instruction_boundary(0xCA3C, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_CA3E:;
    /* $CA3E: 4A */ nes_instruction_boundary(0xCA3E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA3F:;
    /* $CA3F: 4A */ nes_instruction_boundary(0xCA3F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA40:;
    /* $CA40: 4A */ nes_instruction_boundary(0xCA40, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA41:;
    /* $CA41: 4A */ nes_instruction_boundary(0xCA41, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA42:;
    /* $CA42: 09 */ nes_instruction_boundary(0xCA42, 2); g_cpu.A |= 0x23; FLAG_NZ(g_cpu.A);
label_CA44:;
    /* $CA44: 85 */ nes_instruction_boundary(0xCA44, 3); nes_write(0x03, g_cpu.A);
label_CA46:;
    /* $CA46: A9 */ nes_instruction_boundary(0xCA46, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_CA48:;
    /* $CA48: 85 */ nes_instruction_boundary(0xCA48, 3); nes_write(0x00, g_cpu.A);
label_CA4A:;
    /* $CA4A: 85 */ nes_instruction_boundary(0xCA4A, 3); nes_write(0x01, g_cpu.A);
label_CA4C:;
    /* $CA4C: 4C */ nes_instruction_boundary(0xCA4C, 3); nes_cpu_instruction_boundary(0xC175, 2); call_by_address_tail(0xC175, -1); return;
label_CA4F:;
    /* $CA4F: A6 */ nes_instruction_boundary(0xCA4F, 3); g_cpu.X = nes_read(0x01); FLAG_NZ(g_cpu.X);
label_CA51:;
    /* $CA51: 98 */ nes_instruction_boundary(0xCA51, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA52:;
    /* $CA52: 29 */ nes_instruction_boundary(0xCA52, 2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_CA54:;
    /* $CA54: F0 */ nes_instruction_boundary(0xCA54, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_CA5A; }
label_CA56:;
    /* $CA56: 8A */ nes_instruction_boundary(0xCA56, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA57:;
    /* $CA57: 09 */ nes_instruction_boundary(0xCA57, 2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_CA59:;
    /* $CA59: AA */ nes_instruction_boundary(0xCA59, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_CA5A:;
    /* $CA5A: A4 */ nes_instruction_boundary(0xCA5A, 3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_CA5C:;
    /* $CA5C: BD */ nes_instruction_boundary(0xCA5C, 4); g_cpu.A = nes_read((0x66ED + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA5F:;
    /* $CA5F: 39 */ nes_instruction_boundary(0xCA5F, 4); g_cpu.A &= nes_read((0xCA8E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA62:;
    /* $CA62: 19 */ nes_instruction_boundary(0xCA62, 4); g_cpu.A |= nes_read((0xCA9E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA65:;
    /* $CA65: 9D */ nes_instruction_boundary(0xCA65, 5); nes_write((0x66ED + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CA68:;
    /* $CA68: 8A */ nes_instruction_boundary(0xCA68, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA69:;
    /* $CA69: 18 */ nes_instruction_boundary(0xCA69, 2); g_cpu.C = 0;
label_CA6A:;
    /* $CA6A: 69 */ nes_instruction_boundary(0xCA6A, 2); { uint16_t r = g_cpu.A + 0xED + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xED); g_cpu.A=r&0xFF; }
label_CA6C:;
    /* $CA6C: 85 */ nes_instruction_boundary(0xCA6C, 3); nes_write(0x16, g_cpu.A);
label_CA6E:;
    /* $CA6E: A9 */ nes_instruction_boundary(0xCA6E, 2); g_cpu.A = 0x66; FLAG_NZ(g_cpu.A);
label_CA70:;
    /* $CA70: 69 */ nes_instruction_boundary(0xCA70, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CA72:;
    /* $CA72: 85 */ nes_instruction_boundary(0xCA72, 3); nes_write(0x17, g_cpu.A);
label_CA74:;
    /* $CA74: 8A */ nes_instruction_boundary(0xCA74, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA75:;
    /* $CA75: 29 */ nes_instruction_boundary(0xCA75, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_CA77:;
    /* $CA77: 09 */ nes_instruction_boundary(0xCA77, 2); g_cpu.A |= 0xC0; FLAG_NZ(g_cpu.A);
label_CA79:;
    /* $CA79: 85 */ nes_instruction_boundary(0xCA79, 3); nes_write(0x02, g_cpu.A);
label_CA7B:;
    /* $CA7B: 8A */ nes_instruction_boundary(0xCA7B, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA7C:;
    /* $CA7C: 29 */ nes_instruction_boundary(0xCA7C, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_CA7E:;
    /* $CA7E: 4A */ nes_instruction_boundary(0xCA7E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA7F:;
    /* $CA7F: 4A */ nes_instruction_boundary(0xCA7F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA80:;
    /* $CA80: 4A */ nes_instruction_boundary(0xCA80, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA81:;
    /* $CA81: 09 */ nes_instruction_boundary(0xCA81, 2); g_cpu.A |= 0x23; FLAG_NZ(g_cpu.A);
label_CA83:;
    /* $CA83: 85 */ nes_instruction_boundary(0xCA83, 3); nes_write(0x03, g_cpu.A);
label_CA85:;
    /* $CA85: A9 */ nes_instruction_boundary(0xCA85, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_CA87:;
    /* $CA87: 85 */ nes_instruction_boundary(0xCA87, 3); nes_write(0x00, g_cpu.A);
label_CA89:;
    /* $CA89: 85 */ nes_instruction_boundary(0xCA89, 3); nes_write(0x01, g_cpu.A);
label_CA8B:;
    /* $CA8B: 4C */ nes_instruction_boundary(0xCA8B, 3); nes_cpu_instruction_boundary(0xC175, 2); call_by_address_tail(0xC175, -1); return;
}

void func_F25E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F25E");
#endif
label_F25E:;
    /* $F25E: 04 */ nes_instruction_boundary(0xF25E, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_F260:;
    /* $F260: 00 */ nes_instruction_boundary(0xF260, 7); nes_brk_executed(0xF260); return;
}

void func_DB8D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DB8D");
#endif
label_DB8D:;
    /* $DB8D: 18 */ nes_instruction_boundary(0xDB8D, 2); g_cpu.C = 0;
label_DB8E:;
    /* $DB8E: 65 */ nes_instruction_boundary(0xDB8E, 3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DB90:;
    /* $DB90: 9D */ nes_instruction_boundary(0xDB90, 5); nes_write((0x0200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DB93:;
    /* $DB93: A5 */ nes_instruction_boundary(0xDB93, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_DB95:;
    /* $DB95: 65 */ nes_instruction_boundary(0xDB95, 3); { uint8_t m=nes_read(0x6D); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_DB97:;
    /* $DB97: D0 */ nes_instruction_boundary(0xDB97, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_DBB1; }
label_DB99:;
    /* $DB99: B1 */ nes_instruction_boundary(0xDB99, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DB9B:;
    /* $DB9B: 49 */ nes_instruction_boundary(0xDB9B, 2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_DB9D:;
    /* $DB9D: 9D */ nes_instruction_boundary(0xDB9D, 5); nes_write((0x0201 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DBA0:;
    /* $DBA0: C8 */ nes_instruction_boundary(0xDBA0, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DBA1:;
    /* $DBA1: B1 */ nes_instruction_boundary(0xDBA1, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DBA3:;
    /* $DBA3: 45 */ nes_instruction_boundary(0xDBA3, 3); g_cpu.A ^= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_DBA5:;
    /* $DBA5: 9D */ nes_instruction_boundary(0xDBA5, 5); nes_write((0x0202 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DBA8:;
    /* $DBA8: C8 */ nes_instruction_boundary(0xDBA8, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DBA9:;
    /* $DBA9: E8 */ nes_instruction_boundary(0xDBA9, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DBAA:;
    /* $DBAA: E8 */ nes_instruction_boundary(0xDBAA, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DBAB:;
    /* $DBAB: E8 */ nes_instruction_boundary(0xDBAB, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DBAC:;
    /* $DBAC: E8 */ nes_instruction_boundary(0xDBAC, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_DBAD:;
    /* $DBAD: 4C */ nes_instruction_boundary(0xDBAD, 3); nes_cpu_instruction_boundary(0xDBB8, 2); call_by_address_tail(0xDBB8, -1); return;
label_DBB1:;
    /* $DBB1: C8 */ nes_instruction_boundary(0xDBB1, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DBB2:;
    /* $DBB2: C8 */ nes_instruction_boundary(0xDBB2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DBB3:;
    /* $DBB3: A9 */ nes_instruction_boundary(0xDBB3, 2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_DBB5:;
    /* $DBB5: 9D */ nes_instruction_boundary(0xDBB5, 5); nes_write((0x0200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DBB8:;
    /* $DBB8: C6 */ nes_instruction_boundary(0xDBB8, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DBBA:;
    /* $DBBA: D0 */ nes_instruction_boundary(0xDBBA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B55), -1); return; }
label_DBBC:;
    /* $DBBC: 86 */ nes_instruction_boundary(0xDBBC, 3); nes_write(0x68, g_cpu.X);
label_DBBE:;
    /* $DBBE: 60 */ nes_instruction_boundary(0xDBBE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EBA9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EBA9");
#endif
label_EBA9:;
    /* $EBA9: 05 */ nes_instruction_boundary(0xEBA9, 3); g_cpu.A |= nes_read(0x60); FLAG_NZ(g_cpu.A);
label_EBAB:;
    /* $EBAB: BC */ nes_instruction_boundary(0xEBAB, 4); g_cpu.Y = nes_read((0x67F6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_EBAE:;
    /* $EBAE: 29 */ nes_instruction_boundary(0xEBAE, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_EBB0:;
    /* $EBB0: 18 */ nes_instruction_boundary(0xEBB0, 2); g_cpu.C = 0;
label_EBB1:;
    /* $EBB1: 79 */ nes_instruction_boundary(0xEBB1, 4); { uint8_t m=nes_read((0xED55 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EBB4:;
    /* $EBB4: 85 */ nes_instruction_boundary(0xEBB4, 3); nes_write(0x16, g_cpu.A);
label_EBB6:;
    /* $EBB6: B9 */ nes_instruction_boundary(0xEBB6, 4); g_cpu.A = nes_read((0xED65 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EBB9:;
    /* $EBB9: 69 */ nes_instruction_boundary(0xEBB9, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_EBBB:;
    /* $EBBB: 85 */ nes_instruction_boundary(0xEBBB, 3); nes_write(0x17, g_cpu.A);
label_EBBD:;
    /* $EBBD: 60 */ nes_instruction_boundary(0xEBBD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_DBAD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DBAD");
#endif
label_DBAD:;
    /* $DBAD: 4C */ nes_instruction_boundary(0xDBAD, 3); nes_cpu_instruction_boundary(0xDBB8, 2); call_by_address_tail(0xDBB8, -1); return;
}

void func_F2B2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F2B2");
#endif
label_F2B2:;
    /* $F2B2: 01 */ nes_instruction_boundary(0xF2B2, 6); g_cpu.A |= nes_read(nes_read16zp((0xB9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_F2B4:;
    /* $F2B4: D4 */ nes_instruction_boundary(0xF2B4, 4); (void)nes_read((0xF2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_F2B6:;
    /* $F2B6: 48 */ nes_instruction_boundary(0xF2B6, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F2B7:;
    /* $F2B7: B9 */ nes_instruction_boundary(0xF2B7, 4); g_cpu.A = nes_read((0xF2C8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F2BA:;
    /* $F2BA: 48 */ nes_instruction_boundary(0xF2BA, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F2BB:;
    /* $F2BB: 60 */ nes_instruction_boundary(0xF2BB, 6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address_tail(((uint16_t)_hi<<8|_lo)+1, -1); }
    
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F05F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F05F");
#endif
label_F05F:;
    /* $F05F: 80 */ nes_instruction_boundary(0xF05F, 2); /* NOP */
label_F061:;
    /* $F061: A9 */ nes_instruction_boundary(0xF061, 2); g_cpu.A = 0x87; FLAG_NZ(g_cpu.A);
label_F063:;
    /* $F063: 85 */ nes_instruction_boundary(0xF063, 3); nes_write(0x38, g_cpu.A);
label_F065:;
    /* $F065: 8D */ nes_instruction_boundary(0xF065, 4); nes_write(0x8000, g_cpu.A);
label_F068:;
    /* $F068: AD */ nes_instruction_boundary(0xF068, 4); g_cpu.A = nes_read(0x0576); FLAG_NZ(g_cpu.A);
label_F06B:;
    /* $F06B: 85 */ nes_instruction_boundary(0xF06B, 3); nes_write(0x49, g_cpu.A);
label_F06D:;
    /* $F06D: 8D */ nes_instruction_boundary(0xF06D, 4); nes_write(0x8001, g_cpu.A);
label_F070:;
    /* $F070: 60 */ nes_instruction_boundary(0xF070, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D8BC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D8BC");
#endif
label_D8BC:;
    /* $D8BC: DE */ nes_instruction_boundary(0xD8BC, 7); { uint16_t a=(0xE4A5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D8BF:;
    /* $D8BF: 18 */ nes_instruction_boundary(0xD8BF, 2); g_cpu.C = 0;
label_D8C0:;
    /* $D8C0: 65 */ nes_instruction_boundary(0xD8C0, 3); { uint8_t m=nes_read(0xDF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D8C2:;
    /* $D8C2: 85 */ nes_instruction_boundary(0xD8C2, 3); nes_write(0xDF, g_cpu.A);
label_D8C4:;
    /* $D8C4: A0 */ nes_instruction_boundary(0xD8C4, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_D8C6:;
    /* $D8C6: A5 */ nes_instruction_boundary(0xD8C6, 3); g_cpu.A = nes_read(0xE5); FLAG_NZ(g_cpu.A);
label_D8C8:;
    /* $D8C8: 10 */ nes_instruction_boundary(0xD8C8, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_D8CB; }
label_D8CA:;
    /* $D8CA: 88 */ nes_instruction_boundary(0xD8CA, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D8CB:;
    /* $D8CB: 65 */ nes_instruction_boundary(0xD8CB, 3); { uint8_t m=nes_read(0xE0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D8CD:;
    /* $D8CD: 85 */ nes_instruction_boundary(0xD8CD, 3); nes_write(0xE0, g_cpu.A);
label_D8CF:;
    /* $D8CF: 98 */ nes_instruction_boundary(0xD8CF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_D8D0:;
    /* $D8D0: 65 */ nes_instruction_boundary(0xD8D0, 3); { uint8_t m=nes_read(0xE1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D8D2:;
    /* $D8D2: 85 */ nes_instruction_boundary(0xD8D2, 3); nes_write(0xE1, g_cpu.A);
label_D8D4:;
    /* $D8D4: 60 */ nes_instruction_boundary(0xD8D4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CEC3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEC3");
#endif
label_CEC3:;
    /* $CEC3: 20 */ nes_instruction_boundary(0xCEC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCEC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CEC6:;
    /* $CEC6: A6 */ nes_instruction_boundary(0xCEC6, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_CEC8:;
    /* $CEC8: A9 */ nes_instruction_boundary(0xCEC8, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_CECA:;
    /* $CECA: 9D */ nes_instruction_boundary(0xCECA, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CECD:;
    /* $CECD: 8D */ nes_instruction_boundary(0xCECD, 4); nes_write(0x6037, g_cpu.A);
label_CED0:;
    /* $CED0: 4C */ nes_instruction_boundary(0xCED0, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_CDDA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CDDA");
#endif
label_CDDA:;
    /* $CDDA: 64 */ nes_instruction_boundary(0xCDDA, 3); (void)nes_read(0x85); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_CDDC:;
    /* $CDDC: 21 */ nes_instruction_boundary(0xCDDC, 6); g_cpu.A &= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_CDDE:;
    /* $CDDE: 00 */ nes_instruction_boundary(0xCDDE, 7); nes_brk_executed(0xCDDE); return;
}

void func_D2F5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D2F5");
#endif
label_D2F5:;
    /* $D2F5: 1E */ nes_instruction_boundary(0xD2F5, 7); { uint16_t a=(0xC848 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D2F8:;
    /* $D2F8: B1 */ nes_instruction_boundary(0xD2F8, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D2FA:;
    /* $D2FA: 48 */ nes_instruction_boundary(0xD2FA, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_D2FB:;
    /* $D2FB: C8 */ nes_instruction_boundary(0xD2FB, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D2FC:;
    /* $D2FC: B1 */ nes_instruction_boundary(0xD2FC, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D2FE:;
    /* $D2FE: 9D */ nes_instruction_boundary(0xD2FE, 5); nes_write((0x63C0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D301:;
    /* $D301: 20 */ nes_instruction_boundary(0xD301, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1303); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xD301, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_D304:;
    /* $D304: 68 */ nes_instruction_boundary(0xD304, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_D305:;
    /* $D305: 85 */ nes_instruction_boundary(0xD305, 3); nes_write(0x1F, g_cpu.A);
label_D307:;
    /* $D307: 68 */ nes_instruction_boundary(0xD307, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_D308:;
    /* $D308: 85 */ nes_instruction_boundary(0xD308, 3); nes_write(0x1E, g_cpu.A);
label_D30A:;
    /* $D30A: A9 */ nes_instruction_boundary(0xD30A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D30C:;
    /* $D30C: 4C */ nes_instruction_boundary(0xD30C, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_C4CE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C4CE");
#endif
label_C4CE:;
    /* $C4CE: C5 */ nes_instruction_boundary(0xC4CE, 3); { uint8_t m=nes_read(0x18); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_C4D0:;
    /* $C4D0: 69 */ nes_instruction_boundary(0xC4D0, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_C4D2:;
    /* $C4D2: C6 */ nes_instruction_boundary(0xC4D2, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C4D4:;
    /* $C4D4: D0 */ nes_instruction_boundary(0xC4D4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x04CC), -1); return; }
label_C4D6:;
    /* $C4D6: C6 */ nes_instruction_boundary(0xC4D6, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C4D8:;
    /* $C4D8: 10 */ nes_instruction_boundary(0xC4D8, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x04CC), -1); return; }
label_C4DA:;
    /* $C4DA: 4C */ nes_instruction_boundary(0xC4DA, 3); nes_cpu_instruction_boundary(0xC446, 2); call_by_address_tail(0xC446, -1); return;
}

void func_D87A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D87A");
#endif
label_D87A:;
    /* $D87A: 70 */ nes_instruction_boundary(0xD87A, 2); if (g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x181C), -1); return; }
label_D87C:;
    /* $D87C: 00 */ nes_instruction_boundary(0xD87C, 7); nes_brk_executed(0xD87C); return;
}

void func_CCD5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CCD5");
#endif
label_CCD5:;
    /* $CCD5: A0 */ nes_instruction_boundary(0xCCD5, 2); g_cpu.Y = 0x63; FLAG_NZ(g_cpu.Y);
label_CCD7:;
    /* $CCD7: 68 */ nes_instruction_boundary(0xCCD7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CCD8:;
    /* $CCD8: 99 */ nes_instruction_boundary(0xCCD8, 5); nes_write((0x6380 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CCDB:;
    /* $CCDB: A9 */ nes_instruction_boundary(0xCCDB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CCDD:;
    /* $CCDD: 99 */ nes_instruction_boundary(0xCCDD, 5); nes_write((0x6360 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CCE0:;
    /* $CCE0: 99 */ nes_instruction_boundary(0xCCE0, 5); nes_write((0x6340 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CCE3:;
    /* $CCE3: 8A */ nes_instruction_boundary(0xCCE3, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CCE4:;
    /* $CCE4: 60 */ nes_instruction_boundary(0xCCE4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CBD5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CBD5");
#endif
label_CBD5:;
    /* $CBD5: A6 */ nes_instruction_boundary(0xCBD5, 3); g_cpu.X = nes_read(0x61); FLAG_NZ(g_cpu.X);
label_CBD7:;
    /* $CBD7: A9 */ nes_instruction_boundary(0xCBD7, 2); g_cpu.A = 0xD8; FLAG_NZ(g_cpu.A);
label_CBD9:;
    /* $CBD9: 9D */ nes_instruction_boundary(0xCBD9, 5); nes_write((0x61B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBDC:;
    /* $CBDC: A9 */ nes_instruction_boundary(0xCBDC, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_CBDE:;
    /* $CBDE: 9D */ nes_instruction_boundary(0xCBDE, 5); nes_write((0x630E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBE1:;
    /* $CBE1: AD */ nes_instruction_boundary(0xCBE1, 4); g_cpu.A = nes_read(0x6023); FLAG_NZ(g_cpu.A);
label_CBE4:;
    /* $CBE4: 9D */ nes_instruction_boundary(0xCBE4, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBE7:;
    /* $CBE7: AD */ nes_instruction_boundary(0xCBE7, 4); g_cpu.A = nes_read(0x6024); FLAG_NZ(g_cpu.A);
label_CBEA:;
    /* $CBEA: 9D */ nes_instruction_boundary(0xCBEA, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBED:;
    /* $CBED: AD */ nes_instruction_boundary(0xCBED, 4); g_cpu.A = nes_read(0x6025); FLAG_NZ(g_cpu.A);
label_CBF0:;
    /* $CBF0: 9D */ nes_instruction_boundary(0xCBF0, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBF3:;
    /* $CBF3: AD */ nes_instruction_boundary(0xCBF3, 4); g_cpu.A = nes_read(0x6026); FLAG_NZ(g_cpu.A);
label_CBF6:;
    /* $CBF6: 9D */ nes_instruction_boundary(0xCBF6, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBF9:;
    /* $CBF9: AD */ nes_instruction_boundary(0xCBF9, 4); g_cpu.A = nes_read(0x6027); FLAG_NZ(g_cpu.A);
label_CBFC:;
    /* $CBFC: 9D */ nes_instruction_boundary(0xCBFC, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CBFF:;
    /* $CBFF: AD */ nes_instruction_boundary(0xCBFF, 4); g_cpu.A = nes_read(0x6028); FLAG_NZ(g_cpu.A);
label_CC02:;
    /* $CC02: 9D */ nes_instruction_boundary(0xCC02, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC05:;
    /* $CC05: AD */ nes_instruction_boundary(0xCC05, 4); g_cpu.A = nes_read(0x6029); FLAG_NZ(g_cpu.A);
label_CC08:;
    /* $CC08: 9D */ nes_instruction_boundary(0xCC08, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC0B:;
    /* $CC0B: AD */ nes_instruction_boundary(0xCC0B, 4); g_cpu.A = nes_read(0x602A); FLAG_NZ(g_cpu.A);
label_CC0E:;
    /* $CC0E: 9D */ nes_instruction_boundary(0xCC0E, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC11:;
    /* $CC11: A9 */ nes_instruction_boundary(0xCC11, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_CC13:;
    /* $CC13: 95 */ nes_instruction_boundary(0xCC13, 4); nes_write((0x70 + g_cpu.X) & 0xFF, g_cpu.A);
label_CC15:;
    /* $CC15: 95 */ nes_instruction_boundary(0xCC15, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_CC17:;
    /* $CC17: 9D */ nes_instruction_boundary(0xCC17, 5); nes_write((0x603E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC1A:;
    /* $CC1A: 68 */ nes_instruction_boundary(0xCC1A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC1B:;
    /* $CC1B: 95 */ nes_instruction_boundary(0xCC1B, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_CC1D:;
    /* $CC1D: 9D */ nes_instruction_boundary(0xCC1D, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC20:;
    /* $CC20: AD */ nes_instruction_boundary(0xCC20, 4); g_cpu.A = nes_read(0x602B); FLAG_NZ(g_cpu.A);
label_CC23:;
    /* $CC23: 95 */ nes_instruction_boundary(0xCC23, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_CC25:;
    /* $CC25: 9D */ nes_instruction_boundary(0xCC25, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC28:;
    /* $CC28: 68 */ nes_instruction_boundary(0xCC28, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC29:;
    /* $CC29: 95 */ nes_instruction_boundary(0xCC29, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_CC2B:;
    /* $CC2B: 9D */ nes_instruction_boundary(0xCC2B, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC2E:;
    /* $CC2E: AD */ nes_instruction_boundary(0xCC2E, 4); g_cpu.A = nes_read(0x602C); FLAG_NZ(g_cpu.A);
label_CC31:;
    /* $CC31: 95 */ nes_instruction_boundary(0xCC31, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_CC33:;
    /* $CC33: 9D */ nes_instruction_boundary(0xCC33, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC36:;
    /* $CC36: A9 */ nes_instruction_boundary(0xCC36, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_CC38:;
    /* $CC38: 9D */ nes_instruction_boundary(0xCC38, 5); nes_write((0x6050 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC3B:;
    /* $CC3B: 9D */ nes_instruction_boundary(0xCC3B, 5); nes_write((0x60BC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC3E:;
    /* $CC3E: 9D */ nes_instruction_boundary(0xCC3E, 5); nes_write((0x6062 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC41:;
    /* $CC41: 9D */ nes_instruction_boundary(0xCC41, 5); nes_write((0x60CE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC44:;
    /* $CC44: 20 */ nes_instruction_boundary(0xCC44, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C46); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD672, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCC44, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CC47:;
    /* $CC47: 68 */ nes_instruction_boundary(0xCC47, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC48:;
    /* $CC48: 4C */ nes_instruction_boundary(0xCC48, 3); nes_cpu_instruction_boundary(0xCC63, 2); call_by_address_tail(0xCC63, -1); return;
}

void func_F0CC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F0CC");
#endif
label_F0CC:;
    /* $F0CC: 11 */ nes_instruction_boundary(0xF0CC, 5); g_cpu.A |= nes_read((nes_read16zp(0xBD) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F0CE:;
    /* $F0CE: E0 */ nes_instruction_boundary(0xF0CE, 2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_F0D0:;
    /* $F0D0: 18 */ nes_instruction_boundary(0xF0D0, 2); g_cpu.C = 0;
label_F0D1:;
    /* $F0D1: 7D */ nes_instruction_boundary(0xF0D1, 4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F0D4:;
    /* $F0D4: BD */ nes_instruction_boundary(0xF0D4, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F0D7:;
    /* $F0D7: 7D */ nes_instruction_boundary(0xF0D7, 4); { uint8_t m=nes_read((0x6116 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F0DA:;
    /* $F0DA: 10 */ nes_instruction_boundary(0xF0DA, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); goto label_F142; }
label_F0DC:;
    /* $F0DC: 30 */ nes_instruction_boundary(0xF0DC, 2); if (g_cpu.N) { maybe_trigger_vblank(2); goto label_F146; }
label_F0DE:;
    /* $F0DE: C9 */ nes_instruction_boundary(0xF0DE, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_F0E0:;
    /* $F0E0: D0 */ nes_instruction_boundary(0xF0E0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_F102; }
label_F0E2:;
    /* $F0E2: BD */ nes_instruction_boundary(0xF0E2, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F0E5:;
    /* $F0E5: 49 */ nes_instruction_boundary(0xF0E5, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_F0E7:;
    /* $F0E7: 18 */ nes_instruction_boundary(0xF0E7, 2); g_cpu.C = 0;
label_F0E8:;
    /* $F0E8: 69 */ nes_instruction_boundary(0xF0E8, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_F0EA:;
    /* $F0EA: A8 */ nes_instruction_boundary(0xF0EA, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F0EB:;
    /* $F0EB: BD */ nes_instruction_boundary(0xF0EB, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F0EE:;
    /* $F0EE: 49 */ nes_instruction_boundary(0xF0EE, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_F0F0:;
    /* $F0F0: 69 */ nes_instruction_boundary(0xF0F0, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_F0F2:;
    /* $F0F2: 85 */ nes_instruction_boundary(0xF0F2, 3); nes_write(0x00, g_cpu.A);
label_F0F4:;
    /* $F0F4: 98 */ nes_instruction_boundary(0xF0F4, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_F0F5:;
    /* $F0F5: 18 */ nes_instruction_boundary(0xF0F5, 2); g_cpu.C = 0;
label_F0F6:;
    /* $F0F6: 7D */ nes_instruction_boundary(0xF0F6, 4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F0F9:;
    /* $F0F9: A5 */ nes_instruction_boundary(0xF0F9, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_F0FB:;
    /* $F0FB: 7D */ nes_instruction_boundary(0xF0FB, 4); { uint8_t m=nes_read((0x6116 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F0FE:;
    /* $F0FE: 10 */ nes_instruction_boundary(0xF0FE, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_F142; }
label_F100:;
    /* $F100: 30 */ nes_instruction_boundary(0xF100, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_F146; }
label_F102:;
    /* $F102: C9 */ nes_instruction_boundary(0xF102, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_F104:;
    /* $F104: D0 */ nes_instruction_boundary(0xF104, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_F11F; }
label_F106:;
    /* $F106: BD */ nes_instruction_boundary(0xF106, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F109:;
    /* $F109: 0A */ nes_instruction_boundary(0xF109, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F10A:;
    /* $F10A: BD */ nes_instruction_boundary(0xF10A, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F10D:;
    /* $F10D: 6A */ nes_instruction_boundary(0xF10D, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_F10E:;
    /* $F10E: A8 */ nes_instruction_boundary(0xF10E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F10F:;
    /* $F10F: BD */ nes_instruction_boundary(0xF10F, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F112:;
    /* $F112: 6A */ nes_instruction_boundary(0xF112, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_F113:;
    /* $F113: 18 */ nes_instruction_boundary(0xF113, 2); g_cpu.C = 0;
label_F114:;
    /* $F114: 7D */ nes_instruction_boundary(0xF114, 4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F117:;
    /* $F117: 98 */ nes_instruction_boundary(0xF117, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_F118:;
    /* $F118: 7D */ nes_instruction_boundary(0xF118, 4); { uint8_t m=nes_read((0x6116 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F11B:;
    /* $F11B: 10 */ nes_instruction_boundary(0xF11B, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_F142; }
label_F11D:;
    /* $F11D: 30 */ nes_instruction_boundary(0xF11D, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_F146; }
label_F11F:;
    /* $F11F: BD */ nes_instruction_boundary(0xF11F, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F122:;
    /* $F122: 49 */ nes_instruction_boundary(0xF122, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_F124:;
    /* $F124: 18 */ nes_instruction_boundary(0xF124, 2); g_cpu.C = 0;
label_F125:;
    /* $F125: 69 */ nes_instruction_boundary(0xF125, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_F127:;
    /* $F127: 85 */ nes_instruction_boundary(0xF127, 3); nes_write(0x00, g_cpu.A);
label_F129:;
    /* $F129: BD */ nes_instruction_boundary(0xF129, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F12C:;
    /* $F12C: 49 */ nes_instruction_boundary(0xF12C, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_F12E:;
    /* $F12E: 69 */ nes_instruction_boundary(0xF12E, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_F130:;
    /* $F130: A8 */ nes_instruction_boundary(0xF130, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F131:;
    /* $F131: 0A */ nes_instruction_boundary(0xF131, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F132:;
    /* $F132: 98 */ nes_instruction_boundary(0xF132, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_F133:;
    /* $F133: 6A */ nes_instruction_boundary(0xF133, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_F134:;
    /* $F134: A8 */ nes_instruction_boundary(0xF134, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F135:;
    /* $F135: A5 */ nes_instruction_boundary(0xF135, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_F137:;
    /* $F137: 6A */ nes_instruction_boundary(0xF137, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_F138:;
    /* $F138: 18 */ nes_instruction_boundary(0xF138, 2); g_cpu.C = 0;
label_F139:;
    /* $F139: 7D */ nes_instruction_boundary(0xF139, 4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F13C:;
    /* $F13C: 98 */ nes_instruction_boundary(0xF13C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_F13D:;
    /* $F13D: 7D */ nes_instruction_boundary(0xF13D, 4); { uint8_t m=nes_read((0x6116 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F140:;
    /* $F140: 30 */ nes_instruction_boundary(0xF140, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_F146; }
label_F142:;
    /* $F142: 38 */ nes_instruction_boundary(0xF142, 2); g_cpu.C = 1;
label_F143:;
    /* $F143: A5 */ nes_instruction_boundary(0xF143, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_F145:;
    /* $F145: 60 */ nes_instruction_boundary(0xF145, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_F146:;
    /* $F146: FE */ nes_instruction_boundary(0xF146, 7); { uint16_t a=(0x6248 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_F149:;
    /* $F149: 18 */ nes_instruction_boundary(0xF149, 2); g_cpu.C = 0;
label_F14A:;
    /* $F14A: A5 */ nes_instruction_boundary(0xF14A, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_F14C:;
    /* $F14C: 60 */ nes_instruction_boundary(0xF14C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_C9F5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C9F5");
#endif
label_C9F5:;
    /* $C9F5: 08 */ nes_instruction_boundary(0xC9F5, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_C9F6:;
    /* $C9F6: 05 */ nes_instruction_boundary(0xC9F6, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_C9F8:;
    /* $C9F8: 85 */ nes_instruction_boundary(0xC9F8, 3); nes_write(0x00, g_cpu.A);
label_C9FA:;
    /* $C9FA: 8A */ nes_instruction_boundary(0xC9FA, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_C9FB:;
    /* $C9FB: 4A */ nes_instruction_boundary(0xC9FB, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_C9FC:;
    /* $C9FC: 4A */ nes_instruction_boundary(0xC9FC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_C9FD:;
    /* $C9FD: 29 */ nes_instruction_boundary(0xC9FD, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_C9FF:;
    /* $C9FF: 85 */ nes_instruction_boundary(0xC9FF, 3); nes_write(0x01, g_cpu.A);
label_CA01:;
    /* $CA01: 98 */ nes_instruction_boundary(0xCA01, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA02:;
    /* $CA02: 0A */ nes_instruction_boundary(0xCA02, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_CA03:;
    /* $CA03: 29 */ nes_instruction_boundary(0xCA03, 2); g_cpu.A &= 0x38; FLAG_NZ(g_cpu.A);
label_CA05:;
    /* $CA05: 05 */ nes_instruction_boundary(0xCA05, 3); g_cpu.A |= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_CA07:;
    /* $CA07: 85 */ nes_instruction_boundary(0xCA07, 3); nes_write(0x01, g_cpu.A);
label_CA09:;
    /* $CA09: A5 */ nes_instruction_boundary(0xCA09, 3); g_cpu.A = nes_read(0x4A); FLAG_NZ(g_cpu.A);
label_CA0B:;
    /* $CA0B: 29 */ nes_instruction_boundary(0xCA0B, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_CA0D:;
    /* $CA0D: D0 */ nes_instruction_boundary(0xCA0D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_CA4F; }
label_CA0F:;
    /* $CA0F: A4 */ nes_instruction_boundary(0xCA0F, 3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_CA11:;
    /* $CA11: 8A */ nes_instruction_boundary(0xCA11, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA12:;
    /* $CA12: 29 */ nes_instruction_boundary(0xCA12, 2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_CA14:;
    /* $CA14: F0 */ nes_instruction_boundary(0xCA14, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_CA1A; }
label_CA16:;
    /* $CA16: 98 */ nes_instruction_boundary(0xCA16, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA17:;
    /* $CA17: 09 */ nes_instruction_boundary(0xCA17, 2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_CA19:;
    /* $CA19: A8 */ nes_instruction_boundary(0xCA19, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_CA1A:;
    /* $CA1A: A6 */ nes_instruction_boundary(0xCA1A, 3); g_cpu.X = nes_read(0x00); FLAG_NZ(g_cpu.X);
label_CA1C:;
    /* $CA1C: B9 */ nes_instruction_boundary(0xCA1C, 4); g_cpu.A = nes_read((0x66ED + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA1F:;
    /* $CA1F: 3D */ nes_instruction_boundary(0xCA1F, 4); g_cpu.A &= nes_read((0xCA8E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA22:;
    /* $CA22: 1D */ nes_instruction_boundary(0xCA22, 4); g_cpu.A |= nes_read((0xCA9E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA25:;
    /* $CA25: 99 */ nes_instruction_boundary(0xCA25, 5); nes_write((0x66ED + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CA28:;
    /* $CA28: 98 */ nes_instruction_boundary(0xCA28, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA29:;
    /* $CA29: 18 */ nes_instruction_boundary(0xCA29, 2); g_cpu.C = 0;
label_CA2A:;
    /* $CA2A: 69 */ nes_instruction_boundary(0xCA2A, 2); { uint16_t r = g_cpu.A + 0xED + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xED); g_cpu.A=r&0xFF; }
label_CA2C:;
    /* $CA2C: 85 */ nes_instruction_boundary(0xCA2C, 3); nes_write(0x16, g_cpu.A);
label_CA2E:;
    /* $CA2E: A9 */ nes_instruction_boundary(0xCA2E, 2); g_cpu.A = 0x66; FLAG_NZ(g_cpu.A);
label_CA30:;
    /* $CA30: 69 */ nes_instruction_boundary(0xCA30, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CA32:;
    /* $CA32: 85 */ nes_instruction_boundary(0xCA32, 3); nes_write(0x17, g_cpu.A);
label_CA34:;
    /* $CA34: 98 */ nes_instruction_boundary(0xCA34, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA35:;
    /* $CA35: 29 */ nes_instruction_boundary(0xCA35, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_CA37:;
    /* $CA37: 09 */ nes_instruction_boundary(0xCA37, 2); g_cpu.A |= 0xC0; FLAG_NZ(g_cpu.A);
label_CA39:;
    /* $CA39: 85 */ nes_instruction_boundary(0xCA39, 3); nes_write(0x02, g_cpu.A);
label_CA3B:;
    /* $CA3B: 98 */ nes_instruction_boundary(0xCA3B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA3C:;
    /* $CA3C: 29 */ nes_instruction_boundary(0xCA3C, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_CA3E:;
    /* $CA3E: 4A */ nes_instruction_boundary(0xCA3E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA3F:;
    /* $CA3F: 4A */ nes_instruction_boundary(0xCA3F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA40:;
    /* $CA40: 4A */ nes_instruction_boundary(0xCA40, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA41:;
    /* $CA41: 4A */ nes_instruction_boundary(0xCA41, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA42:;
    /* $CA42: 09 */ nes_instruction_boundary(0xCA42, 2); g_cpu.A |= 0x23; FLAG_NZ(g_cpu.A);
label_CA44:;
    /* $CA44: 85 */ nes_instruction_boundary(0xCA44, 3); nes_write(0x03, g_cpu.A);
label_CA46:;
    /* $CA46: A9 */ nes_instruction_boundary(0xCA46, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_CA48:;
    /* $CA48: 85 */ nes_instruction_boundary(0xCA48, 3); nes_write(0x00, g_cpu.A);
label_CA4A:;
    /* $CA4A: 85 */ nes_instruction_boundary(0xCA4A, 3); nes_write(0x01, g_cpu.A);
label_CA4C:;
    /* $CA4C: 4C */ nes_instruction_boundary(0xCA4C, 3); nes_cpu_instruction_boundary(0xC175, 2); call_by_address_tail(0xC175, -1); return;
label_CA4F:;
    /* $CA4F: A6 */ nes_instruction_boundary(0xCA4F, 3); g_cpu.X = nes_read(0x01); FLAG_NZ(g_cpu.X);
label_CA51:;
    /* $CA51: 98 */ nes_instruction_boundary(0xCA51, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA52:;
    /* $CA52: 29 */ nes_instruction_boundary(0xCA52, 2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_CA54:;
    /* $CA54: F0 */ nes_instruction_boundary(0xCA54, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_CA5A; }
label_CA56:;
    /* $CA56: 8A */ nes_instruction_boundary(0xCA56, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA57:;
    /* $CA57: 09 */ nes_instruction_boundary(0xCA57, 2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_CA59:;
    /* $CA59: AA */ nes_instruction_boundary(0xCA59, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_CA5A:;
    /* $CA5A: A4 */ nes_instruction_boundary(0xCA5A, 3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_CA5C:;
    /* $CA5C: BD */ nes_instruction_boundary(0xCA5C, 4); g_cpu.A = nes_read((0x66ED + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA5F:;
    /* $CA5F: 39 */ nes_instruction_boundary(0xCA5F, 4); g_cpu.A &= nes_read((0xCA8E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA62:;
    /* $CA62: 19 */ nes_instruction_boundary(0xCA62, 4); g_cpu.A |= nes_read((0xCA9E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA65:;
    /* $CA65: 9D */ nes_instruction_boundary(0xCA65, 5); nes_write((0x66ED + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CA68:;
    /* $CA68: 8A */ nes_instruction_boundary(0xCA68, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA69:;
    /* $CA69: 18 */ nes_instruction_boundary(0xCA69, 2); g_cpu.C = 0;
label_CA6A:;
    /* $CA6A: 69 */ nes_instruction_boundary(0xCA6A, 2); { uint16_t r = g_cpu.A + 0xED + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xED); g_cpu.A=r&0xFF; }
label_CA6C:;
    /* $CA6C: 85 */ nes_instruction_boundary(0xCA6C, 3); nes_write(0x16, g_cpu.A);
label_CA6E:;
    /* $CA6E: A9 */ nes_instruction_boundary(0xCA6E, 2); g_cpu.A = 0x66; FLAG_NZ(g_cpu.A);
label_CA70:;
    /* $CA70: 69 */ nes_instruction_boundary(0xCA70, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CA72:;
    /* $CA72: 85 */ nes_instruction_boundary(0xCA72, 3); nes_write(0x17, g_cpu.A);
label_CA74:;
    /* $CA74: 8A */ nes_instruction_boundary(0xCA74, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA75:;
    /* $CA75: 29 */ nes_instruction_boundary(0xCA75, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_CA77:;
    /* $CA77: 09 */ nes_instruction_boundary(0xCA77, 2); g_cpu.A |= 0xC0; FLAG_NZ(g_cpu.A);
label_CA79:;
    /* $CA79: 85 */ nes_instruction_boundary(0xCA79, 3); nes_write(0x02, g_cpu.A);
label_CA7B:;
    /* $CA7B: 8A */ nes_instruction_boundary(0xCA7B, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA7C:;
    /* $CA7C: 29 */ nes_instruction_boundary(0xCA7C, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_CA7E:;
    /* $CA7E: 4A */ nes_instruction_boundary(0xCA7E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA7F:;
    /* $CA7F: 4A */ nes_instruction_boundary(0xCA7F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA80:;
    /* $CA80: 4A */ nes_instruction_boundary(0xCA80, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA81:;
    /* $CA81: 09 */ nes_instruction_boundary(0xCA81, 2); g_cpu.A |= 0x23; FLAG_NZ(g_cpu.A);
label_CA83:;
    /* $CA83: 85 */ nes_instruction_boundary(0xCA83, 3); nes_write(0x03, g_cpu.A);
label_CA85:;
    /* $CA85: A9 */ nes_instruction_boundary(0xCA85, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_CA87:;
    /* $CA87: 85 */ nes_instruction_boundary(0xCA87, 3); nes_write(0x00, g_cpu.A);
label_CA89:;
    /* $CA89: 85 */ nes_instruction_boundary(0xCA89, 3); nes_write(0x01, g_cpu.A);
label_CA8B:;
    /* $CA8B: 4C */ nes_instruction_boundary(0xCA8B, 3); nes_cpu_instruction_boundary(0xC175, 2); call_by_address_tail(0xC175, -1); return;
}

void func_D058(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D058");
#endif
label_D058:;
    /* $D058: CE */ nes_instruction_boundary(0xD058, 6); { uint16_t a=0x6EA6; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D05B:;
    /* $D05B: A0 */ nes_instruction_boundary(0xD05B, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D05D:;
    /* $D05D: B1 */ nes_instruction_boundary(0xD05D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D05F:;
    /* $D05F: 9D */ nes_instruction_boundary(0xD05F, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D062:;
    /* $D062: C8 */ nes_instruction_boundary(0xD062, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D063:;
    /* $D063: B1 */ nes_instruction_boundary(0xD063, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D065:;
    /* $D065: 9D */ nes_instruction_boundary(0xD065, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D068:;
    /* $D068: A9 */ nes_instruction_boundary(0xD068, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D06A:;
    /* $D06A: 4C */ nes_instruction_boundary(0xD06A, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_E24E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E24E");
#endif
label_E24E:;
    /* $E24E: E0 */ nes_instruction_boundary(0xE24E, 2); { int r=g_cpu.X-0xA6; g_cpu.C=(g_cpu.X>=0xA6)?1:0; FLAG_NZ(r&0xFF); }
label_E250:;
    /* $E250: 6E */ nes_instruction_boundary(0xE250, 6); { uint16_t a=0x08A5; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E253:;
    /* $E253: 9D */ nes_instruction_boundary(0xE253, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_E256:;
    /* $E256: A5 */ nes_instruction_boundary(0xE256, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_E258:;
    /* $E258: 9D */ nes_instruction_boundary(0xE258, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_E25B:;
    /* $E25B: A5 */ nes_instruction_boundary(0xE25B, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_E25D:;
    /* $E25D: 9D */ nes_instruction_boundary(0xE25D, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_E260:;
    /* $E260: A5 */ nes_instruction_boundary(0xE260, 3); g_cpu.A = nes_read(0x06); FLAG_NZ(g_cpu.A);
label_E262:;
    /* $E262: 9D */ nes_instruction_boundary(0xE262, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_E265:;
    /* $E265: A9 */ nes_instruction_boundary(0xE265, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_E267:;
    /* $E267: 4C */ nes_instruction_boundary(0xE267, 3); nes_cpu_instruction_boundary(0xD7BC, 2); call_by_address_tail(0xD7BC, -1); return;
}

void func_E3EE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E3EE");
#endif
label_E3EE:;
    /* $E3EE: 20 */ nes_instruction_boundary(0xE3EE, 6); /* trampoline $D805 (mmc3 $A000): target=$A81C raw_bank=$18 -> func_881C_b12 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x18; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; }
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  { uint16_t _swb=g_code_window_base; g_code_window_base=0xA000; uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_881C_b12(); int _ok=nes_jsr_stack_ok_after_call(_cbs, _irq_epoch); g_code_window_base=_swb; if (!_ok) return; }
  g_cpu.A=_sbank; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; } }
label_E3F4:;
    /* $E3F4: 90 */ nes_instruction_boundary(0xE3F4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_E3FB; }
label_E3F6:;
    /* $E3F6: A9 */ nes_instruction_boundary(0xE3F6, 2); g_cpu.A = 0x68; FLAG_NZ(g_cpu.A);
label_E3F8:;
    /* $E3F8: 20 */ nes_instruction_boundary(0xE3F8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E59A(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE3F8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E3FB:;
    /* $E3FB: A9 */ nes_instruction_boundary(0xE3FB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E3FD:;
    /* $E3FD: 8D */ nes_instruction_boundary(0xE3FD, 4); nes_write(0x07F1, g_cpu.A);
label_E400:;
    /* $E400: A9 */ nes_instruction_boundary(0xE400, 2); g_cpu.A = 0x69; FLAG_NZ(g_cpu.A);
label_E402:;
    /* $E402: 20 */ nes_instruction_boundary(0xE402, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0404); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E59A(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE402, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E405:;
    /* $E405: AD */ nes_instruction_boundary(0xE405, 4); g_cpu.A = nes_read(0x61CA); FLAG_NZ(g_cpu.A);
label_E408:;
    /* $E408: D0 */ nes_instruction_boundary(0xE408, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E43A; }
label_E40A:;
    /* $E40A: A9 */ nes_instruction_boundary(0xE40A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E40C:;
    /* $E40C: 20 */ nes_instruction_boundary(0xE40C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x040E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E5B1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE40C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E40F:;
    /* $E40F: D0 */ nes_instruction_boundary(0xE40F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E41C; }
label_E411:;
    /* $E411: A9 */ nes_instruction_boundary(0xE411, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E413:;
    /* $E413: 8D */ nes_instruction_boundary(0xE413, 4); nes_write(0x07F4, g_cpu.A);
label_E416:;
    /* $E416: EE */ nes_instruction_boundary(0xE416, 6); { uint16_t a=0x07EB; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E419:;
    /* $E419: 4C */ nes_instruction_boundary(0xE419, 3); goto label_E3FB;
label_E41C:;
    /* $E41C: A9 */ nes_instruction_boundary(0xE41C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E41E:;
    /* $E41E: 8D */ nes_instruction_boundary(0xE41E, 4); nes_write(0x07F4, g_cpu.A);
label_E421:;
    /* $E421: A9 */ nes_instruction_boundary(0xE421, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_E423:;
    /* $E423: 20 */ nes_instruction_boundary(0xE423, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0425); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE423, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E426:;
    /* $E426: A9 */ nes_instruction_boundary(0xE426, 2); g_cpu.A = 0x6A; FLAG_NZ(g_cpu.A);
label_E428:;
    /* $E428: 20 */ nes_instruction_boundary(0xE428, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x042A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E59A(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE428, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E42B:;
    /* $E42B: AD */ nes_instruction_boundary(0xE42B, 4); g_cpu.A = nes_read(0x61CA); FLAG_NZ(g_cpu.A);
label_E42E:;
    /* $E42E: D0 */ nes_instruction_boundary(0xE42E, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xE3FB, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E3FB;
    }
label_E430:;
    /* $E430: A9 */ nes_instruction_boundary(0xE430, 2); g_cpu.A = 0x69; FLAG_NZ(g_cpu.A);
label_E432:;
    /* $E432: 20 */ nes_instruction_boundary(0xE432, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0434); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E59A(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE432, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E435:;
    /* $E435: AD */ nes_instruction_boundary(0xE435, 4); g_cpu.A = nes_read(0x61CA); FLAG_NZ(g_cpu.A);
label_E438:;
    /* $E438: F0 */ nes_instruction_boundary(0xE438, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xE3F6, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E3F6;
    }
label_E43A:;
    /* $E43A: 20 */ nes_instruction_boundary(0xE43A, 6); /* trampoline $D805 (mmc3 $A000): target=$BDA6 raw_bank=$3D -> func_BDA6_b30 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x3D; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; }
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  { uint16_t _swb=g_code_window_base; g_code_window_base=0xA000; uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_BDA6_b30(); int _ok=nes_jsr_stack_ok_after_call(_cbs, _irq_epoch); g_code_window_base=_swb; if (!_ok) return; }
  g_cpu.A=_sbank; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; } }
label_E440:;
    /* $E440: A9 */ nes_instruction_boundary(0xE440, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E442:;
    /* $E442: 8D */ nes_instruction_boundary(0xE442, 4); nes_write(0x6600, g_cpu.A);
label_E445:;
    /* $E445: 20 */ nes_instruction_boundary(0xE445, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0447); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EA87(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE445, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E448:;
    /* $E448: A9 */ nes_instruction_boundary(0xE448, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_E44A:;
    /* $E44A: 8D */ nes_instruction_boundary(0xE44A, 4); nes_write(0x0516, g_cpu.A);
label_E44D:;
    /* $E44D: A9 */ nes_instruction_boundary(0xE44D, 2); g_cpu.A = 0x6C; FLAG_NZ(g_cpu.A);
label_E44F:;
    /* $E44F: 20 */ nes_instruction_boundary(0xE44F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0451); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E59A(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE44F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E452:;
    /* $E452: A9 */ nes_instruction_boundary(0xE452, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E454:;
    /* $E454: 8D */ nes_instruction_boundary(0xE454, 4); nes_write(0x05FB, g_cpu.A);
label_E457:;
    /* $E457: 20 */ nes_instruction_boundary(0xE457, 6); /* trampoline $D805 (mmc3 $A000): target=$A72A raw_bank=$14 -> func_872A_b10 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x14; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; }
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  { uint16_t _swb=g_code_window_base; g_code_window_base=0xA000; uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_872A_b10(); int _ok=nes_jsr_stack_ok_after_call(_cbs, _irq_epoch); g_code_window_base=_swb; if (!_ok) return; }
  g_cpu.A=_sbank; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; } }
label_E45D:;
    /* $E45D: 20 */ nes_instruction_boundary(0xE45D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x045F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC082, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE45D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E460:;
    /* $E460: 20 */ nes_instruction_boundary(0xE460, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0462); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E298(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE460, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E463:;
    /* $E463: 20 */ nes_instruction_boundary(0xE463, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0465); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E638(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE463, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E466:;
    /* $E466: AD */ nes_instruction_boundary(0xE466, 4); g_cpu.A = nes_read(0x0516); FLAG_NZ(g_cpu.A);
label_E469:;
    /* $E469: D0 */ nes_instruction_boundary(0xE469, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E487; }
label_E46B:;
    /* $E46B: AD */ nes_instruction_boundary(0xE46B, 4); g_cpu.A = nes_read(0x05A2); FLAG_NZ(g_cpu.A);
label_E46E:;
    /* $E46E: F0 */ nes_instruction_boundary(0xE46E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_E47C; }
label_E470:;
    /* $E470: AD */ nes_instruction_boundary(0xE470, 4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_E473:;
    /* $E473: D0 */ nes_instruction_boundary(0xE473, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E47C; }
label_E475:;
    /* $E475: AD */ nes_instruction_boundary(0xE475, 4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_E478:;
    /* $E478: C9 */ nes_instruction_boundary(0xE478, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_E47A:;
    /* $E47A: 90 */ nes_instruction_boundary(0xE47A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_E487; }
label_E47C:;
    /* $E47C: AD */ nes_instruction_boundary(0xE47C, 4); g_cpu.A = nes_read(0x67F4); FLAG_NZ(g_cpu.A);
label_E47F:;
    /* $E47F: CD */ nes_instruction_boundary(0xE47F, 4); { uint8_t m=nes_read(0x0783); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_E482:;
    /* $E482: F0 */ nes_instruction_boundary(0xE482, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_E487; }
label_E484:;
    /* $E484: 20 */ nes_instruction_boundary(0xE484, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0486); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F859(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE484, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E487:;
    /* $E487: A9 */ nes_instruction_boundary(0xE487, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E489:;
    /* $E489: 8D */ nes_instruction_boundary(0xE489, 4); nes_write(0x0516, g_cpu.A);
label_E48C:;
    /* $E48C: 20 */ nes_instruction_boundary(0xE48C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x048E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC067, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE48C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E48F:;
    /* $E48F: 20 */ nes_instruction_boundary(0xE48F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0491); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC32C, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE48F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E492:;
    /* $E492: A5 */ nes_instruction_boundary(0xE492, 3); g_cpu.A = nes_read(0x3A); FLAG_NZ(g_cpu.A);
label_E494:;
    /* $E494: 85 */ nes_instruction_boundary(0xE494, 3); nes_write(0xE6, g_cpu.A);
label_E496:;
    /* $E496: A5 */ nes_instruction_boundary(0xE496, 3); g_cpu.A = nes_read(0x3C); FLAG_NZ(g_cpu.A);
label_E498:;
    /* $E498: 85 */ nes_instruction_boundary(0xE498, 3); nes_write(0xE7, g_cpu.A);
label_E49A:;
    /* $E49A: A9 */ nes_instruction_boundary(0xE49A, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_E49C:;
    /* $E49C: 8D */ nes_instruction_boundary(0xE49C, 4); nes_write(0x0501, g_cpu.A);
label_E49F:;
    /* $E49F: 20 */ nes_instruction_boundary(0xE49F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04A1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCE5, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE49F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E4A2:;
    /* $E4A2: 20 */ nes_instruction_boundary(0xE4A2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04A4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E6F3(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE4A2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E4A5:;
    /* $E4A5: AE */ nes_instruction_boundary(0xE4A5, 4); g_cpu.X = nes_read(0x056A); FLAG_NZ(g_cpu.X);
label_E4A8:;
    /* $E4A8: F0 */ nes_instruction_boundary(0xE4A8, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xE48C, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E48C;
    }
label_E4AA:;
    /* $E4AA: CA */ nes_instruction_boundary(0xE4AA, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E4AB:;
    /* $E4AB: D0 */ nes_instruction_boundary(0xE4AB, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E4B0; }
label_E4AD:;
    /* $E4AD: 4C */ nes_instruction_boundary(0xE4AD, 3); goto label_E45D;
label_E4B0:;
    /* $E4B0: CA */ nes_instruction_boundary(0xE4B0, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E4B1:;
    /* $E4B1: D0 */ nes_instruction_boundary(0xE4B1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E4BE; }
label_E4B3:;
    /* $E4B3: 20 */ nes_instruction_boundary(0xE4B3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E581(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE4B3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E4B6:;
    /* $E4B6: A9 */ nes_instruction_boundary(0xE4B6, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_E4B8:;
    /* $E4B8: 8D */ nes_instruction_boundary(0xE4B8, 4); nes_write(0x055F, g_cpu.A);
label_E4BB:;
    /* $E4BB: 4C */ nes_instruction_boundary(0xE4BB, 3); goto label_E45D;
label_E4BE:;
    /* $E4BE: CA */ nes_instruction_boundary(0xE4BE, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E4BF:;
    /* $E4BF: D0 */ nes_instruction_boundary(0xE4BF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E4D7; }
label_E4C1:;
    /* $E4C1: CE */ nes_instruction_boundary(0xE4C1, 6); { uint16_t a=0x0599; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E4C4:;
    /* $E4C4: 10 */ nes_instruction_boundary(0xE4C4, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_E4C9; }
label_E4C6:;
    /* $E4C6: 4C */ nes_instruction_boundary(0xE4C6, 3); nes_cpu_instruction_boundary(0xE566, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E566(); g_code_window_base = _swb; } return;
label_E4C9:;
    /* $E4C9: AD */ nes_instruction_boundary(0xE4C9, 4); g_cpu.A = nes_read(0x0596); FLAG_NZ(g_cpu.A);
label_E4CC:;
    /* $E4CC: 8D */ nes_instruction_boundary(0xE4CC, 4); nes_write(0x0597, g_cpu.A);
label_E4CF:;
    /* $E4CF: A9 */ nes_instruction_boundary(0xE4CF, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_E4D1:;
    /* $E4D1: 8D */ nes_instruction_boundary(0xE4D1, 4); nes_write(0x055F, g_cpu.A);
label_E4D4:;
    /* $E4D4: 4C */ nes_instruction_boundary(0xE4D4, 3); goto label_E45D;
label_E4D7:;
    /* $E4D7: CA */ nes_instruction_boundary(0xE4D7, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E4D8:;
    /* $E4D8: D0 */ nes_instruction_boundary(0xE4D8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E4E9; }
label_E4DA:;
    /* $E4DA: 20 */ nes_instruction_boundary(0xE4DA, 6); /* trampoline $D805 (mmc3 $A000): target=$A7FA raw_bank=$18 -> func_87FA_b12 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x18; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; }
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  { uint16_t _swb=g_code_window_base; g_code_window_base=0xA000; uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_87FA_b12(); int _ok=nes_jsr_stack_ok_after_call(_cbs, _irq_epoch); g_code_window_base=_swb; if (!_ok) return; }
  g_cpu.A=_sbank; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; } }
label_E4E0:;
    /* $E4E0: 20 */ nes_instruction_boundary(0xE4E0, 6); /* trampoline $D805 (mmc3 $A000): target=$BDA0 raw_bank=$3D -> func_BDA0_b30 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x3D; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; }
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  { uint16_t _swb=g_code_window_base; g_code_window_base=0xA000; uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_BDA0_b30(); int _ok=nes_jsr_stack_ok_after_call(_cbs, _irq_epoch); g_code_window_base=_swb; if (!_ok) return; }
  g_cpu.A=_sbank; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; } }
label_E4E6:;
    /* $E4E6: 4C */ nes_instruction_boundary(0xE4E6, 3); goto label_E452;
label_E4E9:;
    /* $E4E9: CA */ nes_instruction_boundary(0xE4E9, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E4EA:;
    /* $E4EA: D0 */ nes_instruction_boundary(0xE4EA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_E53B; }
label_E4EC:;
    /* $E4EC: AD */ nes_instruction_boundary(0xE4EC, 4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_E4EF:;
    /* $E4EF: C9 */ nes_instruction_boundary(0xE4EF, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_E4F1:;
    /* $E4F1: D0 */ nes_instruction_boundary(0xE4F1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E4FD; }
label_E4F3:;
    /* $E4F3: AD */ nes_instruction_boundary(0xE4F3, 4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_E4F6:;
    /* $E4F6: C9 */ nes_instruction_boundary(0xE4F6, 2); { int r=g_cpu.A-0x0C; g_cpu.C=(g_cpu.A>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_E4F8:;
    /* $E4F8: D0 */ nes_instruction_boundary(0xE4F8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E4FD; }
label_E4FA:;
    /* $E4FA: 4C */ nes_instruction_boundary(0xE4FA, 3); goto label_E45D;
label_E4FD:;
    /* $E4FD: AD */ nes_instruction_boundary(0xE4FD, 4); g_cpu.A = nes_read(0x0596); FLAG_NZ(g_cpu.A);
label_E500:;
    /* $E500: 8D */ nes_instruction_boundary(0xE500, 4); nes_write(0x0597, g_cpu.A);
label_E503:;
    /* $E503: AC */ nes_instruction_boundary(0xE503, 4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_E506:;
    /* $E506: AE */ nes_instruction_boundary(0xE506, 4); g_cpu.X = nes_read(0x0520); FLAG_NZ(g_cpu.X);
label_E509:;
    /* $E509: B9 */ nes_instruction_boundary(0xE509, 4); g_cpu.A = nes_read((0x0531 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E50C:;
    /* $E50C: 1D */ nes_instruction_boundary(0xE50C, 4); g_cpu.A |= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E50F:;
    /* $E50F: 99 */ nes_instruction_boundary(0xE50F, 5); nes_write((0x0531 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_E512:;
    /* $E512: A9 */ nes_instruction_boundary(0xE512, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_E514:;
    /* $E514: 8D */ nes_instruction_boundary(0xE514, 4); nes_write(0x055F, g_cpu.A);
label_E517:;
    /* $E517: 20 */ nes_instruction_boundary(0xE517, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0519); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E581(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE517, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E51A:;
    /* $E51A: AD */ nes_instruction_boundary(0xE51A, 4); g_cpu.A = nes_read(0x0520); FLAG_NZ(g_cpu.A);
label_E51D:;
    /* $E51D: C9 */ nes_instruction_boundary(0xE51D, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_E51F:;
    /* $E51F: F0 */ nes_instruction_boundary(0xE51F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_E524; }
label_E521:;
    /* $E521: 4C */ nes_instruction_boundary(0xE521, 3); goto label_E45D;
label_E524:;
    /* $E524: AC */ nes_instruction_boundary(0xE524, 4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_E527:;
    /* $E527: C8 */ nes_instruction_boundary(0xE527, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_E528:;
    /* $E528: 8C */ nes_instruction_boundary(0xE528, 4); nes_write(0x0557, g_cpu.Y);
label_E52B:;
    /* $E52B: 8C */ nes_instruction_boundary(0xE52B, 4); nes_write(0x79FB, g_cpu.Y);
label_E52E:;
    /* $E52E: 8C */ nes_instruction_boundary(0xE52E, 4); nes_write(0x0528, g_cpu.Y);
label_E531:;
    /* $E531: C0 */ nes_instruction_boundary(0xE531, 2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_E533:;
    /* $E533: 90 */ nes_instruction_boundary(0xE533, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_E538; }
label_E535:;
    /* $E535: 8C */ nes_instruction_boundary(0xE535, 4); nes_write(0x0558, g_cpu.Y);
label_E538:;
    /* $E538: 4C */ nes_instruction_boundary(0xE538, 3); goto label_E43A;
label_E53B:;
    /* $E53B: CA */ nes_instruction_boundary(0xE53B, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E53C:;
    /* $E53C: D0 */ nes_instruction_boundary(0xE53C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E541; }
label_E53E:;
    /* $E53E: 4C */ nes_instruction_boundary(0xE53E, 3); goto label_E452;
label_E541:;
    /* $E541: CA */ nes_instruction_boundary(0xE541, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E542:;
    /* $E542: D0 */ nes_instruction_boundary(0xE542, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E54D; }
label_E544:;
    /* $E544: 20 */ nes_instruction_boundary(0xE544, 6); /* trampoline $D805 (mmc3 $A000): target=$BF65 raw_bank=$3D -> func_BF65_b30 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x3D; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; }
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  { uint16_t _swb=g_code_window_base; g_code_window_base=0xA000; uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_BF65_b30(); int _ok=nes_jsr_stack_ok_after_call(_cbs, _irq_epoch); g_code_window_base=_swb; if (!_ok) return; }
  g_cpu.A=_sbank; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; } }
label_E54A:;
    /* $E54A: 4C */ nes_instruction_boundary(0xE54A, 3); goto label_E452;
label_E54D:;
    /* $E54D: EE */ nes_instruction_boundary(0xE54D, 6); { uint16_t a=0x6601; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E550:;
    /* $E550: AD */ nes_instruction_boundary(0xE550, 4); g_cpu.A = nes_read(0x6601); FLAG_NZ(g_cpu.A);
label_E553:;
    /* $E553: 20 */ nes_instruction_boundary(0xE553, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0555); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E5B1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE553, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E556:;
    /* $E556: AD */ nes_instruction_boundary(0xE556, 4); g_cpu.A = nes_read(0x6601); FLAG_NZ(g_cpu.A);
label_E559:;
    /* $E559: C9 */ nes_instruction_boundary(0xE559, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_E55B:;
    /* $E55B: 90 */ nes_instruction_boundary(0xE55B, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xE54D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E54D;
    }
label_E55D:;
    /* $E55D: 20 */ nes_instruction_boundary(0xE55D, 6); /* trampoline $D805 (mmc3 $A000): target=$A2EE raw_bank=$18 -> func_82EE_b12 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x18; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; }
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  { uint16_t _swb=g_code_window_base; g_code_window_base=0xA000; uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_82EE_b12(); int _ok=nes_jsr_stack_ok_after_call(_cbs, _irq_epoch); g_code_window_base=_swb; if (!_ok) return; }
  g_cpu.A=_sbank; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; } }
label_E563:;
    /* $E563: 4C */ nes_instruction_boundary(0xE563, 3); goto label_E45D;
}

void func_D09D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D09D");
#endif
label_D09D:;
    /* $D09D: E0 */ nes_instruction_boundary(0xD09D, 2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_D09F:;
    /* $D09F: 9D */ nes_instruction_boundary(0xD09F, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D0A2:;
    /* $D0A2: C8 */ nes_instruction_boundary(0xD0A2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D0A3:;
    /* $D0A3: B1 */ nes_instruction_boundary(0xD0A3, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D0A5:;
    /* $D0A5: 7D */ nes_instruction_boundary(0xD0A5, 4); { uint8_t m=nes_read((0x60F2 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D0A8:;
    /* $D0A8: 9D */ nes_instruction_boundary(0xD0A8, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D0AB:;
    /* $D0AB: A9 */ nes_instruction_boundary(0xD0AB, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D0AD:;
    /* $D0AD: 4C */ nes_instruction_boundary(0xD0AD, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_FC7A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FC7A");
#endif
label_FC7A:;
    /* $FC7A: AA */ nes_instruction_boundary(0xFC7A, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FC7B:;
    /* $FC7B: 55 */ nes_instruction_boundary(0xFC7B, 4); g_cpu.A ^= nes_read((0xAA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FC7D:;
    /* $FC7D: 56 */ nes_instruction_boundary(0xFC7D, 6); { uint16_t a=(0xAA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FC7F:;
    /* $FC7F: 56 */ nes_instruction_boundary(0xFC7F, 6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FC81:;
    /* $FC81: 54 */ nes_instruction_boundary(0xFC81, 4); (void)nes_read((0xA1 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FC83:;
    /* $FC83: 00 */ nes_instruction_boundary(0xFC83, 7); nes_brk_executed(0xFC83); return;
}

void func_E665(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E665");
#endif
label_E665:;
    /* $E665: D1 */ nes_instruction_boundary(0xE665, 5); { uint8_t m=nes_read((nes_read16zp(0x85) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_E667:;
    /* $E667: 29 */ nes_instruction_boundary(0xE667, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_E669:;
    /* $E669: 20 */ nes_instruction_boundary(0xE669, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x066B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F052(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE669, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E66C:;
    /* $E66C: 68 */ nes_instruction_boundary(0xE66C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E66D:;
    /* $E66D: 85 */ nes_instruction_boundary(0xE66D, 3); nes_write(0x16, g_cpu.A);
label_E66F:;
    /* $E66F: 84 */ nes_instruction_boundary(0xE66F, 3); nes_write(0x17, g_cpu.Y);
label_E671:;
    /* $E671: A9 */ nes_instruction_boundary(0xE671, 2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_E673:;
    /* $E673: 85 */ nes_instruction_boundary(0xE673, 3); nes_write(0x18, g_cpu.A);
label_E675:;
    /* $E675: A9 */ nes_instruction_boundary(0xE675, 2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_E677:;
    /* $E677: 85 */ nes_instruction_boundary(0xE677, 3); nes_write(0x19, g_cpu.A);
label_E679:;
    /* $E679: 20 */ nes_instruction_boundary(0xE679, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x067B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC43A, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE679, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E67C:;
    /* $E67C: A9 */ nes_instruction_boundary(0xE67C, 2); g_cpu.A = 0x13; FLAG_NZ(g_cpu.A);
label_E67E:;
    /* $E67E: 20 */ nes_instruction_boundary(0xE67E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0680); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F052(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE67E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E681:;
    /* $E681: 4C */ nes_instruction_boundary(0xE681, 3); nes_cpu_instruction_boundary(0xA38C, 2); call_by_address_tail(0xA38C, -1); return;
}

void func_C619(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C619");
#endif
label_C619:;
    /* $C619: 01 */ nes_instruction_boundary(0xC619, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C61B:;
    /* $C61B: 01 */ nes_instruction_boundary(0xC61B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C61D:;
    /* $C61D: 01 */ nes_instruction_boundary(0xC61D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C61F:;
    /* $C61F: 01 */ nes_instruction_boundary(0xC61F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C621:;
    /* $C621: 01 */ nes_instruction_boundary(0xC621, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C623:;
    /* $C623: 01 */ nes_instruction_boundary(0xC623, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C625:;
    /* $C625: 01 */ nes_instruction_boundary(0xC625, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C627:;
    /* $C627: 01 */ nes_instruction_boundary(0xC627, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C629:;
    /* $C629: 01 */ nes_instruction_boundary(0xC629, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C62B:;
    /* $C62B: 01 */ nes_instruction_boundary(0xC62B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C62D:;
    /* $C62D: 01 */ nes_instruction_boundary(0xC62D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C62F:;
    /* $C62F: 01 */ nes_instruction_boundary(0xC62F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C631:;
    /* $C631: 01 */ nes_instruction_boundary(0xC631, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C633:;
    /* $C633: 01 */ nes_instruction_boundary(0xC633, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C635:;
    /* $C635: 01 */ nes_instruction_boundary(0xC635, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C637:;
    /* $C637: 01 */ nes_instruction_boundary(0xC637, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C639:;
    /* $C639: 01 */ nes_instruction_boundary(0xC639, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C63B:;
    /* $C63B: 01 */ nes_instruction_boundary(0xC63B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C63D:;
    /* $C63D: 01 */ nes_instruction_boundary(0xC63D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C63F:;
    /* $C63F: 01 */ nes_instruction_boundary(0xC63F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C641:;
    /* $C641: 01 */ nes_instruction_boundary(0xC641, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C643:;
    /* $C643: 01 */ nes_instruction_boundary(0xC643, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C645:;
    /* $C645: 01 */ nes_instruction_boundary(0xC645, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C647:;
    /* $C647: 01 */ nes_instruction_boundary(0xC647, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C649:;
    /* $C649: 01 */ nes_instruction_boundary(0xC649, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C64B:;
    /* $C64B: 01 */ nes_instruction_boundary(0xC64B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C64D:;
    /* $C64D: 01 */ nes_instruction_boundary(0xC64D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C64F:;
    /* $C64F: 01 */ nes_instruction_boundary(0xC64F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C651:;
    /* $C651: 01 */ nes_instruction_boundary(0xC651, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C653:;
    /* $C653: 01 */ nes_instruction_boundary(0xC653, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C655:;
    /* $C655: 01 */ nes_instruction_boundary(0xC655, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C657:;
    /* $C657: 01 */ nes_instruction_boundary(0xC657, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C659:;
    /* $C659: 01 */ nes_instruction_boundary(0xC659, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C65B:;
    /* $C65B: 01 */ nes_instruction_boundary(0xC65B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C65D:;
    /* $C65D: 01 */ nes_instruction_boundary(0xC65D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C65F:;
    /* $C65F: 01 */ nes_instruction_boundary(0xC65F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C661:;
    /* $C661: 01 */ nes_instruction_boundary(0xC661, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C663:;
    /* $C663: 01 */ nes_instruction_boundary(0xC663, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C665:;
    /* $C665: 01 */ nes_instruction_boundary(0xC665, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C667:;
    /* $C667: 01 */ nes_instruction_boundary(0xC667, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C669:;
    /* $C669: 01 */ nes_instruction_boundary(0xC669, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C66B:;
    /* $C66B: 01 */ nes_instruction_boundary(0xC66B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C66D:;
    /* $C66D: 01 */ nes_instruction_boundary(0xC66D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C66F:;
    /* $C66F: 01 */ nes_instruction_boundary(0xC66F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C671:;
    /* $C671: 01 */ nes_instruction_boundary(0xC671, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C673:;
    /* $C673: 01 */ nes_instruction_boundary(0xC673, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C675:;
    /* $C675: 01 */ nes_instruction_boundary(0xC675, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C677:;
    /* $C677: 01 */ nes_instruction_boundary(0xC677, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C679:;
    /* $C679: 01 */ nes_instruction_boundary(0xC679, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C67B:;
    /* $C67B: 01 */ nes_instruction_boundary(0xC67B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C67D:;
    /* $C67D: 01 */ nes_instruction_boundary(0xC67D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C67F:;
    /* $C67F: 01 */ nes_instruction_boundary(0xC67F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C681:;
    /* $C681: 01 */ nes_instruction_boundary(0xC681, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C683:;
    /* $C683: 01 */ nes_instruction_boundary(0xC683, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C685:;
    /* $C685: 01 */ nes_instruction_boundary(0xC685, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C687:;
    /* $C687: 01 */ nes_instruction_boundary(0xC687, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C689:;
    /* $C689: 01 */ nes_instruction_boundary(0xC689, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C68B:;
    /* $C68B: 01 */ nes_instruction_boundary(0xC68B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C68D:;
    /* $C68D: 01 */ nes_instruction_boundary(0xC68D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C68F:;
    /* $C68F: 01 */ nes_instruction_boundary(0xC68F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C691:;
    /* $C691: 01 */ nes_instruction_boundary(0xC691, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C693:;
    /* $C693: 01 */ nes_instruction_boundary(0xC693, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C695:;
    /* $C695: 01 */ nes_instruction_boundary(0xC695, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C697:;
    /* $C697: 01 */ nes_instruction_boundary(0xC697, 6); g_cpu.A |= nes_read(nes_read16zp((0x85 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C699:;
    /* $C699: 10 */ nes_instruction_boundary(0xC699, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xC621, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C621;
    }
label_C69B:;
    /* $C69B: 11 */ nes_instruction_boundary(0xC69B, 5); g_cpu.A |= nes_read((nes_read16zp(0x86) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C69D:;
    /* $C69D: 0D */ nes_instruction_boundary(0xC69D, 4); g_cpu.A |= nes_read(0x1125); FLAG_NZ(g_cpu.A);
label_C6A0:;
    /* $C6A0: 29 */ nes_instruction_boundary(0xC6A0, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_C6A2:;
    /* $C6A2: 85 */ nes_instruction_boundary(0xC6A2, 3); nes_write(0x0E, g_cpu.A);
label_C6A4:;
    /* $C6A4: A6 */ nes_instruction_boundary(0xC6A4, 3); g_cpu.X = nes_read(0x10); FLAG_NZ(g_cpu.X);
label_C6A6:;
    /* $C6A6: BD */ nes_instruction_boundary(0xC6A6, 4); g_cpu.A = nes_read((0xC7DD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C6A9:;
    /* $C6A9: 85 */ nes_instruction_boundary(0xC6A9, 3); nes_write(0x0F, g_cpu.A);
label_C6AB:;
    /* $C6AB: 18 */ nes_instruction_boundary(0xC6AB, 2); g_cpu.C = 0;
label_C6AC:;
    /* $C6AC: A5 */ nes_instruction_boundary(0xC6AC, 3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_C6AE:;
    /* $C6AE: 7D */ nes_instruction_boundary(0xC6AE, 4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6B1:;
    /* $C6B1: A6 */ nes_instruction_boundary(0xC6B1, 3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_C6B3:;
    /* $C6B3: 7D */ nes_instruction_boundary(0xC6B3, 4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6B6:;
    /* $C6B6: 85 */ nes_instruction_boundary(0xC6B6, 3); nes_write(0x0E, g_cpu.A);
label_C6B8:;
    /* $C6B8: A5 */ nes_instruction_boundary(0xC6B8, 3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_C6BA:;
    /* $C6BA: 7D */ nes_instruction_boundary(0xC6BA, 4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6BD:;
    /* $C6BD: 85 */ nes_instruction_boundary(0xC6BD, 3); nes_write(0x0F, g_cpu.A);
label_C6BF:;
    /* $C6BF: A5 */ nes_instruction_boundary(0xC6BF, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_C6C1:;
    /* $C6C1: C5 */ nes_instruction_boundary(0xC6C1, 3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_C6C3:;
    /* $C6C3: B0 */ nes_instruction_boundary(0xC6C3, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_C6C9; }
label_C6C5:;
    /* $C6C5: 85 */ nes_instruction_boundary(0xC6C5, 3); nes_write(0x0D, g_cpu.A);
label_C6C7:;
    /* $C6C7: A5 */ nes_instruction_boundary(0xC6C7, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_C6C9:;
    /* $C6C9: 38 */ nes_instruction_boundary(0xC6C9, 2); g_cpu.C = 1;
label_C6CA:;
    /* $C6CA: E5 */ nes_instruction_boundary(0xC6CA, 3); { uint8_t m=nes_read(0x0D); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6CC:;
    /* $C6CC: AA */ nes_instruction_boundary(0xC6CC, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_C6CD:;
    /* $C6CD: A5 */ nes_instruction_boundary(0xC6CD, 3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_C6CF:;
    /* $C6CF: FD */ nes_instruction_boundary(0xC6CF, 4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6D2:;
    /* $C6D2: 85 */ nes_instruction_boundary(0xC6D2, 3); nes_write(0x10, g_cpu.A);
label_C6D4:;
    /* $C6D4: A5 */ nes_instruction_boundary(0xC6D4, 3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_C6D6:;
    /* $C6D6: FD */ nes_instruction_boundary(0xC6D6, 4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6D9:;
    /* $C6D9: AA */ nes_instruction_boundary(0xC6D9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_C6DA:;
    /* $C6DA: A5 */ nes_instruction_boundary(0xC6DA, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_C6DC:;
    /* $C6DC: 60 */ nes_instruction_boundary(0xC6DC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_C665(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C665");
#endif
label_C665:;
    /* $C665: 01 */ nes_instruction_boundary(0xC665, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C667:;
    /* $C667: 01 */ nes_instruction_boundary(0xC667, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C669:;
    /* $C669: 01 */ nes_instruction_boundary(0xC669, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C66B:;
    /* $C66B: 01 */ nes_instruction_boundary(0xC66B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C66D:;
    /* $C66D: 01 */ nes_instruction_boundary(0xC66D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C66F:;
    /* $C66F: 01 */ nes_instruction_boundary(0xC66F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C671:;
    /* $C671: 01 */ nes_instruction_boundary(0xC671, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C673:;
    /* $C673: 01 */ nes_instruction_boundary(0xC673, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C675:;
    /* $C675: 01 */ nes_instruction_boundary(0xC675, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C677:;
    /* $C677: 01 */ nes_instruction_boundary(0xC677, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C679:;
    /* $C679: 01 */ nes_instruction_boundary(0xC679, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C67B:;
    /* $C67B: 01 */ nes_instruction_boundary(0xC67B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C67D:;
    /* $C67D: 01 */ nes_instruction_boundary(0xC67D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C67F:;
    /* $C67F: 01 */ nes_instruction_boundary(0xC67F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C681:;
    /* $C681: 01 */ nes_instruction_boundary(0xC681, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C683:;
    /* $C683: 01 */ nes_instruction_boundary(0xC683, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C685:;
    /* $C685: 01 */ nes_instruction_boundary(0xC685, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C687:;
    /* $C687: 01 */ nes_instruction_boundary(0xC687, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C689:;
    /* $C689: 01 */ nes_instruction_boundary(0xC689, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C68B:;
    /* $C68B: 01 */ nes_instruction_boundary(0xC68B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C68D:;
    /* $C68D: 01 */ nes_instruction_boundary(0xC68D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C68F:;
    /* $C68F: 01 */ nes_instruction_boundary(0xC68F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C691:;
    /* $C691: 01 */ nes_instruction_boundary(0xC691, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C693:;
    /* $C693: 01 */ nes_instruction_boundary(0xC693, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C695:;
    /* $C695: 01 */ nes_instruction_boundary(0xC695, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C697:;
    /* $C697: 01 */ nes_instruction_boundary(0xC697, 6); g_cpu.A |= nes_read(nes_read16zp((0x85 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C699:;
    /* $C699: 10 */ nes_instruction_boundary(0xC699, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0621), -1); return; }
label_C69B:;
    /* $C69B: 11 */ nes_instruction_boundary(0xC69B, 5); g_cpu.A |= nes_read((nes_read16zp(0x86) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C69D:;
    /* $C69D: 0D */ nes_instruction_boundary(0xC69D, 4); g_cpu.A |= nes_read(0x1125); FLAG_NZ(g_cpu.A);
label_C6A0:;
    /* $C6A0: 29 */ nes_instruction_boundary(0xC6A0, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_C6A2:;
    /* $C6A2: 85 */ nes_instruction_boundary(0xC6A2, 3); nes_write(0x0E, g_cpu.A);
label_C6A4:;
    /* $C6A4: A6 */ nes_instruction_boundary(0xC6A4, 3); g_cpu.X = nes_read(0x10); FLAG_NZ(g_cpu.X);
label_C6A6:;
    /* $C6A6: BD */ nes_instruction_boundary(0xC6A6, 4); g_cpu.A = nes_read((0xC7DD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C6A9:;
    /* $C6A9: 85 */ nes_instruction_boundary(0xC6A9, 3); nes_write(0x0F, g_cpu.A);
label_C6AB:;
    /* $C6AB: 18 */ nes_instruction_boundary(0xC6AB, 2); g_cpu.C = 0;
label_C6AC:;
    /* $C6AC: A5 */ nes_instruction_boundary(0xC6AC, 3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_C6AE:;
    /* $C6AE: 7D */ nes_instruction_boundary(0xC6AE, 4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6B1:;
    /* $C6B1: A6 */ nes_instruction_boundary(0xC6B1, 3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_C6B3:;
    /* $C6B3: 7D */ nes_instruction_boundary(0xC6B3, 4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6B6:;
    /* $C6B6: 85 */ nes_instruction_boundary(0xC6B6, 3); nes_write(0x0E, g_cpu.A);
label_C6B8:;
    /* $C6B8: A5 */ nes_instruction_boundary(0xC6B8, 3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_C6BA:;
    /* $C6BA: 7D */ nes_instruction_boundary(0xC6BA, 4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6BD:;
    /* $C6BD: 85 */ nes_instruction_boundary(0xC6BD, 3); nes_write(0x0F, g_cpu.A);
label_C6BF:;
    /* $C6BF: A5 */ nes_instruction_boundary(0xC6BF, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_C6C1:;
    /* $C6C1: C5 */ nes_instruction_boundary(0xC6C1, 3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_C6C3:;
    /* $C6C3: B0 */ nes_instruction_boundary(0xC6C3, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_C6C9; }
label_C6C5:;
    /* $C6C5: 85 */ nes_instruction_boundary(0xC6C5, 3); nes_write(0x0D, g_cpu.A);
label_C6C7:;
    /* $C6C7: A5 */ nes_instruction_boundary(0xC6C7, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_C6C9:;
    /* $C6C9: 38 */ nes_instruction_boundary(0xC6C9, 2); g_cpu.C = 1;
label_C6CA:;
    /* $C6CA: E5 */ nes_instruction_boundary(0xC6CA, 3); { uint8_t m=nes_read(0x0D); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6CC:;
    /* $C6CC: AA */ nes_instruction_boundary(0xC6CC, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_C6CD:;
    /* $C6CD: A5 */ nes_instruction_boundary(0xC6CD, 3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_C6CF:;
    /* $C6CF: FD */ nes_instruction_boundary(0xC6CF, 4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6D2:;
    /* $C6D2: 85 */ nes_instruction_boundary(0xC6D2, 3); nes_write(0x10, g_cpu.A);
label_C6D4:;
    /* $C6D4: A5 */ nes_instruction_boundary(0xC6D4, 3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_C6D6:;
    /* $C6D6: FD */ nes_instruction_boundary(0xC6D6, 4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C6D9:;
    /* $C6D9: AA */ nes_instruction_boundary(0xC6D9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_C6DA:;
    /* $C6DA: A5 */ nes_instruction_boundary(0xC6DA, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_C6DC:;
    /* $C6DC: 60 */ nes_instruction_boundary(0xC6DC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EB52(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EB52");
#endif
label_EB52:;
    /* $EB52: 66 */ nes_instruction_boundary(0xEB52, 5); { uint16_t a=0xE8; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_EB54:;
    /* $EB54: 8A */ nes_instruction_boundary(0xEB54, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_EB55:;
    /* $EB55: 99 */ nes_instruction_boundary(0xEB55, 5); nes_write((0x66D5 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_EB58:;
    /* $EB58: 60 */ nes_instruction_boundary(0xEB58, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_FC7B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FC7B");
#endif
label_FC7B:;
    /* $FC7B: 55 */ nes_instruction_boundary(0xFC7B, 4); g_cpu.A ^= nes_read((0xAA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FC7D:;
    /* $FC7D: 56 */ nes_instruction_boundary(0xFC7D, 6); { uint16_t a=(0xAA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FC7F:;
    /* $FC7F: 56 */ nes_instruction_boundary(0xFC7F, 6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FC81:;
    /* $FC81: 54 */ nes_instruction_boundary(0xFC81, 4); (void)nes_read((0xA1 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FC83:;
    /* $FC83: 00 */ nes_instruction_boundary(0xFC83, 7); nes_brk_executed(0xFC83); return;
}

void func_F3D5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F3D5");
#endif
label_F3D5:;
    /* $F3D5: 38 */ nes_instruction_boundary(0xF3D5, 2); g_cpu.C = 1;
label_F3D6:;
    /* $F3D6: E5 */ nes_instruction_boundary(0xF3D6, 3); { uint8_t m=nes_read(0x11); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F3D8:;
    /* $F3D8: 4C */ nes_instruction_boundary(0xF3D8, 3); nes_cpu_instruction_boundary(0xF62E, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
}

void func_C9F4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C9F4");
#endif
label_C9F4:;
    /* $C9F4: 29 */ nes_instruction_boundary(0xC9F4, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_C9F6:;
    /* $C9F6: 05 */ nes_instruction_boundary(0xC9F6, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_C9F8:;
    /* $C9F8: 85 */ nes_instruction_boundary(0xC9F8, 3); nes_write(0x00, g_cpu.A);
label_C9FA:;
    /* $C9FA: 8A */ nes_instruction_boundary(0xC9FA, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_C9FB:;
    /* $C9FB: 4A */ nes_instruction_boundary(0xC9FB, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_C9FC:;
    /* $C9FC: 4A */ nes_instruction_boundary(0xC9FC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_C9FD:;
    /* $C9FD: 29 */ nes_instruction_boundary(0xC9FD, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_C9FF:;
    /* $C9FF: 85 */ nes_instruction_boundary(0xC9FF, 3); nes_write(0x01, g_cpu.A);
label_CA01:;
    /* $CA01: 98 */ nes_instruction_boundary(0xCA01, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA02:;
    /* $CA02: 0A */ nes_instruction_boundary(0xCA02, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_CA03:;
    /* $CA03: 29 */ nes_instruction_boundary(0xCA03, 2); g_cpu.A &= 0x38; FLAG_NZ(g_cpu.A);
label_CA05:;
    /* $CA05: 05 */ nes_instruction_boundary(0xCA05, 3); g_cpu.A |= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_CA07:;
    /* $CA07: 85 */ nes_instruction_boundary(0xCA07, 3); nes_write(0x01, g_cpu.A);
label_CA09:;
    /* $CA09: A5 */ nes_instruction_boundary(0xCA09, 3); g_cpu.A = nes_read(0x4A); FLAG_NZ(g_cpu.A);
label_CA0B:;
    /* $CA0B: 29 */ nes_instruction_boundary(0xCA0B, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_CA0D:;
    /* $CA0D: D0 */ nes_instruction_boundary(0xCA0D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_CA4F; }
label_CA0F:;
    /* $CA0F: A4 */ nes_instruction_boundary(0xCA0F, 3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_CA11:;
    /* $CA11: 8A */ nes_instruction_boundary(0xCA11, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA12:;
    /* $CA12: 29 */ nes_instruction_boundary(0xCA12, 2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_CA14:;
    /* $CA14: F0 */ nes_instruction_boundary(0xCA14, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_CA1A; }
label_CA16:;
    /* $CA16: 98 */ nes_instruction_boundary(0xCA16, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA17:;
    /* $CA17: 09 */ nes_instruction_boundary(0xCA17, 2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_CA19:;
    /* $CA19: A8 */ nes_instruction_boundary(0xCA19, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_CA1A:;
    /* $CA1A: A6 */ nes_instruction_boundary(0xCA1A, 3); g_cpu.X = nes_read(0x00); FLAG_NZ(g_cpu.X);
label_CA1C:;
    /* $CA1C: B9 */ nes_instruction_boundary(0xCA1C, 4); g_cpu.A = nes_read((0x66ED + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA1F:;
    /* $CA1F: 3D */ nes_instruction_boundary(0xCA1F, 4); g_cpu.A &= nes_read((0xCA8E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA22:;
    /* $CA22: 1D */ nes_instruction_boundary(0xCA22, 4); g_cpu.A |= nes_read((0xCA9E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA25:;
    /* $CA25: 99 */ nes_instruction_boundary(0xCA25, 5); nes_write((0x66ED + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CA28:;
    /* $CA28: 98 */ nes_instruction_boundary(0xCA28, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA29:;
    /* $CA29: 18 */ nes_instruction_boundary(0xCA29, 2); g_cpu.C = 0;
label_CA2A:;
    /* $CA2A: 69 */ nes_instruction_boundary(0xCA2A, 2); { uint16_t r = g_cpu.A + 0xED + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xED); g_cpu.A=r&0xFF; }
label_CA2C:;
    /* $CA2C: 85 */ nes_instruction_boundary(0xCA2C, 3); nes_write(0x16, g_cpu.A);
label_CA2E:;
    /* $CA2E: A9 */ nes_instruction_boundary(0xCA2E, 2); g_cpu.A = 0x66; FLAG_NZ(g_cpu.A);
label_CA30:;
    /* $CA30: 69 */ nes_instruction_boundary(0xCA30, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CA32:;
    /* $CA32: 85 */ nes_instruction_boundary(0xCA32, 3); nes_write(0x17, g_cpu.A);
label_CA34:;
    /* $CA34: 98 */ nes_instruction_boundary(0xCA34, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA35:;
    /* $CA35: 29 */ nes_instruction_boundary(0xCA35, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_CA37:;
    /* $CA37: 09 */ nes_instruction_boundary(0xCA37, 2); g_cpu.A |= 0xC0; FLAG_NZ(g_cpu.A);
label_CA39:;
    /* $CA39: 85 */ nes_instruction_boundary(0xCA39, 3); nes_write(0x02, g_cpu.A);
label_CA3B:;
    /* $CA3B: 98 */ nes_instruction_boundary(0xCA3B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA3C:;
    /* $CA3C: 29 */ nes_instruction_boundary(0xCA3C, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_CA3E:;
    /* $CA3E: 4A */ nes_instruction_boundary(0xCA3E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA3F:;
    /* $CA3F: 4A */ nes_instruction_boundary(0xCA3F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA40:;
    /* $CA40: 4A */ nes_instruction_boundary(0xCA40, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA41:;
    /* $CA41: 4A */ nes_instruction_boundary(0xCA41, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA42:;
    /* $CA42: 09 */ nes_instruction_boundary(0xCA42, 2); g_cpu.A |= 0x23; FLAG_NZ(g_cpu.A);
label_CA44:;
    /* $CA44: 85 */ nes_instruction_boundary(0xCA44, 3); nes_write(0x03, g_cpu.A);
label_CA46:;
    /* $CA46: A9 */ nes_instruction_boundary(0xCA46, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_CA48:;
    /* $CA48: 85 */ nes_instruction_boundary(0xCA48, 3); nes_write(0x00, g_cpu.A);
label_CA4A:;
    /* $CA4A: 85 */ nes_instruction_boundary(0xCA4A, 3); nes_write(0x01, g_cpu.A);
label_CA4C:;
    /* $CA4C: 4C */ nes_instruction_boundary(0xCA4C, 3); nes_cpu_instruction_boundary(0xC175, 2); call_by_address_tail(0xC175, -1); return;
label_CA4F:;
    /* $CA4F: A6 */ nes_instruction_boundary(0xCA4F, 3); g_cpu.X = nes_read(0x01); FLAG_NZ(g_cpu.X);
label_CA51:;
    /* $CA51: 98 */ nes_instruction_boundary(0xCA51, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CA52:;
    /* $CA52: 29 */ nes_instruction_boundary(0xCA52, 2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_CA54:;
    /* $CA54: F0 */ nes_instruction_boundary(0xCA54, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_CA5A; }
label_CA56:;
    /* $CA56: 8A */ nes_instruction_boundary(0xCA56, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA57:;
    /* $CA57: 09 */ nes_instruction_boundary(0xCA57, 2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_CA59:;
    /* $CA59: AA */ nes_instruction_boundary(0xCA59, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_CA5A:;
    /* $CA5A: A4 */ nes_instruction_boundary(0xCA5A, 3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_CA5C:;
    /* $CA5C: BD */ nes_instruction_boundary(0xCA5C, 4); g_cpu.A = nes_read((0x66ED + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA5F:;
    /* $CA5F: 39 */ nes_instruction_boundary(0xCA5F, 4); g_cpu.A &= nes_read((0xCA8E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA62:;
    /* $CA62: 19 */ nes_instruction_boundary(0xCA62, 4); g_cpu.A |= nes_read((0xCA9E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CA65:;
    /* $CA65: 9D */ nes_instruction_boundary(0xCA65, 5); nes_write((0x66ED + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CA68:;
    /* $CA68: 8A */ nes_instruction_boundary(0xCA68, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA69:;
    /* $CA69: 18 */ nes_instruction_boundary(0xCA69, 2); g_cpu.C = 0;
label_CA6A:;
    /* $CA6A: 69 */ nes_instruction_boundary(0xCA6A, 2); { uint16_t r = g_cpu.A + 0xED + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xED); g_cpu.A=r&0xFF; }
label_CA6C:;
    /* $CA6C: 85 */ nes_instruction_boundary(0xCA6C, 3); nes_write(0x16, g_cpu.A);
label_CA6E:;
    /* $CA6E: A9 */ nes_instruction_boundary(0xCA6E, 2); g_cpu.A = 0x66; FLAG_NZ(g_cpu.A);
label_CA70:;
    /* $CA70: 69 */ nes_instruction_boundary(0xCA70, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CA72:;
    /* $CA72: 85 */ nes_instruction_boundary(0xCA72, 3); nes_write(0x17, g_cpu.A);
label_CA74:;
    /* $CA74: 8A */ nes_instruction_boundary(0xCA74, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA75:;
    /* $CA75: 29 */ nes_instruction_boundary(0xCA75, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_CA77:;
    /* $CA77: 09 */ nes_instruction_boundary(0xCA77, 2); g_cpu.A |= 0xC0; FLAG_NZ(g_cpu.A);
label_CA79:;
    /* $CA79: 85 */ nes_instruction_boundary(0xCA79, 3); nes_write(0x02, g_cpu.A);
label_CA7B:;
    /* $CA7B: 8A */ nes_instruction_boundary(0xCA7B, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CA7C:;
    /* $CA7C: 29 */ nes_instruction_boundary(0xCA7C, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_CA7E:;
    /* $CA7E: 4A */ nes_instruction_boundary(0xCA7E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA7F:;
    /* $CA7F: 4A */ nes_instruction_boundary(0xCA7F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA80:;
    /* $CA80: 4A */ nes_instruction_boundary(0xCA80, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CA81:;
    /* $CA81: 09 */ nes_instruction_boundary(0xCA81, 2); g_cpu.A |= 0x23; FLAG_NZ(g_cpu.A);
label_CA83:;
    /* $CA83: 85 */ nes_instruction_boundary(0xCA83, 3); nes_write(0x03, g_cpu.A);
label_CA85:;
    /* $CA85: A9 */ nes_instruction_boundary(0xCA85, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_CA87:;
    /* $CA87: 85 */ nes_instruction_boundary(0xCA87, 3); nes_write(0x00, g_cpu.A);
label_CA89:;
    /* $CA89: 85 */ nes_instruction_boundary(0xCA89, 3); nes_write(0x01, g_cpu.A);
label_CA8B:;
    /* $CA8B: 4C */ nes_instruction_boundary(0xCA8B, 3); nes_cpu_instruction_boundary(0xC175, 2); call_by_address_tail(0xC175, -1); return;
}

void func_E827(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E827");
#endif
label_E827:;
    /* $E827: 05 */ nes_instruction_boundary(0xE827, 3); g_cpu.A |= nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_E829:;
    /* $E829: EB */ nes_instruction_boundary(0xE829, 2); { uint8_t m=0x18; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E82B:;
    /* $E82B: 6D */ nes_instruction_boundary(0xE82B, 4); { uint8_t m=nes_read(0x0578); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E82E:;
    /* $E82E: 4D */ nes_instruction_boundary(0xE82E, 4); g_cpu.A ^= nes_read(0x056F); FLAG_NZ(g_cpu.A);
label_E831:;
    /* $E831: 29 */ nes_instruction_boundary(0xE831, 2); g_cpu.A &= 0xF8; FLAG_NZ(g_cpu.A);
label_E833:;
    /* $E833: D0 */ nes_instruction_boundary(0xE833, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E838; }
label_E835:;
    /* $E835: 4C */ nes_instruction_boundary(0xE835, 3); nes_cpu_instruction_boundary(0xE876, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E876(); g_code_window_base = _swb; } return;
label_E838:;
    /* $E838: A5 */ nes_instruction_boundary(0xE838, 3); g_cpu.A = nes_read(0xEB); FLAG_NZ(g_cpu.A);
label_E83A:;
    /* $E83A: 18 */ nes_instruction_boundary(0xE83A, 2); g_cpu.C = 0;
label_E83B:;
    /* $E83B: 6D */ nes_instruction_boundary(0xE83B, 4); { uint8_t m=nes_read(0x0578); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E83E:;
    /* $E83E: CD */ nes_instruction_boundary(0xE83E, 4); { uint8_t m=nes_read(0x056F); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_E841:;
    /* $E841: 10 */ nes_instruction_boundary(0xE841, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_E85B; }
label_E843:;
    /* $E843: A4 */ nes_instruction_boundary(0xE843, 3); g_cpu.Y = nes_read(0xE0); FLAG_NZ(g_cpu.Y);
label_E845:;
    /* $E845: A6 */ nes_instruction_boundary(0xE845, 3); g_cpu.X = nes_read(0xE1); FLAG_NZ(g_cpu.X);
label_E847:;
    /* $E847: AD */ nes_instruction_boundary(0xE847, 4); g_cpu.A = nes_read(0x0570); FLAG_NZ(g_cpu.A);
label_E84A:;
    /* $E84A: 20 */ nes_instruction_boundary(0xE84A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x084C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EB7E(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE84A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E84D:;
    /* $E84D: 38 */ nes_instruction_boundary(0xE84D, 2); g_cpu.C = 1;
label_E84E:;
    /* $E84E: E9 */ nes_instruction_boundary(0xE84E, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E850:;
    /* $E850: 8D */ nes_instruction_boundary(0xE850, 4); nes_write(0x056F, g_cpu.A);
label_E853:;
    /* $E853: B0 */ nes_instruction_boundary(0xE853, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0813), -1); return; }
label_E855:;
    /* $E855: CE */ nes_instruction_boundary(0xE855, 6); { uint16_t a=0x0570; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E858:;
    /* $E858: 4C */ nes_instruction_boundary(0xE858, 3); nes_cpu_instruction_boundary(0xE813, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E813(); g_code_window_base = _swb; } return;
label_E85B:;
    /* $E85B: A4 */ nes_instruction_boundary(0xE85B, 3); g_cpu.Y = nes_read(0xE0); FLAG_NZ(g_cpu.Y);
label_E85D:;
    /* $E85D: A6 */ nes_instruction_boundary(0xE85D, 3); g_cpu.X = nes_read(0xE1); FLAG_NZ(g_cpu.X);
label_E85F:;
    /* $E85F: AD */ nes_instruction_boundary(0xE85F, 4); g_cpu.A = nes_read(0x0570); FLAG_NZ(g_cpu.A);
label_E862:;
    /* $E862: 18 */ nes_instruction_boundary(0xE862, 2); g_cpu.C = 0;
label_E863:;
    /* $E863: 69 */ nes_instruction_boundary(0xE863, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_E865:;
    /* $E865: 20 */ nes_instruction_boundary(0xE865, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0867); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EB7E(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE865, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E868:;
    /* $E868: 18 */ nes_instruction_boundary(0xE868, 2); g_cpu.C = 0;
label_E869:;
    /* $E869: 69 */ nes_instruction_boundary(0xE869, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_E86B:;
    /* $E86B: 8D */ nes_instruction_boundary(0xE86B, 4); nes_write(0x056F, g_cpu.A);
label_E86E:;
    /* $E86E: 90 */ nes_instruction_boundary(0xE86E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0813), -1); return; }
label_E870:;
    /* $E870: EE */ nes_instruction_boundary(0xE870, 6); { uint16_t a=0x0570; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E873:;
    /* $E873: 4C */ nes_instruction_boundary(0xE873, 3); nes_cpu_instruction_boundary(0xE813, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E813(); g_code_window_base = _swb; } return;
}

void func_EE8A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EE8A");
#endif
label_EE8A:;
    /* $EE8A: 0A */ nes_instruction_boundary(0xEE8A, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_EE8B:;
    /* $EE8B: C9 */ nes_instruction_boundary(0xEE8B, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_EE8D:;
    /* $EE8D: B0 */ nes_instruction_boundary(0xEE8D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_EEAA; }
label_EE8F:;
    /* $EE8F: AE */ nes_instruction_boundary(0xEE8F, 4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_EE92:;
    /* $EE92: A8 */ nes_instruction_boundary(0xEE92, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EE93:;
    /* $EE93: BD */ nes_instruction_boundary(0xEE93, 4); g_cpu.A = nes_read((0x0531 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EE96:;
    /* $EE96: 39 */ nes_instruction_boundary(0xEE96, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EE99:;
    /* $EE99: F0 */ nes_instruction_boundary(0xEE99, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_EEAA; }
label_EE9B:;
    /* $EE9B: 18 */ nes_instruction_boundary(0xEE9B, 2); g_cpu.C = 0;
label_EE9C:;
    /* $EE9C: 4C */ nes_instruction_boundary(0xEE9C, 3); nes_cpu_instruction_boundary(0xF03B, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
label_EEAA:;
    /* $EEAA: A9 */ nes_instruction_boundary(0xEEAA, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_EEAC:;
    /* $EEAC: 8D */ nes_instruction_boundary(0xEEAC, 4); nes_write(0x051D, g_cpu.A);
label_EEAF:;
    /* $EEAF: 38 */ nes_instruction_boundary(0xEEAF, 2); g_cpu.C = 1;
label_EEB0:;
    /* $EEB0: 4C */ nes_instruction_boundary(0xEEB0, 3); nes_cpu_instruction_boundary(0xF03B, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
}

void func_F33A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F33A");
#endif
label_F33A:;
    /* $F33A: 4A */ nes_instruction_boundary(0xF33A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F33B:;
    /* $F33B: F3 */ nes_instruction_boundary(0xF33B, 8); { uint16_t a=(nes_read16zp(0x48) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_F33D:;
    /* $F33D: 60 */ nes_instruction_boundary(0xF33D, 6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address_tail(((uint16_t)_hi<<8|_lo)+1, -1); }
    
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_E3B4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E3B4");
#endif
label_E3B4:;
    /* $E3B4: 05 */ nes_instruction_boundary(0xE3B4, 3); g_cpu.A |= nes_read(0x86); FLAG_NZ(g_cpu.A);
label_E3B6:;
    /* $E3B6: 68 */ nes_instruction_boundary(0xE3B6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E3B7:;
    /* $E3B7: 4C */ nes_instruction_boundary(0xE3B7, 3); nes_cpu_instruction_boundary(0xD787, 2); call_by_address_tail(0xD787, -1); return;
}

void func_EB72(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EB72");
#endif
label_EB72:;
    /* $EB72: 25 */ nes_instruction_boundary(0xEB72, 3); g_cpu.A &= nes_read(0xF0); FLAG_NZ(g_cpu.A);
label_EB74:;
    /* $EB74: 20 */ nes_instruction_boundary(0xEB74, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B76); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8170, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEB74, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EB77:;
    /* $EB77: 20 */ nes_instruction_boundary(0xEB77, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEB77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EB7A:;
    /* $EB7A: AD */ nes_instruction_boundary(0xEB7A, 4); g_cpu.A = nes_read(0x0571); FLAG_NZ(g_cpu.A);
label_EB7D:;
    /* $EB7D: 60 */ nes_instruction_boundary(0xEB7D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F32F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F32F");
#endif
label_F32F:;
    /* $F32F: F6 */ nes_instruction_boundary(0xF32F, 6); { uint16_t a=(0xB9 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_F331:;
    /* $F331: 3E */ nes_instruction_boundary(0xF331, 7); { uint16_t a=(0x85F3 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_F334:;
    /* $F334: 01 */ nes_instruction_boundary(0xF334, 6); g_cpu.A |= nes_read(nes_read16zp((0xB9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_F336:;
    /* $F336: 56 */ nes_instruction_boundary(0xF336, 6); { uint16_t a=(0xF3 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_F338:;
    /* $F338: 48 */ nes_instruction_boundary(0xF338, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F339:;
    /* $F339: B9 */ nes_instruction_boundary(0xF339, 4); g_cpu.A = nes_read((0xF34A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F33C:;
    /* $F33C: 48 */ nes_instruction_boundary(0xF33C, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F33D:;
    /* $F33D: 60 */ nes_instruction_boundary(0xF33D, 6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address_tail(((uint16_t)_hi<<8|_lo)+1, -1); }
    
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_C525(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C525");
#endif
label_C525:;
    /* $C525: 62 */ nes_instruction_boundary(0xC525, 2); /* ILLEGAL $62 — skip 1 */
label_C526:;
    /* $C526: C5 */ nes_instruction_boundary(0xC526, 3); { uint8_t m=nes_read(0xC6); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_C528:;
    /* $C528: 00 */ nes_instruction_boundary(0xC528, 7); nes_brk_executed(0xC528); return;
}

void func_C534(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C534");
#endif
label_C534:;
    /* $C534: B1 */ nes_instruction_boundary(0xC534, 5); g_cpu.A = nes_read((nes_read16zp(0x1A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C536:;
    /* $C536: 88 */ nes_instruction_boundary(0xC536, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_C537:;
    /* $C537: C0 */ nes_instruction_boundary(0xC537, 2); { int r=g_cpu.Y-0xFF; g_cpu.C=(g_cpu.Y>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_C539:;
    /* $C539: D0 */ nes_instruction_boundary(0xC539, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_C53D; }
label_C53B:;
    /* $C53B: C6 */ nes_instruction_boundary(0xC53B, 5); { uint16_t a=0x1B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C53D:;
    /* $C53D: 20 */ nes_instruction_boundary(0xC53D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x053F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC53D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C540:;
    /* $C540: C6 */ nes_instruction_boundary(0xC540, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C542:;
    /* $C542: D0 */ nes_instruction_boundary(0xC542, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xC534, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C534;
    }
label_C544:;
    /* $C544: C6 */ nes_instruction_boundary(0xC544, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C546:;
    /* $C546: 10 */ nes_instruction_boundary(0xC546, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xC534, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C534;
    }
label_C548:;
    /* $C548: 68 */ nes_instruction_boundary(0xC548, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_C549:;
    /* $C549: A8 */ nes_instruction_boundary(0xC549, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_C54A:;
    /* $C54A: 4C */ nes_instruction_boundary(0xC54A, 3); nes_cpu_instruction_boundary(0xC446, 2); call_by_address_tail(0xC446, -1); return;
}

void func_C74E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C74E");
#endif
label_C74E:;
    /* $C74E: F0 */ nes_instruction_boundary(0xC74E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_C7B2; }
label_C750:;
    /* $C750: D4 */ nes_instruction_boundary(0xC750, 4); (void)nes_read((0x48 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C752:;
    /* $C752: BC */ nes_instruction_boundary(0xC752, 4); g_cpu.Y = nes_read((0xA832 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_C755:;
    /* $C755: 20 */ nes_instruction_boundary(0xC755, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0757); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x1298, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC755, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C758:;
    /* $C758: 8C */ nes_instruction_boundary(0xC758, 4); nes_write(0x8408, g_cpu.Y);
label_C75B:;
    /* $C75B: 02 */ nes_instruction_boundary(0xC75B, 2); /* ILLEGAL $02 — skip 1 */
label_C75C:;
    /* $C75C: 80 */ nes_instruction_boundary(0xC75C, 2); /* NOP */
label_C75E:;
    /* $C75E: 80 */ nes_instruction_boundary(0xC75E, 2); /* NOP */
label_C760:;
    /* $C760: 84 */ nes_instruction_boundary(0xC760, 3); nes_write(0x08, g_cpu.Y);
label_C762:;
    /* $C762: 8C */ nes_instruction_boundary(0xC762, 4); nes_write(0x9812, g_cpu.Y);
label_C765:;
    /* $C765: 20 */ nes_instruction_boundary(0xC765, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0767); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x32A8, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC765, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C768:;
    /* $C768: BC */ nes_instruction_boundary(0xC768, 4); g_cpu.Y = nes_read((0xD448 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_C76B:;
    /* $C76B: 62 */ nes_instruction_boundary(0xC76B, 2); /* ILLEGAL $62 — skip 1 */
label_C76C:;
    /* $C76C: F0 */ nes_instruction_boundary(0xC76C, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x06EE), -1); return; }
label_C76E:;
    /* $C76E: 10 */ nes_instruction_boundary(0xC76E, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0712), -1); return; }
label_C770:;
    /* $C770: 34 */ nes_instruction_boundary(0xC770, 4); (void)nes_read((0xC8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C772:;
    /* $C772: 5C */ nes_instruction_boundary(0xC772, 4); (void)nes_read((0x88F2 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C775:;
    /* $C775: 20 */ nes_instruction_boundary(0xC775, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0777); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x52B8, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC775, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C778:;
    /* $C778: EC */ nes_instruction_boundary(0xC778, 4); { uint8_t m=nes_read(0x2488); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_C77B:;
    /* $C77B: C2 */ nes_instruction_boundary(0xC77B, 2); /* NOP */
label_C77D:;
    /* $C77D: 00 */ nes_instruction_boundary(0xC77D, 7); nes_brk_executed(0xC77D); return;
label_C77E:;
    /* $C77E: A0 */ nes_instruction_boundary(0xC77E, 2); g_cpu.Y = 0x42; FLAG_NZ(g_cpu.Y);
label_C780:;
    /* $C780: E4 */ nes_instruction_boundary(0xC780, 3); { uint8_t m=nes_read(0x88); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_C782:;
    /* $C782: 2C */ nes_instruction_boundary(0xC782, 4); { uint8_t m=nes_read(0x78D2); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_C785:;
    /* $C785: 20 */ nes_instruction_boundary(0xC785, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0787); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x72C8, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC785, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C788:;
    /* $C788: 1C */ nes_instruction_boundary(0xC788, 4); (void)nes_read((0x74C8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C78B:;
    /* $C78B: 22 */ nes_instruction_boundary(0xC78B, 2); /* ILLEGAL $22 — skip 1 */
label_C78C:;
    /* $C78C: D0 */ nes_instruction_boundary(0xC78C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x070E), -1); return; }
label_C78E:;
    /* $C78E: 30 */ nes_instruction_boundary(0xC78E, 2); if (g_cpu.N) {
    nes_instruction_boundary(0xC772, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C772;
    }
label_C790:;
    /* $C790: 94 */ nes_instruction_boundary(0xC790, 4); nes_write((0x48 + g_cpu.X) & 0xFF, g_cpu.Y);
label_C792:;
    /* $C792: FC */ nes_instruction_boundary(0xC792, 4); (void)nes_read((0x68B2 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C795:;
    /* $C795: 20 */ nes_instruction_boundary(0xC795, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0797); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92D8, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC795, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C798:;
    /* $C798: 4C */ nes_instruction_boundary(0xC798, 3); nes_cpu_instruction_boundary(0xC408, 2); call_by_address_tail(0xC408, -1); return;
label_C7B2:;
    /* $C7B2: 9C */ nes_instruction_boundary(0xC7B2, 5); /* ILLEGAL $9C — skip 3 */
label_C7B5:;
    /* $C7B5: 20 */ nes_instruction_boundary(0xC7B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD2F8, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC7B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C7B8:;
    /* $C7B8: AC */ nes_instruction_boundary(0xC7B8, 4); g_cpu.Y = nes_read(0x6488); FLAG_NZ(g_cpu.Y);
label_C7BB:;
    /* $C7BB: 42 */ nes_instruction_boundary(0xC7BB, 2); /* ILLEGAL $42 — skip 1 */
label_C7BC:;
    /* $C7BC: 20 */ nes_instruction_boundary(0xC7BC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E000(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC7BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C7BF:;
    /* $C7BF: C2 */ nes_instruction_boundary(0xC7BF, 2); /* NOP */
label_C7C1:;
    /* $C7C1: 88 */ nes_instruction_boundary(0xC7C1, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_C7C2:;
    /* $C7C2: 6C */ nes_instruction_boundary(0xC7C2, 5); { uint16_t _jt = nes_read16_jmpbug(0x3852); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_C832(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C832");
#endif
label_C832:;
    /* $C832: 0E */ nes_instruction_boundary(0xC832, 6); { uint16_t a=0x0E0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C835:;
    /* $C835: 0F */ nes_instruction_boundary(0xC835, 6); { uint16_t a=0x0F0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C838:;
    /* $C838: 10 */ nes_instruction_boundary(0xC838, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_C84A; }
label_C83A:;
    /* $C83A: 10 */ nes_instruction_boundary(0xC83A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_C84D; }
label_C83C:;
    /* $C83C: 11 */ nes_instruction_boundary(0xC83C, 5); g_cpu.A |= nes_read((nes_read16zp(0x12) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C83E:;
    /* $C83E: 12 */ nes_instruction_boundary(0xC83E, 2); /* ILLEGAL $12 — skip 1 */
label_C83F:;
    /* $C83F: 12 */ nes_instruction_boundary(0xC83F, 2); /* ILLEGAL $12 — skip 1 */
label_C840:;
    /* $C840: 13 */ nes_instruction_boundary(0xC840, 8); { uint16_t a=(nes_read16zp(0x13) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C842:;
    /* $C842: 13 */ nes_instruction_boundary(0xC842, 8); { uint16_t a=(nes_read16zp(0x14) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C844:;
    /* $C844: 14 */ nes_instruction_boundary(0xC844, 4); (void)nes_read((0x15 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C846:;
    /* $C846: 15 */ nes_instruction_boundary(0xC846, 4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_C848:;
    /* $C848: 16 */ nes_instruction_boundary(0xC848, 6); { uint16_t a=(0x16 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C84A:;
    /* $C84A: 17 */ nes_instruction_boundary(0xC84A, 6); { uint16_t a=(0x17 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C84C:;
    /* $C84C: 18 */ nes_instruction_boundary(0xC84C, 2); g_cpu.C = 0;
label_C84D:;
    /* $C84D: 18 */ nes_instruction_boundary(0xC84D, 2); g_cpu.C = 0;
label_C84E:;
    /* $C84E: 18 */ nes_instruction_boundary(0xC84E, 2); g_cpu.C = 0;
label_C84F:;
    /* $C84F: 19 */ nes_instruction_boundary(0xC84F, 4); g_cpu.A |= nes_read((0x1A19 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C852:;
    /* $C852: 1A */ nes_instruction_boundary(0xC852, 2); /* NOP */
label_C853:;
    /* $C853: 1B */ nes_instruction_boundary(0xC853, 7); { uint16_t a=(0x1C1B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C856:;
    /* $C856: 1C */ nes_instruction_boundary(0xC856, 4); (void)nes_read((0x1D1D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C859:;
    /* $C859: 1E */ nes_instruction_boundary(0xC859, 7); { uint16_t a=(0x1F1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C85C:;
    /* $C85C: 1F */ nes_instruction_boundary(0xC85C, 7); { uint16_t a=(0x2020 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C85F:;
    /* $C85F: 21 */ nes_instruction_boundary(0xC85F, 6); g_cpu.A &= nes_read(nes_read16zp((0x21 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C861:;
    /* $C861: 22 */ nes_instruction_boundary(0xC861, 2); /* ILLEGAL $22 — skip 1 */
label_C862:;
    /* $C862: 22 */ nes_instruction_boundary(0xC862, 2); /* ILLEGAL $22 — skip 1 */
label_C863:;
    /* $C863: 23 */ nes_instruction_boundary(0xC863, 8); { uint16_t a=nes_read16zp((0x23 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_C865:;
    /* $C865: 24 */ nes_instruction_boundary(0xC865, 3); { uint8_t m=nes_read(0x24); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_C867:;
    /* $C867: 25 */ nes_instruction_boundary(0xC867, 3); g_cpu.A &= nes_read(0x25); FLAG_NZ(g_cpu.A);
label_C869:;
    /* $C869: 26 */ nes_instruction_boundary(0xC869, 5); { uint16_t a=0x26; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C86B:;
    /* $C86B: 27 */ nes_instruction_boundary(0xC86B, 5); { uint16_t a=0x27; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_C86D:;
    /* $C86D: 28 */ nes_instruction_boundary(0xC86D, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_C86E:;
    /* $C86E: 29 */ nes_instruction_boundary(0xC86E, 2); g_cpu.A &= 0x29; FLAG_NZ(g_cpu.A);
label_C870:;
    /* $C870: 2A */ nes_instruction_boundary(0xC870, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_C871:;
    /* $C871: 2A */ nes_instruction_boundary(0xC871, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_C872:;
    /* $C872: 2B */ nes_instruction_boundary(0xC872, 2); g_cpu.A &= 0x2B; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_C874:;
    /* $C874: 2C */ nes_instruction_boundary(0xC874, 4); { uint8_t m=nes_read(0x2D2D); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_C877:;
    /* $C877: 2E */ nes_instruction_boundary(0xC877, 6); { uint16_t a=0x2F2E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C87A:;
    /* $C87A: 30 */ nes_instruction_boundary(0xC87A, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_C8AC; }
label_C87C:;
    /* $C87C: 31 */ nes_instruction_boundary(0xC87C, 5); g_cpu.A &= nes_read((nes_read16zp(0x32) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C87E:;
    /* $C87E: 32 */ nes_instruction_boundary(0xC87E, 2); /* ILLEGAL $32 — skip 1 */
label_C87F:;
    /* $C87F: 33 */ nes_instruction_boundary(0xC87F, 8); { uint16_t a=(nes_read16zp(0x33) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_C881:;
    /* $C881: 34 */ nes_instruction_boundary(0xC881, 4); (void)nes_read((0x35 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C883:;
    /* $C883: 35 */ nes_instruction_boundary(0xC883, 4); g_cpu.A &= nes_read((0x36 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_C885:;
    /* $C885: 37 */ nes_instruction_boundary(0xC885, 6); { uint16_t a=(0x37 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_C887:;
    /* $C887: 38 */ nes_instruction_boundary(0xC887, 2); g_cpu.C = 1;
label_C888:;
    /* $C888: 39 */ nes_instruction_boundary(0xC888, 4); g_cpu.A &= nes_read((0x3A39 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C88B:;
    /* $C88B: 3B */ nes_instruction_boundary(0xC88B, 7); { uint16_t a=(0x3C3B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_C88E:;
    /* $C88E: 3D */ nes_instruction_boundary(0xC88E, 4); g_cpu.A &= nes_read((0x3E3D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C891:;
    /* $C891: 3F */ nes_instruction_boundary(0xC891, 7); { uint16_t a=(0x403F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_C894:;
    /* $C894: 41 */ nes_instruction_boundary(0xC894, 6); g_cpu.A ^= nes_read(nes_read16zp((0x42 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_C896:;
    /* $C896: 42 */ nes_instruction_boundary(0xC896, 2); /* ILLEGAL $42 — skip 1 */
label_C897:;
    /* $C897: 43 */ nes_instruction_boundary(0xC897, 8); { uint16_t a=nes_read16zp((0x44 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_C899:;
    /* $C899: 45 */ nes_instruction_boundary(0xC899, 3); g_cpu.A ^= nes_read(0x45); FLAG_NZ(g_cpu.A);
label_C89B:;
    /* $C89B: 46 */ nes_instruction_boundary(0xC89B, 5); { uint16_t a=0x47; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_C89D:;
    /* $C89D: 48 */ nes_instruction_boundary(0xC89D, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_C89E:;
    /* $C89E: 48 */ nes_instruction_boundary(0xC89E, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_C89F:;
    /* $C89F: 49 */ nes_instruction_boundary(0xC89F, 2); g_cpu.A ^= 0x4A; FLAG_NZ(g_cpu.A);
label_C8A1:;
    /* $C8A1: 4B */ nes_instruction_boundary(0xC8A1, 2); g_cpu.A &= 0x4B; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_C8A3:;
    /* $C8A3: 4C */ nes_instruction_boundary(0xC8A3, 3); nes_cpu_instruction_boundary(0x4E4D, 2); call_by_address_tail(0x4E4D, -1); return;
label_C8AC:;
    /* $C8AC: 53 */ nes_instruction_boundary(0xC8AC, 8); { uint16_t a=(nes_read16zp(0x54) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_C8AE:;
    /* $C8AE: 55 */ nes_instruction_boundary(0xC8AE, 4); g_cpu.A ^= nes_read((0x56 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_C8B0:;
    /* $C8B0: 56 */ nes_instruction_boundary(0xC8B0, 6); { uint16_t a=(0x57 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_C8B2:;
    /* $C8B2: 58 */ nes_instruction_boundary(0xC8B2, 2); g_cpu.I = 0;
label_C8B3:;
    /* $C8B3: 59 */ nes_instruction_boundary(0xC8B3, 4); g_cpu.A ^= nes_read((0x5B5A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C8B6:;
    /* $C8B6: 5B */ nes_instruction_boundary(0xC8B6, 7); { uint16_t a=(0x5D5C + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_C8B9:;
    /* $C8B9: 5E */ nes_instruction_boundary(0xC8B9, 7); { uint16_t a=(0x605F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_C8BC:;
    /* $C8BC: 61 */ nes_instruction_boundary(0xC8BC, 6); { uint8_t m=nes_read(nes_read16zp((0x62 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C8BE:;
    /* $C8BE: 62 */ nes_instruction_boundary(0xC8BE, 2); /* ILLEGAL $62 — skip 1 */
label_C8BF:;
    /* $C8BF: 63 */ nes_instruction_boundary(0xC8BF, 8); { uint16_t a=nes_read16zp((0x64 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_C8C1:;
    /* $C8C1: 65 */ nes_instruction_boundary(0xC8C1, 3); { uint8_t m=nes_read(0x66); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C8C3:;
    /* $C8C3: 67 */ nes_instruction_boundary(0xC8C3, 5); { uint16_t a=0x68; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_C8C5:;
    /* $C8C5: 69 */ nes_instruction_boundary(0xC8C5, 2); { uint16_t r = g_cpu.A + 0x6A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x6A); g_cpu.A=r&0xFF; }
label_C8C7:;
    /* $C8C7: 6A */ nes_instruction_boundary(0xC8C7, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_C8C8:;
    /* $C8C8: 6B */ nes_instruction_boundary(0xC8C8, 2); { g_cpu.A &= 0x6C; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_C8CA:;
    /* $C8CA: 6D */ nes_instruction_boundary(0xC8CA, 4); { uint8_t m=nes_read(0x6F6E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C8CD:;
    /* $C8CD: 70 */ nes_instruction_boundary(0xC8CD, 2); if (g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0940), -1); return; }
label_C8CF:;
    /* $C8CF: 72 */ nes_instruction_boundary(0xC8CF, 2); /* ILLEGAL $72 — skip 1 */
label_C8D0:;
    /* $C8D0: 73 */ nes_instruction_boundary(0xC8D0, 8); { uint16_t a=(nes_read16zp(0x74) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_C8D2:;
    /* $C8D2: 75 */ nes_instruction_boundary(0xC8D2, 4); { uint8_t m=nes_read((0x76 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C8D4:;
    /* $C8D4: 77 */ nes_instruction_boundary(0xC8D4, 6); { uint16_t a=(0x78 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_C8D6:;
    /* $C8D6: 79 */ nes_instruction_boundary(0xC8D6, 4); { uint8_t m=nes_read((0x7B7A + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_C8D9:;
    /* $C8D9: 7C */ nes_instruction_boundary(0xC8D9, 4); (void)nes_read((0x7E7D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C8DC:;
    /* $C8DC: 7F */ nes_instruction_boundary(0xC8DC, 7); { uint16_t a=(0x1085 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_C8DF:;
    /* $C8DF: 8A */ nes_instruction_boundary(0xC8DF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_C8E0:;
    /* $C8E0: 48 */ nes_instruction_boundary(0xC8E0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_C8E1:;
    /* $C8E1: A5 */ nes_instruction_boundary(0xC8E1, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_C8E3:;
    /* $C8E3: 48 */ nes_instruction_boundary(0xC8E3, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_C8E4:;
    /* $C8E4: A5 */ nes_instruction_boundary(0xC8E4, 3); g_cpu.A = nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_C8E6:;
    /* $C8E6: A2 */ nes_instruction_boundary(0xC8E6, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_C8E8:;
    /* $C8E8: 06 */ nes_instruction_boundary(0xC8E8, 5); { uint16_t a=0x3E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C8EA:;
    /* $C8EA: 26 */ nes_instruction_boundary(0xC8EA, 5); { uint16_t a=0x3F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_C8EC:;
    /* $C8EC: 2A */ nes_instruction_boundary(0xC8EC, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_C8ED:;
    /* $C8ED: 2A */ nes_instruction_boundary(0xC8ED, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_C8EE:;
    /* $C8EE: 45 */ nes_instruction_boundary(0xC8EE, 3); g_cpu.A ^= nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_C8F0:;
    /* $C8F0: 2A */ nes_instruction_boundary(0xC8F0, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_C8F1:;
    /* $C8F1: 45 */ nes_instruction_boundary(0xC8F1, 3); g_cpu.A ^= nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_C8F3:;
    /* $C8F3: 4A */ nes_instruction_boundary(0xC8F3, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_C8F4:;
    /* $C8F4: 4A */ nes_instruction_boundary(0xC8F4, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_C8F5:;
    /* $C8F5: 49 */ nes_instruction_boundary(0xC8F5, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_C8F7:;
    /* $C8F7: 29 */ nes_instruction_boundary(0xC8F7, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_C8F9:;
    /* $C8F9: 05 */ nes_instruction_boundary(0xC8F9, 3); g_cpu.A |= nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_C8FB:;
    /* $C8FB: 85 */ nes_instruction_boundary(0xC8FB, 3); nes_write(0x3E, g_cpu.A);
label_C8FD:;
    /* $C8FD: CA */ nes_instruction_boundary(0xC8FD, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_C8FE:;
    /* $C8FE: D0 */ nes_instruction_boundary(0xC8FE, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xC8E8, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C8E8;
    }
label_C900:;
    /* $C900: AA */ nes_instruction_boundary(0xC900, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_C901:;
    /* $C901: 68 */ nes_instruction_boundary(0xC901, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_C902:;
    /* $C902: F0 */ nes_instruction_boundary(0xC902, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_C907; }
label_C904:;
    /* $C904: 20 */ nes_instruction_boundary(0xC904, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0906); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC904, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C907:;
    /* $C907: 86 */ nes_instruction_boundary(0xC907, 3); nes_write(0x11, g_cpu.X);
label_C909:;
    /* $C909: 68 */ nes_instruction_boundary(0xC909, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_C90A:;
    /* $C90A: AA */ nes_instruction_boundary(0xC90A, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_C90B:;
    /* $C90B: A5 */ nes_instruction_boundary(0xC90B, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_C90D:;
    /* $C90D: 60 */ nes_instruction_boundary(0xC90D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_C90E:; return;
label_C910:; return;
label_C911:; return;
label_C912:; return;
label_C914:; return;
label_C916:; return;
label_C918:; return;
label_C91A:; return;
label_C91C:; return;
label_C91F:; return;
label_C920:; return;
label_C922:; return;
label_C924:; return;
label_C926:; return;
label_C928:; return;
label_C92B:; return;
label_C92E:; return;
label_C92F:; return;
label_C931:; return;
label_C932:; return;
label_C933:; return;
label_C935:; return;
label_C937:; return;
label_C939:; return;
label_C93B:; return;
label_C93D:; return;
label_C93F:; return;
label_C941:; return;
label_C943:; return;
label_C945:; return;
label_C947:; return;
label_C949:; return;
label_C94C:; return;
label_C94F:; return;
label_C950:; return;
label_C952:; return;
label_C954:; return;
label_C956:; return;
label_C958:; return;
label_C95B:; return;
label_C95D:; return;
label_C960:; return;
label_C963:; return;
label_C966:; return;
label_C967:; return;
label_C969:; return;
label_C96B:; return;
label_C96D:; return;
label_C970:; return;
label_C972:; return;
label_C975:; return;
label_C976:; return;
label_C978:; return;
label_C97A:; return;
label_C97C:; return;
label_C97F:; return;
label_C982:; return;
label_C985:; return;
label_C986:; return;
label_C988:; return;
label_C98A:; return;
label_C98C:; return;
label_C98F:; return;
label_C991:; return;
label_C994:; return;
label_C995:; return;
label_C997:; return;
label_C999:; return;
label_C99A:; return;
label_C99C:; return;
label_C99E:; return;
label_C9A0:; return;
label_C9A2:; return;
label_C9A5:; return;
label_C9A8:; return;
label_C9AA:; return;
label_C9AD:; return;
label_C9AE:; return;
label_C9B1:; return;
label_C9B3:; return;
label_C9B5:; return;
label_C9B7:; return;
label_C9B9:; return;
label_C9BB:; return;
label_C9BC:; return;
label_C9BF:; return;
label_C9C1:; return;
label_C9C3:; return;
label_C9C5:; return;
label_C9C7:; return;
label_C9C9:; return;
label_C9CB:; return;
label_C9CC:; return;
label_C9CE:; return;
label_C9CF:; return;
label_C9D0:; return;
label_C9D2:; return;
label_C9D3:; return;
label_C9D5:; return;
label_C9D6:; return;
label_C9D7:; return;
label_C9D8:; return;
label_C9DB:; return;
label_C9DD:; return;
label_C9DF:; return;
label_C9E1:; return;
label_C9E2:; return;
label_C9E3:; return;
label_C9E5:; return;
label_C9E7:; return;
label_C9E9:; return;
label_C9EA:; return;
label_C9EB:; return;
label_C9ED:; return;
label_C9EF:; return;
label_C9F1:; return;
label_C9F2:; return;
label_C9F3:; return;
label_C9F4:; return;
label_C9F6:; return;
label_C9F8:; return;
label_C9FA:; return;
label_C9FB:; return;
label_C9FC:; return;
label_C9FD:; return;
label_C9FF:; return;
label_CA01:; return;
label_CA02:; return;
label_CA03:; return;
label_CA05:; return;
label_CA07:; return;
label_CA09:; return;
label_CA0B:; return;
label_CA0D:; return;
label_CA0F:; return;
label_CA11:; return;
label_CA12:; return;
label_CA14:; return;
label_CA16:; return;
label_CA17:; return;
label_CA19:; return;
label_CA1A:; return;
label_CA1C:; return;
label_CA1F:; return;
label_CA22:; return;
label_CA25:; return;
label_CA28:; return;
label_CA29:; return;
label_CA2A:; return;
label_CA2C:; return;
label_CA2E:; return;
label_CA30:; return;
label_CA32:; return;
label_CA34:; return;
label_CA35:; return;
label_CA37:; return;
label_CA39:; return;
label_CA3B:; return;
label_CA3C:; return;
label_CA3E:; return;
label_CA3F:; return;
label_CA40:; return;
label_CA41:; return;
label_CA42:; return;
label_CA44:; return;
label_CA46:; return;
label_CA48:; return;
label_CA4A:; return;
label_CA4C:; return;
label_CA4F:; return;
label_CA51:; return;
label_CA52:; return;
label_CA54:; return;
label_CA56:; return;
label_CA57:; return;
label_CA59:; return;
label_CA5A:; return;
label_CA5C:; return;
label_CA5F:; return;
label_CA62:; return;
label_CA65:; return;
label_CA68:; return;
label_CA69:; return;
label_CA6A:; return;
label_CA6C:; return;
label_CA6E:; return;
label_CA70:; return;
label_CA72:; return;
label_CA74:; return;
label_CA75:; return;
label_CA77:; return;
label_CA79:; return;
label_CA7B:; return;
label_CA7C:; return;
label_CA7E:; return;
label_CA7F:; return;
label_CA80:; return;
label_CA81:; return;
label_CA83:; return;
label_CA85:; return;
label_CA87:; return;
label_CA89:; return;
label_CA8B:; return;
label_CA8E:; return;
label_CA91:; return;
label_CA94:; return;
label_CA96:; return;
label_CA99:; return;
label_CA9C:; return;
label_CA9F:; return;
label_CAA1:; return;
label_CAA3:; return;
label_CAA5:; return;
label_CAA8:; return;
label_CAAB:; return;
label_CAAC:; return;
label_CAAE:; return;
label_CAB1:; return;
label_CAB3:; return;
label_CAB6:; return;
label_CAB9:; return;
label_CABC:; return;
label_CABF:; return;
label_CAC0:; return;
label_CAC2:; return;
label_CAC4:; return;
label_CAC5:; return;
label_CAC7:; return;
label_CAC8:; return;
label_CACB:; return;
label_CACD:; return;
label_CACF:; return;
label_CAD1:; return;
label_CAD3:; return;
label_CAD5:; return;
label_CAD8:; return;
label_CADA:; return;
label_CADD:; return;
label_CADF:; return;
label_CAE4:; return;
label_CAE6:; return;
label_CAE8:; return;
label_CAF0:; return;
label_CAF3:; return;
label_CAF6:; return;
label_CAF7:; return;
label_CAFA:; return;
label_CAFC:; return;
label_CAFE:; return;
label_CB00:; return;
label_CB02:; return;
label_CB04:; return;
label_CB06:; return;
label_CB08:; return;
label_CB0B:; return;
label_CB0D:; return;
label_CB0E:; return;
label_CB10:; return;
label_CB12:; return;
label_CB15:; return;
label_CB17:; return;
label_CB1A:; return;
label_CB1D:; return;
label_CB1F:; return;
label_CB21:; return;
label_CB23:; return;
label_CB25:; return;
label_CB27:; return;
label_CB29:; return;
label_CB2B:; return;
label_CB2D:; return;
label_CB2F:; return;
label_CB31:; return;
label_CB34:; return;
label_CB37:; return;
label_CB39:; return;
label_CB3B:; return;
label_CB3E:; return;
label_CB40:; return;
label_CB43:; return;
label_CB45:; return;
label_CB47:; return;
label_CB49:; return;
label_CB4C:; return;
label_CB4F:; return;
label_CB51:; return;
label_CB53:; return;
label_CB55:; return;
label_CB57:; return;
label_CB59:; return;
label_CB5A:; return;
label_CB5C:; return;
label_CB5E:; return;
label_CB60:; return;
label_CB62:; return;
label_CB64:; return;
label_CB66:; return;
label_CB69:; return;
label_CB6C:; return;
label_CB6F:; return;
label_CB70:; return;
label_CB71:; return;
label_CB77:; return;
label_CB78:; return;
label_CB79:; return;
label_CB7B:; return;
label_CB7E:; return;
label_CB81:; return;
label_CB84:; return;
label_CB87:; return;
label_CB8A:; return;
label_CB8D:; return;
label_CB90:; return;
label_CB93:; return;
label_CB96:; return;
label_CB99:; return;
label_CB9C:; return;
label_CB9E:; return;
label_CBA1:; return;
label_CBA2:; return;
label_CBA3:; return;
label_CBA4:; return;
label_CBA5:; return;
label_CBA6:; return;
label_CBA7:; return;
label_CBAA:; return;
label_CBAC:; return;
label_CBAD:; return;
label_CBAE:; return;
label_CBAF:; return;
label_CBB1:; return;
label_CBB2:; return;
label_CBB5:; return;
label_CBB6:; return;
label_CBB9:; return;
label_CBBB:; return;
label_CBBE:; return;
label_CBC0:; return;
label_CBC3:; return;
label_CBC5:; return;
label_CBC8:; return;
label_CBCA:; return;
label_CBCD:; return;
label_CBCF:; return;
label_CBD2:; return;
label_CBD4:; return;
label_CBD7:; return;
label_CBD9:; return;
label_CBDC:; return;
label_CBDE:; return;
label_CBE1:; return;
label_CBE4:; return;
label_CBE7:; return;
label_CBEA:; return;
label_CBED:; return;
label_CBF0:; return;
label_CBF3:; return;
label_CBF6:; return;
label_CBF9:; return;
label_CBFC:; return;
label_CBFF:; return;
label_CC02:; return;
label_CC05:; return;
label_CC08:; return;
label_CC0B:; return;
label_CC0E:; return;
label_CC11:; return;
label_CC13:; return;
label_CC15:; return;
label_CC17:; return;
label_CC1A:; return;
label_CC1B:; return;
label_CC1D:; return;
label_CC20:; return;
label_CC23:; return;
label_CC25:; return;
label_CC28:; return;
label_CC29:; return;
label_CC2B:; return;
label_CC2E:; return;
label_CC31:; return;
label_CC33:; return;
label_CC36:; return;
label_CC38:; return;
label_CC3B:; return;
label_CC3E:; return;
label_CC41:; return;
label_CC44:; return;
label_CC47:; return;
label_CC48:; return;
label_CC4B:; return;
label_CC4C:; return;
label_CC4F:; return;
label_CC51:; return;
label_CC52:; return;
label_CC53:; return;
label_CC56:; return;
label_CC59:; return;
label_CC5A:; return;
label_CC5D:; return;
label_CC5F:; return;
label_CC62:; return;
label_CC63:; return;
label_CC66:; return;
label_CC67:; return;
label_CC69:; return;
label_CC6A:; return;
label_CC6C:; return;
label_CC6F:; return;
label_CC71:; return;
label_CC74:; return;
label_CC77:; return;
label_CC7A:; return;
label_CC7D:; return;
label_CC80:; return;
label_CC83:; return;
label_CC85:; return;
label_CC88:; return;
label_CC8B:; return;
label_CC8E:; return;
label_CC91:; return;
label_CC92:; return;
label_CC95:; return;
label_CC96:; return;
label_CC97:; return;
label_CC9A:; return;
label_CC9B:; return;
label_CC9E:; return;
label_CC9F:; return;
label_CCA0:; return;
label_CCA2:; return;
label_CCA5:; return;
label_CCA7:; return;
label_CCA8:; return;
label_CCA9:; return;
label_CCAA:; return;
label_CCAD:; return;
label_CCAF:; return;
label_CCB0:; return;
label_CCB1:; return;
label_CCB2:; return;
label_CCB5:; return;
label_CCB8:; return;
label_CCB9:; return;
label_CCBC:; return;
label_CCBE:; return;
label_CCC1:; return;
label_CCC2:; return;
label_CCC3:; return;
label_CCC4:; return;
label_CCC5:; return;
label_CCC6:; return;
label_CCC7:; return;
label_CCCA:; return;
label_CCCD:; return;
label_CCD0:; return;
label_CCD3:; return;
label_CCD4:; return;
label_CCD7:; return;
label_CCD8:; return;
label_CCDB:; return;
label_CCDD:; return;
label_CCE0:; return;
label_CCE3:; return;
label_CCE4:; return;
label_CCE5:; return;
label_CCE8:; return;
label_CCEB:; return;
label_CCED:; return;
label_CCEF:; return;
label_CCF2:; return;
label_CCF5:; return;
label_CCF8:; return;
label_CCFA:; return;
label_CCFD:; return;
label_CD00:; return;
label_CD02:; return;
label_CD05:; return;
label_CD07:; return;
label_CD09:; return;
label_CD0A:; return;
label_CD0C:; return;
label_CD0F:; return;
label_CD12:; return;
label_CD13:; return;
label_CD16:; return;
label_CD19:; return;
label_CD1C:; return;
label_CD1E:; return;
label_CD1F:; return;
label_CD20:; return;
label_CD22:; return;
label_CD25:; return;
label_CD28:; return;
label_CD2B:; return;
label_CD2E:; return;
label_CD30:; return;
label_CD33:; return;
label_CD36:; return;
label_CD39:; return;
label_CD3C:; return;
label_CD3F:; return;
label_CD42:; return;
label_CD44:; return;
label_CD46:; return;
label_CD48:; return;
label_CD49:; return;
label_CD4B:; return;
label_CD4C:; return;
label_CD4E:; return;
label_CD4F:; return;
label_CD52:; return;
label_CD54:; return;
label_CD56:; return;
label_CD59:; return;
label_CD5B:; return;
label_CD5D:; return;
label_CD5F:; return;
label_CD60:; return;
label_CD61:; return;
label_CD63:; return;
label_CD66:; return;
label_CD67:; return;
label_CD68:; return;
label_CD6B:; return;
label_CD6D:; return;
label_CD6F:; return;
label_CD72:; return;
label_CD75:; return;
label_CD76:; return;
label_CD79:; return;
label_CD7B:; return;
label_CD7E:; return;
label_CD81:; return;
label_CD83:; return;
label_CD86:; return;
label_CD89:; return;
label_CD8C:; return;
label_CD8F:; return;
label_CD91:; return;
label_CD93:; return;
label_CD96:; return;
label_CD99:; return;
label_CD9C:; return;
label_CD9E:; return;
label_CDA1:; return;
label_CDA4:; return;
label_CDA7:; return;
label_CDAA:; return;
label_CDAD:; return;
label_CDAF:; return;
label_CDB2:; return;
label_CDB4:; return;
label_CDB7:; return;
label_CDB9:; return;
label_CDBC:; return;
label_CDBE:; return;
label_CDC1:; return;
label_CDC4:; return;
label_CDC6:; return;
label_CDC8:; return;
label_CDC9:; return;
label_CDCA:; return;
label_CDCB:; return;
label_CDCD:; return;
label_CDCE:; return;
label_CDD0:; return;
label_CDD1:; return;
label_CDD3:; return;
label_CDD5:; return;
label_CDD7:; return;
label_CDD9:; return;
label_CDDB:; return;
label_CDDD:; return;
label_CDDF:; return;
label_CDE1:; return;
label_CDE3:; return;
label_CDE5:; return;
label_CDE6:; return;
label_CDE8:; return;
label_CDEB:; return;
label_CDEC:; return;
label_CDED:; return;
label_CDEF:; return;
label_CDF0:; return;
label_CDF1:; return;
label_CDF2:; return;
label_CDF3:; return;
label_CDF4:; return;
label_CDF7:; return;
label_CDFA:; return;
label_CDFD:; return;
label_CE00:; return;
label_CE03:; return;
label_CE04:; return;
label_CE07:; return;
label_CE0A:; return;
label_CE0D:; return;
label_CE10:; return;
label_CE2D:; return;
label_CE30:; return;
label_CE31:; return;
label_CE33:; return;
label_CE35:; return;
label_CE37:; return;
label_CE38:; return;
label_CE3B:; return;
label_CE3D:; return;
label_CE3F:; return;
label_CE41:; return;
label_CE43:; return;
label_CE45:; return;
label_CE47:; return;
label_CE49:; return;
label_CE4C:; return;
label_CE4F:; return;
label_CE51:; return;
label_CE53:; return;
label_CE56:; return;
label_CE57:; return;
label_CE5A:; return;
label_CE5C:; return;
label_CE5D:; return;
label_CE5E:; return;
label_CE61:; return;
label_CE63:; return;
label_CE66:; return;
label_CE68:; return;
label_CE6A:; return;
label_CE6C:; return;
label_CE6E:; return;
label_CE70:; return;
label_CE73:; return;
label_CE76:; return;
label_CE79:; return;
label_CE7B:; return;
label_CE7C:; return;
label_CE7E:; return;
label_CE80:; return;
label_CE81:; return;
label_CE83:; return;
label_CE85:; return;
label_CE87:; return;
label_CE8A:; return;
label_CE8C:; return;
label_CE8E:; return;
label_CE90:; return;
label_CE92:; return;
label_CE95:; return;
label_CE97:; return;
label_CE99:; return;
label_CE9A:; return;
label_CE9C:; return;
label_CE9E:; return;
label_CEA0:; return;
label_CEA2:; return;
label_CEA4:; return;
label_CEA6:; return;
label_CEA8:; return;
label_CEAA:; return;
label_CEAC:; return;
label_CEAE:; return;
label_CEB0:; return;
label_CEB1:; return;
label_CEB3:; return;
label_CEB4:; return;
label_CEB6:; return;
label_CEB9:; return;
label_CEBB:; return;
label_CEBD:; return;
label_CEBF:; return;
label_CEC1:; return;
label_CEC3:; return;
label_CEC6:; return;
label_CEC8:; return;
label_CECA:; return;
label_CECD:; return;
label_CED0:; return;
label_CED3:; return;
label_CED5:; return;
label_CED7:; return;
label_CED9:; return;
label_CEDA:; return;
label_CEDC:; return;
label_CEDD:; return;
label_CEE0:; return;
label_CEE2:; return;
label_CEE3:; return;
label_CEE5:; return;
label_CEE7:; return;
label_CEE8:; return;
label_CEEA:; return;
label_CEEC:; return;
label_CEEE:; return;
label_CEEF:; return;
label_CEF0:; return;
label_CEF2:; return;
label_CEF3:; return;
label_CEF4:; return;
label_CEF7:; return;
label_CEF9:; return;
label_CEFC:; return;
label_CEFE:; return;
label_CF01:; return;
label_CF03:; return;
label_CF05:; return;
label_CF07:; return;
label_CF0A:; return;
label_CF0B:; return;
label_CF0D:; return;
label_CF0E:; return;
label_CF10:; return;
label_CF12:; return;
label_CF14:; return;
label_CF15:; return;
label_CF17:; return;
label_CF19:; return;
label_CF1A:; return;
label_CF1C:; return;
label_CF1E:; return;
label_CF20:; return;
label_CF23:; return;
label_CF24:; return;
label_CF25:; return;
label_CF26:; return;
label_CF29:; return;
label_CF2B:; return;
label_CF2E:; return;
label_CF30:; return;
label_CF32:; return;
label_CF33:; return;
label_CF34:; return;
label_CF36:; return;
label_CF38:; return;
label_CF39:; return;
label_CF3B:; return;
label_CF3D:; return;
label_CF40:; return;
label_CF42:; return;
label_CF44:; return;
label_CF45:; return;
label_CF46:; return;
label_CF48:; return;
label_CF49:; return;
label_CF4A:; return;
label_CF4C:; return;
label_CF4E:; return;
label_CF51:; return;
label_CF54:; return;
label_CF55:; return;
label_CF57:; return;
label_CF58:; return;
label_CF5A:; return;
label_CF5C:; return;
label_CF5F:; return;
label_CF61:; return;
label_CF63:; return;
label_CF64:; return;
label_CF65:; return;
label_CF67:; return;
label_CF68:; return;
label_CF6A:; return;
label_CF6B:; return;
label_CF6D:; return;
label_CF6F:; return;
label_CF72:; return;
label_CF74:; return;
label_CF75:; return;
label_CF77:; return;
label_CF79:; return;
label_CF7B:; return;
label_CF7C:; return;
label_CF7D:; return;
label_CF80:; return;
label_CF81:; return;
label_CF83:; return;
label_CF84:; return;
label_CF86:; return;
label_CF88:; return;
label_CF8B:; return;
label_CF8D:; return;
label_CF8F:; return;
label_CF90:; return;
label_CF91:; return;
label_CF93:; return;
label_CF94:; return;
label_CF95:; return;
label_CF97:; return;
label_CF98:; return;
label_CF9A:; return;
label_CF9B:; return;
label_CF9D:; return;
label_CF9F:; return;
label_CFA2:; return;
label_CFA4:; return;
label_CFA5:; return;
label_CFA7:; return;
label_CFA9:; return;
label_CFAB:; return;
label_CFAC:; return;
label_CFAF:; return;
label_CFB1:; return;
label_CFB2:; return;
label_CFB3:; return;
label_CFB6:; return;
label_CFB7:; return;
label_CFBA:; return;
label_CFBD:; return;
label_CFBE:; return;
label_CFC0:; return;
label_CFC1:; return;
label_CFC3:; return;
label_CFC5:; return;
label_CFC8:; return;
label_CFCA:; return;
label_CFCD:; return;
label_CFCF:; return;
label_CFE5:; return;
label_CFE6:; return;
label_CFE8:; return;
label_CFEA:; return;
label_CFEB:; return;
label_CFED:; return;
label_CFEF:; return;
label_CFF0:; return;
label_CFF3:; return;
label_CFF5:; return;
label_CFF8:; return;
label_CFFA:; return;
label_CFFC:; return;
label_CFFE:; return;
label_D001:; return;
label_D003:; return;
label_D006:; return;
label_D008:; return;
label_D00A:; return;
label_D00C:; return;
label_D00F:; return;
label_D011:; return;
label_D014:; return;
label_D016:; return;
label_D018:; return;
label_D01A:; return;
label_D01C:; return;
label_D01D:; return;
label_D01F:; return;
label_D021:; return;
label_D023:; return;
label_D025:; return;
label_D027:; return;
label_D02A:; return;
label_D02C:; return;
label_D02E:; return;
label_D030:; return;
label_D032:; return;
label_D033:; return;
label_D035:; return;
label_D037:; return;
label_D039:; return;
label_D03B:; return;
label_D03D:; return;
label_D040:; return;
label_D042:; return;
label_D044:; return;
label_D046:; return;
label_D049:; return;
label_D04A:; return;
label_D04C:; return;
label_D04F:; return;
label_D051:; return;
label_D054:; return;
label_D056:; return;
label_D059:; return;
label_D05B:; return;
label_D05D:; return;
label_D05F:; return;
label_D062:; return;
label_D063:; return;
label_D065:; return;
label_D068:; return;
label_D06A:; return;
label_D06D:; return;
label_D06F:; return;
label_D071:; return;
label_D073:; return;
label_D076:; return;
label_D077:; return;
label_D079:; return;
label_D07C:; return;
label_D07E:; return;
label_D081:; return;
label_D083:; return;
label_D085:; return;
label_D087:; return;
label_D08A:; return;
label_D08B:; return;
label_D08D:; return;
label_D090:; return;
label_D092:; return;
label_D095:; return;
label_D097:; return;
label_D099:; return;
label_D09B:; return;
label_D09C:; return;
label_D09F:; return;
label_D0A2:; return;
label_D0A3:; return;
label_D0A5:; return;
label_D0A8:; return;
label_D0AB:; return;
label_D0AD:; return;
label_D0B0:; return;
label_D0B2:; return;
label_D0B4:; return;
label_D0B6:; return;
label_D0B7:; return;
label_D0BA:; return;
label_D0BD:; return;
label_D0BE:; return;
label_D0C0:; return;
label_D0C3:; return;
label_D0C6:; return;
label_D0C8:; return;
label_D0CB:; return;
label_D0CD:; return;
label_D0CF:; return;
label_D0D1:; return;
label_D0D2:; return;
label_D0D5:; return;
label_D0D8:; return;
label_D0D9:; return;
label_D0DB:; return;
label_D0DE:; return;
label_D0E1:; return;
label_D0E3:; return;
label_D0E6:; return;
label_D0E8:; return;
label_D0EA:; return;
label_D0EC:; return;
label_D0ED:; return;
label_D0EF:; return;
label_D0F1:; return;
label_D0F3:; return;
label_D0F5:; return;
label_D0F7:; return;
label_D0FA:; return;
label_D0FC:; return;
label_D0FE:; return;
label_D100:; return;
label_D101:; return;
label_D103:; return;
label_D105:; return;
label_D107:; return;
label_D109:; return;
label_D10B:; return;
label_D10E:; return;
label_D110:; return;
label_D112:; return;
label_D114:; return;
label_D115:; return;
label_D117:; return;
label_D119:; return;
label_D11B:; return;
label_D11E:; return;
label_D120:; return;
label_D122:; return;
label_D124:; return;
label_D125:; return;
label_D127:; return;
label_D129:; return;
label_D12B:; return;
label_D12E:; return;
label_D130:; return;
label_D132:; return;
label_D133:; return;
label_D135:; return;
label_D137:; return;
label_D138:; return;
label_D13A:; return;
label_D13C:; return;
label_D13E:; return;
label_D140:; return;
label_D143:; return;
label_D145:; return;
label_D147:; return;
label_D148:; return;
label_D14A:; return;
label_D14C:; return;
label_D14D:; return;
label_D14F:; return;
label_D151:; return;
label_D153:; return;
label_D155:; return;
label_D158:; return;
label_D15A:; return;
label_D15C:; return;
label_D15E:; return;
label_D15F:; return;
label_D161:; return;
label_D163:; return;
label_D164:; return;
label_D166:; return;
label_D168:; return;
label_D16A:; return;
label_D16C:; return;
label_D16F:; return;
label_D171:; return;
label_D173:; return;
label_D175:; return;
label_D176:; return;
label_D178:; return;
label_D17A:; return;
label_D17B:; return;
label_D17D:; return;
label_D17F:; return;
label_D181:; return;
label_D183:; return;
label_D186:; return;
label_D188:; return;
label_D18A:; return;
label_D18C:; return;
label_D18D:; return;
label_D190:; return;
label_D193:; return;
label_D194:; return;
label_D196:; return;
label_D199:; return;
label_D19C:; return;
label_D19E:; return;
label_D1A1:; return;
label_D1A3:; return;
label_D1A5:; return;
label_D1A6:; return;
label_D1A8:; return;
label_D1AA:; return;
label_D1AB:; return;
label_D1AD:; return;
label_D1AF:; return;
label_D1B1:; return;
label_D1B3:; return;
label_D1B6:; return;
label_D1B8:; return;
label_D1BA:; return;
label_D1BB:; return;
label_D1BD:; return;
label_D1BF:; return;
label_D1C0:; return;
label_D1C2:; return;
label_D1C4:; return;
label_D1C6:; return;
label_D1C8:; return;
label_D1CB:; return;
label_D1CD:; return;
label_D1CF:; return;
label_D1D2:; return;
label_D1D5:; return;
label_D1D8:; return;
label_D1DB:; return;
label_D1DD:; return;
label_D1E0:; return;
label_D1E2:; return;
label_D1E4:; return;
label_D1E6:; return;
label_D1E8:; return;
label_D1EA:; return;
label_D1EC:; return;
label_D1EF:; return;
label_D1F1:; return;
label_D1F3:; return;
label_D1F6:; return;
label_D1F7:; return;
label_D1F9:; return;
label_D1FC:; return;
label_D1FE:; return;
label_D1FF:; return;
label_D201:; return;
label_D203:; return;
label_D205:; return;
label_D207:; return;
label_D209:; return;
label_D20C:; return;
label_D20F:; return;
label_D211:; return;
label_D214:; return;
label_D216:; return;
label_D219:; return;
label_D21B:; return;
label_D21C:; return;
label_D21E:; return;
label_D220:; return;
label_D223:; return;
label_D224:; return;
label_D226:; return;
label_D229:; return;
label_D22A:; return;
label_D22C:; return;
label_D22F:; return;
label_D231:; return;
label_D232:; return;
label_D234:; return;
label_D236:; return;
label_D238:; return;
label_D23A:; return;
label_D23C:; return;
label_D23F:; return;
label_D242:; return;
label_D244:; return;
label_D247:; return;
label_D248:; return;
label_D24B:; return;
label_D24D:; return;
label_D250:; return;
label_D252:; return;
label_D255:; return;
label_D257:; return;
label_D259:; return;
label_D25B:; return;
label_D25C:; return;
label_D25D:; return;
label_D25F:; return;
label_D261:; return;
label_D262:; return;
label_D264:; return;
label_D266:; return;
label_D269:; return;
label_D26B:; return;
label_D26E:; return;
label_D270:; return;
label_D273:; return;
label_D275:; return;
label_D278:; return;
label_D27A:; return;
label_D27D:; return;
label_D27F:; return;
label_D281:; return;
label_D283:; return;
label_D285:; return;
label_D287:; return;
label_D289:; return;
label_D28A:; return;
label_D28C:; return;
label_D28F:; return;
label_D291:; return;
label_D292:; return;
label_D293:; return;
label_D294:; return;
label_D295:; return;
label_D297:; return;
label_D298:; return;
label_D299:; return;
label_D29B:; return;
label_D29D:; return;
label_D29E:; return;
label_D2A0:; return;
label_D2A2:; return;
label_D2A5:; return;
label_D2A7:; return;
label_D2AA:; return;
label_D2AC:; return;
label_D2AE:; return;
label_D2B0:; return;
label_D2B2:; return;
label_D2B4:; return;
label_D2B6:; return;
label_D2B8:; return;
label_D2BB:; return;
label_D2BC:; return;
label_D2BE:; return;
label_D2C0:; return;
label_D2C2:; return;
label_D2C3:; return;
label_D2C5:; return;
label_D2C7:; return;
label_D2C9:; return;
label_D2CA:; return;
label_D2CB:; return;
label_D2CE:; return;
label_D2D1:; return;
label_D2D3:; return;
label_D2D6:; return;
label_D2D8:; return;
label_D2DA:; return;
label_D2DC:; return;
label_D2DE:; return;
label_D2E0:; return;
label_D2E2:; return;
label_D2E4:; return;
label_D2E5:; return;
label_D2E7:; return;
label_D2E9:; return;
label_D2EC:; return;
label_D2EE:; return;
label_D2EF:; return;
label_D2F1:; return;
label_D2F2:; return;
label_D2F3:; return;
label_D2F4:; return;
label_D2F6:; return;
label_D2F7:; return;
label_D2F8:; return;
label_D2FA:; return;
label_D2FB:; return;
label_D2FC:; return;
label_D2FE:; return;
label_D301:; return;
label_D304:; return;
label_D305:; return;
label_D307:; return;
label_D308:; return;
label_D30A:; return;
label_D30C:; return;
label_D30F:; return;
label_D311:; return;
label_D314:; return;
label_D316:; return;
label_D318:; return;
label_D31A:; return;
label_D31C:; return;
label_D31E:; return;
label_D320:; return;
label_D322:; return;
label_D325:; return;
label_D327:; return;
label_D328:; return;
label_D32A:; return;
label_D32C:; return;
label_D32E:; return;
label_D330:; return;
label_D331:; return;
label_D333:; return;
label_D335:; return;
label_D337:; return;
label_D338:; return;
label_D33B:; return;
label_D33D:; return;
label_D33E:; return;
label_D33F:; return;
label_D342:; return;
label_D345:; return;
label_D347:; return;
label_D349:; return;
label_D34C:; return;
label_D34E:; return;
label_D351:; return;
label_D354:; return;
label_D356:; return;
label_D359:; return;
label_D35B:; return;
label_D35E:; return;
label_D361:; return;
label_D363:; return;
label_D366:; return;
label_D368:; return;
label_D36B:; return;
label_D36E:; return;
label_D36F:; return;
label_D372:; return;
label_D373:; return;
label_D374:; return;
label_D376:; return;
label_D379:; return;
label_D37C:; return;
label_D37E:; return;
label_D380:; return;
label_D383:; return;
label_D384:; return;
label_D386:; return;
label_D389:; return;
label_D38B:; return;
label_D38E:; return;
label_D391:; return;
label_D393:; return;
label_D396:; return;
label_D398:; return;
label_D39B:; return;
label_D39E:; return;
label_D3A0:; return;
label_D3A2:; return;
label_D3A4:; return;
label_D3A7:; return;
label_D3A8:; return;
label_D3AA:; return;
label_D3AD:; return;
label_D3AE:; return;
label_D3B0:; return;
label_D3B3:; return;
label_D3B5:; return;
label_D3B8:; return;
label_D3BA:; return;
label_D3BC:; return;
label_D3BF:; return;
label_D3C1:; return;
label_D3C4:; return;
label_D3C6:; return;
label_D3C9:; return;
label_D3CB:; return;
label_D3CE:; return;
label_D3D0:; return;
label_D3D3:; return;
label_D3D5:; return;
label_D3D8:; return;
label_D3DA:; return;
label_D3DD:; return;
label_D3E0:; return;
label_D3E2:; return;
label_D3E5:; return;
label_D3E7:; return;
label_D3EA:; return;
label_D3ED:; return;
label_D3EF:; return;
label_D3F2:; return;
label_D3F4:; return;
label_D3F6:; return;
label_D3F8:; return;
label_D3F9:; return;
label_D3FC:; return;
label_D3FF:; return;
label_D401:; return;
label_D404:; return;
label_D406:; return;
label_D408:; return;
label_D40A:; return;
label_D40B:; return;
label_D40D:; return;
label_D40F:; return;
label_D411:; return;
label_D412:; return;
label_D413:; return;
label_D415:; return;
label_D416:; return;
label_D417:; return;
label_D419:; return;
label_D41B:; return;
label_D41E:; return;
label_D421:; return;
label_D424:; return;
label_D427:; return;
label_D429:; return;
label_D42C:; return;
label_D42D:; return;
label_D430:; return;
label_D432:; return;
label_D434:; return;
label_D435:; return;
label_D438:; return;
label_D43A:; return;
label_D43D:; return;
label_D43E:; return;
label_D440:; return;
label_D442:; return;
label_D444:; return;
label_D446:; return;
label_D448:; return;
label_D44A:; return;
label_D44C:; return;
label_D44D:; return;
label_D44F:; return;
label_D451:; return;
label_D453:; return;
label_D455:; return;
label_D457:; return;
label_D459:; return;
label_D45B:; return;
label_D45D:; return;
label_D45F:; return;
label_D461:; return;
label_D463:; return;
label_D465:; return;
label_D467:; return;
label_D469:; return;
label_D46B:; return;
label_D46C:; return;
label_D46E:; return;
label_D470:; return;
label_D472:; return;
label_D473:; return;
label_D475:; return;
label_D476:; return;
label_D478:; return;
label_D47A:; return;
label_D47B:; return;
label_D47D:; return;
label_D47F:; return;
label_D481:; return;
label_D482:; return;
label_D484:; return;
label_D486:; return;
label_D487:; return;
label_D48A:; return;
label_D48C:; return;
label_D48F:; return;
label_D491:; return;
label_D492:; return;
label_D494:; return;
label_D496:; return;
label_D498:; return;
label_D49A:; return;
label_D49D:; return;
label_D49E:; return;
label_D4A1:; return;
label_D4A2:; return;
label_D4A4:; return;
label_D4A5:; return;
label_D4A6:; return;
label_D4A9:; return;
label_D4AB:; return;
label_D4AC:; return;
label_D4AD:; return;
label_D4AE:; return;
label_D4AF:; return;
label_D4B0:; return;
label_D4B1:; return;
label_D4B3:; return;
label_D4B6:; return;
label_D4B8:; return;
label_D4BB:; return;
label_D4BD:; return;
label_D4BF:; return;
label_D4C1:; return;
label_D4C2:; return;
label_D4C4:; return;
label_D4C6:; return;
label_D4C7:; return;
label_D4C9:; return;
label_D4CB:; return;
label_D4CD:; return;
label_D4CF:; return;
label_D4D2:; return;
label_D4D4:; return;
label_D4D6:; return;
label_D4D8:; return;
label_D4D9:; return;
label_D4DB:; return;
label_D4DD:; return;
label_D4DE:; return;
label_D4E0:; return;
label_D4E1:; return;
label_D4E2:; return;
label_D4E4:; return;
label_D4E6:; return;
label_D4E8:; return;
label_D4E9:; return;
label_D4EA:; return;
label_D4EC:; return;
label_D4EE:; return;
label_D4F1:; return;
label_D4F3:; return;
label_D4F6:; return;
label_D4F8:; return;
label_D4FA:; return;
label_D4FC:; return;
label_D4FD:; return;
label_D4FE:; return;
label_D500:; return;
label_D502:; return;
label_D503:; return;
label_D505:; return;
label_D508:; return;
label_D509:; return;
label_D50B:; return;
label_D50E:; return;
label_D510:; return;
label_D513:; return;
label_D515:; return;
label_D518:; return;
label_D51A:; return;
label_D51D:; return;
label_D51F:; return;
label_D522:; return;
label_D524:; return;
label_D526:; return;
label_D528:; return;
label_D52B:; return;
label_D52C:; return;
label_D52E:; return;
label_D531:; return;
label_D532:; return;
label_D534:; return;
label_D537:; return;
label_D539:; return;
label_D53C:; return;
label_D53E:; return;
label_D540:; return;
label_D542:; return;
label_D545:; return;
label_D547:; return;
label_D54A:; return;
label_D54C:; return;
label_D54E:; return;
label_D550:; return;
label_D551:; return;
label_D553:; return;
label_D555:; return;
label_D557:; return;
label_D559:; return;
label_D55B:; return;
label_D55E:; return;
label_D560:; return;
label_D563:; return;
label_D565:; return;
label_D567:; return;
label_D568:; return;
label_D56B:; return;
label_D56D:; return;
label_D570:; return;
label_D572:; return;
label_D574:; return;
label_D577:; return;
label_D579:; return;
label_D57B:; return;
label_D57D:; return;
label_D580:; return;
label_D582:; return;
label_D584:; return;
label_D585:; return;
label_D588:; return;
label_D58A:; return;
label_D58D:; return;
label_D58F:; return;
label_D591:; return;
label_D593:; return;
label_D595:; return;
label_D598:; return;
label_D59A:; return;
label_D59D:; return;
label_D59F:; return;
label_D5A1:; return;
label_D5A2:; return;
label_D5A5:; return;
label_D5A7:; return;
label_D5AA:; return;
label_D5AC:; return;
label_D5AE:; return;
label_D5B0:; return;
label_D5B2:; return;
label_D5B5:; return;
label_D5B7:; return;
label_D5BA:; return;
label_D5BC:; return;
label_D5BE:; return;
label_D5BF:; return;
label_D5C2:; return;
label_D5C4:; return;
label_D5C7:; return;
label_D5C9:; return;
label_D5CB:; return;
label_D5CD:; return;
label_D5D0:; return;
label_D5D2:; return;
label_D5D5:; return;
label_D5D7:; return;
label_D5D9:; return;
label_D5DB:; return;
label_D5DE:; return;
label_D5DF:; return;
label_D5E1:; return;
label_D5E4:; return;
label_D5E6:; return;
label_D5E9:; return;
label_D5EB:; return;
label_D5ED:; return;
label_D5EF:; return;
label_D5F2:; return;
label_D5F3:; return;
label_D5F5:; return;
label_D5F8:; return;
label_D5FA:; return;
label_D5FD:; return;
label_D5FF:; return;
label_D601:; return;
label_D603:; return;
label_D606:; return;
label_D607:; return;
label_D609:; return;
label_D60C:; return;
label_D60E:; return;
label_D611:; return;
label_D613:; return;
label_D615:; return;
label_D617:; return;
label_D61A:; return;
label_D61D:; return;
label_D61F:; return;
label_D622:; return;
label_D625:; return;
label_D627:; return;
label_D629:; return;
label_D62C:; return;
label_D62E:; return;
label_D62F:; return;
label_D632:; return;
label_D634:; return;
label_D637:; return;
label_D639:; return;
label_D63A:; return;
label_D63B:; return;
label_D63E:; return;
label_D640:; return;
label_D641:; return;
label_D642:; return;
label_D643:; return;
label_D645:; return;
label_D648:; return;
label_D64B:; return;
label_D64C:; return;
label_D64D:; return;
label_D650:; return;
label_D653:; return;
label_D654:; return;
label_D655:; return;
label_D656:; return;
label_D657:; return;
label_D658:; return;
label_D65B:; return;
label_D65D:; return;
label_D65F:; return;
label_D662:; return;
label_D665:; return;
label_D668:; return;
label_D66B:; return;
label_D66E:; return;
label_D66F:; return;
label_D670:; return;
label_D671:; return;
label_D672:; return;
label_D674:; return;
label_D677:; return;
label_D67A:; return;
label_D67C:; return;
label_D67F:; return;
label_D681:; return;
label_D682:; return;
label_D685:; return;
label_D687:; return;
label_D688:; return;
label_D68B:; return;
label_D68E:; return;
label_D690:; return;
label_D693:; return;
label_D694:; return;
label_D697:; return;
label_D69A:; return;
label_D69C:; return;
label_D69E:; return;
label_D6A1:; return;
label_D6A3:; return;
label_D6A6:; return;
label_D6A9:; return;
label_D6AB:; return;
label_D6AE:; return;
label_D6AF:; return;
label_D6B2:; return;
label_D6B5:; return;
label_D6B8:; return;
label_D6B9:; return;
label_D6BC:; return;
label_D6BE:; return;
label_D6BF:; return;
label_D6C0:; return;
label_D6C3:; return;
label_D6C4:; return;
label_D6C7:; return;
label_D6CA:; return;
label_D6CB:; return;
label_D6CE:; return;
label_D6D0:; return;
label_D6D1:; return;
label_D6D4:; return;
label_D6D5:; return;
label_D6D6:; return;
label_D6D7:; return;
label_D6D9:; return;
label_D6DB:; return;
label_D6DE:; return;
label_D6E0:; return;
label_D6E2:; return;
label_D6E3:; return;
label_D6E4:; return;
label_D6E7:; return;
label_D6E8:; return;
label_D6EB:; return;
label_D6ED:; return;
label_D6EE:; return;
label_D6F1:; return;
label_D6F3:; return;
label_D6F4:; return;
label_D6F5:; return;
label_D6F8:; return;
label_D6FB:; return;
label_D6FC:; return;
label_D6FD:; return;
label_D700:; return;
label_D703:; return;
label_D706:; return;
label_D709:; return;
label_D70C:; return;
label_D70D:; return;
label_D70E:; return;
label_D70F:; return;
label_D712:; return;
label_D715:; return;
label_D717:; return;
label_D719:; return;
label_D71B:; return;
label_D71E:; return;
label_D71F:; return;
label_D720:; return;
label_D723:; return;
label_D724:; return;
label_D725:; return;
label_D727:; return;
label_D72A:; return;
label_D72D:; return;
label_D72F:; return;
label_D731:; return;
label_D734:; return;
label_D735:; return;
label_D737:; return;
label_D73A:; return;
label_D73C:; return;
label_D73E:; return;
label_D740:; return;
label_D741:; return;
label_D742:; return;
label_D745:; return;
label_D746:; return;
label_D749:; return;
label_D74B:; return;
label_D74C:; return;
label_D74E:; return;
label_D750:; return;
label_D752:; return;
label_D755:; return;
label_D757:; return;
label_D759:; return;
label_D75B:; return;
label_D75C:; return;
label_D75F:; return;
label_D761:; return;
label_D763:; return;
label_D765:; return;
label_D766:; return;
label_D769:; return;
label_D76A:; return;
label_D76C:; return;
label_D76E:; return;
label_D771:; return;
label_D772:; return;
label_D774:; return;
label_D776:; return;
label_D777:; return;
label_D779:; return;
label_D77C:; return;
label_D77E:; return;
label_D781:; return;
label_D783:; return;
label_D786:; return;
label_D787:; return;
label_D788:; return;
label_D78A:; return;
label_D78C:; return;
label_D78F:; return;
label_D790:; return;
label_D792:; return;
label_D795:; return;
label_D796:; return;
label_D797:; return;
label_D799:; return;
label_D79B:; return;
label_D79E:; return;
label_D79F:; return;
label_D7A1:; return;
label_D7A4:; return;
label_D7A5:; return;
label_D7A8:; return;
label_D7AB:; return;
label_D7AE:; return;
label_D7B1:; return;
label_D7B3:; return;
label_D7B5:; return;
label_D7B7:; return;
label_D7B9:; return;
label_D7BB:; return;
label_D7BC:; return;
label_D7BD:; return;
label_D7BF:; return;
label_D7C1:; return;
label_D7C3:; return;
label_D7C5:; return;
label_D7C6:; return;
label_D7C8:; return;
label_D7C9:; return;
label_D7CB:; return;
label_D7CC:; return;
label_D7CE:; return;
label_D7D0:; return;
label_D7D2:; return;
label_D7D3:; return;
label_D7D5:; return;
label_D7D7:; return;
label_D7D9:; return;
label_D7DA:; return;
label_D7DC:; return;
label_D7DD:; return;
label_D7DE:; return;
label_D7DF:; return;
label_D7E1:; return;
label_D7E2:; return;
label_D7E3:; return;
label_D7E5:; return;
label_D7E6:; return;
label_D7E7:; return;
label_D7E9:; return;
label_D7EC:; return;
label_D7ED:; return;
label_D7EE:; return;
label_D7EF:; return;
label_D7F2:; return;
label_D7F3:; return;
label_D7F5:; return;
label_D7F6:; return;
label_D7F8:; return;
label_D7FA:; return;
label_D7FC:; return;
label_D7FE:; return;
label_D800:; return;
label_D802:; return;
label_D805:; return;
label_D807:; return;
label_D809:; return;
label_D80A:; return;
label_D80C:; return;
label_D80D:; return;
label_D80F:; return;
label_D811:; return;
label_D812:; return;
label_D814:; return;
label_D815:; return;
label_D817:; return;
label_D819:; return;
label_D81A:; return;
label_D81B:; return;
label_D81C:; return;
label_D81E:; return;
label_D820:; return;
label_D823:; return;
label_D824:; return;
label_D826:; return;
label_D829:; return;
label_D82B:; return;
label_D82D:; return;
label_D82F:; return;
label_D831:; return;
label_D833:; return;
label_D835:; return;
label_D837:; return;
label_D839:; return;
label_D83C:; return;
label_D83E:; return;
label_D83F:; return;
label_D840:; return;
label_D842:; return;
label_D845:; return;
label_D847:; return;
label_D849:; return;
label_D84C:; return;
label_D84D:; return;
label_D850:; return;
label_D852:; return;
label_D853:; return;
label_D854:; return;
label_D856:; return;
label_D859:; return;
label_D85B:; return;
label_D85D:; return;
label_D860:; return;
label_D861:; return;
label_D864:; return;
label_D867:; return;
label_D86A:; return;
label_D86B:; return;
label_D86E:; return;
label_D871:; return;
label_D873:; return;
label_D876:; return;
label_D877:; return;
label_D879:; return;
label_D87B:; return;
label_D87D:; return;
label_D880:; return;
label_D882:; return;
label_D883:; return;
label_D885:; return;
label_D887:; return;
label_D888:; return;
label_D88A:; return;
label_D88C:; return;
label_D88F:; return;
label_D890:; return;
label_D892:; return;
label_D894:; return;
label_D896:; return;
label_D899:; return;
label_D89B:; return;
label_D89C:; return;
label_D89E:; return;
label_D8A0:; return;
label_D8A1:; return;
label_D8A3:; return;
label_D8A5:; return;
label_D8A6:; return;
label_D8A8:; return;
label_D8A9:; return;
label_D8AB:; return;
label_D8AD:; return;
label_D8AF:; return;
label_D8B1:; return;
label_D8B3:; return;
label_D8B4:; return;
label_D8B6:; return;
label_D8B8:; return;
label_D8B9:; return;
label_D8BB:; return;
label_D8BD:; return;
label_D8BF:; return;
label_D8C0:; return;
label_D8C2:; return;
label_D8C4:; return;
label_D8C6:; return;
label_D8C8:; return;
label_D8CA:; return;
label_D8CB:; return;
label_D8CD:; return;
label_D8CF:; return;
label_D8D0:; return;
}

void func_E692(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E692");
#endif
label_E692:;
    /* $E692: 7E */ nes_instruction_boundary(0xE692, 7); { uint16_t a=(0xA805 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E695:;
    /* $E695: 18 */ nes_instruction_boundary(0xE695, 2); g_cpu.C = 0;
label_E696:;
    /* $E696: 65 */ nes_instruction_boundary(0xE696, 3); { uint8_t m=nes_read(0xED); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E698:;
    /* $E698: 85 */ nes_instruction_boundary(0xE698, 3); nes_write(0xEF, g_cpu.A);
label_E69A:;
    /* $E69A: A5 */ nes_instruction_boundary(0xE69A, 3); g_cpu.A = nes_read(0xEE); FLAG_NZ(g_cpu.A);
label_E69C:;
    /* $E69C: 69 */ nes_instruction_boundary(0xE69C, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_E69E:;
    /* $E69E: 85 */ nes_instruction_boundary(0xE69E, 3); nes_write(0xF0, g_cpu.A);
label_E6A0:;
    /* $E6A0: C8 */ nes_instruction_boundary(0xE6A0, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_E6A1:;
    /* $E6A1: B1 */ nes_instruction_boundary(0xE6A1, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E6A3:;
    /* $E6A3: 18 */ nes_instruction_boundary(0xE6A3, 2); g_cpu.C = 0;
label_E6A4:;
    /* $E6A4: 65 */ nes_instruction_boundary(0xE6A4, 3); { uint8_t m=nes_read(0xEF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E6A6:;
    /* $E6A6: 85 */ nes_instruction_boundary(0xE6A6, 3); nes_write(0xF1, g_cpu.A);
label_E6A8:;
    /* $E6A8: A9 */ nes_instruction_boundary(0xE6A8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E6AA:;
    /* $E6AA: 65 */ nes_instruction_boundary(0xE6AA, 3); { uint8_t m=nes_read(0xF0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E6AC:;
    /* $E6AC: 85 */ nes_instruction_boundary(0xE6AC, 3); nes_write(0xF2, g_cpu.A);
label_E6AE:;
    /* $E6AE: A9 */ nes_instruction_boundary(0xE6AE, 2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_E6B0:;
    /* $E6B0: 85 */ nes_instruction_boundary(0xE6B0, 3); nes_write(0x0F, g_cpu.A);
label_E6B2:;
    /* $E6B2: A5 */ nes_instruction_boundary(0xE6B2, 3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_E6B4:;
    /* $E6B4: 48 */ nes_instruction_boundary(0xE6B4, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_E6B5:;
    /* $E6B5: 20 */ nes_instruction_boundary(0xE6B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E8DC(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE6B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E6B8:;
    /* $E6B8: 68 */ nes_instruction_boundary(0xE6B8, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E6B9:;
    /* $E6B9: 85 */ nes_instruction_boundary(0xE6B9, 3); nes_write(0x4B, g_cpu.A);
label_E6BB:;
    /* $E6BB: C6 */ nes_instruction_boundary(0xE6BB, 5); { uint16_t a=0x0F; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E6BD:;
    /* $E6BD: F0 */ nes_instruction_boundary(0xE6BD, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_E6CD; }
label_E6BF:;
    /* $E6BF: A5 */ nes_instruction_boundary(0xE6BF, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_E6C1:;
    /* $E6C1: 18 */ nes_instruction_boundary(0xE6C1, 2); g_cpu.C = 0;
label_E6C2:;
    /* $E6C2: 69 */ nes_instruction_boundary(0xE6C2, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_E6C4:;
    /* $E6C4: 85 */ nes_instruction_boundary(0xE6C4, 3); nes_write(0x12, g_cpu.A);
label_E6C6:;
    /* $E6C6: 90 */ nes_instruction_boundary(0xE6C6, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xE6B2, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E6B2;
    }
label_E6C8:;
    /* $E6C8: E6 */ nes_instruction_boundary(0xE6C8, 5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E6CA:;
    /* $E6CA: 4C */ nes_instruction_boundary(0xE6CA, 3); goto label_E6B2;
label_E6CD:;
    /* $E6CD: A9 */ nes_instruction_boundary(0xE6CD, 2); g_cpu.A = 0x13; FLAG_NZ(g_cpu.A);
label_E6CF:;
    /* $E6CF: 20 */ nes_instruction_boundary(0xE6CF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06D1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F052(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE6CF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E6D2:;
    /* $E6D2: 4C */ nes_instruction_boundary(0xE6D2, 3); nes_cpu_instruction_boundary(0xA690, 2); call_by_address_tail(0xA690, -1); return;
}

void func_A411_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A411_b31");
#endif
label_A411:;
    /* $A411: A9 */ nes_instruction_boundary(0xA411, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A413:;
    /* $A413: 8D */ nes_instruction_boundary(0xA413, 4); nes_write(0x07F4, g_cpu.A);
label_A416:;
    /* $A416: EE */ nes_instruction_boundary(0xA416, 6); { uint16_t a=0x07EB; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A419:;
    /* $A419: 4C */ nes_instruction_boundary(0xA419, 3); nes_cpu_instruction_boundary(0xE3FB, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3FB(); g_code_window_base = _swb; } return;
}

void func_E732(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E732");
#endif
label_E732:;
    /* $E732: 20 */ nes_instruction_boundary(0xE732, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0734); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDEC6, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE732, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E735:;
    /* $E735: C6 */ nes_instruction_boundary(0xE735, 5); { uint16_t a=0xDE; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E737:;
    /* $E737: C6 */ nes_instruction_boundary(0xE737, 5); { uint16_t a=0xEC; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E739:;
    /* $E739: C6 */ nes_instruction_boundary(0xE739, 5); { uint16_t a=0xEC; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E73B:;
    /* $E73B: CE */ nes_instruction_boundary(0xE73B, 6); { uint16_t a=0x0570; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E73E:;
    /* $E73E: CE */ nes_instruction_boundary(0xE73E, 6); { uint16_t a=0x0570; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E741:;
    /* $E741: A2 */ nes_instruction_boundary(0xE741, 2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_E743:;
    /* $E743: BD */ nes_instruction_boundary(0xE743, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E746:;
    /* $E746: 30 */ nes_instruction_boundary(0xE746, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_E750; }
label_E748:;
    /* $E748: C9 */ nes_instruction_boundary(0xE748, 2); { int r=g_cpu.A-0x46; g_cpu.C=(g_cpu.A>=0x46)?1:0; FLAG_NZ(r&0xFF); }
label_E74A:;
    /* $E74A: F0 */ nes_instruction_boundary(0xE74A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_E750; }
label_E74C:;
    /* $E74C: D6 */ nes_instruction_boundary(0xE74C, 6); { uint16_t a=(0x94 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E74E:;
    /* $E74E: D6 */ nes_instruction_boundary(0xE74E, 6); { uint16_t a=(0x94 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E750:;
    /* $E750: CA */ nes_instruction_boundary(0xE750, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_E751:;
    /* $E751: 10 */ nes_instruction_boundary(0xE751, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xE743, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E743;
    }
label_E753:;
    /* $E753: A5 */ nes_instruction_boundary(0xE753, 3); g_cpu.A = nes_read(0xEB); FLAG_NZ(g_cpu.A);
label_E755:;
    /* $E755: 4D */ nes_instruction_boundary(0xE755, 4); g_cpu.A ^= nes_read(0x056F); FLAG_NZ(g_cpu.A);
label_E758:;
    /* $E758: 2C */ nes_instruction_boundary(0xE758, 4); { uint8_t m=nes_read(0xCAC2); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_E75B:;
    /* $E75B: F0 */ nes_instruction_boundary(0xE75B, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_E799; }
label_E75D:;
    /* $E75D: A5 */ nes_instruction_boundary(0xE75D, 3); g_cpu.A = nes_read(0xEB); FLAG_NZ(g_cpu.A);
label_E75F:;
    /* $E75F: 18 */ nes_instruction_boundary(0xE75F, 2); g_cpu.C = 0;
label_E760:;
    /* $E760: 69 */ nes_instruction_boundary(0xE760, 2); { uint16_t r = g_cpu.A + 0x80 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x80); g_cpu.A=r&0xFF; }
label_E762:;
    /* $E762: AA */ nes_instruction_boundary(0xE762, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_E763:;
    /* $E763: A5 */ nes_instruction_boundary(0xE763, 3); g_cpu.A = nes_read(0xEC); FLAG_NZ(g_cpu.A);
label_E765:;
    /* $E765: 69 */ nes_instruction_boundary(0xE765, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_E767:;
    /* $E767: 29 */ nes_instruction_boundary(0xE767, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_E769:;
    /* $E769: 48 */ nes_instruction_boundary(0xE769, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_E76A:;
    /* $E76A: 8A */ nes_instruction_boundary(0xE76A, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_E76B:;
    /* $E76B: 4A */ nes_instruction_boundary(0xE76B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_E76C:;
    /* $E76C: 4A */ nes_instruction_boundary(0xE76C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_E76D:;
    /* $E76D: 4A */ nes_instruction_boundary(0xE76D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_E76E:;
    /* $E76E: 4A */ nes_instruction_boundary(0xE76E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_E76F:;
    /* $E76F: AA */ nes_instruction_boundary(0xE76F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_E770:;
    /* $E770: A0 */ nes_instruction_boundary(0xE770, 2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_E772:;
    /* $E772: 68 */ nes_instruction_boundary(0xE772, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E773:;
    /* $E773: D0 */ nes_instruction_boundary(0xE773, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E788; }
label_E775:;
    /* $E775: BD */ nes_instruction_boundary(0xE775, 4); g_cpu.A = nes_read((0x6D48 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E778:;
    /* $E778: 9D */ nes_instruction_boundary(0xE778, 5); nes_write((0x6988 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_E77B:;
    /* $E77B: 9D */ nes_instruction_boundary(0xE77B, 5); nes_write((0x6BC8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_E77E:;
    /* $E77E: 8A */ nes_instruction_boundary(0xE77E, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_E77F:;
    /* $E77F: 18 */ nes_instruction_boundary(0xE77F, 2); g_cpu.C = 0;
label_E780:;
    /* $E780: 69 */ nes_instruction_boundary(0xE780, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_E782:;
    /* $E782: AA */ nes_instruction_boundary(0xE782, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_E783:;
    /* $E783: 88 */ nes_instruction_boundary(0xE783, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_E784:;
    /* $E784: 10 */ nes_instruction_boundary(0xE784, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xE775, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E775;
    }
label_E786:;
    /* $E786: 30 */ nes_instruction_boundary(0xE786, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_E799; }
label_E788:;
    /* $E788: BD */ nes_instruction_boundary(0xE788, 4); g_cpu.A = nes_read((0x6D48 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_E78B:;
    /* $E78B: 9D */ nes_instruction_boundary(0xE78B, 5); nes_write((0x6A48 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_E78E:;
    /* $E78E: 9D */ nes_instruction_boundary(0xE78E, 5); nes_write((0x6C88 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_E791:;
    /* $E791: 8A */ nes_instruction_boundary(0xE791, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_E792:;
    /* $E792: 18 */ nes_instruction_boundary(0xE792, 2); g_cpu.C = 0;
label_E793:;
    /* $E793: 69 */ nes_instruction_boundary(0xE793, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_E795:;
    /* $E795: AA */ nes_instruction_boundary(0xE795, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_E796:;
    /* $E796: 88 */ nes_instruction_boundary(0xE796, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_E797:;
    /* $E797: 10 */ nes_instruction_boundary(0xE797, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xE788, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E788;
    }
label_E799:;
    /* $E799: A5 */ nes_instruction_boundary(0xE799, 3); g_cpu.A = nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_E79B:;
    /* $E79B: 4D */ nes_instruction_boundary(0xE79B, 4); g_cpu.A ^= nes_read(0x057B); FLAG_NZ(g_cpu.A);
label_E79E:;
    /* $E79E: 2C */ nes_instruction_boundary(0xE79E, 4); { uint8_t m=nes_read(0xCAC2); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_E7A1:;
    /* $E7A1: F0 */ nes_instruction_boundary(0xE7A1, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_E7D1; }
label_E7A3:;
    /* $E7A3: A5 */ nes_instruction_boundary(0xE7A3, 3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_E7A5:;
    /* $E7A5: 85 */ nes_instruction_boundary(0xE7A5, 3); nes_write(0x12, g_cpu.A);
label_E7A7:;
    /* $E7A7: A5 */ nes_instruction_boundary(0xE7A7, 3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_E7A9:;
    /* $E7A9: 85 */ nes_instruction_boundary(0xE7A9, 3); nes_write(0x4C, g_cpu.A);
label_E7AB:;
    /* $E7AB: A5 */ nes_instruction_boundary(0xE7AB, 3); g_cpu.A = nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_E7AD:;
    /* $E7AD: CD */ nes_instruction_boundary(0xE7AD, 4); { uint8_t m=nes_read(0x057B); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_E7B0:;
    /* $E7B0: 10 */ nes_instruction_boundary(0xE7B0, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_E7C3; }
label_E7B2:;
    /* $E7B2: 18 */ nes_instruction_boundary(0xE7B2, 2); g_cpu.C = 0;
label_E7B3:;
    /* $E7B3: 69 */ nes_instruction_boundary(0xE7B3, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_E7B5:;
    /* $E7B5: 85 */ nes_instruction_boundary(0xE7B5, 3); nes_write(0x11, g_cpu.A);
label_E7B7:;
    /* $E7B7: A5 */ nes_instruction_boundary(0xE7B7, 3); g_cpu.A = nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_E7B9:;
    /* $E7B9: 69 */ nes_instruction_boundary(0xE7B9, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_E7BB:;
    /* $E7BB: 85 */ nes_instruction_boundary(0xE7BB, 3); nes_write(0x4B, g_cpu.A);
label_E7BD:;
    /* $E7BD: 20 */ nes_instruction_boundary(0xE7BD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E945(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE7BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E7C0:;
    /* $E7C0: 4C */ nes_instruction_boundary(0xE7C0, 3); nes_cpu_instruction_boundary(0xE7D1, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E7D1(); g_code_window_base = _swb; } return;
label_E7C3:;
    /* $E7C3: 18 */ nes_instruction_boundary(0xE7C3, 2); g_cpu.C = 0;
label_E7C4:;
    /* $E7C4: 69 */ nes_instruction_boundary(0xE7C4, 2); { uint16_t r = g_cpu.A + 0xF8 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xF8); g_cpu.A=r&0xFF; }
label_E7C6:;
    /* $E7C6: 85 */ nes_instruction_boundary(0xE7C6, 3); nes_write(0x11, g_cpu.A);
label_E7C8:;
    /* $E7C8: A5 */ nes_instruction_boundary(0xE7C8, 3); g_cpu.A = nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_E7CA:;
    /* $E7CA: 69 */ nes_instruction_boundary(0xE7CA, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_E7CC:;
    /* $E7CC: 85 */ nes_instruction_boundary(0xE7CC, 3); nes_write(0x4B, g_cpu.A);
label_E7CE:;
    /* $E7CE: 20 */ nes_instruction_boundary(0xE7CE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07D0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E945(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE7CE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E7D1:;
    /* $E7D1: A5 */ nes_instruction_boundary(0xE7D1, 3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_E7D3:;
    /* $E7D3: 4D */ nes_instruction_boundary(0xE7D3, 4); g_cpu.A ^= nes_read(0x057C); FLAG_NZ(g_cpu.A);
label_E7D6:;
    /* $E7D6: 2C */ nes_instruction_boundary(0xE7D6, 4); { uint8_t m=nes_read(0xCAC2); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_E7D9:;
    /* $E7D9: F0 */ nes_instruction_boundary(0xE7D9, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_E809; }
label_E7DB:;
    /* $E7DB: A5 */ nes_instruction_boundary(0xE7DB, 3); g_cpu.A = nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_E7DD:;
    /* $E7DD: 85 */ nes_instruction_boundary(0xE7DD, 3); nes_write(0x11, g_cpu.A);
label_E7DF:;
    /* $E7DF: A5 */ nes_instruction_boundary(0xE7DF, 3); g_cpu.A = nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_E7E1:;
    /* $E7E1: 85 */ nes_instruction_boundary(0xE7E1, 3); nes_write(0x4B, g_cpu.A);
label_E7E3:;
    /* $E7E3: A5 */ nes_instruction_boundary(0xE7E3, 3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_E7E5:;
    /* $E7E5: CD */ nes_instruction_boundary(0xE7E5, 4); { uint8_t m=nes_read(0x0571); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_E7E8:;
    /* $E7E8: 10 */ nes_instruction_boundary(0xE7E8, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_E7FB; }
label_E7EA:;
    /* $E7EA: 18 */ nes_instruction_boundary(0xE7EA, 2); g_cpu.C = 0;
label_E7EB:;
    /* $E7EB: 69 */ nes_instruction_boundary(0xE7EB, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_E7ED:;
    /* $E7ED: 85 */ nes_instruction_boundary(0xE7ED, 3); nes_write(0x12, g_cpu.A);
label_E7EF:;
    /* $E7EF: A5 */ nes_instruction_boundary(0xE7EF, 3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_E7F1:;
    /* $E7F1: 69 */ nes_instruction_boundary(0xE7F1, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_E7F3:;
    /* $E7F3: 85 */ nes_instruction_boundary(0xE7F3, 3); nes_write(0x4C, g_cpu.A);
label_E7F5:;
    /* $E7F5: 20 */ nes_instruction_boundary(0xE7F5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E8DC(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE7F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E7F8:;
    /* $E7F8: 4C */ nes_instruction_boundary(0xE7F8, 3); nes_cpu_instruction_boundary(0xE809, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E809(); g_code_window_base = _swb; } return;
label_E7FB:;
    /* $E7FB: 18 */ nes_instruction_boundary(0xE7FB, 2); g_cpu.C = 0;
label_E7FC:;
    /* $E7FC: 69 */ nes_instruction_boundary(0xE7FC, 2); { uint16_t r = g_cpu.A + 0xB8 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xB8); g_cpu.A=r&0xFF; }
label_E7FE:;
    /* $E7FE: 85 */ nes_instruction_boundary(0xE7FE, 3); nes_write(0x12, g_cpu.A);
label_E800:;
    /* $E800: A5 */ nes_instruction_boundary(0xE800, 3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_E802:;
    /* $E802: 69 */ nes_instruction_boundary(0xE802, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_E804:;
    /* $E804: 85 */ nes_instruction_boundary(0xE804, 3); nes_write(0x4C, g_cpu.A);
label_E806:;
    /* $E806: 20 */ nes_instruction_boundary(0xE806, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0808); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E8DC(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE806, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E809:;
    /* $E809: A5 */ nes_instruction_boundary(0xE809, 3); g_cpu.A = nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_E80B:;
    /* $E80B: 8D */ nes_instruction_boundary(0xE80B, 4); nes_write(0x057B, g_cpu.A);
label_E80E:;
    /* $E80E: A5 */ nes_instruction_boundary(0xE80E, 3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_E810:;
    /* $E810: 8D */ nes_instruction_boundary(0xE810, 4); nes_write(0x057C, g_cpu.A);
label_E813:;
    /* $E813: A2 */ nes_instruction_boundary(0xE813, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_E815:;
    /* $E815: A5 */ nes_instruction_boundary(0xE815, 3); g_cpu.A = nes_read(0xEB); FLAG_NZ(g_cpu.A);
label_E817:;
    /* $E817: CD */ nes_instruction_boundary(0xE817, 4); { uint8_t m=nes_read(0x0577); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_E81A:;
    /* $E81A: F0 */ nes_instruction_boundary(0xE81A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_E823; }
label_E81C:;
    /* $E81C: 30 */ nes_instruction_boundary(0xE81C, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_E820; }
label_E81E:;
    /* $E81E: A2 */ nes_instruction_boundary(0xE81E, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_E820:;
    /* $E820: 8E */ nes_instruction_boundary(0xE820, 4); nes_write(0x0578, g_cpu.X);
label_E823:;
    /* $E823: A5 */ nes_instruction_boundary(0xE823, 3); g_cpu.A = nes_read(0xEB); FLAG_NZ(g_cpu.A);
label_E825:;
    /* $E825: 8D */ nes_instruction_boundary(0xE825, 4); nes_write(0x0577, g_cpu.A);
label_E828:;
    /* $E828: A5 */ nes_instruction_boundary(0xE828, 3); g_cpu.A = nes_read(0xEB); FLAG_NZ(g_cpu.A);
label_E82A:;
    /* $E82A: 18 */ nes_instruction_boundary(0xE82A, 2); g_cpu.C = 0;
label_E82B:;
    /* $E82B: 6D */ nes_instruction_boundary(0xE82B, 4); { uint8_t m=nes_read(0x0578); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E82E:;
    /* $E82E: 4D */ nes_instruction_boundary(0xE82E, 4); g_cpu.A ^= nes_read(0x056F); FLAG_NZ(g_cpu.A);
label_E831:;
    /* $E831: 29 */ nes_instruction_boundary(0xE831, 2); g_cpu.A &= 0xF8; FLAG_NZ(g_cpu.A);
label_E833:;
    /* $E833: D0 */ nes_instruction_boundary(0xE833, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E838; }
label_E835:;
    /* $E835: 4C */ nes_instruction_boundary(0xE835, 3); nes_cpu_instruction_boundary(0xE876, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E876(); g_code_window_base = _swb; } return;
label_E838:;
    /* $E838: A5 */ nes_instruction_boundary(0xE838, 3); g_cpu.A = nes_read(0xEB); FLAG_NZ(g_cpu.A);
label_E83A:;
    /* $E83A: 18 */ nes_instruction_boundary(0xE83A, 2); g_cpu.C = 0;
label_E83B:;
    /* $E83B: 6D */ nes_instruction_boundary(0xE83B, 4); { uint8_t m=nes_read(0x0578); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E83E:;
    /* $E83E: CD */ nes_instruction_boundary(0xE83E, 4); { uint8_t m=nes_read(0x056F); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_E841:;
    /* $E841: 10 */ nes_instruction_boundary(0xE841, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_E85B; }
label_E843:;
    /* $E843: A4 */ nes_instruction_boundary(0xE843, 3); g_cpu.Y = nes_read(0xE0); FLAG_NZ(g_cpu.Y);
label_E845:;
    /* $E845: A6 */ nes_instruction_boundary(0xE845, 3); g_cpu.X = nes_read(0xE1); FLAG_NZ(g_cpu.X);
label_E847:;
    /* $E847: AD */ nes_instruction_boundary(0xE847, 4); g_cpu.A = nes_read(0x0570); FLAG_NZ(g_cpu.A);
label_E84A:;
    /* $E84A: 20 */ nes_instruction_boundary(0xE84A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x084C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EB7E(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE84A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E84D:;
    /* $E84D: 38 */ nes_instruction_boundary(0xE84D, 2); g_cpu.C = 1;
label_E84E:;
    /* $E84E: E9 */ nes_instruction_boundary(0xE84E, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E850:;
    /* $E850: 8D */ nes_instruction_boundary(0xE850, 4); nes_write(0x056F, g_cpu.A);
label_E853:;
    /* $E853: B0 */ nes_instruction_boundary(0xE853, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xE813, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E813;
    }
label_E855:;
    /* $E855: CE */ nes_instruction_boundary(0xE855, 6); { uint16_t a=0x0570; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E858:;
    /* $E858: 4C */ nes_instruction_boundary(0xE858, 3); goto label_E813;
label_E85B:;
    /* $E85B: A4 */ nes_instruction_boundary(0xE85B, 3); g_cpu.Y = nes_read(0xE0); FLAG_NZ(g_cpu.Y);
label_E85D:;
    /* $E85D: A6 */ nes_instruction_boundary(0xE85D, 3); g_cpu.X = nes_read(0xE1); FLAG_NZ(g_cpu.X);
label_E85F:;
    /* $E85F: AD */ nes_instruction_boundary(0xE85F, 4); g_cpu.A = nes_read(0x0570); FLAG_NZ(g_cpu.A);
label_E862:;
    /* $E862: 18 */ nes_instruction_boundary(0xE862, 2); g_cpu.C = 0;
label_E863:;
    /* $E863: 69 */ nes_instruction_boundary(0xE863, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_E865:;
    /* $E865: 20 */ nes_instruction_boundary(0xE865, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0867); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EB7E(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE865, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E868:;
    /* $E868: 18 */ nes_instruction_boundary(0xE868, 2); g_cpu.C = 0;
label_E869:;
    /* $E869: 69 */ nes_instruction_boundary(0xE869, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_E86B:;
    /* $E86B: 8D */ nes_instruction_boundary(0xE86B, 4); nes_write(0x056F, g_cpu.A);
label_E86E:;
    /* $E86E: 90 */ nes_instruction_boundary(0xE86E, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xE813, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E813;
    }
label_E870:;
    /* $E870: EE */ nes_instruction_boundary(0xE870, 6); { uint16_t a=0x0570; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E873:;
    /* $E873: 4C */ nes_instruction_boundary(0xE873, 3); goto label_E813;
}

void func_ED27(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ED27");
#endif
label_ED27:;
    /* $ED27: 00 */ nes_instruction_boundary(0xED27, 7); nes_brk_executed(0xED27); return;
}

void func_C712(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C712");
#endif
label_C712:;
    /* $C712: 7C */ nes_instruction_boundary(0xC712, 4); (void)nes_read((0xE8B2 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C715:;
    /* $C715: 20 */ nes_instruction_boundary(0xC715, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0717); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9258, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC715, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C718:;
    /* $C718: CC */ nes_instruction_boundary(0xC718, 4); { uint8_t m=nes_read(0x4408); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_C71B:;
    /* $C71B: 82 */ nes_instruction_boundary(0xC71B, 2); /* NOP */
label_C71D:;
    /* $C71D: 00 */ nes_instruction_boundary(0xC71D, 7); nes_brk_executed(0xC71D); return;
}

void func_E98F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E98F");
#endif
label_E98F:;
    /* $E98F: 01 */ nes_instruction_boundary(0xE98F, 6); g_cpu.A |= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_E991:;
    /* $E991: 03 */ nes_instruction_boundary(0xE991, 8); { uint16_t a=nes_read16zp((0x20 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_E993:;
    /* $E993: BB */ nes_instruction_boundary(0xE993, 4); /* ILLEGAL $BB — skip 3 */
label_E996:;
    /* $E996: D0 */ nes_instruction_boundary(0xE996, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0988), -1); return; }
label_E998:;
    /* $E998: A4 */ nes_instruction_boundary(0xE998, 3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_E99A:;
    /* $E99A: C8 */ nes_instruction_boundary(0xE99A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_E99B:;
    /* $E99B: 98 */ nes_instruction_boundary(0xE99B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_E99C:;
    /* $E99C: 29 */ nes_instruction_boundary(0xE99C, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_E99E:;
    /* $E99E: D0 */ nes_instruction_boundary(0xE99E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E9AF; }
label_E9A0:;
    /* $E9A0: 98 */ nes_instruction_boundary(0xE9A0, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_E9A1:;
    /* $E9A1: 38 */ nes_instruction_boundary(0xE9A1, 2); g_cpu.C = 1;
label_E9A2:;
    /* $E9A2: E9 */ nes_instruction_boundary(0xE9A2, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E9A4:;
    /* $E9A4: A8 */ nes_instruction_boundary(0xE9A4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_E9A5:;
    /* $E9A5: E6 */ nes_instruction_boundary(0xE9A5, 5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E9A7:;
    /* $E9A7: A5 */ nes_instruction_boundary(0xE9A7, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_E9A9:;
    /* $E9A9: 18 */ nes_instruction_boundary(0xE9A9, 2); g_cpu.C = 0;
label_E9AA:;
    /* $E9AA: 6D */ nes_instruction_boundary(0xE9AA, 4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E9AD:;
    /* $E9AD: 85 */ nes_instruction_boundary(0xE9AD, 3); nes_write(0x10, g_cpu.A);
label_E9AF:;
    /* $E9AF: 84 */ nes_instruction_boundary(0xE9AF, 3); nes_write(0x01, g_cpu.Y);
label_E9B1:;
    /* $E9B1: C6 */ nes_instruction_boundary(0xE9B1, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E9B3:;
    /* $E9B3: D0 */ nes_instruction_boundary(0xE9B3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x096E), -1); return; }
label_E9B5:;
    /* $E9B5: 20 */ nes_instruction_boundary(0xE9B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E9B8:;
    /* $E9B8: 4C */ nes_instruction_boundary(0xE9B8, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_C1B0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C1B0");
#endif
label_C1B0:;
    /* $C1B0: 03 */ nes_instruction_boundary(0xC1B0, 8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_C1B2:;
    /* $C1B2: 04 */ nes_instruction_boundary(0xC1B2, 3); (void)nes_read(0x09); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C1B4:;
    /* $C1B4: 04 */ nes_instruction_boundary(0xC1B4, 3); (void)nes_read(0xD0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C1B6:;
    /* $C1B6: 02 */ nes_instruction_boundary(0xC1B6, 2); /* ILLEGAL $02 — skip 1 */
label_C1B7:;
    /* $C1B7: 29 */ nes_instruction_boundary(0xC1B7, 2); g_cpu.A &= 0xFB; FLAG_NZ(g_cpu.A);
label_C1B9:;
    /* $C1B9: 8D */ nes_instruction_boundary(0xC1B9, 4); nes_write(0x2000, g_cpu.A);
label_C1BC:;
    /* $C1BC: 8C */ nes_instruction_boundary(0xC1BC, 4); nes_write(0x2006, g_cpu.Y);
label_C1BF:;
    /* $C1BF: A5 */ nes_instruction_boundary(0xC1BF, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_C1C1:;
    /* $C1C1: 8D */ nes_instruction_boundary(0xC1C1, 4); nes_write(0x2006, g_cpu.A);
label_C1C4:;
    /* $C1C4: A5 */ nes_instruction_boundary(0xC1C4, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_C1C6:;
    /* $C1C6: D0 */ nes_instruction_boundary(0xC1C6, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_C1D6; }
label_C1C8:;
    /* $C1C8: A0 */ nes_instruction_boundary(0xC1C8, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_C1CA:;
    /* $C1CA: A6 */ nes_instruction_boundary(0xC1CA, 3); g_cpu.X = nes_read(0x01); FLAG_NZ(g_cpu.X);
label_C1CC:;
    /* $C1CC: B1 */ nes_instruction_boundary(0xC1CC, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C1CE:;
    /* $C1CE: 8D */ nes_instruction_boundary(0xC1CE, 4); nes_write(0x2007, g_cpu.A);
label_C1D1:;
    /* $C1D1: C8 */ nes_instruction_boundary(0xC1D1, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_C1D2:;
    /* $C1D2: CA */ nes_instruction_boundary(0xC1D2, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_C1D3:;
    /* $C1D3: D0 */ nes_instruction_boundary(0xC1D3, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xC1CC, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C1CC;
    }
label_C1D5:;
    /* $C1D5: 60 */ nes_instruction_boundary(0xC1D5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_C1D6:;
    /* $C1D6: A0 */ nes_instruction_boundary(0xC1D6, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_C1D8:;
    /* $C1D8: A6 */ nes_instruction_boundary(0xC1D8, 3); g_cpu.X = nes_read(0x01); FLAG_NZ(g_cpu.X);
label_C1DA:;
    /* $C1DA: B1 */ nes_instruction_boundary(0xC1DA, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_C1DC:;
    /* $C1DC: 8D */ nes_instruction_boundary(0xC1DC, 4); nes_write(0x2007, g_cpu.A);
label_C1DF:;
    /* $C1DF: CA */ nes_instruction_boundary(0xC1DF, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_C1E0:;
    /* $C1E0: D0 */ nes_instruction_boundary(0xC1E0, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xC1DC, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_C1DC;
    }
label_C1E2:;
    /* $C1E2: 60 */ nes_instruction_boundary(0xC1E2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CC61(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CC61");
#endif
label_CC61:;
    /* $CC61: 63 */ nes_instruction_boundary(0xCC61, 8); { uint16_t a=nes_read16zp((0x68 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_CC63:;
    /* $CC63: 9D */ nes_instruction_boundary(0xCC63, 5); nes_write((0x6128 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC66:;
    /* $CC66: A8 */ nes_instruction_boundary(0xCC66, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_CC67:;
    /* $CC67: A5 */ nes_instruction_boundary(0xCC67, 3); g_cpu.A = nes_read(0x49); FLAG_NZ(g_cpu.A);
label_CC69:;
    /* $CC69: 48 */ nes_instruction_boundary(0xCC69, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CC6A:;
    /* $CC6A: A9 */ nes_instruction_boundary(0xCC6A, 2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_CC6C:;
    /* $CC6C: 20 */ nes_instruction_boundary(0xCC6C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCC6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CC6F:;
    /* $CC6F: A9 */ nes_instruction_boundary(0xCC6F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CC71:;
    /* $CC71: 9D */ nes_instruction_boundary(0xCC71, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC74:;
    /* $CC74: 9D */ nes_instruction_boundary(0xCC74, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC77:;
    /* $CC77: 9D */ nes_instruction_boundary(0xCC77, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC7A:;
    /* $CC7A: 9D */ nes_instruction_boundary(0xCC7A, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC7D:;
    /* $CC7D: 9D */ nes_instruction_boundary(0xCC7D, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC80:;
    /* $CC80: 9D */ nes_instruction_boundary(0xCC80, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC83:;
    /* $CC83: A9 */ nes_instruction_boundary(0xCC83, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_CC85:;
    /* $CC85: 9D */ nes_instruction_boundary(0xCC85, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CC88:;
    /* $CC88: B9 */ nes_instruction_boundary(0xCC88, 4); g_cpu.A = nes_read((0xA187 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CC8B:;
    /* $CC8B: 8D */ nes_instruction_boundary(0xCC8B, 4); nes_write(0x6031, g_cpu.A);
label_CC8E:;
    /* $CC8E: B9 */ nes_instruction_boundary(0xCC8E, 4); g_cpu.A = nes_read((0xA0A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CC91:;
    /* $CC91: 48 */ nes_instruction_boundary(0xCC91, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CC92:;
    /* $CC92: B9 */ nes_instruction_boundary(0xCC92, 4); g_cpu.A = nes_read((0xA117 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CC95:;
    /* $CC95: A8 */ nes_instruction_boundary(0xCC95, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_CC96:;
    /* $CC96: 68 */ nes_instruction_boundary(0xCC96, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC97:;
    /* $CC97: 20 */ nes_instruction_boundary(0xCC97, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C99); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCC4, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCC97, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CC9A:;
    /* $CC9A: 68 */ nes_instruction_boundary(0xCC9A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CC9B:;
    /* $CC9B: 20 */ nes_instruction_boundary(0xCC9B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCC9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CC9E:;
    /* $CC9E: 8A */ nes_instruction_boundary(0xCC9E, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_CC9F:;
    /* $CC9F: 60 */ nes_instruction_boundary(0xCC9F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CE3A_body(int _entry) {
    switch (_entry) {
        case 1: goto label_D059;
        case 2: goto label_D11E;
        case 3: goto label_D0B0;
        case 4: goto label_CFC8;
        case 5: goto label_CF40;
        case 6: goto label_D095;
        case 7: goto label_D0FA;
        case 8: goto label_CFF8;
        case 9: goto label_CED3;
        case 10: goto label_D250;
        case 11: goto label_D26E;
        case 12: goto label_CF2E;
        case 13: goto label_CF5F;
        case 14: goto label_D143;
        case 15: goto label_D1CB;
        case 16: goto label_D1EF;
        case 17: goto label_CF64;
        case 18: goto label_D09C;
        case 19: goto label_D0C0;
        case 20: goto label_D0A8;
        case 21: goto label_D001;
        case 22: goto label_D003;
        case 23: goto label_D068;
        case 24: goto label_D100;
        case 25: goto label_D0C8;
        case 26: goto label_CFF3;
        case 27: goto label_CFCF;
        case 28: goto label_D063;
        case 29: goto label_CED5;
        case 30: goto label_D1D2;
        case 31: goto label_D062;
        case 32: goto label_D101;
        case 33: goto label_D0AB;
        case 34: goto label_CEEC;
        case 35: goto label_D14C;
        case 36: goto label_D14D;
        case 37: goto label_CED9;
        case 38: goto label_CEDA;
        case 39: goto label_D065;
        case 40: goto label_D0B6;
        case 41: goto label_D107;
        case 42: goto label_D103;
        case 43: goto label_D105;
        case 44: goto label_D1FF;
        case 45: goto label_D211;
        case 46: goto label_D1CF;
        case 47: goto label_D201;
        case 48: goto label_D207;
        case 49: goto label_CFCD;
        case 50: goto label_CF6A;
        case 51: goto label_CF54;
        case 52: goto label_D1D8;
        case 53: goto label_D0FE;
        case 54: goto label_CEDC;
        case 55: goto label_D0C6;
        case 56: goto label_CEDD;
        case 57: goto label_CF7B;
        case 58: goto label_D05B;
        case 59: goto label_D125;
        case 60: goto label_CEEF;
        case 61: goto label_CEE2;
        case 62: goto label_D124;
        case 63: goto label_CFED;
        case 64: goto label_D1CD;
        case 65: goto label_D275;
        case 66: goto label_D10B;
        case 67: goto label_D151;
        case 68: goto label_CF68;
        case 69: goto label_CFF0;
        case 70: goto label_D127;
        case 71: goto label_D122;
        case 72: goto label_D209;
        case 73: goto label_CEE3;
        case 74: goto label_CF61;
        case 75: goto label_CF39;
        case 76: goto label_D203;
        case 77: goto label_CFEF;
        case 78: goto label_D14A;
        case 79: goto label_CF36;
        case 80: goto label_CEF9;
        case 81: goto label_D0B2;
        case 82: goto label_CEF0;
        case 83: goto label_CF79;
        case 84: goto label_CFCA;
        case 85: goto label_D155;
        case 86: goto label_CF46;
        case 87: goto label_D0A3;
        case 88: goto label_D0AD;
        case 89: goto label_D0A2;
        case 90: goto label_D148;
        case 91: goto label_D20F;
        case 92: goto label_D0A5;
        case 93: goto label_D0FC;
        case 94: goto label_D0B4;
        case 95: goto label_D0B7;
        case 96: goto label_D0BD;
        case 97: goto label_D0BE;
        case 98: goto label_D0BA;
        case 99: goto label_CF55;
        case 100: goto label_D216;
        case 101: goto label_D1FC;
        case 102: goto label_CF7D;
        case 103: goto label_CF4C;
        case 104: goto label_D120;
        case 105: goto label_D255;
        case 106: goto label_CF45;
        case 107: goto label_D099;
        case 108: goto label_D145;
        case 109: goto label_CFFA;
        case 110: goto label_D09F;
        case 111: goto label_D129;
        case 112: goto label_D273;
        case 113: goto label_D205;
        case 114: goto label_CFFE;
        case 115: goto label_D270;
        case 116: goto label_CEF7;
        case 117: goto label_CEF4;
        case 118: goto label_CEF3;
        case 119: goto label_CEE7;
        case 120: goto label_CEE8;
        case 121: goto label_CEEE;
        case 122: goto label_D109;
        case 123: goto label_CFFC;
    }
label_CE3A:;
    /* $CE3A: B8 */ nes_instruction_boundary(0xCE3A, 2); g_cpu.V = 0;
label_CE3B:;
    /* $CE3B: 50 */ nes_instruction_boundary(0xCE3B, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EAB), -1); return; }
label_CE3D:;
    /* $CE3D: 45 */ nes_instruction_boundary(0xCE3D, 3); g_cpu.A ^= nes_read(0x82); FLAG_NZ(g_cpu.A);
label_CE3F:;
    /* $CE3F: B1 */ nes_instruction_boundary(0xCE3F, 5); g_cpu.A = nes_read((nes_read16zp(0x78) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CE41:;
    /* $CE41: A5 */ nes_instruction_boundary(0xCE41, 3); g_cpu.A = nes_read(0xBB); FLAG_NZ(g_cpu.A);
label_CE43:;
    /* $CE43: 96 */ nes_instruction_boundary(0xCE43, 4); nes_write((0x30 + g_cpu.Y) & 0xFF, g_cpu.X);
label_CE45:;
    /* $CE45: F1 */ nes_instruction_boundary(0xCE45, 5); { uint8_t m=nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_CE47:;
    /* $CE47: 04 */ nes_instruction_boundary(0xCE47, 3); (void)nes_read(0x2E); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_CE49:;
    /* $CE49: 5F */ nes_instruction_boundary(0xCE49, 7); { uint16_t a=(0x22C8 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_CE4C:;
    /* $CE4C: 3C */ nes_instruction_boundary(0xCE4C, 4); (void)nes_read((0x634A + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_CE4F:;
    /* $CE4F: 80 */ nes_instruction_boundary(0xCE4F, 2); /* NOP */
label_CE51:;
    /* $CE51: D5 */ nes_instruction_boundary(0xCE51, 4); { uint8_t m=nes_read((0xE9 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_CE53:;
    /* $CE53: FC */ nes_instruction_boundary(0xCE53, 4); (void)nes_read((0xBAFD + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_CE56:;
    /* $CE56: 4A */ nes_instruction_boundary(0xCE56, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_CE57:;
    /* $CE57: 19 */ nes_instruction_boundary(0xCE57, 4); g_cpu.A |= nes_read((0x11D2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CE5A:;
    /* $CE5A: D1 */ nes_instruction_boundary(0xCE5A, 5); { uint8_t m=nes_read((nes_read16zp(0x14) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_CE5C:;
    /* $CE5C: 2A */ nes_instruction_boundary(0xCE5C, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_CE5D:;
    /* $CE5D: 58 */ nes_instruction_boundary(0xCE5D, 2); g_cpu.I = 0;
label_CE5E:;
    /* $CE5E: 6F */ nes_instruction_boundary(0xCE5E, 6); { uint16_t a=0xB095; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_CE61:;
    /* $CE61: E6 */ nes_instruction_boundary(0xCE61, 5); { uint16_t a=0xFA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_CE63:;
    /* $CE63: 0E */ nes_instruction_boundary(0xCE63, 6); { uint16_t a=0x2E1E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_CE66:;
    /* $CE66: 43 */ nes_instruction_boundary(0xCE66, 8); { uint16_t a=nes_read16zp((0xA1 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_CE68:;
    /* $CE68: B6 */ nes_instruction_boundary(0xCE68, 4); g_cpu.X = nes_read((0xCB + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_CE6A:;
    /* $CE6A: E0 */ nes_instruction_boundary(0xCE6A, 2); { int r=g_cpu.X-0x40; g_cpu.C=(g_cpu.X>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_CE6C:;
    /* $CE6C: 86 */ nes_instruction_boundary(0xCE6C, 3); nes_write(0x81, g_cpu.X);
label_CE6E:;
    /* $CE6E: CB */ nes_instruction_boundary(0xCE6E, 2); { uint8_t t=(uint8_t)(g_cpu.A & g_cpu.X); g_cpu.C=(t>=0x0F)?1:0; g_cpu.X=(t-0x0F)&0xFF; FLAG_NZ(g_cpu.X); }
label_CE70:;
    /* $CE70: CE */ nes_instruction_boundary(0xCE70, 6); { uint16_t a=0xCFCE; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_CE73:;
    /* $CE73: CF */ nes_instruction_boundary(0xCE73, 6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_CE76:;
    /* $CE76: CF */ nes_instruction_boundary(0xCE76, 6); { uint16_t a=0xD3D3; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_CE79:;
    /* $CE79: D3 */ nes_instruction_boundary(0xCE79, 8); { uint16_t a=(nes_read16zp(0xD2) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_CE7B:;
    /* $CE7B: D2 */ nes_instruction_boundary(0xCE7B, 2); /* ILLEGAL $D2 — skip 1 */
label_CE7C:;
    /* $CE7C: D3 */ nes_instruction_boundary(0xCE7C, 8); { uint16_t a=(nes_read16zp(0xD4) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_CE7E:;
    /* $CE7E: D4 */ nes_instruction_boundary(0xCE7E, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_CE80:;
    /* $CE80: D2 */ nes_instruction_boundary(0xCE80, 2); /* ILLEGAL $D2 — skip 1 */
label_CE81:;
    /* $CE81: D4 */ nes_instruction_boundary(0xCE81, 4); (void)nes_read((0xD3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_CE83:;
    /* $CE83: D4 */ nes_instruction_boundary(0xCE83, 4); (void)nes_read((0xD4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_CE85:;
    /* $CE85: D5 */ nes_instruction_boundary(0xCE85, 4); { uint8_t m=nes_read((0xD4 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_CE87:;
    /* $CE87: CF */ nes_instruction_boundary(0xCE87, 6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_CE8A:;
    /* $CE8A: D5 */ nes_instruction_boundary(0xCE8A, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_CE8C:;
    /* $CE8C: D5 */ nes_instruction_boundary(0xCE8C, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_CE8E:;
    /* $CE8E: D5 */ nes_instruction_boundary(0xCE8E, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_CE90:;
    /* $CE90: D5 */ nes_instruction_boundary(0xCE90, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_CE92:;
    /* $CE92: CE */ nes_instruction_boundary(0xCE92, 6); { uint16_t a=0xD5D5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_CE95:;
    /* $CE95: D4 */ nes_instruction_boundary(0xCE95, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_CE97:;
    /* $CE97: D4 */ nes_instruction_boundary(0xCE97, 4); (void)nes_read((0xD6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_CE99:;
    /* $CE99: D2 */ nes_instruction_boundary(0xCE99, 2); /* ILLEGAL $D2 — skip 1 */
label_CE9A:;
    /* $CE9A: D0 */ nes_instruction_boundary(0xCE9A, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xCE6C, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_CE6C;
    }
label_CE9C:;
    /* $CE9C: D1 */ nes_instruction_boundary(0xCE9C, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_CE9E:;
    /* $CE9E: D0 */ nes_instruction_boundary(0xCE9E, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xCE70, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_CE70;
    }
label_CEA0:;
    /* $CEA0: D0 */ nes_instruction_boundary(0xCEA0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E72), -1); return; }
label_CEA2:;
    /* $CEA2: D1 */ nes_instruction_boundary(0xCEA2, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_CEA4:;
    /* $CEA4: D1 */ nes_instruction_boundary(0xCEA4, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_CEA6:;
    /* $CEA6: D1 */ nes_instruction_boundary(0xCEA6, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_CEA8:;
    /* $CEA8: D1 */ nes_instruction_boundary(0xCEA8, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_CEAA:;
    /* $CEAA: D0 */ nes_instruction_boundary(0xCEAA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7D), -1); return; }
label_CEAC:;
    /* $CEAC: D0 */ nes_instruction_boundary(0xCEAC, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xCE7E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_CE7E;
    }
label_CEAE:;
    /* $CEAE: D3 */ nes_instruction_boundary(0xCEAE, 8); { uint16_t a=(nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_CEB0:;
    /* $CEB0: F2 */ nes_instruction_boundary(0xCEB0, 2); /* ILLEGAL $F2 — skip 1 */
label_CEB1:;
    /* $CEB1: C4 */ nes_instruction_boundary(0xCEB1, 3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_CEB3:;
    /* $CEB3: D8 */ nes_instruction_boundary(0xCEB3, 2); g_cpu.D = 0;
label_CEB4:;
    /* $CEB4: E5 */ nes_instruction_boundary(0xCEB4, 3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_CEB6:;
    /* $CEB6: 6D */ nes_instruction_boundary(0xCEB6, 4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_CEB9:;
    /* $CEB9: D3 */ nes_instruction_boundary(0xCEB9, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_CEBB:;
    /* $CEBB: D3 */ nes_instruction_boundary(0xCEBB, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_CEBD:;
    /* $CEBD: D3 */ nes_instruction_boundary(0xCEBD, 8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_CEBF:;
    /* $CEBF: D0 */ nes_instruction_boundary(0xCEBF, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xCE92, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_CE92;
    }
label_CEC1:;
    /* $CEC1: A6 */ nes_instruction_boundary(0xCEC1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_CEC3:;
    /* $CEC3: 20 */ nes_instruction_boundary(0xCEC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCEC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CEC6:;
    /* $CEC6: A6 */ nes_instruction_boundary(0xCEC6, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_CEC8:;
    /* $CEC8: A9 */ nes_instruction_boundary(0xCEC8, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_CECA:;
    /* $CECA: 9D */ nes_instruction_boundary(0xCECA, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CECD:;
    /* $CECD: 8D */ nes_instruction_boundary(0xCECD, 4); nes_write(0x6037, g_cpu.A);
label_CED0:;
    /* $CED0: 4C */ nes_instruction_boundary(0xCED0, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_CED3:;
    /* $CED3: A6 */ nes_instruction_boundary(0xCED3, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_CED5:;
    /* $CED5: A0 */ nes_instruction_boundary(0xCED5, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_CED7:;
    /* $CED7: B1 */ nes_instruction_boundary(0xCED7, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CED9:;
    /* $CED9: C8 */ nes_instruction_boundary(0xCED9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CEDA:;
    /* $CEDA: 84 */ nes_instruction_boundary(0xCEDA, 3); nes_write(0x10, g_cpu.Y);
label_CEDC:;
    /* $CEDC: 48 */ nes_instruction_boundary(0xCEDC, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CEDD:;
    /* $CEDD: BC */ nes_instruction_boundary(0xCEDD, 4); g_cpu.Y = nes_read((0x6340 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_CEE0:;
    /* $CEE0: A5 */ nes_instruction_boundary(0xCEE0, 3); g_cpu.A = nes_read(0x1E); FLAG_NZ(g_cpu.A);
label_CEE2:;
    /* $CEE2: 18 */ nes_instruction_boundary(0xCEE2, 2); g_cpu.C = 0;
label_CEE3:;
    /* $CEE3: 65 */ nes_instruction_boundary(0xCEE3, 3); { uint8_t m=nes_read(0x10); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_CEE5:;
    /* $CEE5: 91 */ nes_instruction_boundary(0xCEE5, 6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CEE7:;
    /* $CEE7: C8 */ nes_instruction_boundary(0xCEE7, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CEE8:;
    /* $CEE8: A5 */ nes_instruction_boundary(0xCEE8, 3); g_cpu.A = nes_read(0x1F); FLAG_NZ(g_cpu.A);
label_CEEA:;
    /* $CEEA: 69 */ nes_instruction_boundary(0xCEEA, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CEEC:;
    /* $CEEC: 91 */ nes_instruction_boundary(0xCEEC, 6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CEEE:;
    /* $CEEE: C8 */ nes_instruction_boundary(0xCEEE, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CEEF:;
    /* $CEEF: 68 */ nes_instruction_boundary(0xCEEF, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CEF0:;
    /* $CEF0: 91 */ nes_instruction_boundary(0xCEF0, 6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CEF2:;
    /* $CEF2: C8 */ nes_instruction_boundary(0xCEF2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CEF3:;
    /* $CEF3: 98 */ nes_instruction_boundary(0xCEF3, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CEF4:;
    /* $CEF4: 9D */ nes_instruction_boundary(0xCEF4, 5); nes_write((0x6340 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CEF7:;
    /* $CEF7: A5 */ nes_instruction_boundary(0xCEF7, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_CEF9:;
    /* $CEF9: 4C */ nes_instruction_boundary(0xCEF9, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_CF2E:;
    /* $CF2E: A0 */ nes_instruction_boundary(0xCF2E, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_CF30:;
    /* $CF30: B1 */ nes_instruction_boundary(0xCF30, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF32:;
    /* $CF32: 48 */ nes_instruction_boundary(0xCF32, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF33:;
    /* $CF33: C8 */ nes_instruction_boundary(0xCF33, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF34:;
    /* $CF34: B1 */ nes_instruction_boundary(0xCF34, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF36:;
    /* $CF36: 85 */ nes_instruction_boundary(0xCF36, 3); nes_write(0x1F, g_cpu.A);
label_CF38:;
    /* $CF38: 68 */ nes_instruction_boundary(0xCF38, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CF39:;
    /* $CF39: 85 */ nes_instruction_boundary(0xCF39, 3); nes_write(0x1E, g_cpu.A);
label_CF3B:;
    /* $CF3B: A9 */ nes_instruction_boundary(0xCF3B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CF3D:;
    /* $CF3D: 4C */ nes_instruction_boundary(0xCF3D, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_CF40:;
    /* $CF40: A0 */ nes_instruction_boundary(0xCF40, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_CF42:;
    /* $CF42: B1 */ nes_instruction_boundary(0xCF42, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF44:;
    /* $CF44: 48 */ nes_instruction_boundary(0xCF44, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF45:;
    /* $CF45: C8 */ nes_instruction_boundary(0xCF45, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF46:;
    /* $CF46: B1 */ nes_instruction_boundary(0xCF46, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF48:;
    /* $CF48: 48 */ nes_instruction_boundary(0xCF48, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF49:;
    /* $CF49: C8 */ nes_instruction_boundary(0xCF49, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF4A:;
    /* $CF4A: B1 */ nes_instruction_boundary(0xCF4A, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF4C:;
    /* $CF4C: A6 */ nes_instruction_boundary(0xCF4C, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_CF4E:;
    /* $CF4E: 9D */ nes_instruction_boundary(0xCF4E, 5); nes_write((0x63C0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CF51:;
    /* $CF51: 20 */ nes_instruction_boundary(0xCF51, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F53); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCF51, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CF54:;
    /* $CF54: 68 */ nes_instruction_boundary(0xCF54, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CF55:;
    /* $CF55: 85 */ nes_instruction_boundary(0xCF55, 3); nes_write(0x1F, g_cpu.A);
label_CF57:;
    /* $CF57: 68 */ nes_instruction_boundary(0xCF57, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CF58:;
    /* $CF58: 85 */ nes_instruction_boundary(0xCF58, 3); nes_write(0x1E, g_cpu.A);
label_CF5A:;
    /* $CF5A: A9 */ nes_instruction_boundary(0xCF5A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CF5C:;
    /* $CF5C: 4C */ nes_instruction_boundary(0xCF5C, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_CF5F:;
    /* $CF5F: A0 */ nes_instruction_boundary(0xCF5F, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_CF61:;
    /* $CF61: B1 */ nes_instruction_boundary(0xCF61, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF63:;
    /* $CF63: 48 */ nes_instruction_boundary(0xCF63, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF64:;
    /* $CF64: C8 */ nes_instruction_boundary(0xCF64, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF65:;
    /* $CF65: B1 */ nes_instruction_boundary(0xCF65, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF67:;
    /* $CF67: 48 */ nes_instruction_boundary(0xCF67, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF68:;
    /* $CF68: A9 */ nes_instruction_boundary(0xCF68, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_CF6A:;
    /* $CF6A: 18 */ nes_instruction_boundary(0xCF6A, 2); g_cpu.C = 0;
label_CF6B:;
    /* $CF6B: 65 */ nes_instruction_boundary(0xCF6B, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_CF6D:;
    /* $CF6D: A6 */ nes_instruction_boundary(0xCF6D, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_CF6F:;
    /* $CF6F: BC */ nes_instruction_boundary(0xCF6F, 4); g_cpu.Y = nes_read((0x6340 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_CF72:;
    /* $CF72: 91 */ nes_instruction_boundary(0xCF72, 6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CF74:;
    /* $CF74: C8 */ nes_instruction_boundary(0xCF74, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF75:;
    /* $CF75: A5 */ nes_instruction_boundary(0xCF75, 3); g_cpu.A = nes_read(0x1F); FLAG_NZ(g_cpu.A);
label_CF77:;
    /* $CF77: 69 */ nes_instruction_boundary(0xCF77, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CF79:;
    /* $CF79: 91 */ nes_instruction_boundary(0xCF79, 6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CF7B:;
    /* $CF7B: C8 */ nes_instruction_boundary(0xCF7B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF7C:;
    /* $CF7C: 98 */ nes_instruction_boundary(0xCF7C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CF7D:;
    /* $CF7D: 9D */ nes_instruction_boundary(0xCF7D, 5); nes_write((0x6340 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CF80:;
    /* $CF80: 68 */ nes_instruction_boundary(0xCF80, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CF81:;
    /* $CF81: 85 */ nes_instruction_boundary(0xCF81, 3); nes_write(0x1F, g_cpu.A);
label_CF83:;
    /* $CF83: 68 */ nes_instruction_boundary(0xCF83, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CF84:;
    /* $CF84: 85 */ nes_instruction_boundary(0xCF84, 3); nes_write(0x1E, g_cpu.A);
label_CF86:;
    /* $CF86: A9 */ nes_instruction_boundary(0xCF86, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CF88:;
    /* $CF88: 4C */ nes_instruction_boundary(0xCF88, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_CFC8:;
    /* $CFC8: A6 */ nes_instruction_boundary(0xCFC8, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_CFCA:;
    /* $CFCA: BC */ nes_instruction_boundary(0xCFCA, 4); g_cpu.Y = nes_read((0x6340 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_CFCD:;
    /* $CFCD: D0 */ nes_instruction_boundary(0xCFCD, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_CFE5; }
label_CFCF:;
    /* $CFCF: 4C */ nes_instruction_boundary(0xCFCF, 3); nes_cpu_instruction_boundary(0xD345, 2); call_by_address_tail(0xD345, -1); return;
label_CFE5:;
    /* $CFE5: 88 */ nes_instruction_boundary(0xCFE5, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CFE6:;
    /* $CFE6: B1 */ nes_instruction_boundary(0xCFE6, 5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CFE8:;
    /* $CFE8: 85 */ nes_instruction_boundary(0xCFE8, 3); nes_write(0x1F, g_cpu.A);
label_CFEA:;
    /* $CFEA: 88 */ nes_instruction_boundary(0xCFEA, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CFEB:;
    /* $CFEB: B1 */ nes_instruction_boundary(0xCFEB, 5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CFED:;
    /* $CFED: 85 */ nes_instruction_boundary(0xCFED, 3); nes_write(0x1E, g_cpu.A);
label_CFEF:;
    /* $CFEF: 98 */ nes_instruction_boundary(0xCFEF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CFF0:;
    /* $CFF0: 9D */ nes_instruction_boundary(0xCFF0, 5); nes_write((0x6340 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CFF3:;
    /* $CFF3: A9 */ nes_instruction_boundary(0xCFF3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CFF5:;
    /* $CFF5: 4C */ nes_instruction_boundary(0xCFF5, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_CFF8:;
    /* $CFF8: A6 */ nes_instruction_boundary(0xCFF8, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_CFFA:;
    /* $CFFA: A0 */ nes_instruction_boundary(0xCFFA, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_CFFC:;
    /* $CFFC: B1 */ nes_instruction_boundary(0xCFFC, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CFFE:;
    /* $CFFE: 9D */ nes_instruction_boundary(0xCFFE, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D001:;
    /* $D001: A9 */ nes_instruction_boundary(0xD001, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_D003:;
    /* $D003: 4C */ nes_instruction_boundary(0xD003, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_D059:;
    /* $D059: A6 */ nes_instruction_boundary(0xD059, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D05B:;
    /* $D05B: A0 */ nes_instruction_boundary(0xD05B, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D05D:;
    /* $D05D: B1 */ nes_instruction_boundary(0xD05D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D05F:;
    /* $D05F: 9D */ nes_instruction_boundary(0xD05F, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D062:;
    /* $D062: C8 */ nes_instruction_boundary(0xD062, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D063:;
    /* $D063: B1 */ nes_instruction_boundary(0xD063, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D065:;
    /* $D065: 9D */ nes_instruction_boundary(0xD065, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D068:;
    /* $D068: A9 */ nes_instruction_boundary(0xD068, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D06A:;
    /* $D06A: 4C */ nes_instruction_boundary(0xD06A, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_D095:;
    /* $D095: A6 */ nes_instruction_boundary(0xD095, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D097:;
    /* $D097: A0 */ nes_instruction_boundary(0xD097, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D099:;
    /* $D099: B1 */ nes_instruction_boundary(0xD099, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D09B:;
    /* $D09B: 18 */ nes_instruction_boundary(0xD09B, 2); g_cpu.C = 0;
label_D09C:;
    /* $D09C: 7D */ nes_instruction_boundary(0xD09C, 4); { uint8_t m=nes_read((0x60E0 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D09F:;
    /* $D09F: 9D */ nes_instruction_boundary(0xD09F, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D0A2:;
    /* $D0A2: C8 */ nes_instruction_boundary(0xD0A2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D0A3:;
    /* $D0A3: B1 */ nes_instruction_boundary(0xD0A3, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D0A5:;
    /* $D0A5: 7D */ nes_instruction_boundary(0xD0A5, 4); { uint8_t m=nes_read((0x60F2 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D0A8:;
    /* $D0A8: 9D */ nes_instruction_boundary(0xD0A8, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D0AB:;
    /* $D0AB: A9 */ nes_instruction_boundary(0xD0AB, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D0AD:;
    /* $D0AD: 4C */ nes_instruction_boundary(0xD0AD, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_D0B0:;
    /* $D0B0: A6 */ nes_instruction_boundary(0xD0B0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D0B2:;
    /* $D0B2: A0 */ nes_instruction_boundary(0xD0B2, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D0B4:;
    /* $D0B4: B1 */ nes_instruction_boundary(0xD0B4, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D0B6:;
    /* $D0B6: 18 */ nes_instruction_boundary(0xD0B6, 2); g_cpu.C = 0;
label_D0B7:;
    /* $D0B7: 7D */ nes_instruction_boundary(0xD0B7, 4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D0BA:;
    /* $D0BA: 9D */ nes_instruction_boundary(0xD0BA, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D0BD:;
    /* $D0BD: C8 */ nes_instruction_boundary(0xD0BD, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D0BE:;
    /* $D0BE: B1 */ nes_instruction_boundary(0xD0BE, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D0C0:;
    /* $D0C0: 7D */ nes_instruction_boundary(0xD0C0, 4); { uint8_t m=nes_read((0x6116 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D0C3:;
    /* $D0C3: 9D */ nes_instruction_boundary(0xD0C3, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D0C6:;
    /* $D0C6: A9 */ nes_instruction_boundary(0xD0C6, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D0C8:;
    /* $D0C8: 4C */ nes_instruction_boundary(0xD0C8, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_D0FA:;
    /* $D0FA: A0 */ nes_instruction_boundary(0xD0FA, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D0FC:;
    /* $D0FC: B1 */ nes_instruction_boundary(0xD0FC, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D0FE:;
    /* $D0FE: 85 */ nes_instruction_boundary(0xD0FE, 3); nes_write(0xE0, g_cpu.A);
label_D100:;
    /* $D100: C8 */ nes_instruction_boundary(0xD100, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D101:;
    /* $D101: B1 */ nes_instruction_boundary(0xD101, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D103:;
    /* $D103: 85 */ nes_instruction_boundary(0xD103, 3); nes_write(0xE1, g_cpu.A);
label_D105:;
    /* $D105: A9 */ nes_instruction_boundary(0xD105, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_D107:;
    /* $D107: 85 */ nes_instruction_boundary(0xD107, 3); nes_write(0xDF, g_cpu.A);
label_D109:;
    /* $D109: A9 */ nes_instruction_boundary(0xD109, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D10B:;
    /* $D10B: 4C */ nes_instruction_boundary(0xD10B, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_D11E:;
    /* $D11E: A0 */ nes_instruction_boundary(0xD11E, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D120:;
    /* $D120: B1 */ nes_instruction_boundary(0xD120, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D122:;
    /* $D122: 85 */ nes_instruction_boundary(0xD122, 3); nes_write(0xE4, g_cpu.A);
label_D124:;
    /* $D124: C8 */ nes_instruction_boundary(0xD124, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D125:;
    /* $D125: B1 */ nes_instruction_boundary(0xD125, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D127:;
    /* $D127: 85 */ nes_instruction_boundary(0xD127, 3); nes_write(0xE5, g_cpu.A);
label_D129:;
    /* $D129: A9 */ nes_instruction_boundary(0xD129, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D12B:;
    /* $D12B: 4C */ nes_instruction_boundary(0xD12B, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_D143:;
    /* $D143: A0 */ nes_instruction_boundary(0xD143, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D145:;
    /* $D145: B1 */ nes_instruction_boundary(0xD145, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D147:;
    /* $D147: 18 */ nes_instruction_boundary(0xD147, 2); g_cpu.C = 0;
label_D148:;
    /* $D148: 65 */ nes_instruction_boundary(0xD148, 3); { uint8_t m=nes_read(0xE4); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D14A:;
    /* $D14A: 85 */ nes_instruction_boundary(0xD14A, 3); nes_write(0xE4, g_cpu.A);
label_D14C:;
    /* $D14C: C8 */ nes_instruction_boundary(0xD14C, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D14D:;
    /* $D14D: B1 */ nes_instruction_boundary(0xD14D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D14F:;
    /* $D14F: 65 */ nes_instruction_boundary(0xD14F, 3); { uint8_t m=nes_read(0xE5); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D151:;
    /* $D151: 85 */ nes_instruction_boundary(0xD151, 3); nes_write(0xE5, g_cpu.A);
label_D153:;
    /* $D153: A9 */ nes_instruction_boundary(0xD153, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D155:;
    /* $D155: 4C */ nes_instruction_boundary(0xD155, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_D1CB:;
    /* $D1CB: A6 */ nes_instruction_boundary(0xD1CB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D1CD:;
    /* $D1CD: A9 */ nes_instruction_boundary(0xD1CD, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D1CF:;
    /* $D1CF: 9D */ nes_instruction_boundary(0xD1CF, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D1D2:;
    /* $D1D2: 9D */ nes_instruction_boundary(0xD1D2, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D1D5:;
    /* $D1D5: 9D */ nes_instruction_boundary(0xD1D5, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D1D8:;
    /* $D1D8: 9D */ nes_instruction_boundary(0xD1D8, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D1DB:;
    /* $D1DB: A9 */ nes_instruction_boundary(0xD1DB, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D1DD:;
    /* $D1DD: 4C */ nes_instruction_boundary(0xD1DD, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_D1EF:;
    /* $D1EF: A0 */ nes_instruction_boundary(0xD1EF, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D1F1:;
    /* $D1F1: B1 */ nes_instruction_boundary(0xD1F1, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D1F3:;
    /* $D1F3: 8D */ nes_instruction_boundary(0xD1F3, 4); nes_write(0x6038, g_cpu.A);
label_D1F6:;
    /* $D1F6: C8 */ nes_instruction_boundary(0xD1F6, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D1F7:;
    /* $D1F7: B1 */ nes_instruction_boundary(0xD1F7, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D1F9:;
    /* $D1F9: 8D */ nes_instruction_boundary(0xD1F9, 4); nes_write(0x6039, g_cpu.A);
label_D1FC:;
    /* $D1FC: A9 */ nes_instruction_boundary(0xD1FC, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_D1FE:;
    /* $D1FE: 18 */ nes_instruction_boundary(0xD1FE, 2); g_cpu.C = 0;
label_D1FF:;
    /* $D1FF: 65 */ nes_instruction_boundary(0xD1FF, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D201:;
    /* $D201: 85 */ nes_instruction_boundary(0xD201, 3); nes_write(0x1E, g_cpu.A);
label_D203:;
    /* $D203: 90 */ nes_instruction_boundary(0xD203, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_D207; }
label_D205:;
    /* $D205: E6 */ nes_instruction_boundary(0xD205, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D207:;
    /* $D207: A6 */ nes_instruction_boundary(0xD207, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D209:;
    /* $D209: BD */ nes_instruction_boundary(0xD209, 4); g_cpu.A = nes_read((0x63E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D20C:;
    /* $D20C: 20 */ nes_instruction_boundary(0xD20C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x120E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7AB, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xD20C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_D20F:;
    /* $D20F: A6 */ nes_instruction_boundary(0xD20F, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D211:;
    /* $D211: 9D */ nes_instruction_boundary(0xD211, 5); nes_write((0x63E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D214:;
    /* $D214: A9 */ nes_instruction_boundary(0xD214, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D216:;
    /* $D216: 4C */ nes_instruction_boundary(0xD216, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_D250:;
    /* $D250: A6 */ nes_instruction_boundary(0xD250, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D252:;
    /* $D252: BD */ nes_instruction_boundary(0xD252, 4); g_cpu.A = nes_read((0x63E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D255:;
    /* $D255: D0 */ nes_instruction_boundary(0xD255, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_D269; }
label_D257:;
    /* $D257: A0 */ nes_instruction_boundary(0xD257, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D259:;
    /* $D259: B1 */ nes_instruction_boundary(0xD259, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D25B:;
    /* $D25B: 48 */ nes_instruction_boundary(0xD25B, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_D25C:;
    /* $D25C: C8 */ nes_instruction_boundary(0xD25C, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D25D:;
    /* $D25D: B1 */ nes_instruction_boundary(0xD25D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D25F:;
    /* $D25F: 85 */ nes_instruction_boundary(0xD25F, 3); nes_write(0x1F, g_cpu.A);
label_D261:;
    /* $D261: 68 */ nes_instruction_boundary(0xD261, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_D262:;
    /* $D262: 85 */ nes_instruction_boundary(0xD262, 3); nes_write(0x1E, g_cpu.A);
label_D264:;
    /* $D264: A9 */ nes_instruction_boundary(0xD264, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D266:;
    /* $D266: 4C */ nes_instruction_boundary(0xD266, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_D269:;
    /* $D269: A9 */ nes_instruction_boundary(0xD269, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D26B:;
    /* $D26B: 4C */ nes_instruction_boundary(0xD26B, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
label_D26E:;
    /* $D26E: A6 */ nes_instruction_boundary(0xD26E, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_D270:;
    /* $D270: BD */ nes_instruction_boundary(0xD270, 4); g_cpu.A = nes_read((0x63E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D273:;
    /* $D273: F0 */ nes_instruction_boundary(0xD273, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xD269, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_D269;
    }
label_D275:;
    /* $D275: 4C */ nes_instruction_boundary(0xD275, 3); goto label_D257;
label_CEFC:; return;
label_CEFE:; return;
label_CF01:; return;
label_CF03:; return;
label_CF05:; return;
label_CF07:; return;
label_CF0A:; return;
label_CF0B:; return;
label_CF0D:; return;
label_CF0E:; return;
label_CF10:; return;
label_CF12:; return;
label_CF14:; return;
label_CF15:; return;
label_CF17:; return;
label_CF19:; return;
label_CF1A:; return;
label_CF1C:; return;
label_CF1E:; return;
label_CF20:; return;
label_CF23:; return;
label_CF24:; return;
label_CF25:; return;
label_CF26:; return;
label_CF29:; return;
label_CF2B:; return;
label_CF8B:; return;
label_CF8D:; return;
label_CF8F:; return;
label_CF90:; return;
label_CF91:; return;
label_CF93:; return;
label_CF94:; return;
label_CF95:; return;
label_CF97:; return;
label_CF98:; return;
label_CF9A:; return;
label_CF9B:; return;
label_CF9D:; return;
label_CF9F:; return;
label_CFA2:; return;
label_CFA4:; return;
label_CFA5:; return;
label_CFA7:; return;
label_CFA9:; return;
label_CFAB:; return;
label_CFAC:; return;
label_CFAF:; return;
label_CFB1:; return;
label_CFB2:; return;
label_CFB3:; return;
label_CFB6:; return;
label_CFB7:; return;
label_CFBA:; return;
label_CFBD:; return;
label_CFBE:; return;
label_CFC0:; return;
label_CFC1:; return;
label_CFC3:; return;
label_CFC5:; return;
label_D006:; return;
label_D008:; return;
label_D00A:; return;
label_D00C:; return;
label_D00F:; return;
label_D011:; return;
label_D014:; return;
label_D016:; return;
label_D018:; return;
label_D01A:; return;
label_D01C:; return;
label_D01D:; return;
label_D01F:; return;
label_D021:; return;
label_D023:; return;
label_D025:; return;
label_D027:; return;
label_D02A:; return;
label_D02C:; return;
label_D02E:; return;
label_D030:; return;
label_D032:; return;
label_D033:; return;
label_D035:; return;
label_D037:; return;
label_D039:; return;
label_D03B:; return;
label_D03D:; return;
label_D040:; return;
label_D042:; return;
label_D044:; return;
label_D046:; return;
label_D049:; return;
label_D04A:; return;
label_D04C:; return;
label_D04F:; return;
label_D051:; return;
label_D054:; return;
label_D056:; return;
label_D06D:; return;
label_D06F:; return;
label_D071:; return;
label_D073:; return;
label_D076:; return;
label_D077:; return;
label_D079:; return;
label_D07C:; return;
label_D07E:; return;
label_D081:; return;
label_D083:; return;
label_D085:; return;
label_D087:; return;
label_D08A:; return;
label_D08B:; return;
label_D08D:; return;
label_D090:; return;
label_D092:; return;
label_D0CB:; return;
label_D0CD:; return;
label_D0CF:; return;
label_D0D1:; return;
label_D0D2:; return;
label_D0D5:; return;
label_D0D8:; return;
label_D0D9:; return;
label_D0DB:; return;
label_D0DE:; return;
label_D0E1:; return;
label_D0E3:; return;
label_D0E6:; return;
label_D0E8:; return;
label_D0EA:; return;
label_D0EC:; return;
label_D0ED:; return;
label_D0EF:; return;
label_D0F1:; return;
label_D0F3:; return;
label_D0F5:; return;
label_D0F7:; return;
label_D10E:; return;
label_D110:; return;
label_D112:; return;
label_D114:; return;
label_D115:; return;
label_D117:; return;
label_D119:; return;
label_D11B:; return;
label_D12E:; return;
label_D130:; return;
label_D132:; return;
label_D133:; return;
label_D135:; return;
label_D137:; return;
label_D138:; return;
label_D13A:; return;
label_D13C:; return;
label_D13E:; return;
label_D140:; return;
label_D158:; return;
label_D15A:; return;
label_D15C:; return;
label_D15E:; return;
label_D15F:; return;
label_D161:; return;
label_D163:; return;
label_D164:; return;
label_D166:; return;
label_D168:; return;
label_D16A:; return;
label_D16C:; return;
label_D16F:; return;
label_D171:; return;
label_D173:; return;
label_D175:; return;
label_D176:; return;
label_D178:; return;
label_D17A:; return;
label_D17B:; return;
label_D17D:; return;
label_D17F:; return;
label_D181:; return;
label_D183:; return;
label_D186:; return;
label_D188:; return;
label_D18A:; return;
label_D18C:; return;
label_D18D:; return;
label_D190:; return;
label_D193:; return;
label_D194:; return;
label_D196:; return;
label_D199:; return;
label_D19C:; return;
label_D19E:; return;
label_D1A1:; return;
label_D1A3:; return;
label_D1A5:; return;
label_D1A6:; return;
label_D1A8:; return;
label_D1AA:; return;
label_D1AB:; return;
label_D1AD:; return;
label_D1AF:; return;
label_D1B1:; return;
label_D1B3:; return;
label_D1B6:; return;
label_D1B8:; return;
label_D1BA:; return;
label_D1BB:; return;
label_D1BD:; return;
label_D1BF:; return;
label_D1C0:; return;
label_D1C2:; return;
label_D1C4:; return;
label_D1C6:; return;
label_D1C8:; return;
label_D1E0:; return;
label_D1E2:; return;
label_D1E4:; return;
label_D1E6:; return;
label_D1E8:; return;
label_D1EA:; return;
label_D1EC:; return;
label_D219:; return;
label_D21B:; return;
label_D21C:; return;
label_D21E:; return;
label_D220:; return;
label_D223:; return;
label_D224:; return;
label_D226:; return;
label_D229:; return;
label_D22A:; return;
label_D22C:; return;
label_D22F:; return;
label_D231:; return;
label_D232:; return;
label_D234:; return;
label_D236:; return;
label_D238:; return;
label_D23A:; return;
label_D23C:; return;
label_D23F:; return;
label_D242:; return;
label_D244:; return;
label_D247:; return;
label_D248:; return;
label_D24B:; return;
label_D24D:; return;
label_D278:; return;
label_D27A:; return;
label_D27D:; return;
label_D27F:; return;
label_D281:; return;
label_D283:; return;
label_D285:; return;
label_D287:; return;
label_D289:; return;
label_D28A:; return;
label_D28C:; return;
label_D28F:; return;
label_D291:; return;
label_D292:; return;
label_D293:; return;
label_D294:; return;
label_D295:; return;
label_D297:; return;
label_D298:; return;
label_D299:; return;
label_D29B:; return;
label_D29D:; return;
label_D29E:; return;
label_D2A0:; return;
label_D2A2:; return;
label_D2A5:; return;
label_D2A7:; return;
label_D2AA:; return;
label_D2AC:; return;
label_D2AE:; return;
label_D2B0:; return;
label_D2B2:; return;
label_D2B4:; return;
label_D2B6:; return;
label_D2B8:; return;
label_D2BB:; return;
label_D2BC:; return;
label_D2BE:; return;
label_D2C0:; return;
label_D2C2:; return;
label_D2C3:; return;
label_D2C5:; return;
label_D2C7:; return;
label_D2C9:; return;
label_D2CA:; return;
label_D2CB:; return;
label_D2CE:; return;
label_D2D1:; return;
label_D2D3:; return;
label_D2D6:; return;
label_D2D8:; return;
label_D2DA:; return;
label_D2DC:; return;
label_D2DE:; return;
label_D2E0:; return;
label_D2E2:; return;
label_D2E4:; return;
label_D2E5:; return;
label_D2E7:; return;
label_D2E9:; return;
label_D2EC:; return;
label_D2EE:; return;
label_D2EF:; return;
label_D2F1:; return;
label_D2F2:; return;
label_D2F3:; return;
label_D2F4:; return;
label_D2F6:; return;
label_D2F7:; return;
label_D2F8:; return;
label_D2FA:; return;
label_D2FB:; return;
label_D2FC:; return;
label_D2FE:; return;
label_D301:; return;
label_D304:; return;
label_D305:; return;
label_D307:; return;
label_D308:; return;
label_D30A:; return;
label_D30C:; return;
label_D30F:; return;
label_D311:; return;
label_D314:; return;
label_D316:; return;
label_D318:; return;
label_D31A:; return;
label_D31C:; return;
label_D31E:; return;
label_D320:; return;
label_D322:; return;
label_D325:; return;
label_D327:; return;
label_D328:; return;
label_D32A:; return;
label_D32C:; return;
label_D32E:; return;
label_D330:; return;
label_D331:; return;
label_D333:; return;
label_D335:; return;
label_D337:; return;
label_D338:; return;
label_D33B:; return;
label_D33D:; return;
label_D33E:; return;
label_D33F:; return;
label_D342:; return;
label_D345:; return;
label_D347:; return;
label_D349:; return;
label_D34C:; return;
label_D34E:; return;
label_D351:; return;
label_D354:; return;
label_D356:; return;
label_D359:; return;
label_D35B:; return;
label_D35E:; return;
label_D361:; return;
label_D363:; return;
label_D366:; return;
label_D368:; return;
label_D36B:; return;
label_D36E:; return;
label_D36F:; return;
label_D372:; return;
label_D373:; return;
label_D374:; return;
label_D376:; return;
label_D379:; return;
label_D37C:; return;
label_D37E:; return;
label_D380:; return;
label_D383:; return;
label_D384:; return;
label_D386:; return;
label_D389:; return;
label_D38B:; return;
label_D38E:; return;
label_D391:; return;
label_D393:; return;
label_D396:; return;
label_D398:; return;
label_D39B:; return;
label_D39E:; return;
label_D3A0:; return;
label_D3A2:; return;
label_D3A4:; return;
label_D3A7:; return;
label_D3A8:; return;
label_D3AA:; return;
label_D3AD:; return;
label_D3AE:; return;
label_D3B0:; return;
label_D3B3:; return;
label_D3B5:; return;
label_D3B8:; return;
label_D3BA:; return;
label_D3BC:; return;
label_D3BF:; return;
label_D3C1:; return;
label_D3C4:; return;
label_D3C6:; return;
label_D3C9:; return;
label_D3CB:; return;
label_D3CE:; return;
label_D3D0:; return;
label_D3D3:; return;
label_D3D5:; return;
label_D3D8:; return;
label_D3DA:; return;
label_D3DD:; return;
label_D3E0:; return;
label_D3E2:; return;
label_D3E5:; return;
label_D3E7:; return;
label_D3EA:; return;
label_D3ED:; return;
label_D3EF:; return;
label_D3F2:; return;
label_D3F4:; return;
label_D3F6:; return;
label_D3F8:; return;
label_D3F9:; return;
label_D3FC:; return;
label_D3FF:; return;
label_D401:; return;
label_D404:; return;
label_D406:; return;
label_D408:; return;
label_D40A:; return;
label_D40B:; return;
label_D40D:; return;
label_D40F:; return;
label_D411:; return;
label_D412:; return;
label_D413:; return;
label_D415:; return;
label_D416:; return;
label_D417:; return;
label_D419:; return;
label_D41B:; return;
label_D41E:; return;
label_D421:; return;
label_D424:; return;
label_D427:; return;
label_D429:; return;
label_D42C:; return;
label_D42D:; return;
label_D430:; return;
label_D432:; return;
label_D434:; return;
label_D435:; return;
label_D438:; return;
label_D43A:; return;
label_D43D:; return;
label_D43E:; return;
label_D440:; return;
label_D442:; return;
label_D444:; return;
label_D446:; return;
label_D448:; return;
label_D44A:; return;
label_D44C:; return;
label_D44D:; return;
label_D44F:; return;
label_D451:; return;
label_D453:; return;
label_D455:; return;
label_D457:; return;
label_D459:; return;
label_D45B:; return;
label_D45D:; return;
label_D45F:; return;
label_D461:; return;
label_D463:; return;
label_D465:; return;
label_D467:; return;
label_D469:; return;
label_D46B:; return;
label_D46C:; return;
label_D46E:; return;
label_D470:; return;
label_D472:; return;
label_D473:; return;
label_D475:; return;
label_D476:; return;
label_D478:; return;
label_D47A:; return;
label_D47B:; return;
label_D47D:; return;
label_D47F:; return;
label_D481:; return;
label_D482:; return;
label_D484:; return;
label_D486:; return;
label_D487:; return;
label_D48A:; return;
label_D48C:; return;
label_D48F:; return;
label_D491:; return;
label_D492:; return;
label_D494:; return;
label_D496:; return;
label_D498:; return;
label_D49A:; return;
label_D49D:; return;
label_D49E:; return;
label_D4A1:; return;
label_D4A2:; return;
label_D4A4:; return;
label_D4A5:; return;
label_D4A6:; return;
label_D4A9:; return;
label_D4AB:; return;
label_D4AC:; return;
label_D4AD:; return;
label_D4AE:; return;
label_D4AF:; return;
label_D4B0:; return;
label_D4B1:; return;
label_D4B3:; return;
label_D4B6:; return;
label_D4B8:; return;
label_D4BB:; return;
label_D4BD:; return;
label_D4BF:; return;
label_D4C1:; return;
label_D4C2:; return;
label_D4C4:; return;
label_D4C6:; return;
label_D4C7:; return;
label_D4C9:; return;
label_D4CB:; return;
label_D4CD:; return;
label_D4CF:; return;
label_D4D2:; return;
label_D4D4:; return;
label_D4D6:; return;
label_D4D8:; return;
label_D4D9:; return;
label_D4DB:; return;
label_D4DD:; return;
label_D4DE:; return;
label_D4E0:; return;
label_D4E1:; return;
label_D4E2:; return;
label_D4E4:; return;
label_D4E6:; return;
label_D4E8:; return;
label_D4E9:; return;
label_D4EA:; return;
label_D4EC:; return;
label_D4EE:; return;
label_D4F1:; return;
label_D4F3:; return;
label_D4F6:; return;
label_D4F8:; return;
label_D4FA:; return;
label_D4FC:; return;
label_D4FD:; return;
label_D4FE:; return;
label_D500:; return;
label_D502:; return;
label_D503:; return;
label_D505:; return;
label_D508:; return;
label_D509:; return;
label_D50B:; return;
label_D50E:; return;
label_D510:; return;
label_D513:; return;
label_D515:; return;
label_D518:; return;
label_D51A:; return;
label_D51D:; return;
label_D51F:; return;
label_D522:; return;
label_D524:; return;
label_D526:; return;
label_D528:; return;
label_D52B:; return;
label_D52C:; return;
label_D52E:; return;
label_D531:; return;
label_D532:; return;
label_D534:; return;
label_D537:; return;
label_D539:; return;
label_D53C:; return;
label_D53E:; return;
label_D540:; return;
label_D542:; return;
label_D545:; return;
label_D547:; return;
label_D54A:; return;
label_D54C:; return;
label_D54E:; return;
label_D550:; return;
label_D551:; return;
label_D553:; return;
label_D555:; return;
label_D557:; return;
label_D559:; return;
label_D55B:; return;
label_D55E:; return;
label_D560:; return;
label_D563:; return;
label_D565:; return;
label_D567:; return;
label_D568:; return;
label_D56B:; return;
label_D56D:; return;
label_D570:; return;
label_D572:; return;
label_D574:; return;
label_D577:; return;
label_D579:; return;
label_D57B:; return;
label_D57D:; return;
label_D580:; return;
label_D582:; return;
label_D584:; return;
label_D585:; return;
label_D588:; return;
label_D58A:; return;
label_D58D:; return;
label_D58F:; return;
label_D591:; return;
label_D593:; return;
label_D595:; return;
label_D598:; return;
label_D59A:; return;
label_D59D:; return;
label_D59F:; return;
label_D5A1:; return;
label_D5A2:; return;
label_D5A5:; return;
label_D5A7:; return;
label_D5AA:; return;
label_D5AC:; return;
label_D5AE:; return;
label_D5B0:; return;
label_D5B2:; return;
label_D5B5:; return;
label_D5B7:; return;
label_D5BA:; return;
label_D5BC:; return;
label_D5BE:; return;
label_D5BF:; return;
label_D5C2:; return;
label_D5C4:; return;
label_D5C7:; return;
label_D5C9:; return;
label_D5CB:; return;
label_D5CD:; return;
label_D5D0:; return;
label_D5D2:; return;
label_D5D5:; return;
label_D5D7:; return;
label_D5D9:; return;
label_D5DB:; return;
label_D5DE:; return;
label_D5DF:; return;
label_D5E1:; return;
label_D5E4:; return;
label_D5E6:; return;
label_D5E9:; return;
label_D5EB:; return;
label_D5ED:; return;
label_D5EF:; return;
label_D5F2:; return;
label_D5F3:; return;
label_D5F5:; return;
label_D5F8:; return;
label_D5FA:; return;
label_D5FD:; return;
label_D5FF:; return;
label_D601:; return;
label_D603:; return;
label_D606:; return;
label_D607:; return;
label_D609:; return;
label_D60C:; return;
label_D60E:; return;
label_D611:; return;
label_D613:; return;
label_D615:; return;
label_D617:; return;
label_D61A:; return;
label_D61D:; return;
label_D61F:; return;
label_D622:; return;
label_D625:; return;
label_D627:; return;
label_D629:; return;
label_D62C:; return;
label_D62E:; return;
label_D62F:; return;
label_D632:; return;
label_D634:; return;
label_D637:; return;
label_D639:; return;
label_D63A:; return;
label_D63B:; return;
label_D63E:; return;
label_D640:; return;
label_D641:; return;
label_D642:; return;
label_D643:; return;
label_D645:; return;
label_D648:; return;
label_D64B:; return;
label_D64C:; return;
label_D64D:; return;
label_D650:; return;
label_D653:; return;
label_D654:; return;
label_D655:; return;
label_D656:; return;
label_D657:; return;
label_D658:; return;
label_D65B:; return;
label_D65D:; return;
label_D65F:; return;
label_D662:; return;
label_D665:; return;
label_D668:; return;
label_D66B:; return;
label_D66E:; return;
label_D66F:; return;
label_D670:; return;
label_D671:; return;
label_D672:; return;
label_D674:; return;
label_D677:; return;
label_D67A:; return;
label_D67C:; return;
label_D67F:; return;
label_D681:; return;
label_D682:; return;
label_D685:; return;
label_D687:; return;
label_D688:; return;
label_D68B:; return;
label_D68E:; return;
label_D690:; return;
label_D693:; return;
label_D694:; return;
label_D697:; return;
label_D69A:; return;
label_D69C:; return;
label_D69E:; return;
label_D6A1:; return;
label_D6A3:; return;
label_D6A6:; return;
label_D6A9:; return;
label_D6AB:; return;
label_D6AE:; return;
label_D6AF:; return;
label_D6B2:; return;
label_D6B5:; return;
label_D6B8:; return;
label_D6B9:; return;
label_D6BC:; return;
label_D6BE:; return;
label_D6BF:; return;
label_D6C0:; return;
label_D6C3:; return;
label_D6C4:; return;
label_D6C7:; return;
label_D6CA:; return;
label_D6CB:; return;
label_D6CE:; return;
label_D6D0:; return;
label_D6D1:; return;
label_D6D4:; return;
label_D6D5:; return;
label_D6D6:; return;
label_D6D7:; return;
label_D6D9:; return;
label_D6DB:; return;
label_D6DE:; return;
label_D6E0:; return;
label_D6E2:; return;
label_D6E3:; return;
label_D6E4:; return;
label_D6E7:; return;
label_D6E8:; return;
label_D6EB:; return;
label_D6ED:; return;
label_D6EE:; return;
label_D6F1:; return;
label_D6F3:; return;
label_D6F4:; return;
label_D6F5:; return;
label_D6F8:; return;
label_D6FB:; return;
label_D6FC:; return;
label_D6FD:; return;
label_D700:; return;
label_D703:; return;
label_D706:; return;
label_D709:; return;
label_D70C:; return;
label_D70D:; return;
label_D70E:; return;
label_D70F:; return;
label_D712:; return;
label_D715:; return;
label_D717:; return;
label_D719:; return;
label_D71B:; return;
label_D71E:; return;
label_D71F:; return;
label_D720:; return;
label_D723:; return;
label_D724:; return;
label_D725:; return;
label_D727:; return;
label_D72A:; return;
label_D72D:; return;
label_D72F:; return;
label_D731:; return;
label_D734:; return;
label_D735:; return;
label_D737:; return;
label_D73A:; return;
label_D73C:; return;
label_D73E:; return;
label_D740:; return;
label_D741:; return;
label_D742:; return;
label_D745:; return;
label_D746:; return;
label_D749:; return;
label_D74B:; return;
label_D74C:; return;
label_D74E:; return;
label_D750:; return;
label_D752:; return;
label_D755:; return;
label_D757:; return;
label_D759:; return;
label_D75B:; return;
label_D75C:; return;
label_D75F:; return;
label_D761:; return;
label_D763:; return;
label_D765:; return;
label_D766:; return;
label_D769:; return;
label_D76A:; return;
label_D76C:; return;
label_D76E:; return;
label_D771:; return;
label_D772:; return;
label_D774:; return;
label_D776:; return;
label_D777:; return;
label_D779:; return;
label_D77C:; return;
label_D77E:; return;
label_D781:; return;
label_D783:; return;
label_D786:; return;
label_D787:; return;
label_D788:; return;
label_D78A:; return;
label_D78C:; return;
label_D78F:; return;
label_D790:; return;
label_D792:; return;
label_D795:; return;
label_D796:; return;
label_D797:; return;
label_D799:; return;
label_D79B:; return;
label_D79E:; return;
label_D79F:; return;
label_D7A1:; return;
label_D7A4:; return;
label_D7A5:; return;
label_D7A8:; return;
label_D7AB:; return;
label_D7AE:; return;
label_D7B1:; return;
label_D7B3:; return;
label_D7B5:; return;
label_D7B7:; return;
label_D7B9:; return;
label_D7BB:; return;
label_D7BC:; return;
label_D7BD:; return;
label_D7BF:; return;
label_D7C1:; return;
label_D7C3:; return;
label_D7C5:; return;
label_D7C6:; return;
label_D7C8:; return;
label_D7C9:; return;
label_D7CB:; return;
label_D7CC:; return;
label_D7CE:; return;
label_D7D0:; return;
label_D7D2:; return;
label_D7D3:; return;
label_D7D5:; return;
label_D7D7:; return;
label_D7D9:; return;
label_D7DA:; return;
label_D7DC:; return;
label_D7DD:; return;
label_D7DE:; return;
label_D7DF:; return;
label_D7E1:; return;
label_D7E2:; return;
label_D7E3:; return;
label_D7E5:; return;
label_D7E6:; return;
label_D7E7:; return;
label_D7E9:; return;
label_D7EC:; return;
label_D7ED:; return;
label_D7EE:; return;
label_D7EF:; return;
label_D7F2:; return;
label_D7F3:; return;
label_D7F5:; return;
label_D7F6:; return;
label_D7F8:; return;
label_D7FA:; return;
label_D7FC:; return;
label_D7FE:; return;
label_D800:; return;
label_D802:; return;
label_D805:; return;
label_D807:; return;
label_D809:; return;
label_D80A:; return;
label_D80C:; return;
label_D80D:; return;
label_D80F:; return;
label_D811:; return;
label_D812:; return;
label_D814:; return;
label_D815:; return;
label_D817:; return;
label_D819:; return;
label_D81A:; return;
label_D81B:; return;
label_D81C:; return;
label_D81E:; return;
label_D820:; return;
label_D823:; return;
label_D824:; return;
label_D826:; return;
label_D829:; return;
label_D82B:; return;
label_D82D:; return;
label_D82F:; return;
label_D831:; return;
label_D833:; return;
label_D835:; return;
label_D837:; return;
label_D839:; return;
label_D83C:; return;
label_D83E:; return;
label_D83F:; return;
label_D840:; return;
label_D842:; return;
label_D845:; return;
label_D847:; return;
label_D849:; return;
label_D84C:; return;
label_D84D:; return;
label_D850:; return;
label_D852:; return;
label_D853:; return;
label_D854:; return;
label_D856:; return;
label_D859:; return;
label_D85B:; return;
label_D85D:; return;
label_D860:; return;
label_D861:; return;
label_D864:; return;
label_D867:; return;
label_D86A:; return;
label_D86B:; return;
label_D86E:; return;
label_D871:; return;
label_D873:; return;
label_D876:; return;
label_D877:; return;
label_D879:; return;
label_D87B:; return;
label_D87D:; return;
label_D880:; return;
label_D882:; return;
label_D883:; return;
label_D885:; return;
label_D887:; return;
label_D888:; return;
label_D88A:; return;
label_D88C:; return;
label_D88F:; return;
label_D890:; return;
label_D892:; return;
label_D894:; return;
label_D896:; return;
label_D899:; return;
label_D89B:; return;
label_D89C:; return;
label_D89E:; return;
label_D8A0:; return;
label_D8A1:; return;
label_D8A3:; return;
label_D8A5:; return;
label_D8A6:; return;
label_D8A8:; return;
label_D8A9:; return;
label_D8AB:; return;
label_D8AD:; return;
label_D8AF:; return;
label_D8B1:; return;
label_D8B3:; return;
label_D8B4:; return;
label_D8B6:; return;
label_D8B8:; return;
label_D8B9:; return;
label_D8BB:; return;
label_D8BD:; return;
label_D8BF:; return;
label_D8C0:; return;
label_D8C2:; return;
label_D8C4:; return;
label_D8C6:; return;
label_D8C8:; return;
label_D8CA:; return;
label_D8CB:; return;
label_D8CD:; return;
label_D8CF:; return;
label_D8D0:; return;
label_D8D2:; return;
label_D8D4:; return;
label_D8D5:; return;
label_D8D7:; return;
label_D8D9:; return;
label_D8DC:; return;
label_D8DE:; return;
label_D8E1:; return;
label_D8E3:; return;
label_D8E6:; return;
label_D8E8:; return;
label_D8EB:; return;
label_D8EE:; return;
label_D8F1:; return;
label_D8F4:; return;
label_D8F7:; return;
label_D8F8:; return;
label_D8FA:; return;
label_D8FD:; return;
label_D8FE:; return;
label_D900:; return;
label_D903:; return;
label_D906:; return;
label_D908:; return;
label_D90B:; return;
label_D90E:; return;
label_D90F:; return;
label_D911:; return;
label_D914:; return;
label_D917:; return;
label_D919:; return;
label_D91C:; return;
label_D91D:; return;
label_D920:; return;
label_D923:; return;
label_D925:; return;
label_D926:; return;
label_D928:; return;
label_D92B:; return;
label_D92D:; return;
label_D92F:; return;
label_D932:; return;
label_D934:; return;
label_D935:; return;
label_D937:; return;
label_D93A:; return;
label_D93C:; return;
label_D93E:; return;
label_D941:; return;
label_D942:; return;
label_D945:; return;
label_D948:; return;
label_D94B:; return;
label_D94E:; return;
label_D950:; return;
label_D951:; return;
label_D953:; return;
label_D955:; return;
label_D957:; return;
label_D959:; return;
label_D95B:; return;
label_D95E:; return;
label_D960:; return;
label_D962:; return;
label_D964:; return;
label_D967:; return;
label_D968:; return;
label_D96B:; return;
label_D96D:; return;
label_D970:; return;
label_D972:; return;
label_D975:; return;
label_D977:; return;
label_D97A:; return;
label_D97C:; return;
label_D97D:; return;
label_D980:; return;
label_D981:; return;
label_D983:; return;
label_D985:; return;
label_D988:; return;
label_D98A:; return;
label_D98C:; return;
label_D98F:; return;
label_D990:; return;
label_D992:; return;
label_D994:; return;
label_D997:; return;
label_D999:; return;
label_D99B:; return;
label_D99C:; return;
label_D99F:; return;
label_D9A1:; return;
label_D9A3:; return;
label_D9A5:; return;
label_D9A7:; return;
label_D9A8:; return;
label_D9AA:; return;
label_D9AD:; return;
label_D9AF:; return;
label_D9B2:; return;
label_D9B4:; return;
label_D9B6:; return;
label_D9B8:; return;
label_D9BB:; return;
label_D9BE:; return;
label_D9BF:; return;
label_D9C1:; return;
label_D9C3:; return;
label_D9C6:; return;
label_D9C8:; return;
label_D9CA:; return;
label_D9CC:; return;
label_D9CE:; return;
label_D9D0:; return;
label_D9D2:; return;
label_D9D4:; return;
label_D9D6:; return;
label_D9D8:; return;
label_D9DA:; return;
label_D9DC:; return;
label_D9DE:; return;
label_D9E0:; return;
label_D9E3:; return;
label_D9E4:; return;
label_D9E6:; return;
label_D9E8:; return;
label_D9E9:; return;
label_D9EC:; return;
label_D9EE:; return;
label_D9F0:; return;
label_D9F2:; return;
label_D9F4:; return;
label_D9F6:; return;
label_D9F8:; return;
label_D9FA:; return;
label_D9FC:; return;
label_D9FE:; return;
label_DA00:; return;
label_DA01:; return;
label_DA03:; return;
label_DA06:; return;
label_DA09:; return;
label_DA0C:; return;
label_DA0D:; return;
label_DA10:; return;
label_DA13:; return;
label_DA16:; return;
label_DA18:; return;
label_DA1A:; return;
label_DA1C:; return;
label_DA1E:; return;
label_DA20:; return;
label_DA23:; return;
label_DA26:; return;
label_DA29:; return;
label_DA2B:; return;
label_DA2E:; return;
label_DA31:; return;
label_DA33:; return;
label_DA35:; return;
label_DA38:; return;
label_DA39:; return;
label_DA3C:; return;
label_DA3E:; return;
label_DA41:; return;
label_DA43:; return;
label_DA45:; return;
label_DA47:; return;
label_DA49:; return;
label_DA4C:; return;
label_DA4E:; return;
label_DA50:; return;
label_DA51:; return;
label_DA52:; return;
label_DA55:; return;
label_DA57:; return;
label_DA59:; return;
label_DA5C:; return;
label_DA5E:; return;
label_DA60:; return;
label_DA62:; return;
label_DA65:; return;
label_DA67:; return;
label_DA69:; return;
label_DA6A:; return;
label_DA6C:; return;
label_DA6F:; return;
label_DA72:; return;
label_DA73:; return;
label_DA76:; return;
label_DA78:; return;
label_DA7B:; return;
label_DA7E:; return;
label_DA81:; return;
label_DA83:; return;
label_DA86:; return;
label_DA88:; return;
label_DA89:; return;
label_DA8B:; return;
label_DA8D:; return;
label_DA8F:; return;
label_DA91:; return;
label_DA93:; return;
label_DA95:; return;
label_DA96:; return;
label_DA99:; return;
label_DA9A:; return;
label_DA9C:; return;
label_DA9E:; return;
label_DAA0:; return;
label_DAA2:; return;
label_DAA4:; return;
label_DAA6:; return;
label_DAA7:; return;
label_DAA8:; return;
label_DAAA:; return;
label_DAAD:; return;
label_DAAF:; return;
label_DAB1:; return;
label_DAB3:; return;
label_DAB5:; return;
label_DAB7:; return;
label_DAB9:; return;
label_DABB:; return;
label_DABD:; return;
label_DABE:; return;
label_DABF:; return;
label_DAC1:; return;
label_DAC4:; return;
label_DAC6:; return;
label_DAC8:; return;
label_DACA:; return;
label_DACC:; return;
label_DACE:; return;
label_DAD1:; return;
label_DAD2:; return;
label_DAD4:; return;
label_DAD7:; return;
label_DAD8:; return;
label_DAD9:; return;
label_DADA:; return;
label_DADB:; return;
label_DADC:; return;
label_DADF:; return;
label_DAE0:; return;
label_DAE1:; return;
label_DAE2:; return;
label_DAE4:; return;
label_DAE7:; return;
label_DAE9:; return;
label_DAEB:; return;
label_DAED:; return;
label_DAEE:; return;
label_DAF0:; return;
label_DAF2:; return;
label_DAF4:; return;
label_DAF6:; return;
label_DAF8:; return;
label_DAF9:; return;
label_DAFA:; return;
label_DAFC:; return;
label_DAFF:; return;
label_DB01:; return;
label_DB03:; return;
label_DB05:; return;
label_DB07:; return;
label_DB09:; return;
label_DB0B:; return;
label_DB0D:; return;
label_DB0F:; return;
label_DB10:; return;
label_DB11:; return;
label_DB13:; return;
label_DB16:; return;
label_DB18:; return;
label_DB1A:; return;
label_DB1C:; return;
label_DB1E:; return;
label_DB20:; return;
label_DB23:; return;
label_DB24:; return;
label_DB26:; return;
label_DB29:; return;
label_DB2A:; return;
label_DB2B:; return;
label_DB2C:; return;
label_DB2D:; return;
label_DB2E:; return;
label_DB31:; return;
label_DB32:; return;
label_DB33:; return;
label_DB34:; return;
label_DB36:; return;
label_DB39:; return;
label_DB3B:; return;
label_DB3D:; return;
label_DB3F:; return;
label_DB40:; return;
label_DB42:; return;
label_DB44:; return;
label_DB46:; return;
label_DB48:; return;
label_DB4A:; return;
label_DB4C:; return;
label_DB4E:; return;
label_DB4F:; return;
label_DB52:; return;
label_DB53:; return;
label_DB55:; return;
label_DB57:; return;
label_DB59:; return;
label_DB5B:; return;
label_DB5D:; return;
label_DB5F:; return;
label_DB61:; return;
label_DB62:; return;
label_DB64:; return;
label_DB66:; return;
label_DB68:; return;
label_DB6A:; return;
label_DB6B:; return;
label_DB6C:; return;
label_DB6E:; return;
label_DB71:; return;
label_DB73:; return;
label_DB75:; return;
label_DB77:; return;
label_DB79:; return;
label_DB7B:; return;
label_DB7D:; return;
label_DB7F:; return;
label_DB81:; return;
label_DB83:; return;
label_DB84:; return;
label_DB86:; return;
label_DB88:; return;
label_DB8A:; return;
label_DB8C:; return;
label_DB8D:; return;
label_DB8E:; return;
label_DB90:; return;
label_DB93:; return;
label_DB95:; return;
label_DB97:; return;
label_DB99:; return;
label_DB9B:; return;
label_DB9D:; return;
label_DBA0:; return;
label_DBA1:; return;
label_DBA3:; return;
label_DBA5:; return;
label_DBA8:; return;
label_DBA9:; return;
label_DBAA:; return;
label_DBAB:; return;
label_DBAC:; return;
label_DBAD:; return;
label_DBB0:; return;
label_DBB1:; return;
label_DBB2:; return;
label_DBB3:; return;
label_DBB5:; return;
label_DBB8:; return;
label_DBBA:; return;
label_DBBC:; return;
label_DBBE:; return;
label_DBBF:; return;
label_DBC1:; return;
label_DBC3:; return;
label_DBC5:; return;
label_DBC7:; return;
label_DBC9:; return;
label_DBCB:; return;
label_DBCC:; return;
label_DBCE:; return;
label_DBD0:; return;
label_DBD2:; return;
label_DBD4:; return;
label_DBD5:; return;
label_DBD6:; return;
label_DBD8:; return;
label_DBDB:; return;
label_DBDD:; return;
label_DBDF:; return;
label_DBE1:; return;
label_DBE3:; return;
label_DBE5:; return;
label_DBE7:; return;
label_DBE9:; return;
label_DBEB:; return;
label_DBED:; return;
label_DBEE:; return;
label_DBF0:; return;
label_DBF2:; return;
label_DBF4:; return;
label_DBF6:; return;
label_DBF7:; return;
label_DBF8:; return;
label_DBFA:; return;
label_DBFD:; return;
label_DBFF:; return;
label_DC01:; return;
label_DC03:; return;
label_DC05:; return;
label_DC07:; return;
label_DC0A:; return;
label_DC0B:; return;
label_DC0D:; return;
label_DC0F:; return;
label_DC12:; return;
label_DC13:; return;
label_DC14:; return;
label_DC15:; return;
label_DC16:; return;
label_DC17:; return;
label_DC1A:; return;
label_DC1B:; return;
label_DC1C:; return;
label_DC1D:; return;
label_DC1F:; return;
label_DC22:; return;
label_DC24:; return;
label_DC26:; return;
label_DC28:; return;
label_DC29:; return;
label_DC2B:; return;
label_DC2D:; return;
label_DC2F:; return;
label_DC31:; return;
label_DC33:; return;
label_DC35:; return;
label_DC36:; return;
label_DC39:; return;
label_DC3A:; return;
label_DC3C:; return;
label_DC3E:; return;
label_DC40:; return;
label_DC42:; return;
label_DC44:; return;
label_DC46:; return;
label_DC47:; return;
label_DC48:; return;
label_DC4A:; return;
label_DC4D:; return;
label_DC4F:; return;
label_DC51:; return;
label_DC53:; return;
label_DC55:; return;
label_DC57:; return;
label_DC59:; return;
label_DC5B:; return;
label_DC5D:; return;
label_DC5E:; return;
label_DC5F:; return;
label_DC61:; return;
label_DC64:; return;
label_DC66:; return;
label_DC68:; return;
label_DC6A:; return;
label_DC6C:; return;
label_DC6E:; return;
label_DC71:; return;
label_DC72:; return;
label_DC74:; return;
label_DC77:; return;
label_DC7A:; return;
label_DC7D:; return;
label_DC7E:; return;
label_DC7F:; return;
label_DC80:; return;
label_DC81:; return;
label_DC82:; return;
label_DC85:; return;
label_DC86:; return;
label_DC87:; return;
label_DC88:; return;
label_DC8A:; return;
label_DC8D:; return;
label_DC8F:; return;
label_DC91:; return;
label_DC93:; return;
label_DC94:; return;
label_DC96:; return;
label_DC98:; return;
label_DC9A:; return;
label_DC9C:; return;
label_DC9E:; return;
label_DC9F:; return;
label_DCA0:; return;
label_DCA2:; return;
label_DCA5:; return;
label_DCA7:; return;
label_DCA9:; return;
label_DCAB:; return;
label_DCAD:; return;
label_DCAF:; return;
label_DCB1:; return;
label_DCB3:; return;
label_DCB5:; return;
label_DCB6:; return;
label_DCB7:; return;
label_DCB9:; return;
label_DCBC:; return;
label_DCBE:; return;
label_DCC0:; return;
label_DCC2:; return;
label_DCC4:; return;
label_DCC6:; return;
label_DCC9:; return;
label_DCCA:; return;
label_DCCC:; return;
label_DCCF:; return;
label_DCD2:; return;
label_DCD5:; return;
label_DCD6:; return;
label_DCD7:; return;
label_DCD8:; return;
label_DCD9:; return;
label_DCDA:; return;
label_DCDD:; return;
label_DCDE:; return;
label_DCDF:; return;
label_DCE0:; return;
label_DCE2:; return;
label_DCE5:; return;
label_DCE7:; return;
label_DCE9:; return;
label_DCEB:; return;
label_DCEC:; return;
label_DCEE:; return;
label_DCF0:; return;
label_DCF2:; return;
label_DCF4:; return;
label_DCF6:; return;
label_DCF8:; return;
label_DCF9:; return;
label_DCFC:; return;
label_DCFD:; return;
label_DCFF:; return;
label_DD01:; return;
label_DD03:; return;
label_DD05:; return;
label_DD07:; return;
label_DD09:; return;
label_DD0A:; return;
label_DD0B:; return;
label_DD0D:; return;
label_DD10:; return;
label_DD12:; return;
label_DD14:; return;
label_DD16:; return;
label_DD18:; return;
label_DD1A:; return;
label_DD1C:; return;
label_DD1E:; return;
label_DD20:; return;
label_DD21:; return;
label_DD22:; return;
label_DD24:; return;
label_DD27:; return;
label_DD29:; return;
label_DD2B:; return;
label_DD2D:; return;
label_DD2F:; return;
label_DD31:; return;
label_DD34:; return;
label_DD35:; return;
label_DD37:; return;
label_DD3A:; return;
label_DD3B:; return;
label_DD3C:; return;
label_DD3D:; return;
label_DD3E:; return;
label_DD3F:; return;
label_DD42:; return;
label_DD43:; return;
label_DD44:; return;
label_DD45:; return;
label_DD47:; return;
label_DD4A:; return;
label_DD4C:; return;
label_DD4E:; return;
label_DD50:; return;
label_DD51:; return;
label_DD53:; return;
label_DD55:; return;
label_DD57:; return;
label_DD59:; return;
label_DD5B:; return;
label_DD5C:; return;
label_DD5D:; return;
label_DD5F:; return;
label_DD62:; return;
label_DD64:; return;
label_DD66:; return;
label_DD68:; return;
label_DD6A:; return;
label_DD6C:; return;
label_DD6E:; return;
label_DD70:; return;
label_DD72:; return;
label_DD73:; return;
label_DD74:; return;
label_DD76:; return;
label_DD79:; return;
label_DD7B:; return;
label_DD7D:; return;
label_DD7F:; return;
label_DD81:; return;
label_DD83:; return;
label_DD86:; return;
label_DD87:; return;
label_DD89:; return;
label_DD8C:; return;
label_DD8D:; return;
label_DD8E:; return;
label_DD8F:; return;
label_DD90:; return;
label_DD91:; return;
label_DD94:; return;
label_DD95:; return;
label_DD96:; return;
label_DD97:; return;
label_DD99:; return;
label_DD9C:; return;
label_DD9E:; return;
label_DDA0:; return;
label_DDA2:; return;
label_DDA3:; return;
label_DDA4:; return;
label_DDA7:; return;
label_DDA9:; return;
label_DDAA:; return;
label_DDAC:; return;
label_DDAE:; return;
label_DDB0:; return;
label_DDB2:; return;
label_DDB4:; return;
label_DDB6:; return;
label_DDB8:; return;
label_DDB9:; return;
label_DDBC:; return;
label_DDBD:; return;
label_DDBF:; return;
label_DDC1:; return;
label_DDC3:; return;
label_DDC5:; return;
label_DDC7:; return;
label_DDC9:; return;
label_DDCB:; return;
label_DDCC:; return;
label_DDCE:; return;
label_DDD1:; return;
label_DDD3:; return;
label_DDD6:; return;
label_DDD9:; return;
label_DDDB:; return;
label_DDDD:; return;
label_DDDF:; return;
label_DDE1:; return;
label_DDE3:; return;
label_DDE4:; return;
label_DDE7:; return;
label_DDE9:; return;
label_DDEC:; return;
label_DDEE:; return;
label_DDF1:; return;
label_DDF4:; return;
label_DDF6:; return;
label_DDF9:; return;
label_DDFB:; return;
label_DDFE:; return;
label_DE00:; return;
label_DE03:; return;
label_DE05:; return;
label_DE07:; return;
label_DE09:; return;
label_DE0B:; return;
label_DE0E:; return;
label_DE0F:; return;
label_DE11:; return;
label_DE13:; return;
label_DE16:; return;
label_DE19:; return;
label_DE1A:; return;
label_DE1B:; return;
label_DE1C:; return;
label_DE1D:; return;
label_DE1F:; return;
label_DE20:; return;
label_DE22:; return;
label_DE25:; return;
label_DE28:; return;
label_DE29:; return;
label_DE2A:; return;
label_DE2B:; return;
label_DE2C:; return;
label_DE2E:; return;
label_DE2F:; return;
label_DE31:; return;
label_DE33:; return;
label_DE35:; return;
label_DE37:; return;
label_DE3A:; return;
label_DE3C:; return;
label_DE3E:; return;
label_DE40:; return;
label_DE42:; return;
label_DE45:; return;
label_DE48:; return;
label_DE4B:; return;
label_DE4E:; return;
label_DE51:; return;
label_DE53:; return;
label_DE56:; return;
label_DE58:; return;
label_DE5B:; return;
}

void func_CE3A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CE3A");
#endif
    func_CE3A_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D059(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D059");
#endif
    func_CE3A_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D11E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D11E");
#endif
    func_CE3A_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0B0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0B0");
#endif
    func_CE3A_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFC8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFC8");
#endif
    func_CE3A_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF40(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF40");
#endif
    func_CE3A_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D095(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D095");
#endif
    func_CE3A_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0FA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0FA");
#endif
    func_CE3A_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFF8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFF8");
#endif
    func_CE3A_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CED3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CED3");
#endif
    func_CE3A_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D250(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D250");
#endif
    func_CE3A_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D26E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D26E");
#endif
    func_CE3A_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF2E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF2E");
#endif
    func_CE3A_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF5F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF5F");
#endif
    func_CE3A_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D143(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D143");
#endif
    func_CE3A_body(14);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1CB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1CB");
#endif
    func_CE3A_body(15);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1EF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1EF");
#endif
    func_CE3A_body(16);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF64(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF64");
#endif
    func_CE3A_body(17);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D09C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D09C");
#endif
    func_CE3A_body(18);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0C0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0C0");
#endif
    func_CE3A_body(19);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0A8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0A8");
#endif
    func_CE3A_body(20);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D001(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D001");
#endif
    func_CE3A_body(21);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D003(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D003");
#endif
    func_CE3A_body(22);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D068(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D068");
#endif
    func_CE3A_body(23);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D100(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D100");
#endif
    func_CE3A_body(24);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0C8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0C8");
#endif
    func_CE3A_body(25);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFF3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFF3");
#endif
    func_CE3A_body(26);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFCF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFCF");
#endif
    func_CE3A_body(27);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D063(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D063");
#endif
    func_CE3A_body(28);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CED5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CED5");
#endif
    func_CE3A_body(29);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1D2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1D2");
#endif
    func_CE3A_body(30);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D062(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D062");
#endif
    func_CE3A_body(31);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D101(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D101");
#endif
    func_CE3A_body(32);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0AB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0AB");
#endif
    func_CE3A_body(33);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CEEC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEEC");
#endif
    func_CE3A_body(34);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D14C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D14C");
#endif
    func_CE3A_body(35);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D14D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D14D");
#endif
    func_CE3A_body(36);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CED9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CED9");
#endif
    func_CE3A_body(37);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CEDA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEDA");
#endif
    func_CE3A_body(38);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D065(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D065");
#endif
    func_CE3A_body(39);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0B6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0B6");
#endif
    func_CE3A_body(40);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D107(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D107");
#endif
    func_CE3A_body(41);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D103(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D103");
#endif
    func_CE3A_body(42);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D105(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D105");
#endif
    func_CE3A_body(43);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1FF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1FF");
#endif
    func_CE3A_body(44);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D211(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D211");
#endif
    func_CE3A_body(45);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1CF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1CF");
#endif
    func_CE3A_body(46);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D201(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D201");
#endif
    func_CE3A_body(47);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D207(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D207");
#endif
    func_CE3A_body(48);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFCD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFCD");
#endif
    func_CE3A_body(49);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF6A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF6A");
#endif
    func_CE3A_body(50);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF54(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF54");
#endif
    func_CE3A_body(51);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1D8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1D8");
#endif
    func_CE3A_body(52);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0FE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0FE");
#endif
    func_CE3A_body(53);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CEDC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEDC");
#endif
    func_CE3A_body(54);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0C6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0C6");
#endif
    func_CE3A_body(55);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CEDD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEDD");
#endif
    func_CE3A_body(56);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF7B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF7B");
#endif
    func_CE3A_body(57);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D05B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D05B");
#endif
    func_CE3A_body(58);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D125(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D125");
#endif
    func_CE3A_body(59);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CEEF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEEF");
#endif
    func_CE3A_body(60);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CEE2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEE2");
#endif
    func_CE3A_body(61);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D124(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D124");
#endif
    func_CE3A_body(62);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFED(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFED");
#endif
    func_CE3A_body(63);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1CD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1CD");
#endif
    func_CE3A_body(64);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D275(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D275");
#endif
    func_CE3A_body(65);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D10B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D10B");
#endif
    func_CE3A_body(66);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D151(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D151");
#endif
    func_CE3A_body(67);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF68(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF68");
#endif
    func_CE3A_body(68);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFF0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFF0");
#endif
    func_CE3A_body(69);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D127(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D127");
#endif
    func_CE3A_body(70);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D122(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D122");
#endif
    func_CE3A_body(71);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D209(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D209");
#endif
    func_CE3A_body(72);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CEE3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEE3");
#endif
    func_CE3A_body(73);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF61(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF61");
#endif
    func_CE3A_body(74);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF39(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF39");
#endif
    func_CE3A_body(75);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D203(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D203");
#endif
    func_CE3A_body(76);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFEF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFEF");
#endif
    func_CE3A_body(77);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D14A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D14A");
#endif
    func_CE3A_body(78);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF36(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF36");
#endif
    func_CE3A_body(79);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CEF9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEF9");
#endif
    func_CE3A_body(80);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0B2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0B2");
#endif
    func_CE3A_body(81);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CEF0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEF0");
#endif
    func_CE3A_body(82);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF79(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF79");
#endif
    func_CE3A_body(83);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFCA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFCA");
#endif
    func_CE3A_body(84);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D155(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D155");
#endif
    func_CE3A_body(85);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF46(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF46");
#endif
    func_CE3A_body(86);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0A3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0A3");
#endif
    func_CE3A_body(87);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0AD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0AD");
#endif
    func_CE3A_body(88);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0A2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0A2");
#endif
    func_CE3A_body(89);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D148(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D148");
#endif
    func_CE3A_body(90);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D20F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D20F");
#endif
    func_CE3A_body(91);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0A5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0A5");
#endif
    func_CE3A_body(92);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0FC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0FC");
#endif
    func_CE3A_body(93);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0B4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0B4");
#endif
    func_CE3A_body(94);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0B7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0B7");
#endif
    func_CE3A_body(95);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0BD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0BD");
#endif
    func_CE3A_body(96);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0BE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0BE");
#endif
    func_CE3A_body(97);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D0BA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D0BA");
#endif
    func_CE3A_body(98);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF55(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF55");
#endif
    func_CE3A_body(99);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D216(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D216");
#endif
    func_CE3A_body(100);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1FC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1FC");
#endif
    func_CE3A_body(101);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF7D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF7D");
#endif
    func_CE3A_body(102);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF4C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF4C");
#endif
    func_CE3A_body(103);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D120(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D120");
#endif
    func_CE3A_body(104);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D255(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D255");
#endif
    func_CE3A_body(105);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF45(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF45");
#endif
    func_CE3A_body(106);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D099(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D099");
#endif
    func_CE3A_body(107);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D145(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D145");
#endif
    func_CE3A_body(108);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFFA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFFA");
#endif
    func_CE3A_body(109);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D09F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D09F");
#endif
    func_CE3A_body(110);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D129(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D129");
#endif
    func_CE3A_body(111);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D273(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D273");
#endif
    func_CE3A_body(112);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D205(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D205");
#endif
    func_CE3A_body(113);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFFE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFFE");
#endif
    func_CE3A_body(114);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D270(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D270");
#endif
    func_CE3A_body(115);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CEF7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEF7");
#endif
    func_CE3A_body(116);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CEF4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEF4");
#endif
    func_CE3A_body(117);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CEF3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEF3");
#endif
    func_CE3A_body(118);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CEE7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEE7");
#endif
    func_CE3A_body(119);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CEE8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEE8");
#endif
    func_CE3A_body(120);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CEEE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CEEE");
#endif
    func_CE3A_body(121);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D109(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D109");
#endif
    func_CE3A_body(122);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFFC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFFC");
#endif
    func_CE3A_body(123);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_EF61(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EF61");
#endif
label_EF61:;
    /* $EF61: 29 */ nes_instruction_boundary(0xEF61, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_EF63:;
    /* $EF63: 38 */ nes_instruction_boundary(0xEF63, 2); g_cpu.C = 1;
label_EF64:;
    /* $EF64: ED */ nes_instruction_boundary(0xEF64, 4); { uint8_t m=nes_read(0x0571); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EF67:;
    /* $EF67: 85 */ nes_instruction_boundary(0xEF67, 3); nes_write(0x01, g_cpu.A);
label_EF69:;
    /* $EF69: A5 */ nes_instruction_boundary(0xEF69, 3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_EF6B:;
    /* $EF6B: ED */ nes_instruction_boundary(0xEF6B, 4); { uint8_t m=nes_read(0x0572); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EF6E:;
    /* $EF6E: F0 */ nes_instruction_boundary(0xEF6E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_EF7B; }
label_EF70:;
    /* $EF70: C9 */ nes_instruction_boundary(0xEF70, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_EF72:;
    /* $EF72: D0 */ nes_instruction_boundary(0xEF72, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_EF84; }
label_EF74:;
    /* $EF74: A5 */ nes_instruction_boundary(0xEF74, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_EF76:;
    /* $EF76: C9 */ nes_instruction_boundary(0xEF76, 2); { int r=g_cpu.A-0xF0; g_cpu.C=(g_cpu.A>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_EF78:;
    /* $EF78: B0 */ nes_instruction_boundary(0xEF78, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_EF81; }
label_EF7A:;
    /* $EF7A: 60 */ nes_instruction_boundary(0xEF7A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_EF7B:;
    /* $EF7B: A5 */ nes_instruction_boundary(0xEF7B, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_EF7D:;
    /* $EF7D: C9 */ nes_instruction_boundary(0xEF7D, 2); { int r=g_cpu.A-0xB8; g_cpu.C=(g_cpu.A>=0xB8)?1:0; FLAG_NZ(r&0xFF); }
label_EF7F:;
    /* $EF7F: B0 */ nes_instruction_boundary(0xEF7F, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_EF84; }
label_EF81:;
    /* $EF81: 20 */ nes_instruction_boundary(0xEF81, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F83); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF81, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF84:;
    /* $EF84: 60 */ nes_instruction_boundary(0xEF84, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EE2A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EE2A");
#endif
label_EE2A:;
    /* $EE2A: 10 */ nes_instruction_boundary(0xEE2A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E1C), -1); return; }
label_EE2C:;
    /* $EE2C: 13 */ nes_instruction_boundary(0xEE2C, 8); { uint16_t a=(nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_EE2E:;
    /* $EE2E: A5 */ nes_instruction_boundary(0xEE2E, 3); g_cpu.A = nes_read(0x16); FLAG_NZ(g_cpu.A);
label_EE30:;
    /* $EE30: 18 */ nes_instruction_boundary(0xEE30, 2); g_cpu.C = 0;
label_EE31:;
    /* $EE31: 69 */ nes_instruction_boundary(0xEE31, 2); { uint16_t r = g_cpu.A + 0x05 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x05); g_cpu.A=r&0xFF; }
label_EE33:;
    /* $EE33: 85 */ nes_instruction_boundary(0xEE33, 3); nes_write(0x16, g_cpu.A);
label_EE35:;
    /* $EE35: 90 */ nes_instruction_boundary(0xEE35, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E10), -1); return; }
label_EE37:;
    /* $EE37: E6 */ nes_instruction_boundary(0xEE37, 5); { uint16_t a=0x17; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_EE39:;
    /* $EE39: 4C */ nes_instruction_boundary(0xEE39, 3); nes_cpu_instruction_boundary(0xEE10, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EE10(); g_code_window_base = _swb; } return;
}

void func_FB48(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB48");
#endif
label_FB48:;
    /* $FB48: 88 */ nes_instruction_boundary(0xFB48, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_FB49:;
    /* $FB49: D0 */ nes_instruction_boundary(0xFB49, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xFB48, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FB48;
    }
label_FB4B:;
    /* $FB4B: A0 */ nes_instruction_boundary(0xFB4B, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_FB4D:;
    /* $FB4D: A9 */ nes_instruction_boundary(0xFB4D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_FB4F:;
    /* $FB4F: 8C */ nes_instruction_boundary(0xFB4F, 4); nes_write(0x2006, g_cpu.Y);
label_FB52:;
    /* $FB52: 8D */ nes_instruction_boundary(0xFB52, 4); nes_write(0x2006, g_cpu.A);
label_FB55:;
    /* $FB55: 8D */ nes_instruction_boundary(0xFB55, 4); nes_write(0x2005, g_cpu.A);
label_FB58:;
    /* $FB58: 8D */ nes_instruction_boundary(0xFB58, 4); nes_write(0x2005, g_cpu.A);
label_FB5B:;
    /* $FB5B: A9 */ nes_instruction_boundary(0xFB5B, 2); g_cpu.A = 0x82; FLAG_NZ(g_cpu.A);
label_FB5D:;
    /* $FB5D: 8D */ nes_instruction_boundary(0xFB5D, 4); nes_write(0x8000, g_cpu.A);
label_FB60:;
    /* $FB60: A9 */ nes_instruction_boundary(0xFB60, 2); g_cpu.A = 0xDD; FLAG_NZ(g_cpu.A);
label_FB62:;
    /* $FB62: 8D */ nes_instruction_boundary(0xFB62, 4); nes_write(0x8001, g_cpu.A);
label_FB65:;
    /* $FB65: A9 */ nes_instruction_boundary(0xFB65, 2); g_cpu.A = 0x83; FLAG_NZ(g_cpu.A);
label_FB67:;
    /* $FB67: 8D */ nes_instruction_boundary(0xFB67, 4); nes_write(0x8000, g_cpu.A);
label_FB6A:;
    /* $FB6A: A9 */ nes_instruction_boundary(0xFB6A, 2); g_cpu.A = 0xDE; FLAG_NZ(g_cpu.A);
label_FB6C:;
    /* $FB6C: 8D */ nes_instruction_boundary(0xFB6C, 4); nes_write(0x8001, g_cpu.A);
label_FB6F:;
    /* $FB6F: A9 */ nes_instruction_boundary(0xFB6F, 2); g_cpu.A = 0x84; FLAG_NZ(g_cpu.A);
label_FB71:;
    /* $FB71: 8D */ nes_instruction_boundary(0xFB71, 4); nes_write(0x8000, g_cpu.A);
label_FB74:;
    /* $FB74: A9 */ nes_instruction_boundary(0xFB74, 2); g_cpu.A = 0xDC; FLAG_NZ(g_cpu.A);
label_FB76:;
    /* $FB76: 8D */ nes_instruction_boundary(0xFB76, 4); nes_write(0x8001, g_cpu.A);
label_FB79:;
    /* $FB79: A9 */ nes_instruction_boundary(0xFB79, 2); g_cpu.A = 0x85; FLAG_NZ(g_cpu.A);
label_FB7B:;
    /* $FB7B: 8D */ nes_instruction_boundary(0xFB7B, 4); nes_write(0x8000, g_cpu.A);
label_FB7E:;
    /* $FB7E: A9 */ nes_instruction_boundary(0xFB7E, 2); g_cpu.A = 0xDC; FLAG_NZ(g_cpu.A);
label_FB80:;
    /* $FB80: 8D */ nes_instruction_boundary(0xFB80, 4); nes_write(0x8001, g_cpu.A);
label_FB83:;
    /* $FB83: 4C */ nes_instruction_boundary(0xFB83, 3); nes_cpu_instruction_boundary(0xFB22, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB22(); g_code_window_base = _swb; } return;
}

void func_DDA5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DDA5");
#endif
label_DDA5:;
    /* $DDA5: F2 */ nes_instruction_boundary(0xDDA5, 2); /* ILLEGAL $F2 — skip 1 */
label_DDA6:;
    /* $DDA6: 05 */ nes_instruction_boundary(0xDDA6, 3); g_cpu.A |= nes_read(0xD0); FLAG_NZ(g_cpu.A);
label_DDA8:;
    /* $DDA8: 13 */ nes_instruction_boundary(0xDDA8, 8); { uint16_t a=(nes_read16zp(0x98) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_DDAA:;
    /* $DDAA: 85 */ nes_instruction_boundary(0xDDAA, 3); nes_write(0x16, g_cpu.A);
label_DDAC:;
    /* $DDAC: 86 */ nes_instruction_boundary(0xDDAC, 3); nes_write(0x17, g_cpu.X);
label_DDAE:;
    /* $DDAE: A0 */ nes_instruction_boundary(0xDDAE, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_DDB0:;
    /* $DDB0: B1 */ nes_instruction_boundary(0xDDB0, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DDB2:;
    /* $DDB2: C9 */ nes_instruction_boundary(0xDDB2, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_DDB4:;
    /* $DDB4: F0 */ nes_instruction_boundary(0xDDB4, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_DDB8; }
label_DDB6:;
    /* $DDB6: 85 */ nes_instruction_boundary(0xDDB6, 3); nes_write(0x42, g_cpu.A);
label_DDB8:;
    /* $DDB8: C8 */ nes_instruction_boundary(0xDDB8, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_DDB9:;
    /* $DDB9: 4C */ nes_instruction_boundary(0xDDB9, 3); nes_cpu_instruction_boundary(0xDA8F, 2); call_by_address_tail(0xDA8F, -1); return;
}

void func_E84F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E84F");
#endif
label_E84F:;
    /* $E84F: 08 */ nes_instruction_boundary(0xE84F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_E850:;
    /* $E850: 8D */ nes_instruction_boundary(0xE850, 4); nes_write(0x056F, g_cpu.A);
label_E853:;
    /* $E853: B0 */ nes_instruction_boundary(0xE853, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0813), -1); return; }
label_E855:;
    /* $E855: CE */ nes_instruction_boundary(0xE855, 6); { uint16_t a=0x0570; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E858:;
    /* $E858: 4C */ nes_instruction_boundary(0xE858, 3); nes_cpu_instruction_boundary(0xE813, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E813(); g_code_window_base = _swb; } return;
}

void func_EBC7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EBC7");
#endif
label_EBC7:;
    /* $EBC7: 0A */ nes_instruction_boundary(0xEBC7, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_EBC8:;
    /* $EBC8: AD */ nes_instruction_boundary(0xEBC8, 4); g_cpu.A = nes_read(0x05E6); FLAG_NZ(g_cpu.A);
label_EBCB:;
    /* $EBCB: D0 */ nes_instruction_boundary(0xEBCB, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_EBD2; }
label_EBCD:;
    /* $EBCD: AD */ nes_instruction_boundary(0xEBCD, 4); g_cpu.A = nes_read(0x612A); FLAG_NZ(g_cpu.A);
label_EBD0:;
    /* $EBD0: 30 */ nes_instruction_boundary(0xEBD0, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_EBD3; }
label_EBD2:;
    /* $EBD2: 60 */ nes_instruction_boundary(0xEBD2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_EBD3:;
    /* $EBD3: A9 */ nes_instruction_boundary(0xEBD3, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_EBD5:;
    /* $EBD5: 20 */ nes_instruction_boundary(0xEBD5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BD7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F025(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEBD5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EBD8:;
    /* $EBD8: A9 */ nes_instruction_boundary(0xEBD8, 2); g_cpu.A = 0x13; FLAG_NZ(g_cpu.A);
label_EBDA:;
    /* $EBDA: 20 */ nes_instruction_boundary(0xEBDA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BDC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F04B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEBDA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EBDD:;
    /* $EBDD: AD */ nes_instruction_boundary(0xEBDD, 4); g_cpu.A = nes_read(0x61DD); FLAG_NZ(g_cpu.A);
label_EBE0:;
    /* $EBE0: 30 */ nes_instruction_boundary(0xEBE0, 2); if (g_cpu.N) { maybe_trigger_vblank(2); goto label_EC0E; }
label_EBE2:;
    /* $EBE2: A0 */ nes_instruction_boundary(0xEBE2, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_EBE4:;
    /* $EBE4: A5 */ nes_instruction_boundary(0xEBE4, 3); g_cpu.A = nes_read(0x83); FLAG_NZ(g_cpu.A);
label_EBE6:;
    /* $EBE6: 18 */ nes_instruction_boundary(0xEBE6, 2); g_cpu.C = 0;
label_EBE7:;
    /* $EBE7: 79 */ nes_instruction_boundary(0xEBE7, 4); { uint8_t m=nes_read((0xEC3D + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EBEA:;
    /* $EBEA: 29 */ nes_instruction_boundary(0xEBEA, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_EBEC:;
    /* $EBEC: 85 */ nes_instruction_boundary(0xEBEC, 3); nes_write(0x11, g_cpu.A);
label_EBEE:;
    /* $EBEE: A5 */ nes_instruction_boundary(0xEBEE, 3); g_cpu.A = nes_read(0x95); FLAG_NZ(g_cpu.A);
label_EBF0:;
    /* $EBF0: 69 */ nes_instruction_boundary(0xEBF0, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_EBF2:;
    /* $EBF2: 85 */ nes_instruction_boundary(0xEBF2, 3); nes_write(0x4B, g_cpu.A);
label_EBF4:;
    /* $EBF4: A5 */ nes_instruction_boundary(0xEBF4, 3); g_cpu.A = nes_read(0xB9); FLAG_NZ(g_cpu.A);
label_EBF6:;
    /* $EBF6: 18 */ nes_instruction_boundary(0xEBF6, 2); g_cpu.C = 0;
label_EBF7:;
    /* $EBF7: 79 */ nes_instruction_boundary(0xEBF7, 4); { uint8_t m=nes_read((0xEC46 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EBFA:;
    /* $EBFA: 85 */ nes_instruction_boundary(0xEBFA, 3); nes_write(0x12, g_cpu.A);
label_EBFC:;
    /* $EBFC: A5 */ nes_instruction_boundary(0xEBFC, 3); g_cpu.A = nes_read(0xCB); FLAG_NZ(g_cpu.A);
label_EBFE:;
    /* $EBFE: 79 */ nes_instruction_boundary(0xEBFE, 4); { uint8_t m=nes_read((0xEC4F + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EC01:;
    /* $EC01: 85 */ nes_instruction_boundary(0xEC01, 3); nes_write(0x4C, g_cpu.A);
label_EC03:;
    /* $EC03: 20 */ nes_instruction_boundary(0xEC03, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C05); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA93D, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEC03, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EC06:;
    /* $EC06: B0 */ nes_instruction_boundary(0xEC06, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_EC37; }
label_EC08:;
    /* $EC08: 88 */ nes_instruction_boundary(0xEC08, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_EC09:;
    /* $EC09: 10 */ nes_instruction_boundary(0xEC09, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xEBE4, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_EBE4;
    }
label_EC0B:;
    /* $EC0B: 4C */ nes_instruction_boundary(0xEC0B, 3); nes_cpu_instruction_boundary(0xEC37, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EC37(); g_code_window_base = _swb; } return;
label_EC0E:;
    /* $EC0E: A0 */ nes_instruction_boundary(0xEC0E, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_EC10:;
    /* $EC10: A5 */ nes_instruction_boundary(0xEC10, 3); g_cpu.A = nes_read(0x83); FLAG_NZ(g_cpu.A);
label_EC12:;
    /* $EC12: 38 */ nes_instruction_boundary(0xEC12, 2); g_cpu.C = 1;
label_EC13:;
    /* $EC13: F9 */ nes_instruction_boundary(0xEC13, 4); { uint8_t m=nes_read((0xEC3D + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EC16:;
    /* $EC16: 29 */ nes_instruction_boundary(0xEC16, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_EC18:;
    /* $EC18: 85 */ nes_instruction_boundary(0xEC18, 3); nes_write(0x11, g_cpu.A);
label_EC1A:;
    /* $EC1A: A5 */ nes_instruction_boundary(0xEC1A, 3); g_cpu.A = nes_read(0x95); FLAG_NZ(g_cpu.A);
label_EC1C:;
    /* $EC1C: E9 */ nes_instruction_boundary(0xEC1C, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EC1E:;
    /* $EC1E: 85 */ nes_instruction_boundary(0xEC1E, 3); nes_write(0x4B, g_cpu.A);
label_EC20:;
    /* $EC20: A5 */ nes_instruction_boundary(0xEC20, 3); g_cpu.A = nes_read(0xB9); FLAG_NZ(g_cpu.A);
label_EC22:;
    /* $EC22: 18 */ nes_instruction_boundary(0xEC22, 2); g_cpu.C = 0;
label_EC23:;
    /* $EC23: 79 */ nes_instruction_boundary(0xEC23, 4); { uint8_t m=nes_read((0xEC46 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EC26:;
    /* $EC26: 85 */ nes_instruction_boundary(0xEC26, 3); nes_write(0x12, g_cpu.A);
label_EC28:;
    /* $EC28: A5 */ nes_instruction_boundary(0xEC28, 3); g_cpu.A = nes_read(0xCB); FLAG_NZ(g_cpu.A);
label_EC2A:;
    /* $EC2A: 79 */ nes_instruction_boundary(0xEC2A, 4); { uint8_t m=nes_read((0xEC4F + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_EC2D:;
    /* $EC2D: 85 */ nes_instruction_boundary(0xEC2D, 3); nes_write(0x4C, g_cpu.A);
label_EC2F:;
    /* $EC2F: 20 */ nes_instruction_boundary(0xEC2F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C31); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA93D, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEC2F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EC32:;
    /* $EC32: B0 */ nes_instruction_boundary(0xEC32, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_EC37; }
label_EC34:;
    /* $EC34: 88 */ nes_instruction_boundary(0xEC34, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_EC35:;
    /* $EC35: 10 */ nes_instruction_boundary(0xEC35, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xEC10, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_EC10;
    }
label_EC37:;
    /* $EC37: 20 */ nes_instruction_boundary(0xEC37, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C39); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEC37, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EC3A:;
    /* $EC3A: 4C */ nes_instruction_boundary(0xEC3A, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_EECE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EECE");
#endif
label_EECE:;
    /* $EECE: 3B */ nes_instruction_boundary(0xEECE, 7); { uint16_t a=(0x68F0 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_EED1:;
    /* $EED1: 38 */ nes_instruction_boundary(0xEED1, 2); g_cpu.C = 1;
label_EED2:;
    /* $EED2: 60 */ nes_instruction_boundary(0xEED2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EF19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EF19");
#endif
label_EF19:;
    /* $EF19: 01 */ nes_instruction_boundary(0xEF19, 6); g_cpu.A |= nes_read(nes_read16zp((0x86 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_EF1B:;
    /* $EF1B: 02 */ nes_instruction_boundary(0xEF1B, 2); /* ILLEGAL $02 — skip 1 */
label_EF1C:;
    /* $EF1C: 85 */ nes_instruction_boundary(0xEF1C, 3); nes_write(0x10, g_cpu.A);
label_EF1E:;
    /* $EF1E: A9 */ nes_instruction_boundary(0xEF1E, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_EF20:;
    /* $EF20: 20 */ nes_instruction_boundary(0xEF20, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F22); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F025(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF20, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF23:;
    /* $EF23: 86 */ nes_instruction_boundary(0xEF23, 3); nes_write(0x11, g_cpu.X);
label_EF25:;
    /* $EF25: A6 */ nes_instruction_boundary(0xEF25, 3); g_cpu.X = nes_read(0x4C); FLAG_NZ(g_cpu.X);
label_EF27:;
    /* $EF27: A5 */ nes_instruction_boundary(0xEF27, 3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_EF29:;
    /* $EF29: 20 */ nes_instruction_boundary(0xEF29, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F2B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ECF1(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF29, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF2C:;
    /* $EF2C: 84 */ nes_instruction_boundary(0xEF2C, 3); nes_write(0x12, g_cpu.Y);
label_EF2E:;
    /* $EF2E: AA */ nes_instruction_boundary(0xEF2E, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EF2F:;
    /* $EF2F: BC */ nes_instruction_boundary(0xEF2F, 4); g_cpu.Y = nes_read((0x67F6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_EF32:;
    /* $EF32: B9 */ nes_instruction_boundary(0xEF32, 4); g_cpu.A = nes_read((0xED55 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EF35:;
    /* $EF35: 85 */ nes_instruction_boundary(0xEF35, 3); nes_write(0x16, g_cpu.A);
label_EF37:;
    /* $EF37: B9 */ nes_instruction_boundary(0xEF37, 4); g_cpu.A = nes_read((0xED65 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EF3A:;
    /* $EF3A: 85 */ nes_instruction_boundary(0xEF3A, 3); nes_write(0x17, g_cpu.A);
label_EF3C:;
    /* $EF3C: A5 */ nes_instruction_boundary(0xEF3C, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_EF3E:;
    /* $EF3E: A4 */ nes_instruction_boundary(0xEF3E, 3); g_cpu.Y = nes_read(0x11); FLAG_NZ(g_cpu.Y);
label_EF40:;
    /* $EF40: 20 */ nes_instruction_boundary(0xEF40, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F42); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F071(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF40, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF43:;
    /* $EF43: 85 */ nes_instruction_boundary(0xEF43, 3); nes_write(0x00, g_cpu.A);
label_EF45:;
    /* $EF45: A8 */ nes_instruction_boundary(0xEF45, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_EF46:;
    /* $EF46: A5 */ nes_instruction_boundary(0xEF46, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_EF48:;
    /* $EF48: 91 */ nes_instruction_boundary(0xEF48, 6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_EF4A:;
    /* $EF4A: 20 */ nes_instruction_boundary(0xEF4A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F4C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF50(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEF4A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EF4D:;
    /* $EF4D: 4C */ nes_instruction_boundary(0xEF4D, 3); nes_cpu_instruction_boundary(0xF03B, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
}

void func_C70E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_C70E");
#endif
label_C70E:;
    /* $C70E: B0 */ nes_instruction_boundary(0xC70E, 2); if (g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x06F2), -1); return; }
label_C710:;
    /* $C710: 14 */ nes_instruction_boundary(0xC710, 4); (void)nes_read((0x48 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C712:;
    /* $C712: 7C */ nes_instruction_boundary(0xC712, 4); (void)nes_read((0xE8B2 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_C715:;
    /* $C715: 20 */ nes_instruction_boundary(0xC715, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0717); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9258, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xC715, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_C718:;
    /* $C718: CC */ nes_instruction_boundary(0xC718, 4); { uint8_t m=nes_read(0x4408); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_C71B:;
    /* $C71B: 82 */ nes_instruction_boundary(0xC71B, 2); /* NOP */
label_C71D:;
    /* $C71D: 00 */ nes_instruction_boundary(0xC71D, 7); nes_brk_executed(0xC71D); return;
}

void func_EB9E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EB9E");
#endif
label_EB9E:;
    /* $EB9E: 20 */ nes_instruction_boundary(0xEB9E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BA0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F02C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEB9E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EBA1:;
    /* $EBA1: 20 */ nes_instruction_boundary(0xEBA1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BA3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x82E6, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEBA1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EBA4:;
    /* $EBA4: 20 */ nes_instruction_boundary(0xEBA4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BA6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEBA4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EBA7:;
    /* $EBA7: AD */ nes_instruction_boundary(0xEBA7, 4); g_cpu.A = nes_read(0x056F); FLAG_NZ(g_cpu.A);
label_EBAA:;
    /* $EBAA: 60 */ nes_instruction_boundary(0xEBAA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D3D9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D3D9");
#endif
label_D3D9:;
    /* $D3D9: 6E */ nes_instruction_boundary(0xD3D9, 6); { uint16_t a=0xC6FE; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D3DC:;
    /* $D3DC: 62 */ nes_instruction_boundary(0xD3DC, 2); /* ILLEGAL $62 — skip 1 */
label_D3DD:;
    /* $D3DD: FE */ nes_instruction_boundary(0xD3DD, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D3E0:;
    /* $D3E0: A9 */ nes_instruction_boundary(0xD3E0, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D3E2:;
    /* $D3E2: 4C */ nes_instruction_boundary(0xD3E2, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D659(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D659");
#endif
label_D659:;
    /* $D659: 28 */ nes_instruction_boundary(0xD659, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_D65A:;
    /* $D65A: 61 */ nes_instruction_boundary(0xD65A, 6); { uint8_t m=nes_read(nes_read16zp((0x30 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D65C:;
    /* $D65C: 11 */ nes_instruction_boundary(0xD65C, 5); g_cpu.A |= nes_read((nes_read16zp(0xA9) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D65E:;
    /* $D65E: FF */ nes_instruction_boundary(0xD65E, 7); { uint16_t a=(0x289D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_D661:;
    /* $D661: 61 */ nes_instruction_boundary(0xD661, 6); { uint8_t m=nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D663:;
    /* $D663: 77 */ nes_instruction_boundary(0xD663, 6); { uint16_t a=(0xD7 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_D665:;
    /* $D665: 20 */ nes_instruction_boundary(0xD665, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1667); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD6B9, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xD665, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_D668:;
    /* $D668: 20 */ nes_instruction_boundary(0xD668, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x166A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD694, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xD668, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_D66B:;
    /* $D66B: 20 */ nes_instruction_boundary(0xD66B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x166D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD6AF, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xD66B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_D66E:;
    /* $D66E: 68 */ nes_instruction_boundary(0xD66E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_D66F:;
    /* $D66F: A8 */ nes_instruction_boundary(0xD66F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_D670:;
    /* $D670: 68 */ nes_instruction_boundary(0xD670, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_D671:;
    /* $D671: 60 */ nes_instruction_boundary(0xD671, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EEDA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EEDA");
#endif
label_EEDA:;
    /* $EEDA: 60 */ nes_instruction_boundary(0xEEDA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F65A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F65A");
#endif
label_F65A:;
    /* $F65A: 67 */ nes_instruction_boundary(0xF65A, 5); { uint16_t a=0xCD; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_F65C:;
    /* $F65C: ED */ nes_instruction_boundary(0xF65C, 4); { uint8_t m=nes_read(0xB067); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F65F:;
    /* $F65F: 14 */ nes_instruction_boundary(0xF65F, 4); (void)nes_read((0xA8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_F661:;
    /* $F661: B9 */ nes_instruction_boundary(0xF661, 4); g_cpu.A = nes_read((0x67F6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F664:;
    /* $F664: A8 */ nes_instruction_boundary(0xF664, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F665:;
    /* $F665: B9 */ nes_instruction_boundary(0xF665, 4); g_cpu.A = nes_read((0xED55 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F668:;
    /* $F668: 85 */ nes_instruction_boundary(0xF668, 3); nes_write(0x16, g_cpu.A);
label_F66A:;
    /* $F66A: B9 */ nes_instruction_boundary(0xF66A, 4); g_cpu.A = nes_read((0xED65 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F66D:;
    /* $F66D: 85 */ nes_instruction_boundary(0xF66D, 3); nes_write(0x17, g_cpu.A);
label_F66F:;
    /* $F66F: 68 */ nes_instruction_boundary(0xF66F, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_F670:;
    /* $F670: A8 */ nes_instruction_boundary(0xF670, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F671:;
    /* $F671: 4C */ nes_instruction_boundary(0xF671, 3); nes_cpu_instruction_boundary(0xF756, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F756(); g_code_window_base = _swb; } return;
}

void func_D513(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D513");
#endif
label_D513:;
    /* $D513: A9 */ nes_instruction_boundary(0xD513, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D515:;
    /* $D515: 4C */ nes_instruction_boundary(0xD515, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_AA02_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA02_b31");
#endif
label_AA02:;
    /* $AA02: 2B */ nes_instruction_boundary(0xAA02, 2); g_cpu.A &= 0x60; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_AA04:;
    /* $AA04: A5 */ nes_instruction_boundary(0xAA04, 3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_AA06:;
    /* $AA06: 8D */ nes_instruction_boundary(0xAA06, 4); nes_write(0x602C, g_cpu.A);
label_AA09:;
    /* $AA09: A4 */ nes_instruction_boundary(0xAA09, 3); g_cpu.Y = nes_read(0x03); FLAG_NZ(g_cpu.Y);
label_AA0B:;
    /* $AA0B: B1 */ nes_instruction_boundary(0xAA0B, 5); g_cpu.A = nes_read((nes_read16zp(0xF1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA0D:;
    /* $AA0D: 85 */ nes_instruction_boundary(0xAA0D, 3); nes_write(0x04, g_cpu.A);
label_AA0F:;
    /* $AA0F: A8 */ nes_instruction_boundary(0xAA0F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA10:;
    /* $AA10: A9 */ nes_instruction_boundary(0xAA10, 2); g_cpu.A = 0x13; FLAG_NZ(g_cpu.A);
label_AA12:;
    /* $AA12: 20 */ nes_instruction_boundary(0xAA12, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A14); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F052(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA12, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA15:;
    /* $AA15: A9 */ nes_instruction_boundary(0xAA15, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA17:;
    /* $AA17: 8D */ nes_instruction_boundary(0xAA17, 4); nes_write(0x6025, g_cpu.A);
label_AA1A:;
    /* $AA1A: 8D */ nes_instruction_boundary(0xAA1A, 4); nes_write(0x6026, g_cpu.A);
label_AA1D:;
    /* $AA1D: B9 */ nes_instruction_boundary(0xAA1D, 4); g_cpu.A = nes_read((0xAAD2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA20:;
    /* $AA20: 29 */ nes_instruction_boundary(0xAA20, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_AA22:;
    /* $AA22: 8D */ nes_instruction_boundary(0xAA22, 4); nes_write(0x6023, g_cpu.A);
label_AA25:;
    /* $AA25: B9 */ nes_instruction_boundary(0xAA25, 4); g_cpu.A = nes_read((0xAAD2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA28:;
    /* $AA28: 4A */ nes_instruction_boundary(0xAA28, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AA29:;
    /* $AA29: 4A */ nes_instruction_boundary(0xAA29, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AA2A:;
    /* $AA2A: 4A */ nes_instruction_boundary(0xAA2A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AA2B:;
    /* $AA2B: 4A */ nes_instruction_boundary(0xAA2B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AA2C:;
    /* $AA2C: 8D */ nes_instruction_boundary(0xAA2C, 4); nes_write(0x6024, g_cpu.A);
label_AA2F:;
    /* $AA2F: B9 */ nes_instruction_boundary(0xAA2F, 4); g_cpu.A = nes_read((0xA9D2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA32:;
    /* $AA32: 48 */ nes_instruction_boundary(0xAA32, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_AA33:;
    /* $AA33: AD */ nes_instruction_boundary(0xAA33, 4); g_cpu.A = nes_read(0x057D); FLAG_NZ(g_cpu.A);
label_AA36:;
    /* $AA36: 20 */ nes_instruction_boundary(0xAA36, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A38); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F052(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA36, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA39:;
    /* $AA39: A4 */ nes_instruction_boundary(0xAA39, 3); g_cpu.Y = nes_read(0x03); FLAG_NZ(g_cpu.Y);
label_AA3B:;
    /* $AA3B: B1 */ nes_instruction_boundary(0xAA3B, 5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA3D:;
    /* $AA3D: 29 */ nes_instruction_boundary(0xAA3D, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_AA3F:;
    /* $AA3F: 09 */ nes_instruction_boundary(0xAA3F, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_AA41:;
    /* $AA41: AA */ nes_instruction_boundary(0xAA41, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AA42:;
    /* $AA42: B1 */ nes_instruction_boundary(0xAA42, 5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA44:;
    /* $AA44: 0A */ nes_instruction_boundary(0xAA44, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AA45:;
    /* $AA45: 0A */ nes_instruction_boundary(0xAA45, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AA46:;
    /* $AA46: 0A */ nes_instruction_boundary(0xAA46, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AA47:;
    /* $AA47: 0A */ nes_instruction_boundary(0xAA47, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AA48:;
    /* $AA48: 09 */ nes_instruction_boundary(0xAA48, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_AA4A:;
    /* $AA4A: A8 */ nes_instruction_boundary(0xAA4A, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA4B:;
    /* $AA4B: 68 */ nes_instruction_boundary(0xAA4B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_AA4C:;
    /* $AA4C: 20 */ nes_instruction_boundary(0xAA4C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A4E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA4C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA4F:;
    /* $AA4F: C9 */ nes_instruction_boundary(0xAA4F, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_AA51:;
    /* $AA51: F0 */ nes_instruction_boundary(0xAA51, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA84; }
label_AA53:;
    /* $AA53: A8 */ nes_instruction_boundary(0xAA53, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA54:;
    /* $AA54: A5 */ nes_instruction_boundary(0xAA54, 3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_AA56:;
    /* $AA56: 99 */ nes_instruction_boundary(0xAA56, 5); nes_write((0x0576 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AA59:;
    /* $AA59: A5 */ nes_instruction_boundary(0xAA59, 3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_AA5B:;
    /* $AA5B: C9 */ nes_instruction_boundary(0xAA5B, 2); { int r=g_cpu.A-0xB0; g_cpu.C=(g_cpu.A>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_AA5D:;
    /* $AA5D: 90 */ nes_instruction_boundary(0xAA5D, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA84; }
label_AA5F:;
    /* $AA5F: C9 */ nes_instruction_boundary(0xAA5F, 2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_AA61:;
    /* $AA61: B0 */ nes_instruction_boundary(0xAA61, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AA84; }
label_AA63:;
    /* $AA63: C9 */ nes_instruction_boundary(0xAA63, 2); { int r=g_cpu.A-0xD0; g_cpu.C=(g_cpu.A>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_AA65:;
    /* $AA65: 90 */ nes_instruction_boundary(0xAA65, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AA71; }
label_AA67:;
    /* $AA67: 98 */ nes_instruction_boundary(0xAA67, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AA68:;
    /* $AA68: 09 */ nes_instruction_boundary(0xAA68, 2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_AA6A:;
    /* $AA6A: 8D */ nes_instruction_boundary(0xAA6A, 4); nes_write(0x059A, g_cpu.A);
label_AA6D:;
    /* $AA6D: A9 */ nes_instruction_boundary(0xAA6D, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_AA6F:;
    /* $AA6F: D0 */ nes_instruction_boundary(0xAA6F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA76; }
label_AA71:;
    /* $AA71: 8C */ nes_instruction_boundary(0xAA71, 4); nes_write(0x059A, g_cpu.Y);
label_AA74:;
    /* $AA74: A9 */ nes_instruction_boundary(0xAA74, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA76:;
    /* $AA76: 8D */ nes_instruction_boundary(0xAA76, 4); nes_write(0x059B, g_cpu.A);
label_AA79:;
    /* $AA79: A9 */ nes_instruction_boundary(0xAA79, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA7B:;
    /* $AA7B: 8D */ nes_instruction_boundary(0xAA7B, 4); nes_write(0x66E9, g_cpu.A);
label_AA7E:;
    /* $AA7E: B9 */ nes_instruction_boundary(0xAA7E, 4); g_cpu.A = nes_read((0x6128 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA81:;
    /* $AA81: 8D */ nes_instruction_boundary(0xAA81, 4); nes_write(0x059C, g_cpu.A);
label_AA84:;
    /* $AA84: A4 */ nes_instruction_boundary(0xAA84, 3); g_cpu.Y = nes_read(0x03); FLAG_NZ(g_cpu.Y);
label_AA86:;
    /* $AA86: 60 */ nes_instruction_boundary(0xAA86, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F476(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F476");
#endif
label_F476:;
    /* $F476: B9 */ nes_instruction_boundary(0xF476, 4); g_cpu.A = nes_read((0xF484 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F479:;
    /* $F479: 85 */ nes_instruction_boundary(0xF479, 3); nes_write(0x01, g_cpu.A);
label_F47B:;
    /* $F47B: B9 */ nes_instruction_boundary(0xF47B, 4); g_cpu.A = nes_read((0xF49C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F47E:;
    /* $F47E: 48 */ nes_instruction_boundary(0xF47E, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F47F:;
    /* $F47F: B9 */ nes_instruction_boundary(0xF47F, 4); g_cpu.A = nes_read((0xF490 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F482:;
    /* $F482: 48 */ nes_instruction_boundary(0xF482, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F483:;
    /* $F483: 60 */ nes_instruction_boundary(0xF483, 6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address_tail(((uint16_t)_hi<<8|_lo)+1, -1); }
    
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_DF5E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DF5E");
#endif
label_DF5E:;
    /* $DF5E: 36 */ nes_instruction_boundary(0xDF5E, 6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_DF60:;
    /* $DF60: 60 */ nes_instruction_boundary(0xDF60, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_E682(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E682");
#endif
label_E682:;
    /* $E682: 8C */ nes_instruction_boundary(0xE682, 4); nes_write(0xADA3, g_cpu.Y);
label_E685:;
    /* $E685: 7D */ nes_instruction_boundary(0xE685, 4); { uint8_t m=nes_read((0x2005 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E688:;
    /* $E688: 52 */ nes_instruction_boundary(0xE688, 2); /* ILLEGAL $52 — skip 1 */
label_E689:;
    /* $E689: F0 */ nes_instruction_boundary(0xE689, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x062B), -1); return; }
label_E68B:;
    /* $E68B: 00 */ nes_instruction_boundary(0xE68B, 7); nes_brk_executed(0xE68B); return;
}

void func_E12F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E12F");
#endif
label_E12F:;
    /* $E12F: 03 */ nes_instruction_boundary(0xE12F, 8); { uint16_t a=nes_read16zp((0x20 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_E131:;
    /* $E131: F7 */ nes_instruction_boundary(0xE131, 6); { uint16_t a=(0xE1 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_E133:;
    /* $E133: 68 */ nes_instruction_boundary(0xE133, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E134:;
    /* $E134: C9 */ nes_instruction_boundary(0xE134, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_E136:;
    /* $E136: 90 */ nes_instruction_boundary(0xE136, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_E145; }
label_E138:;
    /* $E138: C9 */ nes_instruction_boundary(0xE138, 2); { int r=g_cpu.A-0xC0; g_cpu.C=(g_cpu.A>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_E13A:;
    /* $E13A: B0 */ nes_instruction_boundary(0xE13A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_E145; }
label_E13C:;
    /* $E13C: A5 */ nes_instruction_boundary(0xE13C, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_E13E:;
    /* $E13E: 85 */ nes_instruction_boundary(0xE13E, 3); nes_write(0x05, g_cpu.A);
label_E140:;
    /* $E140: A5 */ nes_instruction_boundary(0xE140, 3); g_cpu.A = nes_read(0x06); FLAG_NZ(g_cpu.A);
label_E142:;
    /* $E142: 4C */ nes_instruction_boundary(0xE142, 3); nes_cpu_instruction_boundary(0xE154, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E154(); g_code_window_base = _swb; } return;
label_E145:;
    /* $E145: A5 */ nes_instruction_boundary(0xE145, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_E147:;
    /* $E147: 49 */ nes_instruction_boundary(0xE147, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_E149:;
    /* $E149: 18 */ nes_instruction_boundary(0xE149, 2); g_cpu.C = 0;
label_E14A:;
    /* $E14A: 69 */ nes_instruction_boundary(0xE14A, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_E14C:;
    /* $E14C: 85 */ nes_instruction_boundary(0xE14C, 3); nes_write(0x05, g_cpu.A);
label_E14E:;
    /* $E14E: A5 */ nes_instruction_boundary(0xE14E, 3); g_cpu.A = nes_read(0x06); FLAG_NZ(g_cpu.A);
label_E150:;
    /* $E150: 49 */ nes_instruction_boundary(0xE150, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_E152:;
    /* $E152: 69 */ nes_instruction_boundary(0xE152, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_E154:;
    /* $E154: 85 */ nes_instruction_boundary(0xE154, 3); nes_write(0x06, g_cpu.A);
label_E156:;
    /* $E156: 60 */ nes_instruction_boundary(0xE156, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D29A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D29A");
#endif
label_D29A:;
    /* $D29A: 1E */ nes_instruction_boundary(0xD29A, 7); { uint16_t a=(0x1F85 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D29D:;
    /* $D29D: 68 */ nes_instruction_boundary(0xD29D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_D29E:;
    /* $D29E: 85 */ nes_instruction_boundary(0xD29E, 3); nes_write(0x1E, g_cpu.A);
label_D2A0:;
    /* $D2A0: A9 */ nes_instruction_boundary(0xD2A0, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_D2A2:;
    /* $D2A2: 4C */ nes_instruction_boundary(0xD2A2, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_E065(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_E065");
#endif
label_E065:;
    /* $E065: 0B */ nes_instruction_boundary(0xE065, 2); g_cpu.A &= 0x66; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_E067:;
    /* $E067: 0B */ nes_instruction_boundary(0xE067, 2); g_cpu.A &= 0xAA; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_E069:;
    /* $E069: D0 */ nes_instruction_boundary(0xE069, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0061), -1); return; }
label_E06B:;
    /* $E06B: 85 */ nes_instruction_boundary(0xE06B, 3); nes_write(0x09, g_cpu.A);
label_E06D:;
    /* $E06D: A5 */ nes_instruction_boundary(0xE06D, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_E06F:;
    /* $E06F: F0 */ nes_instruction_boundary(0xE06F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_E07B; }
label_E071:;
    /* $E071: 4A */ nes_instruction_boundary(0xE071, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_E072:;
    /* $E072: 66 */ nes_instruction_boundary(0xE072, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E074:;
    /* $E074: 46 */ nes_instruction_boundary(0xE074, 5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_E076:;
    /* $E076: 66 */ nes_instruction_boundary(0xE076, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_E078:;
    /* $E078: AA */ nes_instruction_boundary(0xE078, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_E079:;
    /* $E079: D0 */ nes_instruction_boundary(0xE079, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xE071, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E071;
    }
label_E07B:;
    /* $E07B: A6 */ nes_instruction_boundary(0xE07B, 3); g_cpu.X = nes_read(0x08); FLAG_NZ(g_cpu.X);
label_E07D:;
    /* $E07D: A9 */ nes_instruction_boundary(0xE07D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_E07F:;
    /* $E07F: A4 */ nes_instruction_boundary(0xE07F, 3); g_cpu.Y = nes_read(0x0A); FLAG_NZ(g_cpu.Y);
label_E081:;
    /* $E081: D0 */ nes_instruction_boundary(0xE081, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E087; }
label_E083:;
    /* $E083: A0 */ nes_instruction_boundary(0xE083, 2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_E085:;
    /* $E085: D0 */ nes_instruction_boundary(0xE085, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E0A3; }
label_E087:;
    /* $E087: 20 */ nes_instruction_boundary(0xE087, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0089); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC56B, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xE087, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_E08A:;
    /* $E08A: 85 */ nes_instruction_boundary(0xE08A, 3); nes_write(0x08, g_cpu.A);
label_E08C:;
    /* $E08C: 86 */ nes_instruction_boundary(0xE08C, 3); nes_write(0x09, g_cpu.X);
label_E08E:;
    /* $E08E: A0 */ nes_instruction_boundary(0xE08E, 2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_E090:;
    /* $E090: A5 */ nes_instruction_boundary(0xE090, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_E092:;
    /* $E092: D9 */ nes_instruction_boundary(0xE092, 4); { uint8_t m=nes_read((0xE0E2 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_E095:;
    /* $E095: 90 */ nes_instruction_boundary(0xE095, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_E0A0; }
label_E097:;
    /* $E097: D0 */ nes_instruction_boundary(0xE097, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_E0A3; }
label_E099:;
    /* $E099: A5 */ nes_instruction_boundary(0xE099, 3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_E09B:;
    /* $E09B: D9 */ nes_instruction_boundary(0xE09B, 4); { uint8_t m=nes_read((0xE0D1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_E09E:;
    /* $E09E: B0 */ nes_instruction_boundary(0xE09E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_E0A3; }
label_E0A0:;
    /* $E0A0: 88 */ nes_instruction_boundary(0xE0A0, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_E0A1:;
    /* $E0A1: D0 */ nes_instruction_boundary(0xE0A1, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xE090, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_E090;
    }
label_E0A3:;
    /* $E0A3: 68 */ nes_instruction_boundary(0xE0A3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E0A4:;
    /* $E0A4: AA */ nes_instruction_boundary(0xE0A4, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_E0A5:;
    /* $E0A5: 85 */ nes_instruction_boundary(0xE0A5, 3); nes_write(0x10, g_cpu.A);
label_E0A7:;
    /* $E0A7: 98 */ nes_instruction_boundary(0xE0A7, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_E0A8:;
    /* $E0A8: 46 */ nes_instruction_boundary(0xE0A8, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_E0AA:;
    /* $E0AA: B0 */ nes_instruction_boundary(0xE0AA, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_E0B2; }
label_E0AC:;
    /* $E0AC: 85 */ nes_instruction_boundary(0xE0AC, 3); nes_write(0x00, g_cpu.A);
label_E0AE:;
    /* $E0AE: A9 */ nes_instruction_boundary(0xE0AE, 2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_E0B0:;
    /* $E0B0: E5 */ nes_instruction_boundary(0xE0B0, 3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E0B2:;
    /* $E0B2: 46 */ nes_instruction_boundary(0xE0B2, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_E0B4:;
    /* $E0B4: B0 */ nes_instruction_boundary(0xE0B4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_E0BC; }
label_E0B6:;
    /* $E0B6: 85 */ nes_instruction_boundary(0xE0B6, 3); nes_write(0x00, g_cpu.A);
label_E0B8:;
    /* $E0B8: A9 */ nes_instruction_boundary(0xE0B8, 2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_E0BA:;
    /* $E0BA: E5 */ nes_instruction_boundary(0xE0BA, 3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E0BC:;
    /* $E0BC: 18 */ nes_instruction_boundary(0xE0BC, 2); g_cpu.C = 0;
label_E0BD:;
    /* $E0BD: 7D */ nes_instruction_boundary(0xE0BD, 4); { uint8_t m=nes_read((0xE0CD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_E0C0:;
    /* $E0C0: 29 */ nes_instruction_boundary(0xE0C0, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_E0C2:;
    /* $E0C2: 0A */ nes_instruction_boundary(0xE0C2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_E0C3:;
    /* $E0C3: 0A */ nes_instruction_boundary(0xE0C3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_E0C4:;
    /* $E0C4: 85 */ nes_instruction_boundary(0xE0C4, 3); nes_write(0x10, g_cpu.A);
label_E0C6:;
    /* $E0C6: 68 */ nes_instruction_boundary(0xE0C6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E0C7:;
    /* $E0C7: A8 */ nes_instruction_boundary(0xE0C7, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_E0C8:;
    /* $E0C8: 68 */ nes_instruction_boundary(0xE0C8, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_E0C9:;
    /* $E0C9: AA */ nes_instruction_boundary(0xE0C9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_E0CA:;
    /* $E0CA: A5 */ nes_instruction_boundary(0xE0CA, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_E0CC:;
    /* $E0CC: 60 */ nes_instruction_boundary(0xE0CC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D269_body(int _entry) {
    switch (_entry) {
        case 1: goto label_D26B;
    }
label_D269:;
    /* $D269: A9 */ nes_instruction_boundary(0xD269, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D26B:;
    /* $D26B: 4C */ nes_instruction_boundary(0xD26B, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D269(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D269");
#endif
    func_D269_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D26B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D26B");
#endif
    func_D269_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D24D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D24D");
#endif
label_D24D:;
    /* $D24D: 4C */ nes_instruction_boundary(0xD24D, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_FD59(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FD59");
#endif
label_FD59:;
    /* $FD59: F1 */ nes_instruction_boundary(0xFD59, 5); { uint8_t m=nes_read((nes_read16zp(0xAD) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FD5B:;
    /* $FD5B: 65 */ nes_instruction_boundary(0xFD5B, 3); { uint8_t m=nes_read(0x37); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FD5D:;
    /* $FD5D: B4 */ nes_instruction_boundary(0xFD5D, 4); g_cpu.Y = nes_read((0xAC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_FD5F:;
    /* $FD5F: 5A */ nes_instruction_boundary(0xFD5F, 2); /* NOP */
label_FD60:;
    /* $FD60: 4D */ nes_instruction_boundary(0xFD60, 4); g_cpu.A ^= nes_read(0x3E9F); FLAG_NZ(g_cpu.A);
label_FD63:;
    /* $FD63: 6D */ nes_instruction_boundary(0xFD63, 4); { uint8_t m=nes_read(0xA53C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FD66:;
    /* $FD66: B2 */ nes_instruction_boundary(0xFD66, 2); /* ILLEGAL $B2 — skip 1 */
label_FD67:;
    /* $FD67: 24 */ nes_instruction_boundary(0xFD67, 3); { uint8_t m=nes_read(0xA9); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_FD69:;
    /* $FD69: A2 */ nes_instruction_boundary(0xFD69, 2); g_cpu.X = 0x92; FLAG_NZ(g_cpu.X);
label_FD6B:;
    /* $FD6B: 86 */ nes_instruction_boundary(0xFD6B, 3); nes_write(0xA9, g_cpu.X);
label_FD6D:;
    /* $FD6D: 44 */ nes_instruction_boundary(0xFD6D, 3); (void)nes_read(0x45); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FD6F:;
    /* $FD6F: EE */ nes_instruction_boundary(0xFD6F, 6); { uint16_t a=0x5E2C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FD72:;
    /* $FD72: AA */ nes_instruction_boundary(0xFD72, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FD73:;
    /* $FD73: 2D */ nes_instruction_boundary(0xFD73, 4); g_cpu.A &= nes_read(0x53AE); FLAG_NZ(g_cpu.A);
label_FD76:;
    /* $FD76: 9F */ nes_instruction_boundary(0xFD76, 5); /* ILLEGAL $9F — skip 3 */
label_FD79:;
    /* $FD79: 3D */ nes_instruction_boundary(0xFD79, 4); g_cpu.A &= nes_read((0x8D4E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FD7C:;
    /* $FD7C: 3B */ nes_instruction_boundary(0xFD7C, 7); { uint16_t a=(0xA98A + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_FD7F:;
    /* $FD7F: E5 */ nes_instruction_boundary(0xFD7F, 3); { uint8_t m=nes_read(0xC8); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FD81:;
    /* $FD81: B2 */ nes_instruction_boundary(0xFD81, 2); /* ILLEGAL $B2 — skip 1 */
label_FD82:;
    /* $FD82: 2C */ nes_instruction_boundary(0xFD82, 4); { uint8_t m=nes_read(0x5234); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_FD85:;
    /* $FD85: D4 */ nes_instruction_boundary(0xFD85, 4); (void)nes_read((0x59 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FD87:;
    /* $FD87: B1 */ nes_instruction_boundary(0xFD87, 5); g_cpu.A = nes_read((nes_read16zp(0xD2) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FD89:;
    /* $FD89: 8A */ nes_instruction_boundary(0xFD89, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FD8A:;
    /* $FD8A: 55 */ nes_instruction_boundary(0xFD8A, 4); g_cpu.A ^= nes_read((0xC3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FD8C:;
    /* $FD8C: 5B */ nes_instruction_boundary(0xFD8C, 7); { uint16_t a=(0x55A9 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_FD8F:;
    /* $FD8F: 8B */ nes_instruction_boundary(0xFD8F, 2); /* ILLEGAL $8B — skip 2 */
label_FD91:;
    /* $FD91: 7C */ nes_instruction_boundary(0xFD91, 4); (void)nes_read((0x6C79 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FD94:;
    /* $FD94: 2B */ nes_instruction_boundary(0xFD94, 2); g_cpu.A &= 0xCE; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_FD96:;
    /* $FD96: F2 */ nes_instruction_boundary(0xFD96, 2); /* ILLEGAL $F2 — skip 1 */
label_FD97:;
    /* $FD97: 64 */ nes_instruction_boundary(0xFD97, 3); (void)nes_read(0x31); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FD99:;
    /* $FD99: 8E */ nes_instruction_boundary(0xFD99, 4); nes_write(0x4564, g_cpu.X);
label_FD9C:;
    /* $FD9C: 72 */ nes_instruction_boundary(0xFD9C, 2); /* ILLEGAL $72 — skip 1 */
label_FD9D:;
    /* $FD9D: 64 */ nes_instruction_boundary(0xFD9D, 3); (void)nes_read(0xD1); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FD9F:;
    /* $FD9F: 92 */ nes_instruction_boundary(0xFD9F, 2); /* ILLEGAL $92 — skip 1 */
label_FDA0:;
    /* $FDA0: E3 */ nes_instruction_boundary(0xFDA0, 8); { uint16_t a=nes_read16zp((0x54 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FDA2:;
    /* $FDA2: AD */ nes_instruction_boundary(0xFDA2, 4); g_cpu.A = nes_read(0x355A); FLAG_NZ(g_cpu.A);
label_FDA5:;
    /* $FDA5: 55 */ nes_instruction_boundary(0xFDA5, 4); g_cpu.A ^= nes_read((0xD7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FDA7:;
    /* $FDA7: 58 */ nes_instruction_boundary(0xFDA7, 2); g_cpu.I = 0;
label_FDA8:;
    /* $FDA8: 1E */ nes_instruction_boundary(0xFDA8, 7); { uint16_t a=(0x551D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FDAB:;
    /* $FDAB: 4E */ nes_instruction_boundary(0xFDAB, 6); { uint16_t a=0x571D; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FDAE:;
    /* $FDAE: 56 */ nes_instruction_boundary(0xFDAE, 6); { uint16_t a=(0x55 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FDB0:;
    /* $FDB0: CB */ nes_instruction_boundary(0xFDB0, 2); { uint8_t t=(uint8_t)(g_cpu.A & g_cpu.X); g_cpu.C=(t>=0xAA)?1:0; g_cpu.X=(t-0xAA)&0xFF; FLAG_NZ(g_cpu.X); }
label_FDB2:;
    /* $FDB2: AA */ nes_instruction_boundary(0xFDB2, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDB3:;
    /* $FDB3: 2A */ nes_instruction_boundary(0xFDB3, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_FDB4:;
    /* $FDB4: 69 */ nes_instruction_boundary(0xFDB4, 2); { uint16_t r = g_cpu.A + 0xA5 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xA5); g_cpu.A=r&0xFF; }
label_FDB6:;
    /* $FDB6: 4A */ nes_instruction_boundary(0xFDB6, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FDB7:;
    /* $FDB7: AA */ nes_instruction_boundary(0xFDB7, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDB8:;
    /* $FDB8: AA */ nes_instruction_boundary(0xFDB8, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDB9:;
    /* $FDB9: 4A */ nes_instruction_boundary(0xFDB9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FDBA:;
    /* $FDBA: 4D */ nes_instruction_boundary(0xFDBA, 4); g_cpu.A ^= nes_read(0x316A); FLAG_NZ(g_cpu.A);
label_FDBD:;
    /* $FDBD: 4D */ nes_instruction_boundary(0xFDBD, 4); g_cpu.A ^= nes_read(0xA9D3); FLAG_NZ(g_cpu.A);
label_FDC0:;
    /* $FDC0: 6A */ nes_instruction_boundary(0xFDC0, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_FDC1:;
    /* $FDC1: AD */ nes_instruction_boundary(0xFDC1, 4); g_cpu.A = nes_read(0x5C7A); FLAG_NZ(g_cpu.A);
label_FDC4:;
    /* $FDC4: 65 */ nes_instruction_boundary(0xFDC4, 3); { uint8_t m=nes_read(0xAB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FDC6:;
    /* $FDC6: AA */ nes_instruction_boundary(0xFDC6, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDC7:;
    /* $FDC7: AC */ nes_instruction_boundary(0xFDC7, 4); g_cpu.Y = nes_read(0x72CA); FLAG_NZ(g_cpu.Y);
label_FDCA:;
    /* $FDCA: AA */ nes_instruction_boundary(0xFDCA, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDCB:;
    /* $FDCB: 4A */ nes_instruction_boundary(0xFDCB, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FDCC:;
    /* $FDCC: B5 */ nes_instruction_boundary(0xFDCC, 4); g_cpu.A = nes_read((0xD0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FDCE:;
    /* $FDCE: 8A */ nes_instruction_boundary(0xFDCE, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FDCF:;
    /* $FDCF: 95 */ nes_instruction_boundary(0xFDCF, 4); nes_write((0xAC + g_cpu.X) & 0xFF, g_cpu.A);
label_FDD1:;
    /* $FDD1: 54 */ nes_instruction_boundary(0xFDD1, 4); (void)nes_read((0x95 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FDD3:;
    /* $FDD3: 6C */ nes_instruction_boundary(0xFDD3, 5); { uint16_t _jt = nes_read16_jmpbug(0x52D9); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_ED37(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ED37");
#endif
label_ED37:;
    /* $ED37: 80 */ nes_instruction_boundary(0xED37, 2); /* NOP */
label_ED39:;
    /* $ED39: 8A */ nes_instruction_boundary(0xED39, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_ED3A:;
    /* $ED3A: E9 */ nes_instruction_boundary(0xED3A, 2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ED3C:;
    /* $ED3C: 26 */ nes_instruction_boundary(0xED3C, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ED3E:;
    /* $ED3E: C9 */ nes_instruction_boundary(0xED3E, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_ED40:;
    /* $ED40: B0 */ nes_instruction_boundary(0xED40, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_ED46; }
label_ED42:;
    /* $ED42: C0 */ nes_instruction_boundary(0xED42, 2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_ED44:;
    /* $ED44: 90 */ nes_instruction_boundary(0xED44, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ED4B; }
label_ED46:;
    /* $ED46: 98 */ nes_instruction_boundary(0xED46, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_ED47:;
    /* $ED47: E9 */ nes_instruction_boundary(0xED47, 2); { uint8_t m=0xC0; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ED49:;
    /* $ED49: A8 */ nes_instruction_boundary(0xED49, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_ED4A:;
    /* $ED4A: 38 */ nes_instruction_boundary(0xED4A, 2); g_cpu.C = 1;
label_ED4B:;
    /* $ED4B: 26 */ nes_instruction_boundary(0xED4B, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ED4D:;
    /* $ED4D: A6 */ nes_instruction_boundary(0xED4D, 3); g_cpu.X = nes_read(0x00); FLAG_NZ(g_cpu.X);
label_ED4F:;
    /* $ED4F: 68 */ nes_instruction_boundary(0xED4F, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_ED50:;
    /* $ED50: 18 */ nes_instruction_boundary(0xED50, 2); g_cpu.C = 0;
label_ED51:;
    /* $ED51: 7D */ nes_instruction_boundary(0xED51, 4); { uint8_t m=nes_read((0x676D + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ED54:;
    /* $ED54: 60 */ nes_instruction_boundary(0xED54, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_CBAB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CBAB");
#endif
label_CBAB:;
    /* $CBAB: 06 */ nes_instruction_boundary(0xCBAB, 5); { uint16_t a=0x68; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_CBAD:;
    /* $CBAD: 68 */ nes_instruction_boundary(0xCBAD, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CBAE:;
    /* $CBAE: 68 */ nes_instruction_boundary(0xCBAE, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CBAF:;
    /* $CBAF: A9 */ nes_instruction_boundary(0xCBAF, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_CBB1:;
    /* $CBB1: 60 */ nes_instruction_boundary(0xCBB1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EEC9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EEC9");
#endif
label_EEC9:;
    /* $EEC9: 84 */ nes_instruction_boundary(0xEEC9, 3); nes_write(0x29, g_cpu.Y);
label_EECB:;
    /* $EECB: 03 */ nes_instruction_boundary(0xEECB, 8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_EECD:;
    /* $EECD: 20 */ nes_instruction_boundary(0xEECD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ECF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEECD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EED0:;
    /* $EED0: 68 */ nes_instruction_boundary(0xEED0, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_EED1:;
    /* $EED1: 38 */ nes_instruction_boundary(0xEED1, 2); g_cpu.C = 1;
label_EED2:;
    /* $EED2: 60 */ nes_instruction_boundary(0xEED2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EED4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EED4");
#endif
label_EED4:;
    /* $EED4: 3B */ nes_instruction_boundary(0xEED4, 7); { uint16_t a=(0xA9F0 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_EED7:;
    /* $EED7: FF */ nes_instruction_boundary(0xEED7, 7); { uint16_t a=(0x18AA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_EEDA:;
    /* $EEDA: 60 */ nes_instruction_boundary(0xEEDA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_ECA8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ECA8");
#endif
label_ECA8:;
    /* $ECA8: 08 */ nes_instruction_boundary(0xECA8, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_ECA9:;
    /* $ECA9: 00 */ nes_instruction_boundary(0xECA9, 7); nes_brk_executed(0xECA9); return;
}

void func_CB34_body(int _entry) {
    switch (_entry) {
        case 1: goto label_CB40;
    }
label_CB34:;
    /* $CB34: CC */ nes_instruction_boundary(0xCB34, 4); { uint8_t m=nes_read(0x0181); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_CB37:;
    /* $CB37: D0 */ nes_instruction_boundary(0xCB37, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B1A), -1); return; }
label_CB39:;
    /* $CB39: A5 */ nes_instruction_boundary(0xCB39, 3); g_cpu.A = nes_read(0x60); FLAG_NZ(g_cpu.A);
label_CB3B:;
    /* $CB3B: 8D */ nes_instruction_boundary(0xCB3B, 4); nes_write(0x2005, g_cpu.A);
label_CB3E:;
    /* $CB3E: A5 */ nes_instruction_boundary(0xCB3E, 3); g_cpu.A = nes_read(0xEA); FLAG_NZ(g_cpu.A);
label_CB40:;
    /* $CB40: 8D */ nes_instruction_boundary(0xCB40, 4); nes_write(0x2005, g_cpu.A);
label_CB43:;
    /* $CB43: A9 */ nes_instruction_boundary(0xCB43, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_CB45:;
    /* $CB45: 85 */ nes_instruction_boundary(0xCB45, 3); nes_write(0x65, g_cpu.A);
label_CB47:;
    /* $CB47: A5 */ nes_instruction_boundary(0xCB47, 3); g_cpu.A = nes_read(0x5B); FLAG_NZ(g_cpu.A);
label_CB49:;
    /* $CB49: 4C */ nes_instruction_boundary(0xCB49, 3); nes_cpu_instruction_boundary(0xCB66, 2); call_by_address_tail(0xCB66, -1); return;
}

void func_CB34(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CB34");
#endif
    func_CB34_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CB40(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CB40");
#endif
    func_CB34_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CB0B_body(int _entry) {
    switch (_entry) {
        case 1: goto label_CB10;
        case 2: goto label_CB17;
        case 3: goto label_CB0E;
        case 4: goto label_CB15;
        case 5: goto label_CB0D;
    }
label_CB0B:;
    /* $CB0B: A5 */ nes_instruction_boundary(0xCB0B, 3); g_cpu.A = nes_read(0x60); FLAG_NZ(g_cpu.A);
label_CB0D:;
    /* $CB0D: 18 */ nes_instruction_boundary(0xCB0D, 2); g_cpu.C = 0;
label_CB0E:;
    /* $CB0E: 69 */ nes_instruction_boundary(0xCB0E, 2); { uint16_t r = g_cpu.A + 0x07 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x07); g_cpu.A=r&0xFF; }
label_CB10:;
    /* $CB10: 85 */ nes_instruction_boundary(0xCB10, 3); nes_write(0x60, g_cpu.A);
label_CB12:;
    /* $CB12: 8D */ nes_instruction_boundary(0xCB12, 4); nes_write(0x2005, g_cpu.A);
label_CB15:;
    /* $CB15: A5 */ nes_instruction_boundary(0xCB15, 3); g_cpu.A = nes_read(0xEA); FLAG_NZ(g_cpu.A);
label_CB17:;
    /* $CB17: 8D */ nes_instruction_boundary(0xCB17, 4); nes_write(0x2005, g_cpu.A);
label_CB1A:;
    /* $CB1A: 8C */ nes_instruction_boundary(0xCB1A, 4); nes_write(0x0181, g_cpu.Y);
label_CB1D:;
    /* $CB1D: A9 */ nes_instruction_boundary(0xCB1D, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_CB1F:;
    /* $CB1F: 85 */ nes_instruction_boundary(0xCB1F, 3); nes_write(0x30, g_cpu.A);
label_CB21:;
    /* $CB21: A9 */ nes_instruction_boundary(0xCB21, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_CB23:;
    /* $CB23: 85 */ nes_instruction_boundary(0xCB23, 3); nes_write(0x31, g_cpu.A);
label_CB25:;
    /* $CB25: A5 */ nes_instruction_boundary(0xCB25, 3); g_cpu.A = nes_read(0x36); FLAG_NZ(g_cpu.A);
label_CB27:;
    /* $CB27: 29 */ nes_instruction_boundary(0xCB27, 2); g_cpu.A &= 0xEF; FLAG_NZ(g_cpu.A);
label_CB29:;
    /* $CB29: 85 */ nes_instruction_boundary(0xCB29, 3); nes_write(0x2B, g_cpu.A);
label_CB2B:;
    /* $CB2B: A9 */ nes_instruction_boundary(0xCB2B, 2); g_cpu.A = 0xAF; FLAG_NZ(g_cpu.A);
label_CB2D:;
    /* $CB2D: A0 */ nes_instruction_boundary(0xCB2D, 2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_CB2F:;
    /* $CB2F: A2 */ nes_instruction_boundary(0xCB2F, 2); g_cpu.X = 0xF9; FLAG_NZ(g_cpu.X);
label_CB31:;
    /* $CB31: 4C */ nes_instruction_boundary(0xCB31, 3); nes_cpu_instruction_boundary(0xCB62, 2); call_by_address_tail(0xCB62, -1); return;
}

void func_CB0B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CB0B");
#endif
    func_CB0B_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CB10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CB10");
#endif
    func_CB0B_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CB17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CB17");
#endif
    func_CB0B_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CB0E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CB0E");
#endif
    func_CB0B_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CB15(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CB15");
#endif
    func_CB0B_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CB0D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CB0D");
#endif
    func_CB0B_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CCA_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CCA_b31");
#endif
label_8CCA:;
    /* $8CCA: BC */ nes_instruction_boundary(0x8CCA, 4); g_cpu.Y = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8CCD:;
    /* $8CCD: AD */ nes_instruction_boundary(0x8CCD, 4); g_cpu.A = nes_read(0x6031); FLAG_NZ(g_cpu.A);
label_8CD0:;
    /* $8CD0: 99 */ nes_instruction_boundary(0x8CD0, 5); nes_write((0x63C0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8CD3:;
    /* $8CD3: 68 */ nes_instruction_boundary(0x8CD3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8CD4:;
    /* $8CD4: 99 */ nes_instruction_boundary(0x8CD4, 5); nes_write((0x63A0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8CD7:;
    /* $8CD7: 68 */ nes_instruction_boundary(0x8CD7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8CD8:;
    /* $8CD8: 99 */ nes_instruction_boundary(0x8CD8, 5); nes_write((0x6380 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8CDB:;
    /* $8CDB: A9 */ nes_instruction_boundary(0x8CDB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8CDD:;
    /* $8CDD: 99 */ nes_instruction_boundary(0x8CDD, 5); nes_write((0x6360 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8CE0:;
    /* $8CE0: 99 */ nes_instruction_boundary(0x8CE0, 5); nes_write((0x6340 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8CE3:;
    /* $8CE3: 8A */ nes_instruction_boundary(0x8CE3, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8CE4:;
    /* $8CE4: 60 */ nes_instruction_boundary(0x8CE4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8DCB_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DCB_b31");
#endif
label_8DCB:;
    /* $8DCB: 26 */ nes_instruction_boundary(0x8DCB, 5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCD:;
    /* $8DCD: 0A */ nes_instruction_boundary(0x8DCD, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCE:;
    /* $8DCE: 26 */ nes_instruction_boundary(0x8DCE, 5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD0:;
    /* $8DD0: 0A */ nes_instruction_boundary(0x8DD0, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DD1:;
    /* $8DD1: 26 */ nes_instruction_boundary(0x8DD1, 5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD3:;
    /* $8DD3: 69 */ nes_instruction_boundary(0x8DD3, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8DD5:;
    /* $8DD5: 85 */ nes_instruction_boundary(0x8DD5, 3); nes_write(0x20, g_cpu.A);
label_8DD7:;
    /* $8DD7: A5 */ nes_instruction_boundary(0x8DD7, 3); g_cpu.A = nes_read(0x21); FLAG_NZ(g_cpu.A);
label_8DD9:;
    /* $8DD9: 69 */ nes_instruction_boundary(0x8DD9, 2); { uint16_t r = g_cpu.A + 0x64 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x64); g_cpu.A=r&0xFF; }
label_8DDB:;
    /* $8DDB: 85 */ nes_instruction_boundary(0x8DDB, 3); nes_write(0x21, g_cpu.A);
label_8DDD:;
    /* $8DDD: A0 */ nes_instruction_boundary(0x8DDD, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8DDF:;
    /* $8DDF: B1 */ nes_instruction_boundary(0x8DDF, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE1:;
    /* $8DE1: C9 */ nes_instruction_boundary(0x8DE1, 2); { int r=g_cpu.A-0x50; g_cpu.C=(g_cpu.A>=0x50)?1:0; FLAG_NZ(r&0xFF); }
label_8DE3:;
    /* $8DE3: 90 */ nes_instruction_boundary(0x8DE3, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8E03; }
label_8DE5:;
    /* $8DE5: 48 */ nes_instruction_boundary(0x8DE5, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE6:;
    /* $8DE6: 29 */ nes_instruction_boundary(0x8DE6, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8DE8:;
    /* $8DE8: 9D */ nes_instruction_boundary(0x8DE8, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DEB:;
    /* $8DEB: 68 */ nes_instruction_boundary(0x8DEB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8DEC:;
    /* $8DEC: 38 */ nes_instruction_boundary(0x8DEC, 2); g_cpu.C = 1;
label_8DED:;
    /* $8DED: E9 */ nes_instruction_boundary(0x8DED, 2); { uint8_t m=0x50; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DEF:;
    /* $8DEF: 4A */ nes_instruction_boundary(0x8DEF, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF0:;
    /* $8DF0: 4A */ nes_instruction_boundary(0x8DF0, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: 4A */ nes_instruction_boundary(0x8DF1, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF2:;
    /* $8DF2: 4A */ nes_instruction_boundary(0x8DF2, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF3:;
    /* $8DF3: AA */ nes_instruction_boundary(0x8DF3, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8DF4:;
    /* $8DF4: BD */ nes_instruction_boundary(0x8DF4, 4); g_cpu.A = nes_read((0xCEAF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DF7:;
    /* $8DF7: 8D */ nes_instruction_boundary(0x8DF7, 4); nes_write(0x6038, g_cpu.A);
label_8DFA:;
    /* $8DFA: BD */ nes_instruction_boundary(0x8DFA, 4); g_cpu.A = nes_read((0xCEB8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DFD:;
    /* $8DFD: 8D */ nes_instruction_boundary(0x8DFD, 4); nes_write(0x6039, g_cpu.A);
label_8E00:;
    /* $8E00: 6C */ nes_instruction_boundary(0x8E00, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_8E03:;
    /* $8E03: AA */ nes_instruction_boundary(0x8E03, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8E04:;
    /* $8E04: BD */ nes_instruction_boundary(0x8E04, 4); g_cpu.A = nes_read((0xCE31 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E07:;
    /* $8E07: 8D */ nes_instruction_boundary(0x8E07, 4); nes_write(0x6038, g_cpu.A);
label_8E0A:;
    /* $8E0A: BD */ nes_instruction_boundary(0x8E0A, 4); g_cpu.A = nes_read((0xCE70 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E0D:;
    /* $8E0D: 8D */ nes_instruction_boundary(0x8E0D, 4); nes_write(0x6039, g_cpu.A);
label_8E10:;
    /* $8E10: 6C */ nes_instruction_boundary(0x8E10, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8C8C_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C8C_b31");
#endif
label_8C8C:;
    /* $8C8C: 31 */ nes_instruction_boundary(0x8C8C, 5); g_cpu.A &= nes_read((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C8E:;
    /* $8C8E: B9 */ nes_instruction_boundary(0x8C8E, 4); g_cpu.A = nes_read((0xA0A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C91:;
    /* $8C91: 48 */ nes_instruction_boundary(0x8C91, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8C92:;
    /* $8C92: B9 */ nes_instruction_boundary(0x8C92, 4); g_cpu.A = nes_read((0xA117 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C95:;
    /* $8C95: A8 */ nes_instruction_boundary(0x8C95, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8C96:;
    /* $8C96: 68 */ nes_instruction_boundary(0x8C96, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C97:;
    /* $8C97: 20 */ nes_instruction_boundary(0x8C97, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C99); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCC4, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C97, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C9A:;
    /* $8C9A: 68 */ nes_instruction_boundary(0x8C9A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C9B:;
    /* $8C9B: 20 */ nes_instruction_boundary(0x8C9B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C9E:;
    /* $8C9E: 8A */ nes_instruction_boundary(0x8C9E, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8C9F:;
    /* $8C9F: 60 */ nes_instruction_boundary(0x8C9F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A98C_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A98C_b31");
#endif
label_A98C:;
    /* $A98C: B1 */ nes_instruction_boundary(0xA98C, 5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: C5 */ nes_instruction_boundary(0xA98E, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A990:;
    /* $A990: D0 */ nes_instruction_boundary(0xA990, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A995; }
label_A992:;
    /* $A992: 20 */ nes_instruction_boundary(0xA992, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0994); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA992, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A995:;
    /* $A995: C8 */ nes_instruction_boundary(0xA995, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A996:;
    /* $A996: D0 */ nes_instruction_boundary(0xA996, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0988), -1); return; }
label_A998:;
    /* $A998: A4 */ nes_instruction_boundary(0xA998, 3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C8 */ nes_instruction_boundary(0xA99A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A99B:;
    /* $A99B: 98 */ nes_instruction_boundary(0xA99B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 29 */ nes_instruction_boundary(0xA99C, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A99E:;
    /* $A99E: D0 */ nes_instruction_boundary(0xA99E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9AF; }
label_A9A0:;
    /* $A9A0: 98 */ nes_instruction_boundary(0xA9A0, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: 38 */ nes_instruction_boundary(0xA9A1, 2); g_cpu.C = 1;
label_A9A2:;
    /* $A9A2: E9 */ nes_instruction_boundary(0xA9A2, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9A4:;
    /* $A9A4: A8 */ nes_instruction_boundary(0xA9A4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9A5:;
    /* $A9A5: E6 */ nes_instruction_boundary(0xA9A5, 5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A7:;
    /* $A9A7: A5 */ nes_instruction_boundary(0xA9A7, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9A9:;
    /* $A9A9: 18 */ nes_instruction_boundary(0xA9A9, 2); g_cpu.C = 0;
label_A9AA:;
    /* $A9AA: 6D */ nes_instruction_boundary(0xA9AA, 4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 85 */ nes_instruction_boundary(0xA9AD, 3); nes_write(0x10, g_cpu.A);
label_A9AF:;
    /* $A9AF: 84 */ nes_instruction_boundary(0xA9AF, 3); nes_write(0x01, g_cpu.Y);
label_A9B1:;
    /* $A9B1: C6 */ nes_instruction_boundary(0xA9B1, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: D0 */ nes_instruction_boundary(0xA9B3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x096E), -1); return; }
label_A9B5:;
    /* $A9B5: 20 */ nes_instruction_boundary(0xA9B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B8:;
    /* $A9B8: 4C */ nes_instruction_boundary(0xA9B8, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_8501_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8501_b31");
#endif
label_8501:;
    /* $8501: C0 */ nes_instruction_boundary(0x8501, 2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_8503:;
    /* $8503: 30 */ nes_instruction_boundary(0x8503, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8525; }
label_8505:;
    /* $8505: 55 */ nes_instruction_boundary(0x8505, 4); g_cpu.A ^= nes_read((0xC5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8507:;
    /* $8507: 20 */ nes_instruction_boundary(0x8507, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0509); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8507, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_850A:;
    /* $850A: C6 */ nes_instruction_boundary(0x850A, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_850C:;
    /* $850C: D0 */ nes_instruction_boundary(0x850C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0504), -1); return; }
label_850E:;
    /* $850E: C6 */ nes_instruction_boundary(0x850E, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8510:;
    /* $8510: 10 */ nes_instruction_boundary(0x8510, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0504), -1); return; }
label_8512:;
    /* $8512: 68 */ nes_instruction_boundary(0x8512, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8513:;
    /* $8513: A8 */ nes_instruction_boundary(0x8513, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8514:;
    /* $8514: 4C */ nes_instruction_boundary(0x8514, 3); nes_cpu_instruction_boundary(0xC446, 2); call_by_address_tail(0xC446, -1); return;
label_8525:;
    /* $8525: 62 */ nes_instruction_boundary(0x8525, 2); /* ILLEGAL $62 — skip 1 */
label_8526:;
    /* $8526: C5 */ nes_instruction_boundary(0x8526, 3); { uint8_t m=nes_read(0xC6); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8528:;
    /* $8528: 00 */ nes_instruction_boundary(0x8528, 7); nes_brk_executed(0x8528); return;
}

void func_A900_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A900_b31");
#endif
label_A900:;
    /* $A900: A9 */ nes_instruction_boundary(0xA900, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A902:;
    /* $A902: 85 */ nes_instruction_boundary(0xA902, 3); nes_write(0x00, g_cpu.A);
label_A904:;
    /* $A904: A5 */ nes_instruction_boundary(0xA904, 3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_A906:;
    /* $A906: CD */ nes_instruction_boundary(0xA906, 4); { uint8_t m=nes_read(0x67EE); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A909:;
    /* $A909: B0 */ nes_instruction_boundary(0xA909, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A92E; }
label_A90B:;
    /* $A90B: A4 */ nes_instruction_boundary(0xA90B, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_A90D:;
    /* $A90D: CC */ nes_instruction_boundary(0xA90D, 4); { uint8_t m=nes_read(0x057E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A910:;
    /* $A910: B0 */ nes_instruction_boundary(0xA910, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A92E; }
label_A912:;
    /* $A912: B1 */ nes_instruction_boundary(0xA912, 5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A914:;
    /* $A914: 85 */ nes_instruction_boundary(0xA914, 3); nes_write(0x02, g_cpu.A);
label_A916:;
    /* $A916: C0 */ nes_instruction_boundary(0xA916, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ nes_instruction_boundary(0xA918, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A91E; }
label_A91A:;
    /* $A91A: 88 */ nes_instruction_boundary(0xA91A, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A91B:;
    /* $A91B: B1 */ nes_instruction_boundary(0xA91B, 5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A91D:;
    /* $A91D: A8 */ nes_instruction_boundary(0xA91D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A91E:;
    /* $A91E: C4 */ nes_instruction_boundary(0xA91E, 3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A920:;
    /* $A920: B0 */ nes_instruction_boundary(0xA920, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A92E; }
label_A922:;
    /* $A922: B1 */ nes_instruction_boundary(0xA922, 5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A924:;
    /* $A924: C5 */ nes_instruction_boundary(0xA924, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A926:;
    /* $A926: D0 */ nes_instruction_boundary(0xA926, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A92B; }
label_A928:;
    /* $A928: 20 */ nes_instruction_boundary(0xA928, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA928, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92B:;
    /* $A92B: C8 */ nes_instruction_boundary(0xA92B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A92C:;
    /* $A92C: D0 */ nes_instruction_boundary(0xA92C, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA91E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A91E;
    }
label_A92E:;
    /* $A92E: A5 */ nes_instruction_boundary(0xA92E, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 18 */ nes_instruction_boundary(0xA930, 2); g_cpu.C = 0;
label_A931:;
    /* $A931: 69 */ nes_instruction_boundary(0xA931, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A933:;
    /* $A933: 90 */ nes_instruction_boundary(0xA933, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A939; }
label_A935:;
    /* $A935: E6 */ nes_instruction_boundary(0xA935, 5); { uint16_t a=0x4B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A937:;
    /* $A937: E6 */ nes_instruction_boundary(0xA937, 5); { uint16_t a=0x10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A939:;
    /* $A939: 85 */ nes_instruction_boundary(0xA939, 3); nes_write(0x01, g_cpu.A);
label_A93B:;
    /* $A93B: C6 */ nes_instruction_boundary(0xA93B, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A93D:;
    /* $A93D: D0 */ nes_instruction_boundary(0xA93D, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA904, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A904;
    }
label_A93F:;
    /* $A93F: 20 */ nes_instruction_boundary(0xA93F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 4C */ nes_instruction_boundary(0xA942, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_9F85_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F85_b31");
#endif
label_9F85:;
    /* $9F85: 85 */ nes_instruction_boundary(0x9F85, 3); nes_write(0x17, g_cpu.A);
label_9F87:;
    /* $9F87: 20 */ nes_instruction_boundary(0x9F87, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1F89); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9F87, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9F8A:;
    /* $9F8A: A0 */ nes_instruction_boundary(0x9F8A, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9F8C:;
    /* $9F8C: D1 */ nes_instruction_boundary(0x9F8C, 5); { uint8_t m=nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F8E:;
    /* $9F8E: F0 */ nes_instruction_boundary(0x9F8E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9FA2; }
label_9F90:;
    /* $9F90: A5 */ nes_instruction_boundary(0x9F90, 3); g_cpu.A = nes_read(0x1E); FLAG_NZ(g_cpu.A);
label_9F92:;
    /* $9F92: 38 */ nes_instruction_boundary(0x9F92, 2); g_cpu.C = 1;
label_9F93:;
    /* $9F93: E9 */ nes_instruction_boundary(0x9F93, 2); { uint8_t m=0x06; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9F95:;
    /* $9F95: 85 */ nes_instruction_boundary(0x9F95, 3); nes_write(0x1E, g_cpu.A);
label_9F97:;
    /* $9F97: B0 */ nes_instruction_boundary(0x9F97, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9F9B; }
label_9F99:;
    /* $9F99: C6 */ nes_instruction_boundary(0x9F99, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F9B:;
    /* $9F9B: A6 */ nes_instruction_boundary(0x9F9B, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_9F9D:;
    /* $9F9D: A9 */ nes_instruction_boundary(0x9F9D, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9F9F:;
    /* $9F9F: 9D */ nes_instruction_boundary(0x9F9F, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9FA2:;
    /* $9FA2: 60 */ nes_instruction_boundary(0x9FA2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A030_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A030_b31");
#endif
label_A030:;
    /* $A030: 49 */ nes_instruction_boundary(0xA030, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A032:;
    /* $A032: 69 */ nes_instruction_boundary(0xA032, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A034:;
    /* $A034: 85 */ nes_instruction_boundary(0xA034, 3); nes_write(0x09, g_cpu.A);
label_A036:;
    /* $A036: A5 */ nes_instruction_boundary(0xA036, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A038:;
    /* $A038: 38 */ nes_instruction_boundary(0xA038, 2); g_cpu.C = 1;
label_A039:;
    /* $A039: E5 */ nes_instruction_boundary(0xA039, 3); { uint8_t m=nes_read(0x06); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A03B:;
    /* $A03B: 85 */ nes_instruction_boundary(0xA03B, 3); nes_write(0x0A, g_cpu.A);
label_A03D:;
    /* $A03D: A5 */ nes_instruction_boundary(0xA03D, 3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A03F:;
    /* $A03F: E5 */ nes_instruction_boundary(0xA03F, 3); { uint8_t m=nes_read(0x07); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A041:;
    /* $A041: 85 */ nes_instruction_boundary(0xA041, 3); nes_write(0x0B, g_cpu.A);
label_A043:;
    /* $A043: 08 */ nes_instruction_boundary(0xA043, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A044:;
    /* $A044: B0 */ nes_instruction_boundary(0xA044, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A056; }
label_A046:;
    /* $A046: A5 */ nes_instruction_boundary(0xA046, 3); g_cpu.A = nes_read(0x0A); FLAG_NZ(g_cpu.A);
label_A048:;
    /* $A048: 49 */ nes_instruction_boundary(0xA048, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A04A:;
    /* $A04A: 69 */ nes_instruction_boundary(0xA04A, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A04C:;
    /* $A04C: 85 */ nes_instruction_boundary(0xA04C, 3); nes_write(0x0A, g_cpu.A);
label_A04E:;
    /* $A04E: A5 */ nes_instruction_boundary(0xA04E, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_A050:;
    /* $A050: 49 */ nes_instruction_boundary(0xA050, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A052:;
    /* $A052: 69 */ nes_instruction_boundary(0xA052, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A054:;
    /* $A054: 85 */ nes_instruction_boundary(0xA054, 3); nes_write(0x0B, g_cpu.A);
label_A056:;
    /* $A056: 68 */ nes_instruction_boundary(0xA056, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A057:;
    /* $A057: 4A */ nes_instruction_boundary(0xA057, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A058:;
    /* $A058: 68 */ nes_instruction_boundary(0xA058, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A059:;
    /* $A059: 2A */ nes_instruction_boundary(0xA059, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A05A:;
    /* $A05A: 29 */ nes_instruction_boundary(0xA05A, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A05C:;
    /* $A05C: 48 */ nes_instruction_boundary(0xA05C, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A05D:;
    /* $A05D: A5 */ nes_instruction_boundary(0xA05D, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A05F:;
    /* $A05F: F0 */ nes_instruction_boundary(0xA05F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A06D; }
label_A061:;
    /* $A061: 4A */ nes_instruction_boundary(0xA061, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A062:;
    /* $A062: 66 */ nes_instruction_boundary(0xA062, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A064:;
    /* $A064: 46 */ nes_instruction_boundary(0xA064, 5); { uint16_t a=0x0B; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A066:;
    /* $A066: 66 */ nes_instruction_boundary(0xA066, 5); { uint16_t a=0x0B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A068:;
    /* $A068: AA */ nes_instruction_boundary(0xA068, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A069:;
    /* $A069: D0 */ nes_instruction_boundary(0xA069, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA061, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A061;
    }
label_A06B:;
    /* $A06B: 85 */ nes_instruction_boundary(0xA06B, 3); nes_write(0x09, g_cpu.A);
label_A06D:;
    /* $A06D: A5 */ nes_instruction_boundary(0xA06D, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_A06F:;
    /* $A06F: F0 */ nes_instruction_boundary(0xA06F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A07B; }
label_A071:;
    /* $A071: 4A */ nes_instruction_boundary(0xA071, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A072:;
    /* $A072: 66 */ nes_instruction_boundary(0xA072, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A074:;
    /* $A074: 46 */ nes_instruction_boundary(0xA074, 5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A076:;
    /* $A076: 66 */ nes_instruction_boundary(0xA076, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A078:;
    /* $A078: AA */ nes_instruction_boundary(0xA078, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A079:;
    /* $A079: D0 */ nes_instruction_boundary(0xA079, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA071, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A071;
    }
label_A07B:;
    /* $A07B: A6 */ nes_instruction_boundary(0xA07B, 3); g_cpu.X = nes_read(0x08); FLAG_NZ(g_cpu.X);
label_A07D:;
    /* $A07D: A9 */ nes_instruction_boundary(0xA07D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A07F:;
    /* $A07F: A4 */ nes_instruction_boundary(0xA07F, 3); g_cpu.Y = nes_read(0x0A); FLAG_NZ(g_cpu.Y);
label_A081:;
    /* $A081: D0 */ nes_instruction_boundary(0xA081, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A087; }
label_A083:;
    /* $A083: A0 */ nes_instruction_boundary(0xA083, 2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A085:;
    /* $A085: D0 */ nes_instruction_boundary(0xA085, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0A3; }
label_A087:;
    /* $A087: 20 */ nes_instruction_boundary(0xA087, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0089); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC56B, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA087, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A08A:;
    /* $A08A: 85 */ nes_instruction_boundary(0xA08A, 3); nes_write(0x08, g_cpu.A);
label_A08C:;
    /* $A08C: 86 */ nes_instruction_boundary(0xA08C, 3); nes_write(0x09, g_cpu.X);
label_A08E:;
    /* $A08E: A0 */ nes_instruction_boundary(0xA08E, 2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A090:;
    /* $A090: A5 */ nes_instruction_boundary(0xA090, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A092:;
    /* $A092: D9 */ nes_instruction_boundary(0xA092, 4); { uint8_t m=nes_read((0xE0E2 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A095:;
    /* $A095: 90 */ nes_instruction_boundary(0xA095, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0A0; }
label_A097:;
    /* $A097: D0 */ nes_instruction_boundary(0xA097, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0A3; }
label_A099:;
    /* $A099: A5 */ nes_instruction_boundary(0xA099, 3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_A09B:;
    /* $A09B: D9 */ nes_instruction_boundary(0xA09B, 4); { uint8_t m=nes_read((0xE0D1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A09E:;
    /* $A09E: B0 */ nes_instruction_boundary(0xA09E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0A3; }
label_A0A0:;
    /* $A0A0: 88 */ nes_instruction_boundary(0xA0A0, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0A1:;
    /* $A0A1: D0 */ nes_instruction_boundary(0xA0A1, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA090, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A090;
    }
label_A0A3:;
    /* $A0A3: 68 */ nes_instruction_boundary(0xA0A3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0A4:;
    /* $A0A4: AA */ nes_instruction_boundary(0xA0A4, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A0A5:;
    /* $A0A5: 85 */ nes_instruction_boundary(0xA0A5, 3); nes_write(0x10, g_cpu.A);
label_A0A7:;
    /* $A0A7: 98 */ nes_instruction_boundary(0xA0A7, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A0A8:;
    /* $A0A8: 46 */ nes_instruction_boundary(0xA0A8, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0AA:;
    /* $A0AA: B0 */ nes_instruction_boundary(0xA0AA, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0B2; }
label_A0AC:;
    /* $A0AC: 85 */ nes_instruction_boundary(0xA0AC, 3); nes_write(0x00, g_cpu.A);
label_A0AE:;
    /* $A0AE: A9 */ nes_instruction_boundary(0xA0AE, 2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A0B0:;
    /* $A0B0: E5 */ nes_instruction_boundary(0xA0B0, 3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0B2:;
    /* $A0B2: 46 */ nes_instruction_boundary(0xA0B2, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0B4:;
    /* $A0B4: B0 */ nes_instruction_boundary(0xA0B4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0BC; }
label_A0B6:;
    /* $A0B6: 85 */ nes_instruction_boundary(0xA0B6, 3); nes_write(0x00, g_cpu.A);
label_A0B8:;
    /* $A0B8: A9 */ nes_instruction_boundary(0xA0B8, 2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A0BA:;
    /* $A0BA: E5 */ nes_instruction_boundary(0xA0BA, 3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0BC:;
    /* $A0BC: 18 */ nes_instruction_boundary(0xA0BC, 2); g_cpu.C = 0;
label_A0BD:;
    /* $A0BD: 7D */ nes_instruction_boundary(0xA0BD, 4); { uint8_t m=nes_read((0xE0CD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0C0:;
    /* $A0C0: 29 */ nes_instruction_boundary(0xA0C0, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_A0C2:;
    /* $A0C2: 0A */ nes_instruction_boundary(0xA0C2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0C3:;
    /* $A0C3: 0A */ nes_instruction_boundary(0xA0C3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0C4:;
    /* $A0C4: 85 */ nes_instruction_boundary(0xA0C4, 3); nes_write(0x10, g_cpu.A);
label_A0C6:;
    /* $A0C6: 68 */ nes_instruction_boundary(0xA0C6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0C7:;
    /* $A0C7: A8 */ nes_instruction_boundary(0xA0C7, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A0C8:;
    /* $A0C8: 68 */ nes_instruction_boundary(0xA0C8, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0C9:;
    /* $A0C9: AA */ nes_instruction_boundary(0xA0C9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A0CA:;
    /* $A0CA: A5 */ nes_instruction_boundary(0xA0CA, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A0CC:;
    /* $A0CC: 60 */ nes_instruction_boundary(0xA0CC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A2E0_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2E0_b31");
#endif
label_A2E0:;
    /* $A2E0: BD */ nes_instruction_boundary(0xA2E0, 4); g_cpu.A = nes_read((0xE2E7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2E3:;
    /* $A2E3: 8D */ nes_instruction_boundary(0xA2E3, 4); nes_write(0x05A1, g_cpu.A);
label_A2E6:;
    /* $A2E6: 60 */ nes_instruction_boundary(0xA2E6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8562_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8562_b31");
#endif
label_8562:;
    /* $8562: 81 */ nes_instruction_boundary(0x8562, 6); nes_write(nes_read16zp((0x18 + g_cpu.X) & 0xFF), g_cpu.A);
label_8564:;
    /* $8564: E6 */ nes_instruction_boundary(0x8564, 5); { uint16_t a=0x18; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8566:;
    /* $8566: D0 */ nes_instruction_boundary(0x8566, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_856A; }
label_8568:;
    /* $8568: E6 */ nes_instruction_boundary(0x8568, 5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_856A:;
    /* $856A: 60 */ nes_instruction_boundary(0x856A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8DA5_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DA5_b31");
#endif
label_8DA5:;
    /* $8DA5: 7E */ nes_instruction_boundary(0x8DA5, 7); { uint16_t a=(0xBC62 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DA8:;
    /* $8DA8: 90 */ nes_instruction_boundary(0x8DA8, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8E0C; }
label_8DAA:;
    /* $8DAA: 4C */ nes_instruction_boundary(0x8DAA, 3); nes_cpu_instruction_boundary(0xD7A5, 2); call_by_address_tail(0xD7A5, -1); return;
label_8E0C:;
    /* $8E0C: CE */ nes_instruction_boundary(0x8E0C, 6); { uint16_t a=0x398D; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E0F:;
    /* $8E0F: 60 */ nes_instruction_boundary(0x8E0F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8C05_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C05_b31");
#endif
label_8C05:;
    /* $8C05: AD */ nes_instruction_boundary(0x8C05, 4); g_cpu.A = nes_read(0x6029); FLAG_NZ(g_cpu.A);
label_8C08:;
    /* $8C08: 9D */ nes_instruction_boundary(0x8C08, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C0B:;
    /* $8C0B: AD */ nes_instruction_boundary(0x8C0B, 4); g_cpu.A = nes_read(0x602A); FLAG_NZ(g_cpu.A);
label_8C0E:;
    /* $8C0E: 9D */ nes_instruction_boundary(0x8C0E, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C11:;
    /* $8C11: A9 */ nes_instruction_boundary(0x8C11, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_8C13:;
    /* $8C13: 95 */ nes_instruction_boundary(0x8C13, 4); nes_write((0x70 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C15:;
    /* $8C15: 95 */ nes_instruction_boundary(0x8C15, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C17:;
    /* $8C17: 9D */ nes_instruction_boundary(0x8C17, 5); nes_write((0x603E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C1A:;
    /* $8C1A: 68 */ nes_instruction_boundary(0x8C1A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C1B:;
    /* $8C1B: 95 */ nes_instruction_boundary(0x8C1B, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C1D:;
    /* $8C1D: 9D */ nes_instruction_boundary(0x8C1D, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C20:;
    /* $8C20: AD */ nes_instruction_boundary(0x8C20, 4); g_cpu.A = nes_read(0x602B); FLAG_NZ(g_cpu.A);
label_8C23:;
    /* $8C23: 95 */ nes_instruction_boundary(0x8C23, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C25:;
    /* $8C25: 9D */ nes_instruction_boundary(0x8C25, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C28:;
    /* $8C28: 68 */ nes_instruction_boundary(0x8C28, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C29:;
    /* $8C29: 95 */ nes_instruction_boundary(0x8C29, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C2B:;
    /* $8C2B: 9D */ nes_instruction_boundary(0x8C2B, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C2E:;
    /* $8C2E: AD */ nes_instruction_boundary(0x8C2E, 4); g_cpu.A = nes_read(0x602C); FLAG_NZ(g_cpu.A);
label_8C31:;
    /* $8C31: 95 */ nes_instruction_boundary(0x8C31, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_8C33:;
    /* $8C33: 9D */ nes_instruction_boundary(0x8C33, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C36:;
    /* $8C36: A9 */ nes_instruction_boundary(0x8C36, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_8C38:;
    /* $8C38: 9D */ nes_instruction_boundary(0x8C38, 5); nes_write((0x6050 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C3B:;
    /* $8C3B: 9D */ nes_instruction_boundary(0x8C3B, 5); nes_write((0x60BC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C3E:;
    /* $8C3E: 9D */ nes_instruction_boundary(0x8C3E, 5); nes_write((0x6062 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C41:;
    /* $8C41: 9D */ nes_instruction_boundary(0x8C41, 5); nes_write((0x60CE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C44:;
    /* $8C44: 20 */ nes_instruction_boundary(0x8C44, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C46); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD672, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C44, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C47:;
    /* $8C47: 68 */ nes_instruction_boundary(0x8C47, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C48:;
    /* $8C48: 4C */ nes_instruction_boundary(0x8C48, 3); nes_cpu_instruction_boundary(0xCC63, 2); call_by_address_tail(0xCC63, -1); return;
}

void func_8505_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8505_b31");
#endif
label_8505:;
    /* $8505: 55 */ nes_instruction_boundary(0x8505, 4); g_cpu.A ^= nes_read((0xC5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8507:;
    /* $8507: 20 */ nes_instruction_boundary(0x8507, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0509); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8507, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_850A:;
    /* $850A: C6 */ nes_instruction_boundary(0x850A, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_850C:;
    /* $850C: D0 */ nes_instruction_boundary(0x850C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0504), -1); return; }
label_850E:;
    /* $850E: C6 */ nes_instruction_boundary(0x850E, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8510:;
    /* $8510: 10 */ nes_instruction_boundary(0x8510, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0504), -1); return; }
label_8512:;
    /* $8512: 68 */ nes_instruction_boundary(0x8512, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8513:;
    /* $8513: A8 */ nes_instruction_boundary(0x8513, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8514:;
    /* $8514: 4C */ nes_instruction_boundary(0x8514, 3); nes_cpu_instruction_boundary(0xC446, 2); call_by_address_tail(0xC446, -1); return;
}

void func_A501_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A501_b31");
#endif
label_A501:;
    /* $A501: 97 */ nes_instruction_boundary(0xA501, 4); nes_write((0x05 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A503:;
    /* $A503: AC */ nes_instruction_boundary(0xA503, 4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_A506:;
    /* $A506: AE */ nes_instruction_boundary(0xA506, 4); g_cpu.X = nes_read(0x0520); FLAG_NZ(g_cpu.X);
label_A509:;
    /* $A509: B9 */ nes_instruction_boundary(0xA509, 4); g_cpu.A = nes_read((0x0531 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A50C:;
    /* $A50C: 1D */ nes_instruction_boundary(0xA50C, 4); g_cpu.A |= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A50F:;
    /* $A50F: 99 */ nes_instruction_boundary(0xA50F, 5); nes_write((0x0531 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A512:;
    /* $A512: A9 */ nes_instruction_boundary(0xA512, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A514:;
    /* $A514: 8D */ nes_instruction_boundary(0xA514, 4); nes_write(0x055F, g_cpu.A);
label_A517:;
    /* $A517: 20 */ nes_instruction_boundary(0xA517, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0519); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E581(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA517, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A51A:;
    /* $A51A: AD */ nes_instruction_boundary(0xA51A, 4); g_cpu.A = nes_read(0x0520); FLAG_NZ(g_cpu.A);
label_A51D:;
    /* $A51D: C9 */ nes_instruction_boundary(0xA51D, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_A51F:;
    /* $A51F: F0 */ nes_instruction_boundary(0xA51F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A524; }
label_A521:;
    /* $A521: 4C */ nes_instruction_boundary(0xA521, 3); nes_cpu_instruction_boundary(0xE45D, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E45D(); g_code_window_base = _swb; } return;
label_A524:;
    /* $A524: AC */ nes_instruction_boundary(0xA524, 4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_A527:;
    /* $A527: C8 */ nes_instruction_boundary(0xA527, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A528:;
    /* $A528: 8C */ nes_instruction_boundary(0xA528, 4); nes_write(0x0557, g_cpu.Y);
label_A52B:;
    /* $A52B: 8C */ nes_instruction_boundary(0xA52B, 4); nes_write(0x79FB, g_cpu.Y);
label_A52E:;
    /* $A52E: 8C */ nes_instruction_boundary(0xA52E, 4); nes_write(0x0528, g_cpu.Y);
label_A531:;
    /* $A531: C0 */ nes_instruction_boundary(0xA531, 2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_A533:;
    /* $A533: 90 */ nes_instruction_boundary(0xA533, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A538; }
label_A535:;
    /* $A535: 8C */ nes_instruction_boundary(0xA535, 4); nes_write(0x0558, g_cpu.Y);
label_A538:;
    /* $A538: 4C */ nes_instruction_boundary(0xA538, 3); nes_cpu_instruction_boundary(0xE43A, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E43A(); g_code_window_base = _swb; } return;
}

void func_8520_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8520_b31");
#endif
label_8520:;
    /* $8520: 6A */ nes_instruction_boundary(0x8520, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_8521:;
    /* $8521: CA */ nes_instruction_boundary(0x8521, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8522:;
    /* $8522: D0 */ nes_instruction_boundary(0x8522, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x051E), -1); return; }
label_8524:;
    /* $8524: 20 */ nes_instruction_boundary(0x8524, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0526); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8524, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8527:;
    /* $8527: C6 */ nes_instruction_boundary(0x8527, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8529:;
    /* $8529: D0 */ nes_instruction_boundary(0x8529, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0517), -1); return; }
label_852B:;
    /* $852B: C6 */ nes_instruction_boundary(0x852B, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_852D:;
    /* $852D: 10 */ nes_instruction_boundary(0x852D, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0517), -1); return; }
label_852F:;
    /* $852F: 68 */ nes_instruction_boundary(0x852F, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8530:;
    /* $8530: A8 */ nes_instruction_boundary(0x8530, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8531:;
    /* $8531: 4C */ nes_instruction_boundary(0x8531, 3); nes_cpu_instruction_boundary(0xC446, 2); call_by_address_tail(0xC446, -1); return;
}

void func_A931_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A931_b31");
#endif
label_A931:;
    /* $A931: 69 */ nes_instruction_boundary(0xA931, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A933:;
    /* $A933: 90 */ nes_instruction_boundary(0xA933, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A939; }
label_A935:;
    /* $A935: E6 */ nes_instruction_boundary(0xA935, 5); { uint16_t a=0x4B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A937:;
    /* $A937: E6 */ nes_instruction_boundary(0xA937, 5); { uint16_t a=0x10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A939:;
    /* $A939: 85 */ nes_instruction_boundary(0xA939, 3); nes_write(0x01, g_cpu.A);
label_A93B:;
    /* $A93B: C6 */ nes_instruction_boundary(0xA93B, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A93D:;
    /* $A93D: D0 */ nes_instruction_boundary(0xA93D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0904), -1); return; }
label_A93F:;
    /* $A93F: 20 */ nes_instruction_boundary(0xA93F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 4C */ nes_instruction_boundary(0xA942, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_AFA5_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFA5_b31");
#endif
label_AFA5:;
    /* $AFA5: A8 */ nes_instruction_boundary(0xAFA5, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AFA6:;
    /* $AFA6: 60 */ nes_instruction_boundary(0xAFA6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A036_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A036_b31");
#endif
label_A036:;
    /* $A036: A5 */ nes_instruction_boundary(0xA036, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A038:;
    /* $A038: 38 */ nes_instruction_boundary(0xA038, 2); g_cpu.C = 1;
label_A039:;
    /* $A039: E5 */ nes_instruction_boundary(0xA039, 3); { uint8_t m=nes_read(0x06); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A03B:;
    /* $A03B: 85 */ nes_instruction_boundary(0xA03B, 3); nes_write(0x0A, g_cpu.A);
label_A03D:;
    /* $A03D: A5 */ nes_instruction_boundary(0xA03D, 3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A03F:;
    /* $A03F: E5 */ nes_instruction_boundary(0xA03F, 3); { uint8_t m=nes_read(0x07); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A041:;
    /* $A041: 85 */ nes_instruction_boundary(0xA041, 3); nes_write(0x0B, g_cpu.A);
label_A043:;
    /* $A043: 08 */ nes_instruction_boundary(0xA043, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A044:;
    /* $A044: B0 */ nes_instruction_boundary(0xA044, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A056; }
label_A046:;
    /* $A046: A5 */ nes_instruction_boundary(0xA046, 3); g_cpu.A = nes_read(0x0A); FLAG_NZ(g_cpu.A);
label_A048:;
    /* $A048: 49 */ nes_instruction_boundary(0xA048, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A04A:;
    /* $A04A: 69 */ nes_instruction_boundary(0xA04A, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A04C:;
    /* $A04C: 85 */ nes_instruction_boundary(0xA04C, 3); nes_write(0x0A, g_cpu.A);
label_A04E:;
    /* $A04E: A5 */ nes_instruction_boundary(0xA04E, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_A050:;
    /* $A050: 49 */ nes_instruction_boundary(0xA050, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A052:;
    /* $A052: 69 */ nes_instruction_boundary(0xA052, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A054:;
    /* $A054: 85 */ nes_instruction_boundary(0xA054, 3); nes_write(0x0B, g_cpu.A);
label_A056:;
    /* $A056: 68 */ nes_instruction_boundary(0xA056, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A057:;
    /* $A057: 4A */ nes_instruction_boundary(0xA057, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A058:;
    /* $A058: 68 */ nes_instruction_boundary(0xA058, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A059:;
    /* $A059: 2A */ nes_instruction_boundary(0xA059, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A05A:;
    /* $A05A: 29 */ nes_instruction_boundary(0xA05A, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A05C:;
    /* $A05C: 48 */ nes_instruction_boundary(0xA05C, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A05D:;
    /* $A05D: A5 */ nes_instruction_boundary(0xA05D, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A05F:;
    /* $A05F: F0 */ nes_instruction_boundary(0xA05F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A06D; }
label_A061:;
    /* $A061: 4A */ nes_instruction_boundary(0xA061, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A062:;
    /* $A062: 66 */ nes_instruction_boundary(0xA062, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A064:;
    /* $A064: 46 */ nes_instruction_boundary(0xA064, 5); { uint16_t a=0x0B; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A066:;
    /* $A066: 66 */ nes_instruction_boundary(0xA066, 5); { uint16_t a=0x0B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A068:;
    /* $A068: AA */ nes_instruction_boundary(0xA068, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A069:;
    /* $A069: D0 */ nes_instruction_boundary(0xA069, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA061, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A061;
    }
label_A06B:;
    /* $A06B: 85 */ nes_instruction_boundary(0xA06B, 3); nes_write(0x09, g_cpu.A);
label_A06D:;
    /* $A06D: A5 */ nes_instruction_boundary(0xA06D, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_A06F:;
    /* $A06F: F0 */ nes_instruction_boundary(0xA06F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A07B; }
label_A071:;
    /* $A071: 4A */ nes_instruction_boundary(0xA071, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A072:;
    /* $A072: 66 */ nes_instruction_boundary(0xA072, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A074:;
    /* $A074: 46 */ nes_instruction_boundary(0xA074, 5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A076:;
    /* $A076: 66 */ nes_instruction_boundary(0xA076, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A078:;
    /* $A078: AA */ nes_instruction_boundary(0xA078, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A079:;
    /* $A079: D0 */ nes_instruction_boundary(0xA079, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA071, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A071;
    }
label_A07B:;
    /* $A07B: A6 */ nes_instruction_boundary(0xA07B, 3); g_cpu.X = nes_read(0x08); FLAG_NZ(g_cpu.X);
label_A07D:;
    /* $A07D: A9 */ nes_instruction_boundary(0xA07D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A07F:;
    /* $A07F: A4 */ nes_instruction_boundary(0xA07F, 3); g_cpu.Y = nes_read(0x0A); FLAG_NZ(g_cpu.Y);
label_A081:;
    /* $A081: D0 */ nes_instruction_boundary(0xA081, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A087; }
label_A083:;
    /* $A083: A0 */ nes_instruction_boundary(0xA083, 2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A085:;
    /* $A085: D0 */ nes_instruction_boundary(0xA085, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0A3; }
label_A087:;
    /* $A087: 20 */ nes_instruction_boundary(0xA087, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0089); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC56B, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA087, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A08A:;
    /* $A08A: 85 */ nes_instruction_boundary(0xA08A, 3); nes_write(0x08, g_cpu.A);
label_A08C:;
    /* $A08C: 86 */ nes_instruction_boundary(0xA08C, 3); nes_write(0x09, g_cpu.X);
label_A08E:;
    /* $A08E: A0 */ nes_instruction_boundary(0xA08E, 2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A090:;
    /* $A090: A5 */ nes_instruction_boundary(0xA090, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A092:;
    /* $A092: D9 */ nes_instruction_boundary(0xA092, 4); { uint8_t m=nes_read((0xE0E2 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A095:;
    /* $A095: 90 */ nes_instruction_boundary(0xA095, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0A0; }
label_A097:;
    /* $A097: D0 */ nes_instruction_boundary(0xA097, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0A3; }
label_A099:;
    /* $A099: A5 */ nes_instruction_boundary(0xA099, 3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_A09B:;
    /* $A09B: D9 */ nes_instruction_boundary(0xA09B, 4); { uint8_t m=nes_read((0xE0D1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A09E:;
    /* $A09E: B0 */ nes_instruction_boundary(0xA09E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0A3; }
label_A0A0:;
    /* $A0A0: 88 */ nes_instruction_boundary(0xA0A0, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0A1:;
    /* $A0A1: D0 */ nes_instruction_boundary(0xA0A1, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA090, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A090;
    }
label_A0A3:;
    /* $A0A3: 68 */ nes_instruction_boundary(0xA0A3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0A4:;
    /* $A0A4: AA */ nes_instruction_boundary(0xA0A4, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A0A5:;
    /* $A0A5: 85 */ nes_instruction_boundary(0xA0A5, 3); nes_write(0x10, g_cpu.A);
label_A0A7:;
    /* $A0A7: 98 */ nes_instruction_boundary(0xA0A7, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A0A8:;
    /* $A0A8: 46 */ nes_instruction_boundary(0xA0A8, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0AA:;
    /* $A0AA: B0 */ nes_instruction_boundary(0xA0AA, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0B2; }
label_A0AC:;
    /* $A0AC: 85 */ nes_instruction_boundary(0xA0AC, 3); nes_write(0x00, g_cpu.A);
label_A0AE:;
    /* $A0AE: A9 */ nes_instruction_boundary(0xA0AE, 2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A0B0:;
    /* $A0B0: E5 */ nes_instruction_boundary(0xA0B0, 3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0B2:;
    /* $A0B2: 46 */ nes_instruction_boundary(0xA0B2, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0B4:;
    /* $A0B4: B0 */ nes_instruction_boundary(0xA0B4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0BC; }
label_A0B6:;
    /* $A0B6: 85 */ nes_instruction_boundary(0xA0B6, 3); nes_write(0x00, g_cpu.A);
label_A0B8:;
    /* $A0B8: A9 */ nes_instruction_boundary(0xA0B8, 2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A0BA:;
    /* $A0BA: E5 */ nes_instruction_boundary(0xA0BA, 3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0BC:;
    /* $A0BC: 18 */ nes_instruction_boundary(0xA0BC, 2); g_cpu.C = 0;
label_A0BD:;
    /* $A0BD: 7D */ nes_instruction_boundary(0xA0BD, 4); { uint8_t m=nes_read((0xE0CD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0C0:;
    /* $A0C0: 29 */ nes_instruction_boundary(0xA0C0, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_A0C2:;
    /* $A0C2: 0A */ nes_instruction_boundary(0xA0C2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0C3:;
    /* $A0C3: 0A */ nes_instruction_boundary(0xA0C3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0C4:;
    /* $A0C4: 85 */ nes_instruction_boundary(0xA0C4, 3); nes_write(0x10, g_cpu.A);
label_A0C6:;
    /* $A0C6: 68 */ nes_instruction_boundary(0xA0C6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0C7:;
    /* $A0C7: A8 */ nes_instruction_boundary(0xA0C7, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A0C8:;
    /* $A0C8: 68 */ nes_instruction_boundary(0xA0C8, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0C9:;
    /* $A0C9: AA */ nes_instruction_boundary(0xA0C9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A0CA:;
    /* $A0CA: A5 */ nes_instruction_boundary(0xA0CA, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A0CC:;
    /* $A0CC: 60 */ nes_instruction_boundary(0xA0CC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A2EF_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2EF_b31");
#endif
label_A2EF:;
    /* $A2EF: 5A */ nes_instruction_boundary(0xA2EF, 2); /* NOP */
label_A2F0:;
    /* $A2F0: 00 */ nes_instruction_boundary(0xA2F0, 7); nes_brk_executed(0xA2F0); return;
}

void func_F985_body(int _entry) {
    switch (_entry) {
        case 1: goto label_FA41;
        case 2: goto label_F9D0;
        case 3: goto label_F9D1;
        case 4: goto label_F9A3;
        case 5: goto label_FA10;
        case 6: goto label_F9BA;
        case 7: goto label_FA1E;
        case 8: goto label_F9EC;
        case 9: goto label_FA02;
        case 10: goto label_F9F9;
        case 11: goto label_FA06;
        case 12: goto label_FA04;
        case 13: goto label_F9F7;
        case 14: goto label_FA45;
        case 15: goto label_F9E9;
        case 16: goto label_FA3F;
        case 17: goto label_FA20;
        case 18: goto label_F9EF;
        case 19: goto label_F997;
        case 20: goto label_FA3C;
        case 21: goto label_FA14;
        case 22: goto label_FA29;
        case 23: goto label_FA2B;
        case 24: goto label_FA2F;
        case 25: goto label_F9FB;
        case 26: goto label_F98A;
        case 27: goto label_F9C2;
        case 28: goto label_F9CE;
        case 29: goto label_F9E1;
        case 30: goto label_F98E;
        case 31: goto label_F9F2;
        case 32: goto label_FA17;
        case 33: goto label_F9FF;
        case 34: goto label_F9BD;
        case 35: goto label_FA09;
        case 36: goto label_F9F4;
        case 37: goto label_F9FE;
        case 38: goto label_FA35;
        case 39: goto label_FA24;
        case 40: goto label_FA22;
        case 41: goto label_FA1B;
        case 42: goto label_FA0E;
        case 43: goto label_FA0C;
        case 44: goto label_FA28;
        case 45: goto label_FA23;
        case 46: goto label_FA18;
        case 47: goto label_FA37;
        case 48: goto label_FA12;
        case 49: goto label_FA31;
        case 50: goto label_FA19;
        case 51: goto label_FA38;
        case 52: goto label_FA3A;
        case 53: goto label_FA26;
        case 54: goto label_FA34;
        case 55: goto label_F9CA;
        case 56: goto label_F9B0;
        case 57: goto label_F9A1;
        case 58: goto label_FA43;
        case 59: goto label_F990;
        case 60: goto label_F987;
        case 61: goto label_F991;
        case 62: goto label_F998;
        case 63: goto label_F98F;
        case 64: goto label_F9ED;
        case 65: goto label_F98C;
        case 66: goto label_F9AE;
    }
label_F985:;
    /* $F985: D0 */ nes_instruction_boundary(0xF985, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_F9E4; }
label_F987:;
    /* $F987: AD */ nes_instruction_boundary(0xF987, 4); g_cpu.A = nes_read(0x0597); FLAG_NZ(g_cpu.A);
label_F98A:;
    /* $F98A: 10 */ nes_instruction_boundary(0xF98A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_F98E; }
label_F98C:;
    /* $F98C: A9 */ nes_instruction_boundary(0xF98C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_F98E:;
    /* $F98E: 4A */ nes_instruction_boundary(0xF98E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F98F:;
    /* $F98F: 4A */ nes_instruction_boundary(0xF98F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F990:;
    /* $F990: 4A */ nes_instruction_boundary(0xF990, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F991:;
    /* $F991: C9 */ nes_instruction_boundary(0xF991, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_F993:;
    /* $F993: 90 */ nes_instruction_boundary(0xF993, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_F997; }
label_F995:;
    /* $F995: A9 */ nes_instruction_boundary(0xF995, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_F997:;
    /* $F997: A8 */ nes_instruction_boundary(0xF997, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F998:;
    /* $F998: AD */ nes_instruction_boundary(0xF998, 4); g_cpu.A = nes_read(0x0589); FLAG_NZ(g_cpu.A);
label_F99B:;
    /* $F99B: 18 */ nes_instruction_boundary(0xF99B, 2); g_cpu.C = 0;
label_F99C:;
    /* $F99C: 69 */ nes_instruction_boundary(0xF99C, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_F99E:;
    /* $F99E: D9 */ nes_instruction_boundary(0xF99E, 4); { uint8_t m=nes_read((0xFB2B + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_F9A1:;
    /* $F9A1: 90 */ nes_instruction_boundary(0xF9A1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_F9A8; }
label_F9A3:;
    /* $F9A3: A9 */ nes_instruction_boundary(0xF9A3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_F9A5:;
    /* $F9A5: EE */ nes_instruction_boundary(0xF9A5, 6); { uint16_t a=0x0588; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_F9A8:;
    /* $F9A8: 8D */ nes_instruction_boundary(0xF9A8, 4); nes_write(0x0589, g_cpu.A);
label_F9AB:;
    /* $F9AB: AD */ nes_instruction_boundary(0xF9AB, 4); g_cpu.A = nes_read(0x0588); FLAG_NZ(g_cpu.A);
label_F9AE:;
    /* $F9AE: 29 */ nes_instruction_boundary(0xF9AE, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_F9B0:;
    /* $F9B0: 18 */ nes_instruction_boundary(0xF9B0, 2); g_cpu.C = 0;
label_F9B1:;
    /* $F9B1: 69 */ nes_instruction_boundary(0xF9B1, 2); { uint16_t r = g_cpu.A + 0x7A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x7A); g_cpu.A=r&0xFF; }
label_F9B3:;
    /* $F9B3: 85 */ nes_instruction_boundary(0xF9B3, 3); nes_write(0x4D, g_cpu.A);
label_F9B5:;
    /* $F9B5: AD */ nes_instruction_boundary(0xF9B5, 4); g_cpu.A = nes_read(0x059E); FLAG_NZ(g_cpu.A);
label_F9B8:;
    /* $F9B8: F0 */ nes_instruction_boundary(0xF9B8, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_F9E4; }
label_F9BA:;
    /* $F9BA: AC */ nes_instruction_boundary(0xF9BA, 4); g_cpu.Y = nes_read(0x059F); FLAG_NZ(g_cpu.Y);
label_F9BD:;
    /* $F9BD: D0 */ nes_instruction_boundary(0xF9BD, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_F9CE; }
label_F9BF:;
    /* $F9BF: AD */ nes_instruction_boundary(0xF9BF, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_F9C2:;
    /* $F9C2: 29 */ nes_instruction_boundary(0xF9C2, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_F9C4:;
    /* $F9C4: F0 */ nes_instruction_boundary(0xF9C4, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_F9C8; }
label_F9C6:;
    /* $F9C6: A9 */ nes_instruction_boundary(0xF9C6, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_F9C8:;
    /* $F9C8: 09 */ nes_instruction_boundary(0xF9C8, 2); g_cpu.A |= 0x78; FLAG_NZ(g_cpu.A);
label_F9CA:;
    /* $F9CA: 85 */ nes_instruction_boundary(0xF9CA, 3); nes_write(0x47, g_cpu.A);
label_F9CC:;
    /* $F9CC: D0 */ nes_instruction_boundary(0xF9CC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_F9E1; }
label_F9CE:;
    /* $F9CE: 98 */ nes_instruction_boundary(0xF9CE, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_F9CF:;
    /* $F9CF: 4A */ nes_instruction_boundary(0xF9CF, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F9D0:;
    /* $F9D0: 4A */ nes_instruction_boundary(0xF9D0, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F9D1:;
    /* $F9D1: 29 */ nes_instruction_boundary(0xF9D1, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_F9D3:;
    /* $F9D3: 09 */ nes_instruction_boundary(0xF9D3, 2); g_cpu.A |= 0x78; FLAG_NZ(g_cpu.A);
label_F9D5:;
    /* $F9D5: 85 */ nes_instruction_boundary(0xF9D5, 3); nes_write(0x47, g_cpu.A);
label_F9D7:;
    /* $F9D7: 88 */ nes_instruction_boundary(0xF9D7, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_F9D8:;
    /* $F9D8: C0 */ nes_instruction_boundary(0xF9D8, 2); { int r=g_cpu.Y-0xF7; g_cpu.C=(g_cpu.Y>=0xF7)?1:0; FLAG_NZ(r&0xFF); }
label_F9DA:;
    /* $F9DA: D0 */ nes_instruction_boundary(0xF9DA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_F9DE; }
label_F9DC:;
    /* $F9DC: A0 */ nes_instruction_boundary(0xF9DC, 2); g_cpu.Y = 0xFF; FLAG_NZ(g_cpu.Y);
label_F9DE:;
    /* $F9DE: 8C */ nes_instruction_boundary(0xF9DE, 4); nes_write(0x059F, g_cpu.Y);
label_F9E1:;
    /* $F9E1: 4C */ nes_instruction_boundary(0xF9E1, 3); nes_cpu_instruction_boundary(0xFB22, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB22(); g_code_window_base = _swb; } return;
label_F9E4:;
    /* $F9E4: AD */ nes_instruction_boundary(0xF9E4, 4); g_cpu.A = nes_read(0x67F5); FLAG_NZ(g_cpu.A);
label_F9E7:;
    /* $F9E7: F0 */ nes_instruction_boundary(0xF9E7, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_FA09; }
label_F9E9:;
    /* $F9E9: AD */ nes_instruction_boundary(0xF9E9, 4); g_cpu.A = nes_read(0x058D); FLAG_NZ(g_cpu.A);
label_F9EC:;
    /* $F9EC: 18 */ nes_instruction_boundary(0xF9EC, 2); g_cpu.C = 0;
label_F9ED:;
    /* $F9ED: 69 */ nes_instruction_boundary(0xF9ED, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_F9EF:;
    /* $F9EF: CD */ nes_instruction_boundary(0xF9EF, 4); { uint8_t m=nes_read(0x67F5); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_F9F2:;
    /* $F9F2: 90 */ nes_instruction_boundary(0xF9F2, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_FA06; }
label_F9F4:;
    /* $F9F4: AD */ nes_instruction_boundary(0xF9F4, 4); g_cpu.A = nes_read(0x058C); FLAG_NZ(g_cpu.A);
label_F9F7:;
    /* $F9F7: 69 */ nes_instruction_boundary(0xF9F7, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_F9F9:;
    /* $F9F9: 29 */ nes_instruction_boundary(0xF9F9, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_F9FB:;
    /* $F9FB: 8D */ nes_instruction_boundary(0xF9FB, 4); nes_write(0x058C, g_cpu.A);
label_F9FE:;
    /* $F9FE: 18 */ nes_instruction_boundary(0xF9FE, 2); g_cpu.C = 0;
label_F9FF:;
    /* $F9FF: 6D */ nes_instruction_boundary(0xF9FF, 4); { uint8_t m=nes_read(0x058E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA02:;
    /* $FA02: 85 */ nes_instruction_boundary(0xFA02, 3); nes_write(0x47, g_cpu.A);
label_FA04:;
    /* $FA04: A9 */ nes_instruction_boundary(0xFA04, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_FA06:;
    /* $FA06: 8D */ nes_instruction_boundary(0xFA06, 4); nes_write(0x058D, g_cpu.A);
label_FA09:;
    /* $FA09: AD */ nes_instruction_boundary(0xFA09, 4); g_cpu.A = nes_read(0x0181); FLAG_NZ(g_cpu.A);
label_FA0C:;
    /* $FA0C: C9 */ nes_instruction_boundary(0xFA0C, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_FA0E:;
    /* $FA0E: F0 */ nes_instruction_boundary(0xFA0E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_FA17; }
label_FA10:;
    /* $FA10: C9 */ nes_instruction_boundary(0xFA10, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_FA12:;
    /* $FA12: F0 */ nes_instruction_boundary(0xFA12, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_FA17; }
label_FA14:;
    /* $FA14: 4C */ nes_instruction_boundary(0xFA14, 3); nes_cpu_instruction_boundary(0xFB22, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB22(); g_code_window_base = _swb; } return;
label_FA17:;
    /* $FA17: 8A */ nes_instruction_boundary(0xFA17, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FA18:;
    /* $FA18: 48 */ nes_instruction_boundary(0xFA18, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_FA19:;
    /* $FA19: A2 */ nes_instruction_boundary(0xFA19, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_FA1B:;
    /* $FA1B: AD */ nes_instruction_boundary(0xFA1B, 4); g_cpu.A = nes_read(0x0181); FLAG_NZ(g_cpu.A);
label_FA1E:;
    /* $FA1E: C9 */ nes_instruction_boundary(0xFA1E, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_FA20:;
    /* $FA20: D0 */ nes_instruction_boundary(0xFA20, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_FA34; }
label_FA22:;
    /* $FA22: 8A */ nes_instruction_boundary(0xFA22, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FA23:;
    /* $FA23: 18 */ nes_instruction_boundary(0xFA23, 2); g_cpu.C = 0;
label_FA24:;
    /* $FA24: 75 */ nes_instruction_boundary(0xFA24, 4); { uint8_t m=nes_read((0x52 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA26:;
    /* $FA26: 95 */ nes_instruction_boundary(0xFA26, 4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.A);
label_FA28:;
    /* $FA28: CA */ nes_instruction_boundary(0xFA28, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA29:;
    /* $FA29: D0 */ nes_instruction_boundary(0xFA29, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xFA22, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA22;
    }
label_FA2B:;
    /* $FA2B: A5 */ nes_instruction_boundary(0xFA2B, 3); g_cpu.A = nes_read(0x53); FLAG_NZ(g_cpu.A);
label_FA2D:;
    /* $FA2D: D0 */ nes_instruction_boundary(0xFA2D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_FA47; }
label_FA2F:;
    /* $FA2F: E6 */ nes_instruction_boundary(0xFA2F, 5); { uint16_t a=0x5A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA31:;
    /* $FA31: 4C */ nes_instruction_boundary(0xFA31, 3); nes_cpu_instruction_boundary(0xFA47, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FA47(); g_code_window_base = _swb; } return;
label_FA34:;
    /* $FA34: 8A */ nes_instruction_boundary(0xFA34, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FA35:;
    /* $FA35: 49 */ nes_instruction_boundary(0xFA35, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_FA37:;
    /* $FA37: 38 */ nes_instruction_boundary(0xFA37, 2); g_cpu.C = 1;
label_FA38:;
    /* $FA38: 75 */ nes_instruction_boundary(0xFA38, 4); { uint8_t m=nes_read((0x52 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA3A:;
    /* $FA3A: 95 */ nes_instruction_boundary(0xFA3A, 4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.A);
label_FA3C:;
    /* $FA3C: CA */ nes_instruction_boundary(0xFA3C, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA3D:;
    /* $FA3D: D0 */ nes_instruction_boundary(0xFA3D, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xFA34, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA34;
    }
label_FA3F:;
    /* $FA3F: A5 */ nes_instruction_boundary(0xFA3F, 3); g_cpu.A = nes_read(0x53); FLAG_NZ(g_cpu.A);
label_FA41:;
    /* $FA41: C9 */ nes_instruction_boundary(0xFA41, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_FA43:;
    /* $FA43: D0 */ nes_instruction_boundary(0xFA43, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_FA47; }
label_FA45:;
    /* $FA45: C6 */ nes_instruction_boundary(0xFA45, 5); { uint16_t a=0x5A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA47:;
    /* $FA47: A5 */ nes_instruction_boundary(0xFA47, 3); g_cpu.A = nes_read(0x53); FLAG_NZ(g_cpu.A);
label_FA49:;
    /* $FA49: 85 */ nes_instruction_boundary(0xFA49, 3); nes_write(0x52, g_cpu.A);
label_FA4B:;
    /* $FA4B: A5 */ nes_instruction_boundary(0xFA4B, 3); g_cpu.A = nes_read(0x5A); FLAG_NZ(g_cpu.A);
label_FA4D:;
    /* $FA4D: 4A */ nes_instruction_boundary(0xFA4D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FA4E:;
    /* $FA4E: 66 */ nes_instruction_boundary(0xFA4E, 5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA50:;
    /* $FA50: A4 */ nes_instruction_boundary(0xFA50, 3); g_cpu.Y = nes_read(0x52); FLAG_NZ(g_cpu.Y);
label_FA52:;
    /* $FA52: 84 */ nes_instruction_boundary(0xFA52, 3); nes_write(0x51, g_cpu.Y);
label_FA54:;
    /* $FA54: 4A */ nes_instruction_boundary(0xFA54, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FA55:;
    /* $FA55: 66 */ nes_instruction_boundary(0xFA55, 5); { uint16_t a=0x51; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA57:;
    /* $FA57: A2 */ nes_instruction_boundary(0xFA57, 2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_FA59:;
    /* $FA59: A5 */ nes_instruction_boundary(0xFA59, 3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_FA5B:;
    /* $FA5B: 29 */ nes_instruction_boundary(0xFA5B, 2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_FA5D:;
    /* $FA5D: DD */ nes_instruction_boundary(0xFA5D, 4); { uint8_t m=nes_read((0xFB2F + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FA60:;
    /* $FA60: A5 */ nes_instruction_boundary(0xFA60, 3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_FA62:;
    /* $FA62: FD */ nes_instruction_boundary(0xFA62, 4); { uint8_t m=nes_read((0xFB39 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA65:;
    /* $FA65: B0 */ nes_instruction_boundary(0xFA65, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_FA6A; }
label_FA67:;
    /* $FA67: CA */ nes_instruction_boundary(0xFA67, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA68:;
    /* $FA68: 10 */ nes_instruction_boundary(0xFA68, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xFA59, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA59;
    }
label_FA6A:;
    /* $FA6A: B5 */ nes_instruction_boundary(0xFA6A, 4); g_cpu.A = nes_read((0x51 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FA6C:;
    /* $FA6C: 85 */ nes_instruction_boundary(0xFA6C, 3); nes_write(0x60, g_cpu.A);
label_FA6E:;
    /* $FA6E: E8 */ nes_instruction_boundary(0xFA6E, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA6F:;
    /* $FA6F: 86 */ nes_instruction_boundary(0xFA6F, 3); nes_write(0x65, g_cpu.X);
label_FA71:;
    /* $FA71: D0 */ nes_instruction_boundary(0xFA71, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_FA75; }
label_FA73:;
    /* $FA73: 86 */ nes_instruction_boundary(0xFA73, 3); nes_write(0x60, g_cpu.X);
label_FA75:;
    /* $FA75: A9 */ nes_instruction_boundary(0xFA75, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_FA77:;
    /* $FA77: 85 */ nes_instruction_boundary(0xFA77, 3); nes_write(0x66, g_cpu.A);
label_FA79:;
    /* $FA79: BD */ nes_instruction_boundary(0xFA79, 4); g_cpu.A = nes_read((0xFB2F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FA7C:;
    /* $FA7C: 38 */ nes_instruction_boundary(0xFA7C, 2); g_cpu.C = 1;
label_FA7D:;
    /* $FA7D: E5 */ nes_instruction_boundary(0xFA7D, 3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA7F:;
    /* $FA7F: A8 */ nes_instruction_boundary(0xFA7F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_FA80:;
    /* $FA80: BD */ nes_instruction_boundary(0xFA80, 4); g_cpu.A = nes_read((0xFB39 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FA83:;
    /* $FA83: E5 */ nes_instruction_boundary(0xFA83, 3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA85:;
    /* $FA85: D0 */ nes_instruction_boundary(0xFA85, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_FA90; }
label_FA87:;
    /* $FA87: 98 */ nes_instruction_boundary(0xFA87, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_FA88:;
    /* $FA88: 09 */ nes_instruction_boundary(0xFA88, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_FA8A:;
    /* $FA8A: C9 */ nes_instruction_boundary(0xFA8A, 2); { int r=g_cpu.A-0xAD; g_cpu.C=(g_cpu.A>=0xAD)?1:0; FLAG_NZ(r&0xFF); }
label_FA8C:;
    /* $FA8C: B0 */ nes_instruction_boundary(0xFA8C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_FA90; }
label_FA8E:;
    /* $FA8E: E6 */ nes_instruction_boundary(0xFA8E, 5); { uint16_t a=0x66; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA90:;
    /* $FA90: E8 */ nes_instruction_boundary(0xFA90, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA91:;
    /* $FA91: E0 */ nes_instruction_boundary(0xFA91, 2); { int r=g_cpu.X-0x09; g_cpu.C=(g_cpu.X>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_FA93:;
    /* $FA93: 90 */ nes_instruction_boundary(0xFA93, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xFA79, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA79;
    }
label_FA95:;
    /* $FA95: A5 */ nes_instruction_boundary(0xFA95, 3); g_cpu.A = nes_read(0x66); FLAG_NZ(g_cpu.A);
label_FA97:;
    /* $FA97: F0 */ nes_instruction_boundary(0xFA97, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_FB06; }
label_FA99:;
    /* $FA99: A2 */ nes_instruction_boundary(0xFA99, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_FA9B:;
    /* $FA9B: A4 */ nes_instruction_boundary(0xFA9B, 3); g_cpu.Y = nes_read(0x65); FLAG_NZ(g_cpu.Y);
label_FA9D:;
    /* $FA9D: B9 */ nes_instruction_boundary(0xFA9D, 4); g_cpu.A = nes_read((0xFB2F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FAA0:;
    /* $FAA0: 38 */ nes_instruction_boundary(0xFAA0, 2); g_cpu.C = 1;
label_FAA1:;
    /* $FAA1: E5 */ nes_instruction_boundary(0xFAA1, 3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FAA3:;
    /* $FAA3: 09 */ nes_instruction_boundary(0xFAA3, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_FAA5:;
    /* $FAA5: 95 */ nes_instruction_boundary(0xFAA5, 4); nes_write((0x5B + g_cpu.X) & 0xFF, g_cpu.A);
label_FAA7:;
    /* $FAA7: B9 */ nes_instruction_boundary(0xFAA7, 4); g_cpu.A = nes_read((0x0051 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FAAA:;
    /* $FAAA: 95 */ nes_instruction_boundary(0xFAAA, 4); nes_write((0x61 + g_cpu.X) & 0xFF, g_cpu.A);
label_FAAC:;
    /* $FAAC: C8 */ nes_instruction_boundary(0xFAAC, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_FAAD:;
    /* $FAAD: E8 */ nes_instruction_boundary(0xFAAD, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAAE:;
    /* $FAAE: E4 */ nes_instruction_boundary(0xFAAE, 3); { uint8_t m=nes_read(0x66); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FAB0:;
    /* $FAB0: 90 */ nes_instruction_boundary(0xFAB0, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xFA9D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA9D;
    }
label_FAB2:;
    /* $FAB2: B4 */ nes_instruction_boundary(0xFAB2, 4); g_cpu.Y = nes_read((0x5A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_FAB4:;
    /* $FAB4: 84 */ nes_instruction_boundary(0xFAB4, 3); nes_write(0x5E, g_cpu.Y);
label_FAB6:;
    /* $FAB6: B4 */ nes_instruction_boundary(0xFAB6, 4); g_cpu.Y = nes_read((0x60 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_FAB8:;
    /* $FAB8: 84 */ nes_instruction_boundary(0xFAB8, 3); nes_write(0x64, g_cpu.Y);
label_FABA:;
    /* $FABA: E0 */ nes_instruction_boundary(0xFABA, 2); { int r=g_cpu.X-0x04; g_cpu.C=(g_cpu.X>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_FABC:;
    /* $FABC: B0 */ nes_instruction_boundary(0xFABC, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_FAC5; }
label_FABE:;
    /* $FABE: B5 */ nes_instruction_boundary(0xFABE, 4); g_cpu.A = nes_read((0x5F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FAC0:;
    /* $FAC0: 95 */ nes_instruction_boundary(0xFAC0, 4); nes_write((0x60 + g_cpu.X) & 0xFF, g_cpu.A);
label_FAC2:;
    /* $FAC2: E8 */ nes_instruction_boundary(0xFAC2, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAC3:;
    /* $FAC3: D0 */ nes_instruction_boundary(0xFAC3, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xFABA, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FABA;
    }
label_FAC5:;
    /* $FAC5: CA */ nes_instruction_boundary(0xFAC5, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAC6:;
    /* $FAC6: E4 */ nes_instruction_boundary(0xFAC6, 3); { uint8_t m=nes_read(0x66); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FAC8:;
    /* $FAC8: 90 */ nes_instruction_boundary(0xFAC8, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_FAD7; }
label_FACA:;
    /* $FACA: B5 */ nes_instruction_boundary(0xFACA, 4); g_cpu.A = nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FACC:;
    /* $FACC: E9 */ nes_instruction_boundary(0xFACC, 2); { uint8_t m=0x02; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FACE:;
    /* $FACE: 95 */ nes_instruction_boundary(0xFACE, 4); nes_write((0x5B + g_cpu.X) & 0xFF, g_cpu.A);
label_FAD0:;
    /* $FAD0: E9 */ nes_instruction_boundary(0xFAD0, 2); { uint8_t m=0x06; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FAD2:;
    /* $FAD2: 95 */ nes_instruction_boundary(0xFAD2, 4); nes_write((0x5A + g_cpu.X) & 0xFF, g_cpu.A);
label_FAD4:;
    /* $FAD4: CA */ nes_instruction_boundary(0xFAD4, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAD5:;
    /* $FAD5: D0 */ nes_instruction_boundary(0xFAD5, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xFAC6, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FAC6;
    }
label_FAD7:;
    /* $FAD7: A5 */ nes_instruction_boundary(0xFAD7, 3); g_cpu.A = nes_read(0x5C); FLAG_NZ(g_cpu.A);
label_FAD9:;
    /* $FAD9: 29 */ nes_instruction_boundary(0xFAD9, 2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_FADB:;
    /* $FADB: 85 */ nes_instruction_boundary(0xFADB, 3); nes_write(0x5C, g_cpu.A);
label_FADD:;
    /* $FADD: A5 */ nes_instruction_boundary(0xFADD, 3); g_cpu.A = nes_read(0x5E); FLAG_NZ(g_cpu.A);
label_FADF:;
    /* $FADF: 29 */ nes_instruction_boundary(0xFADF, 2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_FAE1:;
    /* $FAE1: 85 */ nes_instruction_boundary(0xFAE1, 3); nes_write(0x5E, g_cpu.A);
label_FAE3:;
    /* $FAE3: A9 */ nes_instruction_boundary(0xFAE3, 2); g_cpu.A = 0xAD; FLAG_NZ(g_cpu.A);
label_FAE5:;
    /* $FAE5: 85 */ nes_instruction_boundary(0xFAE5, 3); nes_write(0x5F, g_cpu.A);
label_FAE7:;
    /* $FAE7: A2 */ nes_instruction_boundary(0xFAE7, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_FAE9:;
    /* $FAE9: B5 */ nes_instruction_boundary(0xFAE9, 4); g_cpu.A = nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FAEB:;
    /* $FAEB: 38 */ nes_instruction_boundary(0xFAEB, 2); g_cpu.C = 1;
label_FAEC:;
    /* $FAEC: F5 */ nes_instruction_boundary(0xFAEC, 4); { uint8_t m=nes_read((0x5A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FAEE:;
    /* $FAEE: 95 */ nes_instruction_boundary(0xFAEE, 4); nes_write((0x5B + g_cpu.X) & 0xFF, g_cpu.A);
label_FAF0:;
    /* $FAF0: CA */ nes_instruction_boundary(0xFAF0, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAF1:;
    /* $FAF1: D0 */ nes_instruction_boundary(0xFAF1, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xFAE9, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FAE9;
    }
label_FAF3:;
    /* $FAF3: A9 */ nes_instruction_boundary(0xFAF3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_FAF5:;
    /* $FAF5: 85 */ nes_instruction_boundary(0xFAF5, 3); nes_write(0x30, g_cpu.A);
label_FAF7:;
    /* $FAF7: A9 */ nes_instruction_boundary(0xFAF7, 2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_FAF9:;
    /* $FAF9: 85 */ nes_instruction_boundary(0xFAF9, 3); nes_write(0x31, g_cpu.A);
label_FAFB:;
    /* $FAFB: A9 */ nes_instruction_boundary(0xFAFB, 2); g_cpu.A = 0x86; FLAG_NZ(g_cpu.A);
label_FAFD:;
    /* $FAFD: 85 */ nes_instruction_boundary(0xFAFD, 3); nes_write(0x33, g_cpu.A);
label_FAFF:;
    /* $FAFF: A9 */ nes_instruction_boundary(0xFAFF, 2); g_cpu.A = 0xFB; FLAG_NZ(g_cpu.A);
label_FB01:;
    /* $FB01: 85 */ nes_instruction_boundary(0xFB01, 3); nes_write(0x34, g_cpu.A);
label_FB03:;
    /* $FB03: 4C */ nes_instruction_boundary(0xFB03, 3); nes_cpu_instruction_boundary(0xFB20, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB20(); g_code_window_base = _swb; } return;
label_FB06:;
    /* $FB06: A9 */ nes_instruction_boundary(0xFB06, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_FB08:;
    /* $FB08: 85 */ nes_instruction_boundary(0xFB08, 3); nes_write(0x30, g_cpu.A);
label_FB0A:;
    /* $FB0A: A9 */ nes_instruction_boundary(0xFB0A, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_FB0C:;
    /* $FB0C: 85 */ nes_instruction_boundary(0xFB0C, 3); nes_write(0x31, g_cpu.A);
label_FB0E:;
    /* $FB0E: A5 */ nes_instruction_boundary(0xFB0E, 3); g_cpu.A = nes_read(0x36); FLAG_NZ(g_cpu.A);
label_FB10:;
    /* $FB10: 29 */ nes_instruction_boundary(0xFB10, 2); g_cpu.A &= 0xEF; FLAG_NZ(g_cpu.A);
label_FB12:;
    /* $FB12: 85 */ nes_instruction_boundary(0xFB12, 3); nes_write(0x2B, g_cpu.A);
label_FB14:;
    /* $FB14: A9 */ nes_instruction_boundary(0xFB14, 2); g_cpu.A = 0xB1; FLAG_NZ(g_cpu.A);
label_FB16:;
    /* $FB16: 85 */ nes_instruction_boundary(0xFB16, 3); nes_write(0x5B, g_cpu.A);
label_FB18:;
    /* $FB18: A9 */ nes_instruction_boundary(0xFB18, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_FB1A:;
    /* $FB1A: 85 */ nes_instruction_boundary(0xFB1A, 3); nes_write(0x33, g_cpu.A);
label_FB1C:;
    /* $FB1C: A9 */ nes_instruction_boundary(0xFB1C, 2); g_cpu.A = 0xF9; FLAG_NZ(g_cpu.A);
label_FB1E:;
    /* $FB1E: 85 */ nes_instruction_boundary(0xFB1E, 3); nes_write(0x34, g_cpu.A);
label_FB20:;
    /* $FB20: 68 */ nes_instruction_boundary(0xFB20, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FB21:;
    /* $FB21: AA */ nes_instruction_boundary(0xFB21, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FB22:;
    /* $FB22: 68 */ nes_instruction_boundary(0xFB22, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FB23:;
    /* $FB23: A8 */ nes_instruction_boundary(0xFB23, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_FB24:;
    /* $FB24: A5 */ nes_instruction_boundary(0xFB24, 3); g_cpu.A = nes_read(0x38); FLAG_NZ(g_cpu.A);
label_FB26:;
    /* $FB26: 8D */ nes_instruction_boundary(0xFB26, 4); nes_write(0x8000, g_cpu.A);
label_FB29:;
    /* $FB29: 68 */ nes_instruction_boundary(0xFB29, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FB2A:;
    /* $FB2A: 40 */ nes_instruction_boundary(0xFB2A, 6); /* RTI */ g_rti_source = 0xFB2A; g_rti_bank = 31; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F985(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F985");
#endif
    func_F985_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA41(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA41");
#endif
    func_F985_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9D0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9D0");
#endif
    func_F985_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9D1(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9D1");
#endif
    func_F985_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9A3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9A3");
#endif
    func_F985_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA10");
#endif
    func_F985_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9BA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9BA");
#endif
    func_F985_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA1E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA1E");
#endif
    func_F985_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9EC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9EC");
#endif
    func_F985_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA02(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA02");
#endif
    func_F985_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9F9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9F9");
#endif
    func_F985_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA06(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA06");
#endif
    func_F985_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA04(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA04");
#endif
    func_F985_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9F7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9F7");
#endif
    func_F985_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA45(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA45");
#endif
    func_F985_body(14);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9E9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9E9");
#endif
    func_F985_body(15);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA3F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA3F");
#endif
    func_F985_body(16);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA20(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA20");
#endif
    func_F985_body(17);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9EF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9EF");
#endif
    func_F985_body(18);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F997(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F997");
#endif
    func_F985_body(19);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA3C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA3C");
#endif
    func_F985_body(20);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA14(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA14");
#endif
    func_F985_body(21);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA29(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA29");
#endif
    func_F985_body(22);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA2B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA2B");
#endif
    func_F985_body(23);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA2F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA2F");
#endif
    func_F985_body(24);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9FB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9FB");
#endif
    func_F985_body(25);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F98A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F98A");
#endif
    func_F985_body(26);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9C2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9C2");
#endif
    func_F985_body(27);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9CE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9CE");
#endif
    func_F985_body(28);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9E1(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9E1");
#endif
    func_F985_body(29);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F98E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F98E");
#endif
    func_F985_body(30);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9F2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9F2");
#endif
    func_F985_body(31);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA17");
#endif
    func_F985_body(32);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9FF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9FF");
#endif
    func_F985_body(33);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9BD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9BD");
#endif
    func_F985_body(34);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA09(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA09");
#endif
    func_F985_body(35);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9F4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9F4");
#endif
    func_F985_body(36);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9FE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9FE");
#endif
    func_F985_body(37);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA35(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA35");
#endif
    func_F985_body(38);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA24(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA24");
#endif
    func_F985_body(39);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA22(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA22");
#endif
    func_F985_body(40);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA1B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA1B");
#endif
    func_F985_body(41);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA0E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA0E");
#endif
    func_F985_body(42);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA0C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA0C");
#endif
    func_F985_body(43);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA28");
#endif
    func_F985_body(44);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA23");
#endif
    func_F985_body(45);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA18");
#endif
    func_F985_body(46);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA37(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA37");
#endif
    func_F985_body(47);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA12(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA12");
#endif
    func_F985_body(48);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA31");
#endif
    func_F985_body(49);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA19");
#endif
    func_F985_body(50);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA38(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA38");
#endif
    func_F985_body(51);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA3A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA3A");
#endif
    func_F985_body(52);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA26");
#endif
    func_F985_body(53);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA34(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA34");
#endif
    func_F985_body(54);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9CA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9CA");
#endif
    func_F985_body(55);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9B0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9B0");
#endif
    func_F985_body(56);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9A1(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9A1");
#endif
    func_F985_body(57);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FA43(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FA43");
#endif
    func_F985_body(58);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F990(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F990");
#endif
    func_F985_body(59);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F987(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F987");
#endif
    func_F985_body(60);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F991(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F991");
#endif
    func_F985_body(61);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F998(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F998");
#endif
    func_F985_body(62);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F98F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F98F");
#endif
    func_F985_body(63);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9ED(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9ED");
#endif
    func_F985_body(64);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F98C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F98C");
#endif
    func_F985_body(65);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F9AE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F9AE");
#endif
    func_F985_body(66);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8140_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8140_b31");
#endif
label_8140:;
    /* $8140: 69 */ nes_instruction_boundary(0x8140, 2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_8142:;
    /* $8142: 85 */ nes_instruction_boundary(0x8142, 3); nes_write(0x02, g_cpu.A);
label_8144:;
    /* $8144: 90 */ nes_instruction_boundary(0x8144, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0127), -1); return; }
label_8146:;
    /* $8146: E6 */ nes_instruction_boundary(0x8146, 5); { uint16_t a=0x03; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8148:;
    /* $8148: 4C */ nes_instruction_boundary(0x8148, 3); nes_cpu_instruction_boundary(0xC127, 2); call_by_address_tail(0xC127, -1); return;
}

void func_A562_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A562_b31");
#endif
label_A562:;
    /* $A562: 18 */ nes_instruction_boundary(0xA562, 2); g_cpu.C = 0;
label_A563:;
    /* $A563: 4C */ nes_instruction_boundary(0xA563, 3); nes_cpu_instruction_boundary(0xE45D, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E45D(); g_code_window_base = _swb; } return;
}

void func_8DCC_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DCC_b31");
#endif
label_8DCC:;
    /* $8DCC: 21 */ nes_instruction_boundary(0x8DCC, 6); g_cpu.A &= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DCE:;
    /* $8DCE: 26 */ nes_instruction_boundary(0x8DCE, 5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD0:;
    /* $8DD0: 0A */ nes_instruction_boundary(0x8DD0, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DD1:;
    /* $8DD1: 26 */ nes_instruction_boundary(0x8DD1, 5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD3:;
    /* $8DD3: 69 */ nes_instruction_boundary(0x8DD3, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8DD5:;
    /* $8DD5: 85 */ nes_instruction_boundary(0x8DD5, 3); nes_write(0x20, g_cpu.A);
label_8DD7:;
    /* $8DD7: A5 */ nes_instruction_boundary(0x8DD7, 3); g_cpu.A = nes_read(0x21); FLAG_NZ(g_cpu.A);
label_8DD9:;
    /* $8DD9: 69 */ nes_instruction_boundary(0x8DD9, 2); { uint16_t r = g_cpu.A + 0x64 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x64); g_cpu.A=r&0xFF; }
label_8DDB:;
    /* $8DDB: 85 */ nes_instruction_boundary(0x8DDB, 3); nes_write(0x21, g_cpu.A);
label_8DDD:;
    /* $8DDD: A0 */ nes_instruction_boundary(0x8DDD, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8DDF:;
    /* $8DDF: B1 */ nes_instruction_boundary(0x8DDF, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE1:;
    /* $8DE1: C9 */ nes_instruction_boundary(0x8DE1, 2); { int r=g_cpu.A-0x50; g_cpu.C=(g_cpu.A>=0x50)?1:0; FLAG_NZ(r&0xFF); }
label_8DE3:;
    /* $8DE3: 90 */ nes_instruction_boundary(0x8DE3, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8E03; }
label_8DE5:;
    /* $8DE5: 48 */ nes_instruction_boundary(0x8DE5, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE6:;
    /* $8DE6: 29 */ nes_instruction_boundary(0x8DE6, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8DE8:;
    /* $8DE8: 9D */ nes_instruction_boundary(0x8DE8, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DEB:;
    /* $8DEB: 68 */ nes_instruction_boundary(0x8DEB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8DEC:;
    /* $8DEC: 38 */ nes_instruction_boundary(0x8DEC, 2); g_cpu.C = 1;
label_8DED:;
    /* $8DED: E9 */ nes_instruction_boundary(0x8DED, 2); { uint8_t m=0x50; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DEF:;
    /* $8DEF: 4A */ nes_instruction_boundary(0x8DEF, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF0:;
    /* $8DF0: 4A */ nes_instruction_boundary(0x8DF0, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: 4A */ nes_instruction_boundary(0x8DF1, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF2:;
    /* $8DF2: 4A */ nes_instruction_boundary(0x8DF2, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF3:;
    /* $8DF3: AA */ nes_instruction_boundary(0x8DF3, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8DF4:;
    /* $8DF4: BD */ nes_instruction_boundary(0x8DF4, 4); g_cpu.A = nes_read((0xCEAF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DF7:;
    /* $8DF7: 8D */ nes_instruction_boundary(0x8DF7, 4); nes_write(0x6038, g_cpu.A);
label_8DFA:;
    /* $8DFA: BD */ nes_instruction_boundary(0x8DFA, 4); g_cpu.A = nes_read((0xCEB8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DFD:;
    /* $8DFD: 8D */ nes_instruction_boundary(0x8DFD, 4); nes_write(0x6039, g_cpu.A);
label_8E00:;
    /* $8E00: 6C */ nes_instruction_boundary(0x8E00, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_8E03:;
    /* $8E03: AA */ nes_instruction_boundary(0x8E03, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8E04:;
    /* $8E04: BD */ nes_instruction_boundary(0x8E04, 4); g_cpu.A = nes_read((0xCE31 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E07:;
    /* $8E07: 8D */ nes_instruction_boundary(0x8E07, 4); nes_write(0x6038, g_cpu.A);
label_8E0A:;
    /* $8E0A: BD */ nes_instruction_boundary(0x8E0A, 4); g_cpu.A = nes_read((0xCE70 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E0D:;
    /* $8E0D: 8D */ nes_instruction_boundary(0x8E0D, 4); nes_write(0x6039, g_cpu.A);
label_8E10:;
    /* $8E10: 6C */ nes_instruction_boundary(0x8E10, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A5D0_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5D0_b31");
#endif
label_A5D0:;
    /* $A5D0: 60 */ nes_instruction_boundary(0xA5D0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_EAE1(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_EAE1");
#endif
label_EAE1:;
    /* $EAE1: 49 */ nes_instruction_boundary(0xEAE1, 2); g_cpu.A ^= 0xF0; FLAG_NZ(g_cpu.A);
label_EAE3:;
    /* $EAE3: 0D */ nes_instruction_boundary(0xEAE3, 4); g_cpu.A |= nes_read(0x91C9); FLAG_NZ(g_cpu.A);
label_EAE6:;
    /* $EAE6: F0 */ nes_instruction_boundary(0xEAE6, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_EAF1; }
label_EAE8:;
    /* $EAE8: C9 */ nes_instruction_boundary(0xEAE8, 2); { int r=g_cpu.A-0x36; g_cpu.C=(g_cpu.A>=0x36)?1:0; FLAG_NZ(r&0xFF); }
label_EAEA:;
    /* $EAEA: D0 */ nes_instruction_boundary(0xEAEA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_EB2B; }
label_EAEC:;
    /* $EAEC: AE */ nes_instruction_boundary(0xEAEC, 4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_EAEF:;
    /* $EAEF: 10 */ nes_instruction_boundary(0xEAEF, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_EAF3; }
label_EAF1:;
    /* $EAF1: A2 */ nes_instruction_boundary(0xEAF1, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_EAF3:;
    /* $EAF3: BD */ nes_instruction_boundary(0xEAF3, 4); g_cpu.A = nes_read((0x66D5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EAF6:;
    /* $EAF6: 85 */ nes_instruction_boundary(0xEAF6, 3); nes_write(0x09, g_cpu.A);
label_EAF8:;
    /* $EAF8: BD */ nes_instruction_boundary(0xEAF8, 4); g_cpu.A = nes_read((0xEA93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EAFB:;
    /* $EAFB: AA */ nes_instruction_boundary(0xEAFB, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EAFC:;
    /* $EAFC: 10 */ nes_instruction_boundary(0xEAFC, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); goto label_EB0E; }
label_EAFE:;
    /* $EAFE: BD */ nes_instruction_boundary(0xEAFE, 4); g_cpu.A = nes_read((0x6621 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EB01:;
    /* $EB01: C5 */ nes_instruction_boundary(0xEB01, 3); { uint8_t m=nes_read(0x08); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_EB03:;
    /* $EB03: D0 */ nes_instruction_boundary(0xEB03, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_EB0D; }
label_EB05:;
    /* $EB05: BD */ nes_instruction_boundary(0xEB05, 4); g_cpu.A = nes_read((0x667B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EB08:;
    /* $EB08: CD */ nes_instruction_boundary(0xEB08, 4); { uint8_t m=nes_read(0x055E); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_EB0B:;
    /* $EB0B: F0 */ nes_instruction_boundary(0xEB0B, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_EB2D; }
label_EB0D:;
    /* $EB0D: E8 */ nes_instruction_boundary(0xEB0D, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_EB0E:;
    /* $EB0E: E4 */ nes_instruction_boundary(0xEB0E, 3); { uint8_t m=nes_read(0x09); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_EB10:;
    /* $EB10: 90 */ nes_instruction_boundary(0xEB10, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xEAFE, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_EAFE;
    }
label_EB12:;
    /* $EB12: B1 */ nes_instruction_boundary(0xEB12, 5); g_cpu.A = nes_read((nes_read16zp(0xF1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EB14:;
    /* $EB14: C9 */ nes_instruction_boundary(0xEB14, 2); { int r=g_cpu.A-0x49; g_cpu.C=(g_cpu.A>=0x49)?1:0; FLAG_NZ(r&0xFF); }
label_EB16:;
    /* $EB16: F0 */ nes_instruction_boundary(0xEB16, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_EB1C; }
label_EB18:;
    /* $EB18: C9 */ nes_instruction_boundary(0xEB18, 2); { int r=g_cpu.A-0x92; g_cpu.C=(g_cpu.A>=0x92)?1:0; FLAG_NZ(r&0xFF); }
label_EB1A:;
    /* $EB1A: D0 */ nes_instruction_boundary(0xEB1A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_EB2B; }
label_EB1C:;
    /* $EB1C: A5 */ nes_instruction_boundary(0xEB1C, 3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_EB1E:;
    /* $EB1E: 9D */ nes_instruction_boundary(0xEB1E, 5); nes_write((0x6621 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_EB21:;
    /* $EB21: AD */ nes_instruction_boundary(0xEB21, 4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_EB24:;
    /* $EB24: 9D */ nes_instruction_boundary(0xEB24, 5); nes_write((0x667B + g_cpu.X) & 0xFFFF, g_cpu.A);
label_EB27:;
    /* $EB27: E8 */ nes_instruction_boundary(0xEB27, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_EB28:;
    /* $EB28: 8E */ nes_instruction_boundary(0xEB28, 4); nes_write(0x66DC, g_cpu.X);
label_EB2B:;
    /* $EB2B: 18 */ nes_instruction_boundary(0xEB2B, 2); g_cpu.C = 0;
label_EB2C:;
    /* $EB2C: 60 */ nes_instruction_boundary(0xEB2C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_EB2D:;
    /* $EB2D: 38 */ nes_instruction_boundary(0xEB2D, 2); g_cpu.C = 1;
label_EB2E:;
    /* $EB2E: 60 */ nes_instruction_boundary(0xEB2E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A58D_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A58D_b31");
#endif
label_A58D:;
    /* $A58D: AD */ nes_instruction_boundary(0xA58D, 4); g_cpu.A = nes_read(0x0568); FLAG_NZ(g_cpu.A);
label_A590:;
    /* $A590: 8D */ nes_instruction_boundary(0xA590, 4); nes_write(0x0564, g_cpu.A);
label_A593:;
    /* $A593: AD */ nes_instruction_boundary(0xA593, 4); g_cpu.A = nes_read(0x0569); FLAG_NZ(g_cpu.A);
label_A596:;
    /* $A596: 8D */ nes_instruction_boundary(0xA596, 4); nes_write(0x0565, g_cpu.A);
label_A599:;
    /* $A599: 60 */ nes_instruction_boundary(0xA599, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8C85_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C85_b31");
#endif
label_8C85:;
    /* $8C85: 9D */ nes_instruction_boundary(0x8C85, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C88:;
    /* $8C88: B9 */ nes_instruction_boundary(0x8C88, 4); g_cpu.A = nes_read((0xA187 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C8B:;
    /* $8C8B: 8D */ nes_instruction_boundary(0x8C8B, 4); nes_write(0x6031, g_cpu.A);
label_8C8E:;
    /* $8C8E: B9 */ nes_instruction_boundary(0x8C8E, 4); g_cpu.A = nes_read((0xA0A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C91:;
    /* $8C91: 48 */ nes_instruction_boundary(0x8C91, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8C92:;
    /* $8C92: B9 */ nes_instruction_boundary(0x8C92, 4); g_cpu.A = nes_read((0xA117 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C95:;
    /* $8C95: A8 */ nes_instruction_boundary(0x8C95, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8C96:;
    /* $8C96: 68 */ nes_instruction_boundary(0x8C96, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C97:;
    /* $8C97: 20 */ nes_instruction_boundary(0x8C97, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C99); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCC4, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C97, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C9A:;
    /* $8C9A: 68 */ nes_instruction_boundary(0x8C9A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C9B:;
    /* $8C9B: 20 */ nes_instruction_boundary(0x8C9B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C9E:;
    /* $8C9E: 8A */ nes_instruction_boundary(0x8C9E, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8C9F:;
    /* $8C9F: 60 */ nes_instruction_boundary(0x8C9F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8165_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8165_b31");
#endif
label_8165:;
    /* $8165: 16 */ nes_instruction_boundary(0x8165, 6); { uint16_t a=(0x18 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8167:;
    /* $8167: 65 */ nes_instruction_boundary(0x8167, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8169:;
    /* $8169: 85 */ nes_instruction_boundary(0x8169, 3); nes_write(0x16, g_cpu.A);
label_816B:;
    /* $816B: 90 */ nes_instruction_boundary(0x816B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_816F; }
label_816D:;
    /* $816D: E6 */ nes_instruction_boundary(0x816D, 5); { uint16_t a=0x17; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_816F:;
    /* $816F: E6 */ nes_instruction_boundary(0x816F, 5); { uint16_t a=0x02; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8171:;
    /* $8171: 4C */ nes_instruction_boundary(0x8171, 3); nes_cpu_instruction_boundary(0xC15D, 2); call_by_address_tail(0xC15D, -1); return;
}

void func_A95B_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A95B_b31");
#endif
label_A95B:;
    /* $A95B: 18 */ nes_instruction_boundary(0xA95B, 2); g_cpu.C = 0;
label_A95C:;
    /* $A95C: 79 */ nes_instruction_boundary(0xA95C, 4); { uint8_t m=nes_read((0x676D + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A95F:;
    /* $A95F: 85 */ nes_instruction_boundary(0xA95F, 3); nes_write(0x10, g_cpu.A);
label_A961:;
    /* $A961: A5 */ nes_instruction_boundary(0xA961, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_A963:;
    /* $A963: A4 */ nes_instruction_boundary(0xA963, 3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_A965:;
    /* $A965: 20 */ nes_instruction_boundary(0xA965, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0967); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F071(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA965, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A968:;
    /* $A968: 85 */ nes_instruction_boundary(0xA968, 3); nes_write(0x01, g_cpu.A);
label_A96A:;
    /* $A96A: A9 */ nes_instruction_boundary(0xA96A, 2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_A96C:;
    /* $A96C: 85 */ nes_instruction_boundary(0xA96C, 3); nes_write(0x00, g_cpu.A);
label_A96E:;
    /* $A96E: A5 */ nes_instruction_boundary(0xA96E, 3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_A970:;
    /* $A970: CD */ nes_instruction_boundary(0xA970, 4); { uint8_t m=nes_read(0x67EF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A973:;
    /* $A973: B0 */ nes_instruction_boundary(0xA973, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A975:;
    /* $A975: A4 */ nes_instruction_boundary(0xA975, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_A977:;
    /* $A977: CC */ nes_instruction_boundary(0xA977, 4); { uint8_t m=nes_read(0x057E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A97A:;
    /* $A97A: B0 */ nes_instruction_boundary(0xA97A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A97C:;
    /* $A97C: B1 */ nes_instruction_boundary(0xA97C, 5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: 85 */ nes_instruction_boundary(0xA97E, 3); nes_write(0x02, g_cpu.A);
label_A980:;
    /* $A980: C0 */ nes_instruction_boundary(0xA980, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A982:;
    /* $A982: F0 */ nes_instruction_boundary(0xA982, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A988; }
label_A984:;
    /* $A984: 88 */ nes_instruction_boundary(0xA984, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A985:;
    /* $A985: B1 */ nes_instruction_boundary(0xA985, 5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A987:;
    /* $A987: A8 */ nes_instruction_boundary(0xA987, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A988:;
    /* $A988: C4 */ nes_instruction_boundary(0xA988, 3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A98A:;
    /* $A98A: B0 */ nes_instruction_boundary(0xA98A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A98C:;
    /* $A98C: B1 */ nes_instruction_boundary(0xA98C, 5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: C5 */ nes_instruction_boundary(0xA98E, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A990:;
    /* $A990: D0 */ nes_instruction_boundary(0xA990, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A995; }
label_A992:;
    /* $A992: 20 */ nes_instruction_boundary(0xA992, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0994); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA992, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A995:;
    /* $A995: C8 */ nes_instruction_boundary(0xA995, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A996:;
    /* $A996: D0 */ nes_instruction_boundary(0xA996, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA988, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A988;
    }
label_A998:;
    /* $A998: A4 */ nes_instruction_boundary(0xA998, 3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C8 */ nes_instruction_boundary(0xA99A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A99B:;
    /* $A99B: 98 */ nes_instruction_boundary(0xA99B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 29 */ nes_instruction_boundary(0xA99C, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A99E:;
    /* $A99E: D0 */ nes_instruction_boundary(0xA99E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9AF; }
label_A9A0:;
    /* $A9A0: 98 */ nes_instruction_boundary(0xA9A0, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: 38 */ nes_instruction_boundary(0xA9A1, 2); g_cpu.C = 1;
label_A9A2:;
    /* $A9A2: E9 */ nes_instruction_boundary(0xA9A2, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9A4:;
    /* $A9A4: A8 */ nes_instruction_boundary(0xA9A4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9A5:;
    /* $A9A5: E6 */ nes_instruction_boundary(0xA9A5, 5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A7:;
    /* $A9A7: A5 */ nes_instruction_boundary(0xA9A7, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9A9:;
    /* $A9A9: 18 */ nes_instruction_boundary(0xA9A9, 2); g_cpu.C = 0;
label_A9AA:;
    /* $A9AA: 6D */ nes_instruction_boundary(0xA9AA, 4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 85 */ nes_instruction_boundary(0xA9AD, 3); nes_write(0x10, g_cpu.A);
label_A9AF:;
    /* $A9AF: 84 */ nes_instruction_boundary(0xA9AF, 3); nes_write(0x01, g_cpu.Y);
label_A9B1:;
    /* $A9B1: C6 */ nes_instruction_boundary(0xA9B1, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: D0 */ nes_instruction_boundary(0xA9B3, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA96E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A96E;
    }
label_A9B5:;
    /* $A9B5: 20 */ nes_instruction_boundary(0xA9B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B8:;
    /* $A9B8: 4C */ nes_instruction_boundary(0xA9B8, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_8566_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8566_b31");
#endif
label_8566:;
    /* $8566: D0 */ nes_instruction_boundary(0x8566, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_856A; }
label_8568:;
    /* $8568: E6 */ nes_instruction_boundary(0x8568, 5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_856A:;
    /* $856A: 60 */ nes_instruction_boundary(0x856A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A0A9_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0A9_b31");
#endif
label_A0A9:;
    /* $A0A9: 10 */ nes_instruction_boundary(0xA0A9, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x005B), -1); return; }
label_A0AB:;
    /* $A0AB: 06 */ nes_instruction_boundary(0xA0AB, 5); { uint16_t a=0x85; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0AD:;
    /* $A0AD: 00 */ nes_instruction_boundary(0xA0AD, 7); nes_brk_executed(0xA0AD); return;
}

void func_8465_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8465_b31");
#endif
label_8465:;
    /* $8465: 85 */ nes_instruction_boundary(0x8465, 3); nes_write(0x00, g_cpu.A);
label_8467:;
    /* $8467: 4C */ nes_instruction_boundary(0x8467, 3); nes_cpu_instruction_boundary(0xC474, 2); call_by_address_tail(0xC474, -1); return;
}

void func_8665_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8665_b31");
#endif
label_8665:;
    /* $8665: 01 */ nes_instruction_boundary(0x8665, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8667:;
    /* $8667: 01 */ nes_instruction_boundary(0x8667, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8669:;
    /* $8669: 01 */ nes_instruction_boundary(0x8669, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866B:;
    /* $866B: 01 */ nes_instruction_boundary(0x866B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866D:;
    /* $866D: 01 */ nes_instruction_boundary(0x866D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866F:;
    /* $866F: 01 */ nes_instruction_boundary(0x866F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8671:;
    /* $8671: 01 */ nes_instruction_boundary(0x8671, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8673:;
    /* $8673: 01 */ nes_instruction_boundary(0x8673, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8675:;
    /* $8675: 01 */ nes_instruction_boundary(0x8675, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8677:;
    /* $8677: 01 */ nes_instruction_boundary(0x8677, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8679:;
    /* $8679: 01 */ nes_instruction_boundary(0x8679, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_867B:;
    /* $867B: 01 */ nes_instruction_boundary(0x867B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_867D:;
    /* $867D: 01 */ nes_instruction_boundary(0x867D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_867F:;
    /* $867F: 01 */ nes_instruction_boundary(0x867F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8681:;
    /* $8681: 01 */ nes_instruction_boundary(0x8681, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8683:;
    /* $8683: 01 */ nes_instruction_boundary(0x8683, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8685:;
    /* $8685: 01 */ nes_instruction_boundary(0x8685, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8687:;
    /* $8687: 01 */ nes_instruction_boundary(0x8687, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8689:;
    /* $8689: 01 */ nes_instruction_boundary(0x8689, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868B:;
    /* $868B: 01 */ nes_instruction_boundary(0x868B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868D:;
    /* $868D: 01 */ nes_instruction_boundary(0x868D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868F:;
    /* $868F: 01 */ nes_instruction_boundary(0x868F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8691:;
    /* $8691: 01 */ nes_instruction_boundary(0x8691, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8693:;
    /* $8693: 01 */ nes_instruction_boundary(0x8693, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8695:;
    /* $8695: 01 */ nes_instruction_boundary(0x8695, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8697:;
    /* $8697: 01 */ nes_instruction_boundary(0x8697, 6); g_cpu.A |= nes_read(nes_read16zp((0x85 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8699:;
    /* $8699: 10 */ nes_instruction_boundary(0x8699, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0621), -1); return; }
label_869B:;
    /* $869B: 11 */ nes_instruction_boundary(0x869B, 5); g_cpu.A |= nes_read((nes_read16zp(0x86) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_869D:;
    /* $869D: 0D */ nes_instruction_boundary(0x869D, 4); g_cpu.A |= nes_read(0x1125); FLAG_NZ(g_cpu.A);
label_86A0:;
    /* $86A0: 29 */ nes_instruction_boundary(0x86A0, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_86A2:;
    /* $86A2: 85 */ nes_instruction_boundary(0x86A2, 3); nes_write(0x0E, g_cpu.A);
label_86A4:;
    /* $86A4: A6 */ nes_instruction_boundary(0x86A4, 3); g_cpu.X = nes_read(0x10); FLAG_NZ(g_cpu.X);
label_86A6:;
    /* $86A6: BD */ nes_instruction_boundary(0x86A6, 4); g_cpu.A = nes_read((0xC7DD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86A9:;
    /* $86A9: 85 */ nes_instruction_boundary(0x86A9, 3); nes_write(0x0F, g_cpu.A);
label_86AB:;
    /* $86AB: 18 */ nes_instruction_boundary(0x86AB, 2); g_cpu.C = 0;
label_86AC:;
    /* $86AC: A5 */ nes_instruction_boundary(0x86AC, 3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_86AE:;
    /* $86AE: 7D */ nes_instruction_boundary(0x86AE, 4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86B1:;
    /* $86B1: A6 */ nes_instruction_boundary(0x86B1, 3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_86B3:;
    /* $86B3: 7D */ nes_instruction_boundary(0x86B3, 4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86B6:;
    /* $86B6: 85 */ nes_instruction_boundary(0x86B6, 3); nes_write(0x0E, g_cpu.A);
label_86B8:;
    /* $86B8: A5 */ nes_instruction_boundary(0x86B8, 3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_86BA:;
    /* $86BA: 7D */ nes_instruction_boundary(0x86BA, 4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86BD:;
    /* $86BD: 85 */ nes_instruction_boundary(0x86BD, 3); nes_write(0x0F, g_cpu.A);
label_86BF:;
    /* $86BF: A5 */ nes_instruction_boundary(0x86BF, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_86C1:;
    /* $86C1: C5 */ nes_instruction_boundary(0x86C1, 3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_86C3:;
    /* $86C3: B0 */ nes_instruction_boundary(0x86C3, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_86C9; }
label_86C5:;
    /* $86C5: 85 */ nes_instruction_boundary(0x86C5, 3); nes_write(0x0D, g_cpu.A);
label_86C7:;
    /* $86C7: A5 */ nes_instruction_boundary(0x86C7, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_86C9:;
    /* $86C9: 38 */ nes_instruction_boundary(0x86C9, 2); g_cpu.C = 1;
label_86CA:;
    /* $86CA: E5 */ nes_instruction_boundary(0x86CA, 3); { uint8_t m=nes_read(0x0D); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86CC:;
    /* $86CC: AA */ nes_instruction_boundary(0x86CC, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_86CD:;
    /* $86CD: A5 */ nes_instruction_boundary(0x86CD, 3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_86CF:;
    /* $86CF: FD */ nes_instruction_boundary(0x86CF, 4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86D2:;
    /* $86D2: 85 */ nes_instruction_boundary(0x86D2, 3); nes_write(0x10, g_cpu.A);
label_86D4:;
    /* $86D4: A5 */ nes_instruction_boundary(0x86D4, 3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_86D6:;
    /* $86D6: FD */ nes_instruction_boundary(0x86D6, 4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86D9:;
    /* $86D9: AA */ nes_instruction_boundary(0x86D9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_86DA:;
    /* $86DA: A5 */ nes_instruction_boundary(0x86DA, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_86DC:;
    /* $86DC: 60 */ nes_instruction_boundary(0x86DC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8DBF_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DBF_b31");
#endif
label_8DBF:;
    /* $8DBF: C0 */ nes_instruction_boundary(0x8DBF, 2); { int r=g_cpu.Y-0x63; g_cpu.C=(g_cpu.Y>=0x63)?1:0; FLAG_NZ(r&0xFF); }
label_8DC1:;
    /* $8DC1: 20 */ nes_instruction_boundary(0x8DC1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DC3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DC1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DC4:;
    /* $8DC4: A9 */ nes_instruction_boundary(0x8DC4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8DC6:;
    /* $8DC6: 85 */ nes_instruction_boundary(0x8DC6, 3); nes_write(0x21, g_cpu.A);
label_8DC8:;
    /* $8DC8: 8A */ nes_instruction_boundary(0x8DC8, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8DC9:;
    /* $8DC9: 0A */ nes_instruction_boundary(0x8DC9, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCA:;
    /* $8DCA: 0A */ nes_instruction_boundary(0x8DCA, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCB:;
    /* $8DCB: 26 */ nes_instruction_boundary(0x8DCB, 5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCD:;
    /* $8DCD: 0A */ nes_instruction_boundary(0x8DCD, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCE:;
    /* $8DCE: 26 */ nes_instruction_boundary(0x8DCE, 5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD0:;
    /* $8DD0: 0A */ nes_instruction_boundary(0x8DD0, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DD1:;
    /* $8DD1: 26 */ nes_instruction_boundary(0x8DD1, 5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD3:;
    /* $8DD3: 69 */ nes_instruction_boundary(0x8DD3, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8DD5:;
    /* $8DD5: 85 */ nes_instruction_boundary(0x8DD5, 3); nes_write(0x20, g_cpu.A);
label_8DD7:;
    /* $8DD7: A5 */ nes_instruction_boundary(0x8DD7, 3); g_cpu.A = nes_read(0x21); FLAG_NZ(g_cpu.A);
label_8DD9:;
    /* $8DD9: 69 */ nes_instruction_boundary(0x8DD9, 2); { uint16_t r = g_cpu.A + 0x64 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x64); g_cpu.A=r&0xFF; }
label_8DDB:;
    /* $8DDB: 85 */ nes_instruction_boundary(0x8DDB, 3); nes_write(0x21, g_cpu.A);
label_8DDD:;
    /* $8DDD: A0 */ nes_instruction_boundary(0x8DDD, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8DDF:;
    /* $8DDF: B1 */ nes_instruction_boundary(0x8DDF, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE1:;
    /* $8DE1: C9 */ nes_instruction_boundary(0x8DE1, 2); { int r=g_cpu.A-0x50; g_cpu.C=(g_cpu.A>=0x50)?1:0; FLAG_NZ(r&0xFF); }
label_8DE3:;
    /* $8DE3: 90 */ nes_instruction_boundary(0x8DE3, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8E03; }
label_8DE5:;
    /* $8DE5: 48 */ nes_instruction_boundary(0x8DE5, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE6:;
    /* $8DE6: 29 */ nes_instruction_boundary(0x8DE6, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8DE8:;
    /* $8DE8: 9D */ nes_instruction_boundary(0x8DE8, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DEB:;
    /* $8DEB: 68 */ nes_instruction_boundary(0x8DEB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8DEC:;
    /* $8DEC: 38 */ nes_instruction_boundary(0x8DEC, 2); g_cpu.C = 1;
label_8DED:;
    /* $8DED: E9 */ nes_instruction_boundary(0x8DED, 2); { uint8_t m=0x50; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DEF:;
    /* $8DEF: 4A */ nes_instruction_boundary(0x8DEF, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF0:;
    /* $8DF0: 4A */ nes_instruction_boundary(0x8DF0, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: 4A */ nes_instruction_boundary(0x8DF1, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF2:;
    /* $8DF2: 4A */ nes_instruction_boundary(0x8DF2, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF3:;
    /* $8DF3: AA */ nes_instruction_boundary(0x8DF3, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8DF4:;
    /* $8DF4: BD */ nes_instruction_boundary(0x8DF4, 4); g_cpu.A = nes_read((0xCEAF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DF7:;
    /* $8DF7: 8D */ nes_instruction_boundary(0x8DF7, 4); nes_write(0x6038, g_cpu.A);
label_8DFA:;
    /* $8DFA: BD */ nes_instruction_boundary(0x8DFA, 4); g_cpu.A = nes_read((0xCEB8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DFD:;
    /* $8DFD: 8D */ nes_instruction_boundary(0x8DFD, 4); nes_write(0x6039, g_cpu.A);
label_8E00:;
    /* $8E00: 6C */ nes_instruction_boundary(0x8E00, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_8E03:;
    /* $8E03: AA */ nes_instruction_boundary(0x8E03, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8E04:;
    /* $8E04: BD */ nes_instruction_boundary(0x8E04, 4); g_cpu.A = nes_read((0xCE31 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E07:;
    /* $8E07: 8D */ nes_instruction_boundary(0x8E07, 4); nes_write(0x6038, g_cpu.A);
label_8E0A:;
    /* $8E0A: BD */ nes_instruction_boundary(0x8E0A, 4); g_cpu.A = nes_read((0xCE70 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E0D:;
    /* $8E0D: 8D */ nes_instruction_boundary(0x8E0D, 4); nes_write(0x6039, g_cpu.A);
label_8E10:;
    /* $8E10: 6C */ nes_instruction_boundary(0x8E10, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8D34_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D34_b31");
#endif
label_8D34:;
    /* $8D34: 82 */ nes_instruction_boundary(0x8D34, 2); /* NOP */
label_8D36:;
    /* $8D36: 8D */ nes_instruction_boundary(0x8D36, 4); nes_write(0x6038, g_cpu.A);
label_8D39:;
    /* $8D39: BD */ nes_instruction_boundary(0x8D39, 4); g_cpu.A = nes_read((0x6194 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3C:;
    /* $8D3C: 8D */ nes_instruction_boundary(0x8D3C, 4); nes_write(0x6039, g_cpu.A);
label_8D3F:;
    /* $8D3F: BD */ nes_instruction_boundary(0x8D3F, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D42:;
    /* $8D42: C9 */ nes_instruction_boundary(0x8D42, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8D44:;
    /* $8D44: F0 */ nes_instruction_boundary(0x8D44, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D66; }
label_8D46:;
    /* $8D46: A0 */ nes_instruction_boundary(0x8D46, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D48:;
    /* $8D48: 0A */ nes_instruction_boundary(0x8D48, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D49:;
    /* $8D49: 90 */ nes_instruction_boundary(0x8D49, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8D4C; }
label_8D4B:;
    /* $8D4B: C8 */ nes_instruction_boundary(0x8D4B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D4C:;
    /* $8D4C: 84 */ nes_instruction_boundary(0x8D4C, 3); nes_write(0x17, g_cpu.Y);
label_8D4E:;
    /* $8D4E: 18 */ nes_instruction_boundary(0x8D4E, 2); g_cpu.C = 0;
label_8D4F:;
    /* $8D4F: 7D */ nes_instruction_boundary(0x8D4F, 4); { uint8_t m=nes_read((0x62D8 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D52:;
    /* $8D52: 85 */ nes_instruction_boundary(0x8D52, 3); nes_write(0x16, g_cpu.A);
label_8D54:;
    /* $8D54: A5 */ nes_instruction_boundary(0x8D54, 3); g_cpu.A = nes_read(0x17); FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 7D */ nes_instruction_boundary(0x8D56, 4); { uint8_t m=nes_read((0x62EA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D59:;
    /* $8D59: 85 */ nes_instruction_boundary(0x8D59, 3); nes_write(0x17, g_cpu.A);
label_8D5B:;
    /* $8D5B: A0 */ nes_instruction_boundary(0x8D5B, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8D5D:;
    /* $8D5D: B1 */ nes_instruction_boundary(0x8D5D, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D5F:;
    /* $8D5F: AA */ nes_instruction_boundary(0x8D5F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8D60:;
    /* $8D60: 88 */ nes_instruction_boundary(0x8D60, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D61:;
    /* $8D61: B1 */ nes_instruction_boundary(0x8D61, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D63:;
    /* $8D63: 20 */ nes_instruction_boundary(0x8D63, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7AB, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D66:;
    /* $8D66: 68 */ nes_instruction_boundary(0x8D66, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D67:;
    /* $8D67: A8 */ nes_instruction_boundary(0x8D67, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8D68:;
    /* $8D68: BE */ nes_instruction_boundary(0x8D68, 4); g_cpu.X = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8D6B:;
    /* $8D6B: 10 */ nes_instruction_boundary(0x8D6B, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0D1E), -1); return; }
label_8D6D:;
    /* $8D6D: A9 */ nes_instruction_boundary(0x8D6D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D6F:;
    /* $8D6F: 8D */ nes_instruction_boundary(0x8D6F, 4); nes_write(0x01A5, g_cpu.A);
label_8D72:;
    /* $8D72: EE */ nes_instruction_boundary(0x8D72, 6); { uint16_t a=0x603D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D75:;
    /* $8D75: 60 */ nes_instruction_boundary(0x8D75, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A0E0_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0E0_b31");
#endif
label_A0E0:;
    /* $A0E0: BD */ nes_instruction_boundary(0xA0E0, 4); g_cpu.A = nes_read((0x005B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0E3:;
    /* $A0E3: 00 */ nes_instruction_boundary(0xA0E3, 7); nes_brk_executed(0xA0E3); return;
}

void func_98A9_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98A9_b31");
#endif
label_98A9:;
    /* $98A9: 65 */ nes_instruction_boundary(0x98A9, 3); { uint8_t m=nes_read(0xDC); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98AB:;
    /* $98AB: 85 */ nes_instruction_boundary(0x98AB, 3); nes_write(0xDC, g_cpu.A);
label_98AD:;
    /* $98AD: A0 */ nes_instruction_boundary(0x98AD, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_98AF:;
    /* $98AF: A5 */ nes_instruction_boundary(0x98AF, 3); g_cpu.A = nes_read(0xE3); FLAG_NZ(g_cpu.A);
label_98B1:;
    /* $98B1: 10 */ nes_instruction_boundary(0x98B1, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_98B4; }
label_98B3:;
    /* $98B3: 88 */ nes_instruction_boundary(0x98B3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_98B4:;
    /* $98B4: 65 */ nes_instruction_boundary(0x98B4, 3); { uint8_t m=nes_read(0xDD); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98B6:;
    /* $98B6: 85 */ nes_instruction_boundary(0x98B6, 3); nes_write(0xDD, g_cpu.A);
label_98B8:;
    /* $98B8: 98 */ nes_instruction_boundary(0x98B8, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_98B9:;
    /* $98B9: 65 */ nes_instruction_boundary(0x98B9, 3); { uint8_t m=nes_read(0xDE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98BB:;
    /* $98BB: 85 */ nes_instruction_boundary(0x98BB, 3); nes_write(0xDE, g_cpu.A);
label_98BD:;
    /* $98BD: A5 */ nes_instruction_boundary(0x98BD, 3); g_cpu.A = nes_read(0xE4); FLAG_NZ(g_cpu.A);
label_98BF:;
    /* $98BF: 18 */ nes_instruction_boundary(0x98BF, 2); g_cpu.C = 0;
label_98C0:;
    /* $98C0: 65 */ nes_instruction_boundary(0x98C0, 3); { uint8_t m=nes_read(0xDF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98C2:;
    /* $98C2: 85 */ nes_instruction_boundary(0x98C2, 3); nes_write(0xDF, g_cpu.A);
label_98C4:;
    /* $98C4: A0 */ nes_instruction_boundary(0x98C4, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_98C6:;
    /* $98C6: A5 */ nes_instruction_boundary(0x98C6, 3); g_cpu.A = nes_read(0xE5); FLAG_NZ(g_cpu.A);
label_98C8:;
    /* $98C8: 10 */ nes_instruction_boundary(0x98C8, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_98CB; }
label_98CA:;
    /* $98CA: 88 */ nes_instruction_boundary(0x98CA, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_98CB:;
    /* $98CB: 65 */ nes_instruction_boundary(0x98CB, 3); { uint8_t m=nes_read(0xE0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98CD:;
    /* $98CD: 85 */ nes_instruction_boundary(0x98CD, 3); nes_write(0xE0, g_cpu.A);
label_98CF:;
    /* $98CF: 98 */ nes_instruction_boundary(0x98CF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_98D0:;
    /* $98D0: 65 */ nes_instruction_boundary(0x98D0, 3); { uint8_t m=nes_read(0xE1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98D2:;
    /* $98D2: 85 */ nes_instruction_boundary(0x98D2, 3); nes_write(0xE1, g_cpu.A);
label_98D4:;
    /* $98D4: 60 */ nes_instruction_boundary(0x98D4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9098_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9098_b31");
#endif
label_9098:;
    /* $9098: 01 */ nes_instruction_boundary(0x9098, 6); g_cpu.A |= nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_909A:;
    /* $909A: 1E */ nes_instruction_boundary(0x909A, 7); { uint16_t a=(0x7D18 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_909D:;
    /* $909D: E0 */ nes_instruction_boundary(0x909D, 2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_909F:;
    /* $909F: 9D */ nes_instruction_boundary(0x909F, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_90A2:;
    /* $90A2: C8 */ nes_instruction_boundary(0x90A2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_90A3:;
    /* $90A3: B1 */ nes_instruction_boundary(0x90A3, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90A5:;
    /* $90A5: 7D */ nes_instruction_boundary(0x90A5, 4); { uint8_t m=nes_read((0x60F2 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90A8:;
    /* $90A8: 9D */ nes_instruction_boundary(0x90A8, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_90AB:;
    /* $90AB: A9 */ nes_instruction_boundary(0x90AB, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_90AD:;
    /* $90AD: 4C */ nes_instruction_boundary(0x90AD, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_A922_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A922_b31");
#endif
label_A922:;
    /* $A922: B1 */ nes_instruction_boundary(0xA922, 5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A924:;
    /* $A924: C5 */ nes_instruction_boundary(0xA924, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A926:;
    /* $A926: D0 */ nes_instruction_boundary(0xA926, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A92B; }
label_A928:;
    /* $A928: 20 */ nes_instruction_boundary(0xA928, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA928, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92B:;
    /* $A92B: C8 */ nes_instruction_boundary(0xA92B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A92C:;
    /* $A92C: D0 */ nes_instruction_boundary(0xA92C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x091E), -1); return; }
label_A92E:;
    /* $A92E: A5 */ nes_instruction_boundary(0xA92E, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 18 */ nes_instruction_boundary(0xA930, 2); g_cpu.C = 0;
label_A931:;
    /* $A931: 69 */ nes_instruction_boundary(0xA931, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A933:;
    /* $A933: 90 */ nes_instruction_boundary(0xA933, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A939; }
label_A935:;
    /* $A935: E6 */ nes_instruction_boundary(0xA935, 5); { uint16_t a=0x4B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A937:;
    /* $A937: E6 */ nes_instruction_boundary(0xA937, 5); { uint16_t a=0x10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A939:;
    /* $A939: 85 */ nes_instruction_boundary(0xA939, 3); nes_write(0x01, g_cpu.A);
label_A93B:;
    /* $A93B: C6 */ nes_instruction_boundary(0xA93B, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A93D:;
    /* $A93D: D0 */ nes_instruction_boundary(0xA93D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0904), -1); return; }
label_A93F:;
    /* $A93F: 20 */ nes_instruction_boundary(0xA93F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 4C */ nes_instruction_boundary(0xA942, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_D668(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D668");
#endif
label_D668:;
    /* $D668: 20 */ nes_instruction_boundary(0xD668, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x166A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD694, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xD668, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_D66B:;
    /* $D66B: 20 */ nes_instruction_boundary(0xD66B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x166D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD6AF, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xD66B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_D66E:;
    /* $D66E: 68 */ nes_instruction_boundary(0xD66E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_D66F:;
    /* $D66F: A8 */ nes_instruction_boundary(0xD66F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_D670:;
    /* $D670: 68 */ nes_instruction_boundary(0xD670, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_D671:;
    /* $D671: 60 */ nes_instruction_boundary(0xD671, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9868_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9868_b31");
#endif
label_9868:;
    /* $9868: D5 */ nes_instruction_boundary(0x9868, 4); { uint8_t m=nes_read((0xD8 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_986A:;
    /* $986A: 60 */ nes_instruction_boundary(0x986A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9DA9_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DA9_b31");
#endif
label_9DA9:;
    /* $9DA9: 98 */ nes_instruction_boundary(0x9DA9, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9DAA:;
    /* $9DAA: 85 */ nes_instruction_boundary(0x9DAA, 3); nes_write(0x16, g_cpu.A);
label_9DAC:;
    /* $9DAC: 86 */ nes_instruction_boundary(0x9DAC, 3); nes_write(0x17, g_cpu.X);
label_9DAE:;
    /* $9DAE: A0 */ nes_instruction_boundary(0x9DAE, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9DB0:;
    /* $9DB0: B1 */ nes_instruction_boundary(0x9DB0, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DB2:;
    /* $9DB2: C9 */ nes_instruction_boundary(0x9DB2, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_9DB4:;
    /* $9DB4: F0 */ nes_instruction_boundary(0x9DB4, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9DB8; }
label_9DB6:;
    /* $9DB6: 85 */ nes_instruction_boundary(0x9DB6, 3); nes_write(0x42, g_cpu.A);
label_9DB8:;
    /* $9DB8: C8 */ nes_instruction_boundary(0x9DB8, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9DB9:;
    /* $9DB9: 4C */ nes_instruction_boundary(0x9DB9, 3); nes_cpu_instruction_boundary(0xDA8F, 2); call_by_address_tail(0xDA8F, -1); return;
}

void func_A920_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A920_b31");
#endif
label_A920:;
    /* $A920: B0 */ nes_instruction_boundary(0xA920, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A92E; }
label_A922:;
    /* $A922: B1 */ nes_instruction_boundary(0xA922, 5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A924:;
    /* $A924: C5 */ nes_instruction_boundary(0xA924, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A926:;
    /* $A926: D0 */ nes_instruction_boundary(0xA926, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A92B; }
label_A928:;
    /* $A928: 20 */ nes_instruction_boundary(0xA928, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA928, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92B:;
    /* $A92B: C8 */ nes_instruction_boundary(0xA92B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A92C:;
    /* $A92C: D0 */ nes_instruction_boundary(0xA92C, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x091E), -1); return; }
label_A92E:;
    /* $A92E: A5 */ nes_instruction_boundary(0xA92E, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 18 */ nes_instruction_boundary(0xA930, 2); g_cpu.C = 0;
label_A931:;
    /* $A931: 69 */ nes_instruction_boundary(0xA931, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A933:;
    /* $A933: 90 */ nes_instruction_boundary(0xA933, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A939; }
label_A935:;
    /* $A935: E6 */ nes_instruction_boundary(0xA935, 5); { uint16_t a=0x4B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A937:;
    /* $A937: E6 */ nes_instruction_boundary(0xA937, 5); { uint16_t a=0x10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A939:;
    /* $A939: 85 */ nes_instruction_boundary(0xA939, 3); nes_write(0x01, g_cpu.A);
label_A93B:;
    /* $A93B: C6 */ nes_instruction_boundary(0xA93B, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A93D:;
    /* $A93D: D0 */ nes_instruction_boundary(0xA93D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0904), -1); return; }
label_A93F:;
    /* $A93F: 20 */ nes_instruction_boundary(0xA93F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 4C */ nes_instruction_boundary(0xA942, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_99D6_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_99D6_b31");
#endif
label_99D6:;
    /* $99D6: 90 */ nes_instruction_boundary(0x99D6, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_9A01; }
label_99D8:;
    /* $99D8: C9 */ nes_instruction_boundary(0x99D8, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_99DA:;
    /* $99DA: D0 */ nes_instruction_boundary(0x99DA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_9A01; }
label_99DC:;
    /* $99DC: C0 */ nes_instruction_boundary(0x99DC, 2); { int r=g_cpu.Y-0x10; g_cpu.C=(g_cpu.Y>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_99DE:;
    /* $99DE: B0 */ nes_instruction_boundary(0x99DE, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_9A01; }
label_99E0:;
    /* $99E0: BD */ nes_instruction_boundary(0x99E0, 4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_99E3:;
    /* $99E3: 38 */ nes_instruction_boundary(0x99E3, 2); g_cpu.C = 1;
label_99E4:;
    /* $99E4: E5 */ nes_instruction_boundary(0x99E4, 3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_99E6:;
    /* $99E6: 85 */ nes_instruction_boundary(0x99E6, 3); nes_write(0x6C, g_cpu.A);
label_99E8:;
    /* $99E8: A8 */ nes_instruction_boundary(0x99E8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_99E9:;
    /* $99E9: BD */ nes_instruction_boundary(0x99E9, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_99EC:;
    /* $99EC: E5 */ nes_instruction_boundary(0x99EC, 3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_99EE:;
    /* $99EE: 85 */ nes_instruction_boundary(0x99EE, 3); nes_write(0x6D, g_cpu.A);
label_99F0:;
    /* $99F0: D0 */ nes_instruction_boundary(0x99F0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_99F8; }
label_99F2:;
    /* $99F2: C0 */ nes_instruction_boundary(0x99F2, 2); { int r=g_cpu.Y-0xD0; g_cpu.C=(g_cpu.Y>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_99F4:;
    /* $99F4: 90 */ nes_instruction_boundary(0x99F4, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_9A00; }
label_99F6:;
    /* $99F6: B0 */ nes_instruction_boundary(0x99F6, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_9A01; }
label_99F8:;
    /* $99F8: C9 */ nes_instruction_boundary(0x99F8, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_99FA:;
    /* $99FA: D0 */ nes_instruction_boundary(0x99FA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_9A01; }
label_99FC:;
    /* $99FC: C0 */ nes_instruction_boundary(0x99FC, 2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_99FE:;
    /* $99FE: 90 */ nes_instruction_boundary(0x99FE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9A01; }
label_9A00:;
    /* $9A00: 60 */ nes_instruction_boundary(0x9A00, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A01:;
    /* $9A01: A9 */ nes_instruction_boundary(0x9A01, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_9A03:;
    /* $9A03: 9D */ nes_instruction_boundary(0x9A03, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9A06:;
    /* $9A06: 4C */ nes_instruction_boundary(0x9A06, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_A94C_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A94C_b31");
#endif
label_A94C:;
    /* $A94C: 60 */ nes_instruction_boundary(0xA94C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D963(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D963");
#endif
label_D963:;
    /* $D963: CA */ nes_instruction_boundary(0xD963, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_D964:;
    /* $D964: 9D */ nes_instruction_boundary(0xD964, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D967:;
    /* $D967: 60 */ nes_instruction_boundary(0xD967, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8961_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8961_b31");
#endif
label_8961:;
    /* $8961: B1 */ nes_instruction_boundary(0x8961, 5); g_cpu.A = nes_read((nes_read16zp(0xC9) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8963:;
    /* $8963: 99 */ nes_instruction_boundary(0x8963, 5); nes_write((0x0100 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8966:;
    /* $8966: 88 */ nes_instruction_boundary(0x8966, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8967:;
    /* $8967: 10 */ nes_instruction_boundary(0x8967, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x095D), -1); return; }
label_8969:;
    /* $8969: A9 */ nes_instruction_boundary(0x8969, 2); g_cpu.A = 0x70; FLAG_NZ(g_cpu.A);
label_896B:;
    /* $896B: A2 */ nes_instruction_boundary(0x896B, 2); g_cpu.X = 0xC9; FLAG_NZ(g_cpu.X);
label_896D:;
    /* $896D: 4C */ nes_instruction_boundary(0x896D, 3); nes_cpu_instruction_boundary(0xC0DA, 2); call_by_address_tail(0xC0DA, -1); return;
}

void func_82D9_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82D9_b31");
#endif
label_82D9:;
    /* $82D9: 20 */ nes_instruction_boundary(0x82D9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02DB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC301, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82D9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82DC:;
    /* $82DC: C5 */ nes_instruction_boundary(0x82DC, 3); { uint8_t m=nes_read(0x14); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_82DE:;
    /* $82DE: D0 */ nes_instruction_boundary(0x82DE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x02D7), -1); return; }
label_82E0:;
    /* $82E0: A5 */ nes_instruction_boundary(0x82E0, 3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82E2:;
    /* $82E2: 29 */ nes_instruction_boundary(0x82E2, 2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A);
label_82E4:;
    /* $82E4: C9 */ nes_instruction_boundary(0x82E4, 2); { int r=g_cpu.A-0x0C; g_cpu.C=(g_cpu.A>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_82E6:;
    /* $82E6: D0 */ nes_instruction_boundary(0x82E6, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_82EE; }
label_82E8:;
    /* $82E8: A5 */ nes_instruction_boundary(0x82E8, 3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82EA:;
    /* $82EA: 29 */ nes_instruction_boundary(0x82EA, 2); g_cpu.A &= 0xF3; FLAG_NZ(g_cpu.A);
label_82EC:;
    /* $82EC: 85 */ nes_instruction_boundary(0x82EC, 3); nes_write(0x14, g_cpu.A);
label_82EE:;
    /* $82EE: A5 */ nes_instruction_boundary(0x82EE, 3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82F0:;
    /* $82F0: 29 */ nes_instruction_boundary(0x82F0, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_82F2:;
    /* $82F2: C9 */ nes_instruction_boundary(0x82F2, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_82F4:;
    /* $82F4: D0 */ nes_instruction_boundary(0x82F4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_82FC; }
label_82F6:;
    /* $82F6: A5 */ nes_instruction_boundary(0x82F6, 3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82F8:;
    /* $82F8: 29 */ nes_instruction_boundary(0x82F8, 2); g_cpu.A &= 0xFC; FLAG_NZ(g_cpu.A);
label_82FA:;
    /* $82FA: 85 */ nes_instruction_boundary(0x82FA, 3); nes_write(0x14, g_cpu.A);
label_82FC:;
    /* $82FC: A5 */ nes_instruction_boundary(0x82FC, 3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82FE:;
    /* $82FE: 95 */ nes_instruction_boundary(0x82FE, 4); nes_write((0x3A + g_cpu.X) & 0xFF, g_cpu.A);
label_8300:;
    /* $8300: 60 */ nes_instruction_boundary(0x8300, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A970_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A970_b31");
#endif
label_A970:;
    /* $A970: CD */ nes_instruction_boundary(0xA970, 4); { uint8_t m=nes_read(0x67EF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A973:;
    /* $A973: B0 */ nes_instruction_boundary(0xA973, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A975:;
    /* $A975: A4 */ nes_instruction_boundary(0xA975, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_A977:;
    /* $A977: CC */ nes_instruction_boundary(0xA977, 4); { uint8_t m=nes_read(0x057E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A97A:;
    /* $A97A: B0 */ nes_instruction_boundary(0xA97A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A97C:;
    /* $A97C: B1 */ nes_instruction_boundary(0xA97C, 5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: 85 */ nes_instruction_boundary(0xA97E, 3); nes_write(0x02, g_cpu.A);
label_A980:;
    /* $A980: C0 */ nes_instruction_boundary(0xA980, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A982:;
    /* $A982: F0 */ nes_instruction_boundary(0xA982, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A988; }
label_A984:;
    /* $A984: 88 */ nes_instruction_boundary(0xA984, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A985:;
    /* $A985: B1 */ nes_instruction_boundary(0xA985, 5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A987:;
    /* $A987: A8 */ nes_instruction_boundary(0xA987, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A988:;
    /* $A988: C4 */ nes_instruction_boundary(0xA988, 3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A98A:;
    /* $A98A: B0 */ nes_instruction_boundary(0xA98A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A98C:;
    /* $A98C: B1 */ nes_instruction_boundary(0xA98C, 5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: C5 */ nes_instruction_boundary(0xA98E, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A990:;
    /* $A990: D0 */ nes_instruction_boundary(0xA990, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A995; }
label_A992:;
    /* $A992: 20 */ nes_instruction_boundary(0xA992, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0994); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA992, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A995:;
    /* $A995: C8 */ nes_instruction_boundary(0xA995, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A996:;
    /* $A996: D0 */ nes_instruction_boundary(0xA996, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA988, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A988;
    }
label_A998:;
    /* $A998: A4 */ nes_instruction_boundary(0xA998, 3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C8 */ nes_instruction_boundary(0xA99A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A99B:;
    /* $A99B: 98 */ nes_instruction_boundary(0xA99B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 29 */ nes_instruction_boundary(0xA99C, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A99E:;
    /* $A99E: D0 */ nes_instruction_boundary(0xA99E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9AF; }
label_A9A0:;
    /* $A9A0: 98 */ nes_instruction_boundary(0xA9A0, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: 38 */ nes_instruction_boundary(0xA9A1, 2); g_cpu.C = 1;
label_A9A2:;
    /* $A9A2: E9 */ nes_instruction_boundary(0xA9A2, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9A4:;
    /* $A9A4: A8 */ nes_instruction_boundary(0xA9A4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9A5:;
    /* $A9A5: E6 */ nes_instruction_boundary(0xA9A5, 5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A7:;
    /* $A9A7: A5 */ nes_instruction_boundary(0xA9A7, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9A9:;
    /* $A9A9: 18 */ nes_instruction_boundary(0xA9A9, 2); g_cpu.C = 0;
label_A9AA:;
    /* $A9AA: 6D */ nes_instruction_boundary(0xA9AA, 4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 85 */ nes_instruction_boundary(0xA9AD, 3); nes_write(0x10, g_cpu.A);
label_A9AF:;
    /* $A9AF: 84 */ nes_instruction_boundary(0xA9AF, 3); nes_write(0x01, g_cpu.Y);
label_A9B1:;
    /* $A9B1: C6 */ nes_instruction_boundary(0xA9B1, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: D0 */ nes_instruction_boundary(0xA9B3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x096E), -1); return; }
label_A9B5:;
    /* $A9B5: 20 */ nes_instruction_boundary(0xA9B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B8:;
    /* $A9B8: 4C */ nes_instruction_boundary(0xA9B8, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_9489_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9489_b31");
#endif
label_9489:;
    /* $9489: D4 */ nes_instruction_boundary(0x9489, 4); (void)nes_read((0x85 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_948B:;
    /* $948B: 16 */ nes_instruction_boundary(0x948B, 6); { uint16_t a=(0xBD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_948D:;
    /* $948D: A7 */ nes_instruction_boundary(0x948D, 3); g_cpu.A = g_cpu.X = nes_read(0xD4); FLAG_NZ(g_cpu.A);
label_948F:;
    /* $948F: 85 */ nes_instruction_boundary(0x948F, 3); nes_write(0x17, g_cpu.A);
label_9491:;
    /* $9491: C8 */ nes_instruction_boundary(0x9491, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9492:;
    /* $9492: B1 */ nes_instruction_boundary(0x9492, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9494:;
    /* $9494: A4 */ nes_instruction_boundary(0x9494, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_9496:;
    /* $9496: 91 */ nes_instruction_boundary(0x9496, 6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9498:;
    /* $9498: A9 */ nes_instruction_boundary(0x9498, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_949A:;
    /* $949A: 4C */ nes_instruction_boundary(0x949A, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_A982_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A982_b31");
#endif
label_A982:;
    /* $A982: F0 */ nes_instruction_boundary(0xA982, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A988; }
label_A984:;
    /* $A984: 88 */ nes_instruction_boundary(0xA984, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A985:;
    /* $A985: B1 */ nes_instruction_boundary(0xA985, 5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A987:;
    /* $A987: A8 */ nes_instruction_boundary(0xA987, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A988:;
    /* $A988: C4 */ nes_instruction_boundary(0xA988, 3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A98A:;
    /* $A98A: B0 */ nes_instruction_boundary(0xA98A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A98C:;
    /* $A98C: B1 */ nes_instruction_boundary(0xA98C, 5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: C5 */ nes_instruction_boundary(0xA98E, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A990:;
    /* $A990: D0 */ nes_instruction_boundary(0xA990, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A995; }
label_A992:;
    /* $A992: 20 */ nes_instruction_boundary(0xA992, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0994); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA992, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A995:;
    /* $A995: C8 */ nes_instruction_boundary(0xA995, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A996:;
    /* $A996: D0 */ nes_instruction_boundary(0xA996, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA988, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A988;
    }
label_A998:;
    /* $A998: A4 */ nes_instruction_boundary(0xA998, 3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C8 */ nes_instruction_boundary(0xA99A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A99B:;
    /* $A99B: 98 */ nes_instruction_boundary(0xA99B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 29 */ nes_instruction_boundary(0xA99C, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A99E:;
    /* $A99E: D0 */ nes_instruction_boundary(0xA99E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9AF; }
label_A9A0:;
    /* $A9A0: 98 */ nes_instruction_boundary(0xA9A0, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: 38 */ nes_instruction_boundary(0xA9A1, 2); g_cpu.C = 1;
label_A9A2:;
    /* $A9A2: E9 */ nes_instruction_boundary(0xA9A2, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9A4:;
    /* $A9A4: A8 */ nes_instruction_boundary(0xA9A4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9A5:;
    /* $A9A5: E6 */ nes_instruction_boundary(0xA9A5, 5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A7:;
    /* $A9A7: A5 */ nes_instruction_boundary(0xA9A7, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9A9:;
    /* $A9A9: 18 */ nes_instruction_boundary(0xA9A9, 2); g_cpu.C = 0;
label_A9AA:;
    /* $A9AA: 6D */ nes_instruction_boundary(0xA9AA, 4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 85 */ nes_instruction_boundary(0xA9AD, 3); nes_write(0x10, g_cpu.A);
label_A9AF:;
    /* $A9AF: 84 */ nes_instruction_boundary(0xA9AF, 3); nes_write(0x01, g_cpu.Y);
label_A9B1:;
    /* $A9B1: C6 */ nes_instruction_boundary(0xA9B1, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: D0 */ nes_instruction_boundary(0xA9B3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x096E), -1); return; }
label_A9B5:;
    /* $A9B5: 20 */ nes_instruction_boundary(0xA9B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B8:;
    /* $A9B8: 4C */ nes_instruction_boundary(0xA9B8, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_A6DA_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6DA_b31");
#endif
label_A6DA:;
    /* $A6DA: A9 */ nes_instruction_boundary(0xA6DA, 2); g_cpu.A = 0x13; FLAG_NZ(g_cpu.A);
label_A6DC:;
    /* $A6DC: 20 */ nes_instruction_boundary(0xA6DC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06DE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F04B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6DC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6DF:;
    /* $A6DF: 20 */ nes_instruction_boundary(0xA6DF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA6C2, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6E2:;
    /* $A6E2: 20 */ nes_instruction_boundary(0xA6E2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6E5:;
    /* $A6E5: 4C */ nes_instruction_boundary(0xA6E5, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_A994_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A994_b31");
#endif
label_A994:;
    /* $A994: E9 */ nes_instruction_boundary(0xA994, 2); { uint8_t m=0xC8; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A996:;
    /* $A996: D0 */ nes_instruction_boundary(0xA996, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0988), -1); return; }
label_A998:;
    /* $A998: A4 */ nes_instruction_boundary(0xA998, 3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C8 */ nes_instruction_boundary(0xA99A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A99B:;
    /* $A99B: 98 */ nes_instruction_boundary(0xA99B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 29 */ nes_instruction_boundary(0xA99C, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A99E:;
    /* $A99E: D0 */ nes_instruction_boundary(0xA99E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9AF; }
label_A9A0:;
    /* $A9A0: 98 */ nes_instruction_boundary(0xA9A0, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: 38 */ nes_instruction_boundary(0xA9A1, 2); g_cpu.C = 1;
label_A9A2:;
    /* $A9A2: E9 */ nes_instruction_boundary(0xA9A2, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9A4:;
    /* $A9A4: A8 */ nes_instruction_boundary(0xA9A4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9A5:;
    /* $A9A5: E6 */ nes_instruction_boundary(0xA9A5, 5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A7:;
    /* $A9A7: A5 */ nes_instruction_boundary(0xA9A7, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9A9:;
    /* $A9A9: 18 */ nes_instruction_boundary(0xA9A9, 2); g_cpu.C = 0;
label_A9AA:;
    /* $A9AA: 6D */ nes_instruction_boundary(0xA9AA, 4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 85 */ nes_instruction_boundary(0xA9AD, 3); nes_write(0x10, g_cpu.A);
label_A9AF:;
    /* $A9AF: 84 */ nes_instruction_boundary(0xA9AF, 3); nes_write(0x01, g_cpu.Y);
label_A9B1:;
    /* $A9B1: C6 */ nes_instruction_boundary(0xA9B1, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: D0 */ nes_instruction_boundary(0xA9B3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x096E), -1); return; }
label_A9B5:;
    /* $A9B5: 20 */ nes_instruction_boundary(0xA9B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B8:;
    /* $A9B8: 4C */ nes_instruction_boundary(0xA9B8, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_D861(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D861");
#endif
label_D861:;
    /* $D861: 4C */ nes_instruction_boundary(0xD861, 3); nes_cpu_instruction_boundary(0xD796, 2); call_by_address_tail(0xD796, -1); return;
}

void func_B864_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B864_b31");
#endif
label_B864:;
    /* $B864: 8A */ nes_instruction_boundary(0xB864, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B865:;
    /* $B865: 48 */ nes_instruction_boundary(0xB865, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B866:;
    /* $B866: 98 */ nes_instruction_boundary(0xB866, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B867:;
    /* $B867: 48 */ nes_instruction_boundary(0xB867, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B868:;
    /* $B868: A5 */ nes_instruction_boundary(0xB868, 3); g_cpu.A = nes_read(0x48); FLAG_NZ(g_cpu.A);
label_B86A:;
    /* $B86A: 48 */ nes_instruction_boundary(0xB86A, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B86B:;
    /* $B86B: A5 */ nes_instruction_boundary(0xB86B, 3); g_cpu.A = nes_read(0x49); FLAG_NZ(g_cpu.A);
label_B86D:;
    /* $B86D: 48 */ nes_instruction_boundary(0xB86D, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B86E:;
    /* $B86E: A2 */ nes_instruction_boundary(0xB86E, 2); g_cpu.X = 0x86; FLAG_NZ(g_cpu.X);
label_B870:;
    /* $B870: 86 */ nes_instruction_boundary(0xB870, 3); nes_write(0x38, g_cpu.X);
label_B872:;
    /* $B872: A9 */ nes_instruction_boundary(0xB872, 2); g_cpu.A = 0x1D; FLAG_NZ(g_cpu.A);
label_B874:;
    /* $B874: 85 */ nes_instruction_boundary(0xB874, 3); nes_write(0x48, g_cpu.A);
label_B876:;
    /* $B876: 8E */ nes_instruction_boundary(0xB876, 4); nes_write(0x8000, g_cpu.X);
label_B879:;
    /* $B879: 8D */ nes_instruction_boundary(0xB879, 4); nes_write(0x8001, g_cpu.A);
label_B87C:;
    /* $B87C: A5 */ nes_instruction_boundary(0xB87C, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_B87E:;
    /* $B87E: 20 */ nes_instruction_boundary(0xB87E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1880); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8105, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB87E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B881:;
    /* $B881: A2 */ nes_instruction_boundary(0xB881, 2); g_cpu.X = 0x87; FLAG_NZ(g_cpu.X);
label_B883:;
    /* $B883: 86 */ nes_instruction_boundary(0xB883, 3); nes_write(0x38, g_cpu.X);
label_B885:;
    /* $B885: 68 */ nes_instruction_boundary(0xB885, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B886:;
    /* $B886: 85 */ nes_instruction_boundary(0xB886, 3); nes_write(0x49, g_cpu.A);
label_B888:;
    /* $B888: 8E */ nes_instruction_boundary(0xB888, 4); nes_write(0x8000, g_cpu.X);
label_B88B:;
    /* $B88B: 8D */ nes_instruction_boundary(0xB88B, 4); nes_write(0x8001, g_cpu.A);
label_B88E:;
    /* $B88E: A2 */ nes_instruction_boundary(0xB88E, 2); g_cpu.X = 0x86; FLAG_NZ(g_cpu.X);
label_B890:;
    /* $B890: 86 */ nes_instruction_boundary(0xB890, 3); nes_write(0x38, g_cpu.X);
label_B892:;
    /* $B892: 68 */ nes_instruction_boundary(0xB892, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B893:;
    /* $B893: 85 */ nes_instruction_boundary(0xB893, 3); nes_write(0x48, g_cpu.A);
label_B895:;
    /* $B895: 8E */ nes_instruction_boundary(0xB895, 4); nes_write(0x8000, g_cpu.X);
label_B898:;
    /* $B898: 8D */ nes_instruction_boundary(0xB898, 4); nes_write(0x8001, g_cpu.A);
label_B89B:;
    /* $B89B: 68 */ nes_instruction_boundary(0xB89B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B89C:;
    /* $B89C: A8 */ nes_instruction_boundary(0xB89C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B89D:;
    /* $B89D: 68 */ nes_instruction_boundary(0xB89D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B89E:;
    /* $B89E: AA */ nes_instruction_boundary(0xB89E, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B89F:;
    /* $B89F: 60 */ nes_instruction_boundary(0xB89F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9A6_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9A6_b31");
#endif
label_A9A6:;
    /* $A9A6: 4C */ nes_instruction_boundary(0xA9A6, 3); nes_cpu_instruction_boundary(0x10A5, 2); call_by_address_tail(0x10A5, -1); return;
}

void func_ADB8_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ADB8_b31");
#endif
label_ADB8:;
    /* $ADB8: AD */ nes_instruction_boundary(0xADB8, 4); g_cpu.A = nes_read(0x051E); FLAG_NZ(g_cpu.A);
label_ADBB:;
    /* $ADBB: C9 */ nes_instruction_boundary(0xADBB, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_ADBD:;
    /* $ADBD: D0 */ nes_instruction_boundary(0xADBD, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_ADD0; }
label_ADBF:;
    /* $ADBF: A9 */ nes_instruction_boundary(0xADBF, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_ADC1:;
    /* $ADC1: 8D */ nes_instruction_boundary(0xADC1, 4); nes_write(0x056C, g_cpu.A);
label_ADC4:;
    /* $ADC4: A9 */ nes_instruction_boundary(0xADC4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_ADC6:;
    /* $ADC6: 8D */ nes_instruction_boundary(0xADC6, 4); nes_write(0x056B, g_cpu.A);
label_ADC9:;
    /* $ADC9: 8D */ nes_instruction_boundary(0xADC9, 4); nes_write(0x051D, g_cpu.A);
label_ADCC:;
    /* $ADCC: 38 */ nes_instruction_boundary(0xADCC, 2); g_cpu.C = 1;
label_ADCD:;
    /* $ADCD: 4C */ nes_instruction_boundary(0xADCD, 3); nes_cpu_instruction_boundary(0xF03B, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
label_ADD0:;
    /* $ADD0: A5 */ nes_instruction_boundary(0xADD0, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_ADD2:;
    /* $ADD2: A4 */ nes_instruction_boundary(0xADD2, 3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_ADD4:;
    /* $ADD4: 20 */ nes_instruction_boundary(0xADD4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DD6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F071(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADD4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADD7:;
    /* $ADD7: 85 */ nes_instruction_boundary(0xADD7, 3); nes_write(0x10, g_cpu.A);
label_ADD9:;
    /* $ADD9: 86 */ nes_instruction_boundary(0xADD9, 3); nes_write(0x11, g_cpu.X);
label_ADDB:;
    /* $ADDB: AE */ nes_instruction_boundary(0xADDB, 4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_ADDE:;
    /* $ADDE: AD */ nes_instruction_boundary(0xADDE, 4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_ADE1:;
    /* $ADE1: D0 */ nes_instruction_boundary(0xADE1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_ADFA; }
label_ADE3:;
    /* $ADE3: BD */ nes_instruction_boundary(0xADE3, 4); g_cpu.A = nes_read((0x8F82 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ADE6:;
    /* $ADE6: 85 */ nes_instruction_boundary(0xADE6, 3); nes_write(0x16, g_cpu.A);
label_ADE8:;
    /* $ADE8: BD */ nes_instruction_boundary(0xADE8, 4); g_cpu.A = nes_read((0x90CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ADEB:;
    /* $ADEB: 85 */ nes_instruction_boundary(0xADEB, 3); nes_write(0x17, g_cpu.A);
label_ADED:;
    /* $ADED: BD */ nes_instruction_boundary(0xADED, 4); g_cpu.A = nes_read((0x8F83 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ADF0:;
    /* $ADF0: 85 */ nes_instruction_boundary(0xADF0, 3); nes_write(0x18, g_cpu.A);
label_ADF2:;
    /* $ADF2: BD */ nes_instruction_boundary(0xADF2, 4); g_cpu.A = nes_read((0x90CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ADF5:;
    /* $ADF5: 85 */ nes_instruction_boundary(0xADF5, 3); nes_write(0x19, g_cpu.A);
label_ADF7:;
    /* $ADF7: 4C */ nes_instruction_boundary(0xADF7, 3); nes_cpu_instruction_boundary(0xEE0E, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EE0E(); g_code_window_base = _swb; } return;
label_ADFA:;
    /* $ADFA: BD */ nes_instruction_boundary(0xADFA, 4); g_cpu.A = nes_read((0x9082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ADFD:;
    /* $ADFD: 85 */ nes_instruction_boundary(0xADFD, 3); nes_write(0x16, g_cpu.A);
label_ADFF:;
    /* $ADFF: BD */ nes_instruction_boundary(0xADFF, 4); g_cpu.A = nes_read((0x91CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE02:;
    /* $AE02: 85 */ nes_instruction_boundary(0xAE02, 3); nes_write(0x17, g_cpu.A);
label_AE04:;
    /* $AE04: BD */ nes_instruction_boundary(0xAE04, 4); g_cpu.A = nes_read((0x9083 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE07:;
    /* $AE07: 85 */ nes_instruction_boundary(0xAE07, 3); nes_write(0x18, g_cpu.A);
label_AE09:;
    /* $AE09: BD */ nes_instruction_boundary(0xAE09, 4); g_cpu.A = nes_read((0x91CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE0C:;
    /* $AE0C: 85 */ nes_instruction_boundary(0xAE0C, 3); nes_write(0x19, g_cpu.A);
label_AE0E:;
    /* $AE0E: A2 */ nes_instruction_boundary(0xAE0E, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AE10:;
    /* $AE10: A5 */ nes_instruction_boundary(0xAE10, 3); g_cpu.A = nes_read(0x16); FLAG_NZ(g_cpu.A);
label_AE12:;
    /* $AE12: C5 */ nes_instruction_boundary(0xAE12, 3); { uint8_t m=nes_read(0x18); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE14:;
    /* $AE14: D0 */ nes_instruction_boundary(0xAE14, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE1C; }
label_AE16:;
    /* $AE16: A5 */ nes_instruction_boundary(0xAE16, 3); g_cpu.A = nes_read(0x17); FLAG_NZ(g_cpu.A);
label_AE18:;
    /* $AE18: C5 */ nes_instruction_boundary(0xAE18, 3); { uint8_t m=nes_read(0x19); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE1A:;
    /* $AE1A: F0 */ nes_instruction_boundary(0xAE1A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE3C; }
label_AE1C:;
    /* $AE1C: A0 */ nes_instruction_boundary(0xAE1C, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AE1E:;
    /* $AE1E: B1 */ nes_instruction_boundary(0xAE1E, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE20:;
    /* $AE20: 29 */ nes_instruction_boundary(0xAE20, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_AE22:;
    /* $AE22: C5 */ nes_instruction_boundary(0xAE22, 3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE24:;
    /* $AE24: D0 */ nes_instruction_boundary(0xAE24, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE2D; }
label_AE26:;
    /* $AE26: C8 */ nes_instruction_boundary(0xAE26, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE27:;
    /* $AE27: B1 */ nes_instruction_boundary(0xAE27, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE29:;
    /* $AE29: C5 */ nes_instruction_boundary(0xAE29, 3); { uint8_t m=nes_read(0x10); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE2B:;
    /* $AE2B: F0 */ nes_instruction_boundary(0xAE2B, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE40; }
label_AE2D:;
    /* $AE2D: E8 */ nes_instruction_boundary(0xAE2D, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AE2E:;
    /* $AE2E: A5 */ nes_instruction_boundary(0xAE2E, 3); g_cpu.A = nes_read(0x16); FLAG_NZ(g_cpu.A);
label_AE30:;
    /* $AE30: 18 */ nes_instruction_boundary(0xAE30, 2); g_cpu.C = 0;
label_AE31:;
    /* $AE31: 69 */ nes_instruction_boundary(0xAE31, 2); { uint16_t r = g_cpu.A + 0x05 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x05); g_cpu.A=r&0xFF; }
label_AE33:;
    /* $AE33: 85 */ nes_instruction_boundary(0xAE33, 3); nes_write(0x16, g_cpu.A);
label_AE35:;
    /* $AE35: 90 */ nes_instruction_boundary(0xAE35, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xAE10, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AE10;
    }
label_AE37:;
    /* $AE37: E6 */ nes_instruction_boundary(0xAE37, 5); { uint16_t a=0x17; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE39:;
    /* $AE39: 4C */ nes_instruction_boundary(0xAE39, 3); nes_cpu_instruction_boundary(0xEE10, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EE10(); g_code_window_base = _swb; } return;
label_AE3C:;
    /* $AE3C: 18 */ nes_instruction_boundary(0xAE3C, 2); g_cpu.C = 0;
label_AE3D:;
    /* $AE3D: 4C */ nes_instruction_boundary(0xAE3D, 3); nes_cpu_instruction_boundary(0xF03B, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
label_AE40:;
    /* $AE40: 8E */ nes_instruction_boundary(0xAE40, 4); nes_write(0x056B, g_cpu.X);
label_AE43:;
    /* $AE43: 8A */ nes_instruction_boundary(0xAE43, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AE44:;
    /* $AE44: 85 */ nes_instruction_boundary(0xAE44, 3); nes_write(0x00, g_cpu.A);
label_AE46:;
    /* $AE46: 0A */ nes_instruction_boundary(0xAE46, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AE47:;
    /* $AE47: 0A */ nes_instruction_boundary(0xAE47, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AE48:;
    /* $AE48: 18 */ nes_instruction_boundary(0xAE48, 2); g_cpu.C = 0;
label_AE49:;
    /* $AE49: 65 */ nes_instruction_boundary(0xAE49, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE4B:;
    /* $AE4B: A8 */ nes_instruction_boundary(0xAE4B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AE4C:;
    /* $AE4C: AE */ nes_instruction_boundary(0xAE4C, 4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_AE4F:;
    /* $AE4F: AD */ nes_instruction_boundary(0xAE4F, 4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_AE52:;
    /* $AE52: D0 */ nes_instruction_boundary(0xAE52, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE61; }
label_AE54:;
    /* $AE54: BD */ nes_instruction_boundary(0xAE54, 4); g_cpu.A = nes_read((0x8F82 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE57:;
    /* $AE57: 85 */ nes_instruction_boundary(0xAE57, 3); nes_write(0x16, g_cpu.A);
label_AE59:;
    /* $AE59: BD */ nes_instruction_boundary(0xAE59, 4); g_cpu.A = nes_read((0x90CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE5C:;
    /* $AE5C: 85 */ nes_instruction_boundary(0xAE5C, 3); nes_write(0x17, g_cpu.A);
label_AE5E:;
    /* $AE5E: 4C */ nes_instruction_boundary(0xAE5E, 3); nes_cpu_instruction_boundary(0xEE6B, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EE6B(); g_code_window_base = _swb; } return;
label_AE61:;
    /* $AE61: BD */ nes_instruction_boundary(0xAE61, 4); g_cpu.A = nes_read((0x9082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE64:;
    /* $AE64: 85 */ nes_instruction_boundary(0xAE64, 3); nes_write(0x16, g_cpu.A);
label_AE66:;
    /* $AE66: BD */ nes_instruction_boundary(0xAE66, 4); g_cpu.A = nes_read((0x91CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE69:;
    /* $AE69: 85 */ nes_instruction_boundary(0xAE69, 3); nes_write(0x17, g_cpu.A);
label_AE6B:;
    /* $AE6B: C8 */ nes_instruction_boundary(0xAE6B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE6C:;
    /* $AE6C: C8 */ nes_instruction_boundary(0xAE6C, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE6D:;
    /* $AE6D: C8 */ nes_instruction_boundary(0xAE6D, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE6E:;
    /* $AE6E: B1 */ nes_instruction_boundary(0xAE6E, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE70:;
    /* $AE70: 29 */ nes_instruction_boundary(0xAE70, 2); g_cpu.A &= 0x70; FLAG_NZ(g_cpu.A);
label_AE72:;
    /* $AE72: 85 */ nes_instruction_boundary(0xAE72, 3); nes_write(0x00, g_cpu.A);
label_AE74:;
    /* $AE74: 88 */ nes_instruction_boundary(0xAE74, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE75:;
    /* $AE75: 88 */ nes_instruction_boundary(0xAE75, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE76:;
    /* $AE76: 88 */ nes_instruction_boundary(0xAE76, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE77:;
    /* $AE77: B1 */ nes_instruction_boundary(0xAE77, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE79:;
    /* $AE79: 4A */ nes_instruction_boundary(0xAE79, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AE7A:;
    /* $AE7A: 4A */ nes_instruction_boundary(0xAE7A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AE7B:;
    /* $AE7B: 4A */ nes_instruction_boundary(0xAE7B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AE7C:;
    /* $AE7C: 4A */ nes_instruction_boundary(0xAE7C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AE7D:;
    /* $AE7D: 05 */ nes_instruction_boundary(0xAE7D, 3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_AE7F:;
    /* $AE7F: 8D */ nes_instruction_boundary(0xAE7F, 4); nes_write(0x056C, g_cpu.A);
label_AE82:;
    /* $AE82: 29 */ nes_instruction_boundary(0xAE82, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_AE84:;
    /* $AE84: C9 */ nes_instruction_boundary(0xAE84, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_AE86:;
    /* $AE86: F0 */ nes_instruction_boundary(0xAE86, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE9F; }
label_AE88:;
    /* $AE88: 38 */ nes_instruction_boundary(0xAE88, 2); g_cpu.C = 1;
label_AE89:;
    /* $AE89: E9 */ nes_instruction_boundary(0xAE89, 2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE8B:;
    /* $AE8B: C9 */ nes_instruction_boundary(0xAE8B, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_AE8D:;
    /* $AE8D: B0 */ nes_instruction_boundary(0xAE8D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AEAA; }
label_AE8F:;
    /* $AE8F: AE */ nes_instruction_boundary(0xAE8F, 4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_AE92:;
    /* $AE92: A8 */ nes_instruction_boundary(0xAE92, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AE93:;
    /* $AE93: BD */ nes_instruction_boundary(0xAE93, 4); g_cpu.A = nes_read((0x0531 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE96:;
    /* $AE96: 39 */ nes_instruction_boundary(0xAE96, 4); g_cpu.A &= nes_read((0xCABE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE99:;
    /* $AE99: F0 */ nes_instruction_boundary(0xAE99, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AEAA; }
label_AE9B:;
    /* $AE9B: 18 */ nes_instruction_boundary(0xAE9B, 2); g_cpu.C = 0;
label_AE9C:;
    /* $AE9C: 4C */ nes_instruction_boundary(0xAE9C, 3); nes_cpu_instruction_boundary(0xF03B, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
label_AE9F:;
    /* $AE9F: AE */ nes_instruction_boundary(0xAE9F, 4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_AEA2:;
    /* $AEA2: BD */ nes_instruction_boundary(0xAEA2, 4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEA5:;
    /* $AEA5: CD */ nes_instruction_boundary(0xAEA5, 4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AEA8:;
    /* $AEA8: F0 */ nes_instruction_boundary(0xAEA8, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xAE9B, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AE9B;
    }
label_AEAA:;
    /* $AEAA: A9 */ nes_instruction_boundary(0xAEAA, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AEAC:;
    /* $AEAC: 8D */ nes_instruction_boundary(0xAEAC, 4); nes_write(0x051D, g_cpu.A);
label_AEAF:;
    /* $AEAF: 38 */ nes_instruction_boundary(0xAEAF, 2); g_cpu.C = 1;
label_AEB0:;
    /* $AEB0: 4C */ nes_instruction_boundary(0xAEB0, 3); nes_cpu_instruction_boundary(0xF03B, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
}

void func_A988_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A988_b31");
#endif
label_A988:;
    /* $A988: C4 */ nes_instruction_boundary(0xA988, 3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A98A:;
    /* $A98A: B0 */ nes_instruction_boundary(0xA98A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A98C:;
    /* $A98C: B1 */ nes_instruction_boundary(0xA98C, 5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: C5 */ nes_instruction_boundary(0xA98E, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A990:;
    /* $A990: D0 */ nes_instruction_boundary(0xA990, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A995; }
label_A992:;
    /* $A992: 20 */ nes_instruction_boundary(0xA992, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0994); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA992, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A995:;
    /* $A995: C8 */ nes_instruction_boundary(0xA995, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A996:;
    /* $A996: D0 */ nes_instruction_boundary(0xA996, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA988, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A988;
    }
label_A998:;
    /* $A998: A4 */ nes_instruction_boundary(0xA998, 3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C8 */ nes_instruction_boundary(0xA99A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A99B:;
    /* $A99B: 98 */ nes_instruction_boundary(0xA99B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 29 */ nes_instruction_boundary(0xA99C, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A99E:;
    /* $A99E: D0 */ nes_instruction_boundary(0xA99E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9AF; }
label_A9A0:;
    /* $A9A0: 98 */ nes_instruction_boundary(0xA9A0, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: 38 */ nes_instruction_boundary(0xA9A1, 2); g_cpu.C = 1;
label_A9A2:;
    /* $A9A2: E9 */ nes_instruction_boundary(0xA9A2, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9A4:;
    /* $A9A4: A8 */ nes_instruction_boundary(0xA9A4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9A5:;
    /* $A9A5: E6 */ nes_instruction_boundary(0xA9A5, 5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A7:;
    /* $A9A7: A5 */ nes_instruction_boundary(0xA9A7, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9A9:;
    /* $A9A9: 18 */ nes_instruction_boundary(0xA9A9, 2); g_cpu.C = 0;
label_A9AA:;
    /* $A9AA: 6D */ nes_instruction_boundary(0xA9AA, 4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 85 */ nes_instruction_boundary(0xA9AD, 3); nes_write(0x10, g_cpu.A);
label_A9AF:;
    /* $A9AF: 84 */ nes_instruction_boundary(0xA9AF, 3); nes_write(0x01, g_cpu.Y);
label_A9B1:;
    /* $A9B1: C6 */ nes_instruction_boundary(0xA9B1, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: D0 */ nes_instruction_boundary(0xA9B3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x096E), -1); return; }
label_A9B5:;
    /* $A9B5: 20 */ nes_instruction_boundary(0xA9B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B8:;
    /* $A9B8: 4C */ nes_instruction_boundary(0xA9B8, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_A96E_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A96E_b31");
#endif
label_A96E:;
    /* $A96E: A5 */ nes_instruction_boundary(0xA96E, 3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_A970:;
    /* $A970: CD */ nes_instruction_boundary(0xA970, 4); { uint8_t m=nes_read(0x67EF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A973:;
    /* $A973: B0 */ nes_instruction_boundary(0xA973, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A975:;
    /* $A975: A4 */ nes_instruction_boundary(0xA975, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_A977:;
    /* $A977: CC */ nes_instruction_boundary(0xA977, 4); { uint8_t m=nes_read(0x057E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A97A:;
    /* $A97A: B0 */ nes_instruction_boundary(0xA97A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A97C:;
    /* $A97C: B1 */ nes_instruction_boundary(0xA97C, 5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: 85 */ nes_instruction_boundary(0xA97E, 3); nes_write(0x02, g_cpu.A);
label_A980:;
    /* $A980: C0 */ nes_instruction_boundary(0xA980, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A982:;
    /* $A982: F0 */ nes_instruction_boundary(0xA982, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A988; }
label_A984:;
    /* $A984: 88 */ nes_instruction_boundary(0xA984, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A985:;
    /* $A985: B1 */ nes_instruction_boundary(0xA985, 5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A987:;
    /* $A987: A8 */ nes_instruction_boundary(0xA987, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A988:;
    /* $A988: C4 */ nes_instruction_boundary(0xA988, 3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A98A:;
    /* $A98A: B0 */ nes_instruction_boundary(0xA98A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A98C:;
    /* $A98C: B1 */ nes_instruction_boundary(0xA98C, 5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: C5 */ nes_instruction_boundary(0xA98E, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A990:;
    /* $A990: D0 */ nes_instruction_boundary(0xA990, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A995; }
label_A992:;
    /* $A992: 20 */ nes_instruction_boundary(0xA992, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0994); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA992, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A995:;
    /* $A995: C8 */ nes_instruction_boundary(0xA995, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A996:;
    /* $A996: D0 */ nes_instruction_boundary(0xA996, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA988, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A988;
    }
label_A998:;
    /* $A998: A4 */ nes_instruction_boundary(0xA998, 3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C8 */ nes_instruction_boundary(0xA99A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A99B:;
    /* $A99B: 98 */ nes_instruction_boundary(0xA99B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 29 */ nes_instruction_boundary(0xA99C, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A99E:;
    /* $A99E: D0 */ nes_instruction_boundary(0xA99E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9AF; }
label_A9A0:;
    /* $A9A0: 98 */ nes_instruction_boundary(0xA9A0, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: 38 */ nes_instruction_boundary(0xA9A1, 2); g_cpu.C = 1;
label_A9A2:;
    /* $A9A2: E9 */ nes_instruction_boundary(0xA9A2, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9A4:;
    /* $A9A4: A8 */ nes_instruction_boundary(0xA9A4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9A5:;
    /* $A9A5: E6 */ nes_instruction_boundary(0xA9A5, 5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A7:;
    /* $A9A7: A5 */ nes_instruction_boundary(0xA9A7, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9A9:;
    /* $A9A9: 18 */ nes_instruction_boundary(0xA9A9, 2); g_cpu.C = 0;
label_A9AA:;
    /* $A9AA: 6D */ nes_instruction_boundary(0xA9AA, 4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 85 */ nes_instruction_boundary(0xA9AD, 3); nes_write(0x10, g_cpu.A);
label_A9AF:;
    /* $A9AF: 84 */ nes_instruction_boundary(0xA9AF, 3); nes_write(0x01, g_cpu.Y);
label_A9B1:;
    /* $A9B1: C6 */ nes_instruction_boundary(0xA9B1, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: D0 */ nes_instruction_boundary(0xA9B3, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA96E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A96E;
    }
label_A9B5:;
    /* $A9B5: 20 */ nes_instruction_boundary(0xA9B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B8:;
    /* $A9B8: 4C */ nes_instruction_boundary(0xA9B8, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_8525_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8525_b31");
#endif
label_8525:;
    /* $8525: 62 */ nes_instruction_boundary(0x8525, 2); /* ILLEGAL $62 — skip 1 */
label_8526:;
    /* $8526: C5 */ nes_instruction_boundary(0x8526, 3); { uint8_t m=nes_read(0xC6); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8528:;
    /* $8528: 00 */ nes_instruction_boundary(0x8528, 7); nes_brk_executed(0x8528); return;
}

void func_884B_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8D60;
        case 2: goto label_8A48;
        case 3: goto label_8CED;
    }
label_884B:;
    /* $884B: 17 */ nes_instruction_boundary(0x884B, 6); { uint16_t a=(0x18 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_884D:;
    /* $884D: 18 */ nes_instruction_boundary(0x884D, 2); g_cpu.C = 0;
label_884E:;
    /* $884E: 18 */ nes_instruction_boundary(0x884E, 2); g_cpu.C = 0;
label_884F:;
    /* $884F: 19 */ nes_instruction_boundary(0x884F, 4); g_cpu.A |= nes_read((0x1A19 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8852:;
    /* $8852: 1A */ nes_instruction_boundary(0x8852, 2); /* NOP */
label_8853:;
    /* $8853: 1B */ nes_instruction_boundary(0x8853, 7); { uint16_t a=(0x1C1B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8856:;
    /* $8856: 1C */ nes_instruction_boundary(0x8856, 4); (void)nes_read((0x1D1D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8859:;
    /* $8859: 1E */ nes_instruction_boundary(0x8859, 7); { uint16_t a=(0x1F1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_885C:;
    /* $885C: 1F */ nes_instruction_boundary(0x885C, 7); { uint16_t a=(0x2020 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_885F:;
    /* $885F: 21 */ nes_instruction_boundary(0x885F, 6); g_cpu.A &= nes_read(nes_read16zp((0x21 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8861:;
    /* $8861: 22 */ nes_instruction_boundary(0x8861, 2); /* ILLEGAL $22 — skip 1 */
label_8862:;
    /* $8862: 22 */ nes_instruction_boundary(0x8862, 2); /* ILLEGAL $22 — skip 1 */
label_8863:;
    /* $8863: 23 */ nes_instruction_boundary(0x8863, 8); { uint16_t a=nes_read16zp((0x23 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8865:;
    /* $8865: 24 */ nes_instruction_boundary(0x8865, 3); { uint8_t m=nes_read(0x24); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8867:;
    /* $8867: 25 */ nes_instruction_boundary(0x8867, 3); g_cpu.A &= nes_read(0x25); FLAG_NZ(g_cpu.A);
label_8869:;
    /* $8869: 26 */ nes_instruction_boundary(0x8869, 5); { uint16_t a=0x26; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_886B:;
    /* $886B: 27 */ nes_instruction_boundary(0x886B, 5); { uint16_t a=0x27; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_886D:;
    /* $886D: 28 */ nes_instruction_boundary(0x886D, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_886E:;
    /* $886E: 29 */ nes_instruction_boundary(0x886E, 2); g_cpu.A &= 0x29; FLAG_NZ(g_cpu.A);
label_8870:;
    /* $8870: 2A */ nes_instruction_boundary(0x8870, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8871:;
    /* $8871: 2A */ nes_instruction_boundary(0x8871, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8872:;
    /* $8872: 2B */ nes_instruction_boundary(0x8872, 2); g_cpu.A &= 0x2B; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8874:;
    /* $8874: 2C */ nes_instruction_boundary(0x8874, 4); { uint8_t m=nes_read(0x2D2D); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8877:;
    /* $8877: 2E */ nes_instruction_boundary(0x8877, 6); { uint16_t a=0x2F2E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_887A:;
    /* $887A: 30 */ nes_instruction_boundary(0x887A, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_88AC; }
label_887C:;
    /* $887C: 31 */ nes_instruction_boundary(0x887C, 5); g_cpu.A &= nes_read((nes_read16zp(0x32) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_887E:;
    /* $887E: 32 */ nes_instruction_boundary(0x887E, 2); /* ILLEGAL $32 — skip 1 */
label_887F:;
    /* $887F: 33 */ nes_instruction_boundary(0x887F, 8); { uint16_t a=(nes_read16zp(0x33) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8881:;
    /* $8881: 34 */ nes_instruction_boundary(0x8881, 4); (void)nes_read((0x35 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8883:;
    /* $8883: 35 */ nes_instruction_boundary(0x8883, 4); g_cpu.A &= nes_read((0x36 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8885:;
    /* $8885: 37 */ nes_instruction_boundary(0x8885, 6); { uint16_t a=(0x37 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8887:;
    /* $8887: 38 */ nes_instruction_boundary(0x8887, 2); g_cpu.C = 1;
label_8888:;
    /* $8888: 39 */ nes_instruction_boundary(0x8888, 4); g_cpu.A &= nes_read((0x3A39 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_888B:;
    /* $888B: 3B */ nes_instruction_boundary(0x888B, 7); { uint16_t a=(0x3C3B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_888E:;
    /* $888E: 3D */ nes_instruction_boundary(0x888E, 4); g_cpu.A &= nes_read((0x3E3D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8891:;
    /* $8891: 3F */ nes_instruction_boundary(0x8891, 7); { uint16_t a=(0x403F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8894:;
    /* $8894: 41 */ nes_instruction_boundary(0x8894, 6); g_cpu.A ^= nes_read(nes_read16zp((0x42 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8896:;
    /* $8896: 42 */ nes_instruction_boundary(0x8896, 2); /* ILLEGAL $42 — skip 1 */
label_8897:;
    /* $8897: 43 */ nes_instruction_boundary(0x8897, 8); { uint16_t a=nes_read16zp((0x44 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8899:;
    /* $8899: 45 */ nes_instruction_boundary(0x8899, 3); g_cpu.A ^= nes_read(0x45); FLAG_NZ(g_cpu.A);
label_889B:;
    /* $889B: 46 */ nes_instruction_boundary(0x889B, 5); { uint16_t a=0x47; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_889D:;
    /* $889D: 48 */ nes_instruction_boundary(0x889D, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_889E:;
    /* $889E: 48 */ nes_instruction_boundary(0x889E, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_889F:;
    /* $889F: 49 */ nes_instruction_boundary(0x889F, 2); g_cpu.A ^= 0x4A; FLAG_NZ(g_cpu.A);
label_88A1:;
    /* $88A1: 4B */ nes_instruction_boundary(0x88A1, 2); g_cpu.A &= 0x4B; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_88A3:;
    /* $88A3: 4C */ nes_instruction_boundary(0x88A3, 3); nes_cpu_instruction_boundary(0x4E4D, 2); call_by_address_tail(0x4E4D, -1); return;
label_88AC:;
    /* $88AC: 53 */ nes_instruction_boundary(0x88AC, 8); { uint16_t a=(nes_read16zp(0x54) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_88AE:;
    /* $88AE: 55 */ nes_instruction_boundary(0x88AE, 4); g_cpu.A ^= nes_read((0x56 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88B0:;
    /* $88B0: 56 */ nes_instruction_boundary(0x88B0, 6); { uint16_t a=(0x57 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_88B2:;
    /* $88B2: 58 */ nes_instruction_boundary(0x88B2, 2); g_cpu.I = 0;
label_88B3:;
    /* $88B3: 59 */ nes_instruction_boundary(0x88B3, 4); g_cpu.A ^= nes_read((0x5B5A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88B6:;
    /* $88B6: 5B */ nes_instruction_boundary(0x88B6, 7); { uint16_t a=(0x5D5C + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_88B9:;
    /* $88B9: 5E */ nes_instruction_boundary(0x88B9, 7); { uint16_t a=(0x605F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_88BC:;
    /* $88BC: 61 */ nes_instruction_boundary(0x88BC, 6); { uint8_t m=nes_read(nes_read16zp((0x62 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88BE:;
    /* $88BE: 62 */ nes_instruction_boundary(0x88BE, 2); /* ILLEGAL $62 — skip 1 */
label_88BF:;
    /* $88BF: 63 */ nes_instruction_boundary(0x88BF, 8); { uint16_t a=nes_read16zp((0x64 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88C1:;
    /* $88C1: 65 */ nes_instruction_boundary(0x88C1, 3); { uint8_t m=nes_read(0x66); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88C3:;
    /* $88C3: 67 */ nes_instruction_boundary(0x88C3, 5); { uint16_t a=0x68; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88C5:;
    /* $88C5: 69 */ nes_instruction_boundary(0x88C5, 2); { uint16_t r = g_cpu.A + 0x6A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x6A); g_cpu.A=r&0xFF; }
label_88C7:;
    /* $88C7: 6A */ nes_instruction_boundary(0x88C7, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_88C8:;
    /* $88C8: 6B */ nes_instruction_boundary(0x88C8, 2); { g_cpu.A &= 0x6C; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_88CA:;
    /* $88CA: 6D */ nes_instruction_boundary(0x88CA, 4); { uint8_t m=nes_read(0x6F6E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88CD:;
    /* $88CD: 70 */ nes_instruction_boundary(0x88CD, 2); if (g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0940), -1); return; }
label_88CF:;
    /* $88CF: 72 */ nes_instruction_boundary(0x88CF, 2); /* ILLEGAL $72 — skip 1 */
label_88D0:;
    /* $88D0: 73 */ nes_instruction_boundary(0x88D0, 8); { uint16_t a=(nes_read16zp(0x74) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88D2:;
    /* $88D2: 75 */ nes_instruction_boundary(0x88D2, 4); { uint8_t m=nes_read((0x76 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88D4:;
    /* $88D4: 77 */ nes_instruction_boundary(0x88D4, 6); { uint16_t a=(0x78 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88D6:;
    /* $88D6: 79 */ nes_instruction_boundary(0x88D6, 4); { uint8_t m=nes_read((0x7B7A + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88D9:;
    /* $88D9: 7C */ nes_instruction_boundary(0x88D9, 4); (void)nes_read((0x7E7D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_88DC:;
    /* $88DC: 7F */ nes_instruction_boundary(0x88DC, 7); { uint16_t a=(0x1085 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88DF:;
    /* $88DF: 8A */ nes_instruction_boundary(0x88DF, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_88E0:;
    /* $88E0: 48 */ nes_instruction_boundary(0x88E0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_88E1:;
    /* $88E1: A5 */ nes_instruction_boundary(0x88E1, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_88E3:;
    /* $88E3: 48 */ nes_instruction_boundary(0x88E3, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_88E4:;
    /* $88E4: A5 */ nes_instruction_boundary(0x88E4, 3); g_cpu.A = nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_88E6:;
    /* $88E6: A2 */ nes_instruction_boundary(0x88E6, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_88E8:;
    /* $88E8: 06 */ nes_instruction_boundary(0x88E8, 5); { uint16_t a=0x3E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88EA:;
    /* $88EA: 26 */ nes_instruction_boundary(0x88EA, 5); { uint16_t a=0x3F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88EC:;
    /* $88EC: 2A */ nes_instruction_boundary(0x88EC, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_88ED:;
    /* $88ED: 2A */ nes_instruction_boundary(0x88ED, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_88EE:;
    /* $88EE: 45 */ nes_instruction_boundary(0x88EE, 3); g_cpu.A ^= nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_88F0:;
    /* $88F0: 2A */ nes_instruction_boundary(0x88F0, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_88F1:;
    /* $88F1: 45 */ nes_instruction_boundary(0x88F1, 3); g_cpu.A ^= nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_88F3:;
    /* $88F3: 4A */ nes_instruction_boundary(0x88F3, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_88F4:;
    /* $88F4: 4A */ nes_instruction_boundary(0x88F4, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_88F5:;
    /* $88F5: 49 */ nes_instruction_boundary(0x88F5, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_88F7:;
    /* $88F7: 29 */ nes_instruction_boundary(0x88F7, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_88F9:;
    /* $88F9: 05 */ nes_instruction_boundary(0x88F9, 3); g_cpu.A |= nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_88FB:;
    /* $88FB: 85 */ nes_instruction_boundary(0x88FB, 3); nes_write(0x3E, g_cpu.A);
label_88FD:;
    /* $88FD: CA */ nes_instruction_boundary(0x88FD, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_88FE:;
    /* $88FE: D0 */ nes_instruction_boundary(0x88FE, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x88E8, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_88E8;
    }
label_8900:;
    /* $8900: AA */ nes_instruction_boundary(0x8900, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8901:;
    /* $8901: 68 */ nes_instruction_boundary(0x8901, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8902:;
    /* $8902: F0 */ nes_instruction_boundary(0x8902, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8907; }
label_8904:;
    /* $8904: 20 */ nes_instruction_boundary(0x8904, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0906); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8904, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8907:;
    /* $8907: 86 */ nes_instruction_boundary(0x8907, 3); nes_write(0x11, g_cpu.X);
label_8909:;
    /* $8909: 68 */ nes_instruction_boundary(0x8909, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_890A:;
    /* $890A: AA */ nes_instruction_boundary(0x890A, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_890B:;
    /* $890B: A5 */ nes_instruction_boundary(0x890B, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_890D:;
    /* $890D: 60 */ nes_instruction_boundary(0x890D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_890E:;
    /* $890E: 84 */ nes_instruction_boundary(0x890E, 3); nes_write(0x01, g_cpu.Y);
label_8910:;
    /* $8910: 48 */ nes_instruction_boundary(0x8910, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8911:;
    /* $8911: 18 */ nes_instruction_boundary(0x8911, 2); g_cpu.C = 0;
label_8912:;
    /* $8912: 69 */ nes_instruction_boundary(0x8912, 2); { uint16_t r = g_cpu.A + 0x82 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x82); g_cpu.A=r&0xFF; }
label_8914:;
    /* $8914: 85 */ nes_instruction_boundary(0x8914, 3); nes_write(0x16, g_cpu.A);
label_8916:;
    /* $8916: A9 */ nes_instruction_boundary(0x8916, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8918:;
    /* $8918: 69 */ nes_instruction_boundary(0x8918, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_891A:;
    /* $891A: 85 */ nes_instruction_boundary(0x891A, 3); nes_write(0x17, g_cpu.A);
label_891C:;
    /* $891C: AE */ nes_instruction_boundary(0x891C, 4); g_cpu.X = nes_read(0x01A2); FLAG_NZ(g_cpu.X);
label_891F:;
    /* $891F: 88 */ nes_instruction_boundary(0x891F, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8920:;
    /* $8920: B1 */ nes_instruction_boundary(0x8920, 5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8922:;
    /* $8922: 30 */ nes_instruction_boundary(0x8922, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8926; }
label_8924:;
    /* $8924: 91 */ nes_instruction_boundary(0x8924, 6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8926:;
    /* $8926: B1 */ nes_instruction_boundary(0x8926, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8928:;
    /* $8928: 20 */ nes_instruction_boundary(0x8928, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC9B1, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8928, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_892B:;
    /* $892B: 99 */ nes_instruction_boundary(0x892B, 5); nes_write((0x0100 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_892E:;
    /* $892E: 88 */ nes_instruction_boundary(0x892E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_892F:;
    /* $892F: 10 */ nes_instruction_boundary(0x892F, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8920, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8920;
    }
label_8931:;
    /* $8931: 68 */ nes_instruction_boundary(0x8931, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8932:;
    /* $8932: 18 */ nes_instruction_boundary(0x8932, 2); g_cpu.C = 0;
label_8933:;
    /* $8933: 69 */ nes_instruction_boundary(0x8933, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8935:;
    /* $8935: 85 */ nes_instruction_boundary(0x8935, 3); nes_write(0x02, g_cpu.A);
label_8937:;
    /* $8937: A9 */ nes_instruction_boundary(0x8937, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8939:;
    /* $8939: 69 */ nes_instruction_boundary(0x8939, 2); { uint16_t r = g_cpu.A + 0x3F + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x3F); g_cpu.A=r&0xFF; }
label_893B:;
    /* $893B: 85 */ nes_instruction_boundary(0x893B, 3); nes_write(0x03, g_cpu.A);
label_893D:;
    /* $893D: A9 */ nes_instruction_boundary(0x893D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_893F:;
    /* $893F: 85 */ nes_instruction_boundary(0x893F, 3); nes_write(0x16, g_cpu.A);
label_8941:;
    /* $8941: A9 */ nes_instruction_boundary(0x8941, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8943:;
    /* $8943: 85 */ nes_instruction_boundary(0x8943, 3); nes_write(0x17, g_cpu.A);
label_8945:;
    /* $8945: A9 */ nes_instruction_boundary(0x8945, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8947:;
    /* $8947: 85 */ nes_instruction_boundary(0x8947, 3); nes_write(0x00, g_cpu.A);
label_8949:;
    /* $8949: 4C */ nes_instruction_boundary(0x8949, 3); nes_cpu_instruction_boundary(0xC175, 2); call_by_address_tail(0xC175, -1); return;
label_8A48:;
    /* $8A48: 85 */ nes_instruction_boundary(0x8A48, 3); nes_write(0x00, g_cpu.A);
label_8A4A:;
    /* $8A4A: 85 */ nes_instruction_boundary(0x8A4A, 3); nes_write(0x01, g_cpu.A);
label_8A4C:;
    /* $8A4C: 4C */ nes_instruction_boundary(0x8A4C, 3); nes_cpu_instruction_boundary(0xC175, 2); call_by_address_tail(0xC175, -1); return;
label_8CED:;
    /* $8CED: 86 */ nes_instruction_boundary(0x8CED, 3); nes_write(0x6E, g_cpu.X);
label_8CEF:;
    /* $8CEF: BD */ nes_instruction_boundary(0x8CEF, 4); g_cpu.A = nes_read((0x613A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CF2:;
    /* $8CF2: 8D */ nes_instruction_boundary(0x8CF2, 4); nes_write(0x6036, g_cpu.A);
label_8CF5:;
    /* $8CF5: BD */ nes_instruction_boundary(0x8CF5, 4); g_cpu.A = nes_read((0x62A2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CF8:;
    /* $8CF8: 30 */ nes_instruction_boundary(0x8CF8, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8CFD; }
label_8CFA:;
    /* $8CFA: 20 */ nes_instruction_boundary(0x8CFA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CFC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCD76, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CFA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CFD:;
    /* $8CFD: AE */ nes_instruction_boundary(0x8CFD, 4); g_cpu.X = nes_read(0x6036); FLAG_NZ(g_cpu.X);
label_8D00:;
    /* $8D00: 10 */ nes_instruction_boundary(0x8D00, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8CED, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8CED;
    }
label_8D02:;
    /* $8D02: AD */ nes_instruction_boundary(0x8D02, 4); g_cpu.A = nes_read(0x6600); FLAG_NZ(g_cpu.A);
label_8D05:;
    /* $8D05: F0 */ nes_instruction_boundary(0x8D05, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D16; }
label_8D07:;
    /* $8D07: A5 */ nes_instruction_boundary(0x8D07, 3); g_cpu.A = nes_read(0x49); FLAG_NZ(g_cpu.A);
label_8D09:;
    /* $8D09: 48 */ nes_instruction_boundary(0x8D09, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8D0A:;
    /* $8D0A: A9 */ nes_instruction_boundary(0x8D0A, 2); g_cpu.A = 0x38; FLAG_NZ(g_cpu.A);
label_8D0C:;
    /* $8D0C: 20 */ nes_instruction_boundary(0x8D0C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D0E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D0C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D0F:;
    /* $8D0F: 20 */ nes_instruction_boundary(0x8D0F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D11); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA000, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D0F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D12:;
    /* $8D12: 68 */ nes_instruction_boundary(0x8D12, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D13:;
    /* $8D13: 20 */ nes_instruction_boundary(0x8D13, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D15); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D13, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D16:;
    /* $8D16: 20 */ nes_instruction_boundary(0x8D16, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D18); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7AE, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D16, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D19:;
    /* $8D19: AE */ nes_instruction_boundary(0x8D19, 4); g_cpu.X = nes_read(0x6035); FLAG_NZ(g_cpu.X);
label_8D1C:;
    /* $8D1C: 30 */ nes_instruction_boundary(0x8D1C, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8D6D; }
label_8D1E:;
    /* $8D1E: 8A */ nes_instruction_boundary(0x8D1E, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8D1F:;
    /* $8D1F: 48 */ nes_instruction_boundary(0x8D1F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8D20:;
    /* $8D20: 85 */ nes_instruction_boundary(0x8D20, 3); nes_write(0x6E, g_cpu.A);
label_8D22:;
    /* $8D22: BD */ nes_instruction_boundary(0x8D22, 4); g_cpu.A = nes_read((0x615E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D25:;
    /* $8D25: BC */ nes_instruction_boundary(0x8D25, 4); g_cpu.Y = nes_read((0x6170 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8D28:;
    /* $8D28: 20 */ nes_instruction_boundary(0x8D28, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D2A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7A5, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D28, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D2B:;
    /* $8D2B: BD */ nes_instruction_boundary(0x8D2B, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D2E:;
    /* $8D2E: 30 */ nes_instruction_boundary(0x8D2E, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8D66; }
label_8D30:;
    /* $8D30: 20 */ nes_instruction_boundary(0x8D30, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D32); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD787, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D30, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D33:;
    /* $8D33: BD */ nes_instruction_boundary(0x8D33, 4); g_cpu.A = nes_read((0x6182 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D36:;
    /* $8D36: 8D */ nes_instruction_boundary(0x8D36, 4); nes_write(0x6038, g_cpu.A);
label_8D39:;
    /* $8D39: BD */ nes_instruction_boundary(0x8D39, 4); g_cpu.A = nes_read((0x6194 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3C:;
    /* $8D3C: 8D */ nes_instruction_boundary(0x8D3C, 4); nes_write(0x6039, g_cpu.A);
label_8D3F:;
    /* $8D3F: BD */ nes_instruction_boundary(0x8D3F, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D42:;
    /* $8D42: C9 */ nes_instruction_boundary(0x8D42, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8D44:;
    /* $8D44: F0 */ nes_instruction_boundary(0x8D44, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D66; }
label_8D46:;
    /* $8D46: A0 */ nes_instruction_boundary(0x8D46, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D48:;
    /* $8D48: 0A */ nes_instruction_boundary(0x8D48, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D49:;
    /* $8D49: 90 */ nes_instruction_boundary(0x8D49, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8D4C; }
label_8D4B:;
    /* $8D4B: C8 */ nes_instruction_boundary(0x8D4B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D4C:;
    /* $8D4C: 84 */ nes_instruction_boundary(0x8D4C, 3); nes_write(0x17, g_cpu.Y);
label_8D4E:;
    /* $8D4E: 18 */ nes_instruction_boundary(0x8D4E, 2); g_cpu.C = 0;
label_8D4F:;
    /* $8D4F: 7D */ nes_instruction_boundary(0x8D4F, 4); { uint8_t m=nes_read((0x62D8 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D52:;
    /* $8D52: 85 */ nes_instruction_boundary(0x8D52, 3); nes_write(0x16, g_cpu.A);
label_8D54:;
    /* $8D54: A5 */ nes_instruction_boundary(0x8D54, 3); g_cpu.A = nes_read(0x17); FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 7D */ nes_instruction_boundary(0x8D56, 4); { uint8_t m=nes_read((0x62EA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D59:;
    /* $8D59: 85 */ nes_instruction_boundary(0x8D59, 3); nes_write(0x17, g_cpu.A);
label_8D5B:;
    /* $8D5B: A0 */ nes_instruction_boundary(0x8D5B, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8D5D:;
    /* $8D5D: B1 */ nes_instruction_boundary(0x8D5D, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D5F:;
    /* $8D5F: AA */ nes_instruction_boundary(0x8D5F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8D60:;
    /* $8D60: 88 */ nes_instruction_boundary(0x8D60, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D61:;
    /* $8D61: B1 */ nes_instruction_boundary(0x8D61, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D63:;
    /* $8D63: 20 */ nes_instruction_boundary(0x8D63, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7AB, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D66:;
    /* $8D66: 68 */ nes_instruction_boundary(0x8D66, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D67:;
    /* $8D67: A8 */ nes_instruction_boundary(0x8D67, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8D68:;
    /* $8D68: BE */ nes_instruction_boundary(0x8D68, 4); g_cpu.X = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8D6B:;
    /* $8D6B: 10 */ nes_instruction_boundary(0x8D6B, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8D1E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D1E;
    }
label_8D6D:;
    /* $8D6D: A9 */ nes_instruction_boundary(0x8D6D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D6F:;
    /* $8D6F: 8D */ nes_instruction_boundary(0x8D6F, 4); nes_write(0x01A5, g_cpu.A);
label_8D72:;
    /* $8D72: EE */ nes_instruction_boundary(0x8D72, 6); { uint16_t a=0x603D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D75:;
    /* $8D75: 60 */ nes_instruction_boundary(0x8D75, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_894C:; return;
label_894F:; return;
label_8950:; return;
label_8952:; return;
label_8954:; return;
label_8956:; return;
label_8958:; return;
label_895B:; return;
label_895D:; return;
label_8960:; return;
label_8963:; return;
label_8966:; return;
label_8967:; return;
label_8969:; return;
label_896B:; return;
label_896D:; return;
label_8970:; return;
label_8972:; return;
label_8975:; return;
label_8976:; return;
label_8978:; return;
label_897A:; return;
label_897C:; return;
label_897F:; return;
label_8982:; return;
label_8985:; return;
label_8986:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898F:; return;
label_8991:; return;
label_8994:; return;
label_8995:; return;
label_8997:; return;
label_8999:; return;
label_899A:; return;
label_899C:; return;
label_899E:; return;
label_89A0:; return;
label_89A2:; return;
label_89A5:; return;
label_89A8:; return;
label_89AA:; return;
label_89AD:; return;
label_89AE:; return;
label_89B1:; return;
label_89B3:; return;
label_89B5:; return;
label_89B7:; return;
label_89B9:; return;
label_89BB:; return;
label_89BC:; return;
label_89BF:; return;
label_89C1:; return;
label_89C3:; return;
label_89C5:; return;
label_89C7:; return;
label_89C9:; return;
label_89CB:; return;
label_89CC:; return;
label_89CE:; return;
label_89CF:; return;
label_89D0:; return;
label_89D2:; return;
label_89D3:; return;
label_89D5:; return;
label_89D6:; return;
label_89D7:; return;
label_89D8:; return;
label_89DB:; return;
label_89DD:; return;
label_89DF:; return;
label_89E1:; return;
label_89E2:; return;
label_89E3:; return;
label_89E5:; return;
label_89E7:; return;
label_89E9:; return;
label_89EA:; return;
label_89EB:; return;
label_89ED:; return;
label_89EF:; return;
label_89F1:; return;
label_89F2:; return;
label_89F3:; return;
label_89F4:; return;
label_89F6:; return;
label_89F8:; return;
label_89FA:; return;
label_89FB:; return;
label_89FC:; return;
label_89FD:; return;
label_89FF:; return;
label_8A01:; return;
label_8A02:; return;
label_8A03:; return;
label_8A05:; return;
label_8A07:; return;
label_8A09:; return;
label_8A0B:; return;
label_8A0D:; return;
label_8A0F:; return;
label_8A11:; return;
label_8A12:; return;
label_8A14:; return;
label_8A16:; return;
label_8A17:; return;
label_8A19:; return;
label_8A1A:; return;
label_8A1C:; return;
label_8A1F:; return;
label_8A22:; return;
label_8A25:; return;
label_8A28:; return;
label_8A29:; return;
label_8A2A:; return;
label_8A2C:; return;
label_8A2E:; return;
label_8A30:; return;
label_8A32:; return;
label_8A34:; return;
label_8A35:; return;
label_8A37:; return;
label_8A39:; return;
label_8A3B:; return;
label_8A3C:; return;
label_8A3E:; return;
label_8A3F:; return;
label_8A40:; return;
label_8A41:; return;
label_8A42:; return;
label_8A44:; return;
label_8A46:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A52:; return;
label_8A54:; return;
label_8A56:; return;
label_8A57:; return;
label_8A59:; return;
label_8A5A:; return;
label_8A5C:; return;
label_8A5F:; return;
label_8A62:; return;
label_8A65:; return;
label_8A68:; return;
label_8A69:; return;
label_8A6A:; return;
label_8A6C:; return;
label_8A6E:; return;
label_8A70:; return;
label_8A72:; return;
label_8A74:; return;
label_8A75:; return;
label_8A77:; return;
label_8A79:; return;
label_8A7B:; return;
label_8A7C:; return;
label_8A7E:; return;
label_8A7F:; return;
label_8A80:; return;
label_8A81:; return;
label_8A83:; return;
label_8A85:; return;
label_8A87:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8E:; return;
label_8A91:; return;
label_8A94:; return;
label_8A96:; return;
label_8A99:; return;
label_8A9C:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA3:; return;
label_8AA5:; return;
label_8AA8:; return;
label_8AAB:; return;
label_8AAC:; return;
label_8AAE:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB6:; return;
label_8AB9:; return;
label_8ABC:; return;
label_8ABF:; return;
label_8AC0:; return;
label_8AC2:; return;
label_8AC4:; return;
label_8AC5:; return;
label_8AC7:; return;
label_8AC8:; return;
label_8ACB:; return;
label_8ACD:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD3:; return;
label_8AD5:; return;
label_8AD8:; return;
label_8ADA:; return;
label_8ADD:; return;
label_8ADF:; return;
label_8AE4:; return;
label_8AE6:; return;
label_8AE8:; return;
label_8AF0:; return;
label_8AF3:; return;
label_8AF6:; return;
label_8AF7:; return;
label_8AFA:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B02:; return;
label_8B04:; return;
label_8B06:; return;
label_8B08:; return;
label_8B0B:; return;
label_8B0D:; return;
label_8B0E:; return;
label_8B10:; return;
label_8B12:; return;
label_8B15:; return;
label_8B17:; return;
label_8B1A:; return;
label_8B1D:; return;
label_8B1F:; return;
label_8B21:; return;
label_8B23:; return;
label_8B25:; return;
label_8B27:; return;
label_8B29:; return;
label_8B2B:; return;
label_8B2D:; return;
label_8B2F:; return;
label_8B31:; return;
label_8B34:; return;
label_8B37:; return;
label_8B39:; return;
label_8B3B:; return;
label_8B3E:; return;
label_8B40:; return;
label_8B43:; return;
label_8B45:; return;
label_8B47:; return;
label_8B49:; return;
label_8B4C:; return;
label_8B4F:; return;
label_8B51:; return;
label_8B53:; return;
label_8B55:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5A:; return;
label_8B5C:; return;
label_8B5E:; return;
label_8B60:; return;
label_8B62:; return;
label_8B64:; return;
label_8B66:; return;
label_8B69:; return;
label_8B6C:; return;
label_8B6F:; return;
label_8B70:; return;
label_8B71:; return;
label_8B77:; return;
label_8B78:; return;
label_8B79:; return;
label_8B7B:; return;
label_8B7E:; return;
label_8B81:; return;
label_8B84:; return;
label_8B87:; return;
label_8B8A:; return;
label_8B8D:; return;
label_8B90:; return;
label_8B93:; return;
label_8B96:; return;
label_8B99:; return;
label_8B9C:; return;
label_8B9E:; return;
label_8BA1:; return;
label_8BA2:; return;
label_8BA3:; return;
label_8BA4:; return;
label_8BA5:; return;
label_8BA6:; return;
label_8BA7:; return;
label_8BAA:; return;
label_8BAC:; return;
label_8BAD:; return;
label_8BAE:; return;
label_8BAF:; return;
label_8BB1:; return;
label_8BB2:; return;
label_8BB5:; return;
label_8BB6:; return;
label_8BB9:; return;
label_8BBB:; return;
label_8BBE:; return;
label_8BC0:; return;
label_8BC3:; return;
label_8BC5:; return;
label_8BC8:; return;
label_8BCA:; return;
label_8BCD:; return;
label_8BCF:; return;
label_8BD2:; return;
label_8BD4:; return;
label_8BD7:; return;
label_8BD9:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE1:; return;
label_8BE4:; return;
label_8BE7:; return;
label_8BEA:; return;
label_8BED:; return;
label_8BF0:; return;
label_8BF3:; return;
label_8BF6:; return;
label_8BF9:; return;
label_8BFC:; return;
label_8BFF:; return;
label_8C02:; return;
label_8C05:; return;
label_8C08:; return;
label_8C0B:; return;
label_8C0E:; return;
label_8C11:; return;
label_8C13:; return;
label_8C15:; return;
label_8C17:; return;
label_8C1A:; return;
label_8C1B:; return;
label_8C1D:; return;
label_8C20:; return;
label_8C23:; return;
label_8C25:; return;
label_8C28:; return;
label_8C29:; return;
label_8C2B:; return;
label_8C2E:; return;
label_8C31:; return;
label_8C33:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3B:; return;
label_8C3E:; return;
label_8C41:; return;
label_8C44:; return;
label_8C47:; return;
label_8C48:; return;
label_8C4B:; return;
label_8C4C:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C52:; return;
label_8C53:; return;
label_8C56:; return;
label_8C59:; return;
label_8C5A:; return;
label_8C5D:; return;
label_8C5F:; return;
label_8C62:; return;
label_8C63:; return;
label_8C66:; return;
label_8C67:; return;
label_8C69:; return;
label_8C6A:; return;
label_8C6C:; return;
label_8C6F:; return;
label_8C71:; return;
label_8C74:; return;
label_8C77:; return;
label_8C7A:; return;
label_8C7D:; return;
label_8C80:; return;
label_8C83:; return;
label_8C85:; return;
label_8C88:; return;
label_8C8B:; return;
label_8C8E:; return;
label_8C91:; return;
label_8C92:; return;
label_8C95:; return;
label_8C96:; return;
label_8C97:; return;
label_8C9A:; return;
label_8C9B:; return;
label_8C9E:; return;
label_8C9F:; return;
label_8CA0:; return;
label_8CA2:; return;
label_8CA5:; return;
label_8CA7:; return;
label_8CA8:; return;
label_8CA9:; return;
label_8CAA:; return;
label_8CAD:; return;
label_8CAF:; return;
label_8CB0:; return;
label_8CB1:; return;
label_8CB2:; return;
label_8CB5:; return;
label_8CB8:; return;
label_8CB9:; return;
label_8CBC:; return;
label_8CBE:; return;
label_8CC1:; return;
label_8CC2:; return;
label_8CC3:; return;
label_8CC4:; return;
label_8CC5:; return;
label_8CC6:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCD:; return;
label_8CD0:; return;
label_8CD3:; return;
label_8CD4:; return;
label_8CD7:; return;
label_8CD8:; return;
label_8CDB:; return;
label_8CDD:; return;
label_8CE0:; return;
label_8CE3:; return;
label_8CE4:; return;
label_8CE5:; return;
label_8CE8:; return;
label_8CEB:; return;
label_8D76:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7E:; return;
label_8D81:; return;
label_8D83:; return;
label_8D86:; return;
label_8D89:; return;
label_8D8C:; return;
label_8D8F:; return;
label_8D91:; return;
label_8D93:; return;
label_8D96:; return;
label_8D99:; return;
label_8D9C:; return;
label_8D9E:; return;
label_8DA1:; return;
label_8DA4:; return;
label_8DA7:; return;
label_8DAA:; return;
label_8DAD:; return;
label_8DAF:; return;
label_8DB2:; return;
label_8DB4:; return;
label_8DB7:; return;
label_8DB9:; return;
label_8DBC:; return;
label_8DBE:; return;
label_8DC1:; return;
label_8DC4:; return;
label_8DC6:; return;
label_8DC8:; return;
label_8DC9:; return;
label_8DCA:; return;
label_8DCB:; return;
label_8DCD:; return;
label_8DCE:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD3:; return;
label_8DD5:; return;
label_8DD7:; return;
label_8DD9:; return;
label_8DDB:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE6:; return;
label_8DE8:; return;
label_8DEB:; return;
label_8DEC:; return;
label_8DED:; return;
label_8DEF:; return;
label_8DF0:; return;
label_8DF1:; return;
label_8DF2:; return;
label_8DF3:; return;
label_8DF4:; return;
label_8DF7:; return;
label_8DFA:; return;
label_8DFD:; return;
label_8E00:; return;
label_8E03:; return;
label_8E04:; return;
label_8E07:; return;
label_8E0A:; return;
label_8E0D:; return;
label_8E10:; return;
label_8E2D:; return;
label_8E30:; return;
label_8E31:; return;
label_8E33:; return;
label_8E35:; return;
label_8E37:; return;
label_8E38:; return;
label_8E3B:; return;
label_8E3D:; return;
label_8E3F:; return;
label_8E41:; return;
label_8E43:; return;
label_8E45:; return;
label_8E47:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4F:; return;
label_8E51:; return;
label_8E53:; return;
label_8E56:; return;
label_8E57:; return;
label_8E5A:; return;
label_8E5C:; return;
label_8E5D:; return;
label_8E5E:; return;
label_8E61:; return;
label_8E63:; return;
label_8E66:; return;
label_8E68:; return;
label_8E6A:; return;
label_8E6C:; return;
label_8E6E:; return;
label_8E70:; return;
label_8E73:; return;
label_8E76:; return;
label_8E79:; return;
label_8E7B:; return;
label_8E7C:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E81:; return;
label_8E83:; return;
label_8E85:; return;
label_8E87:; return;
label_8E8A:; return;
label_8E8C:; return;
label_8E8E:; return;
label_8E90:; return;
label_8E92:; return;
label_8E95:; return;
label_8E97:; return;
label_8E99:; return;
label_8E9A:; return;
label_8E9C:; return;
label_8E9E:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA6:; return;
label_8EA8:; return;
label_8EAA:; return;
label_8EAC:; return;
label_8EAE:; return;
label_8EB0:; return;
label_8EB1:; return;
label_8EB3:; return;
label_8EB4:; return;
label_8EB6:; return;
label_8EB9:; return;
label_8EBB:; return;
label_8EBD:; return;
label_8EBF:; return;
label_8EC1:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED3:; return;
label_8ED5:; return;
label_8ED7:; return;
label_8ED9:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDD:; return;
label_8EE0:; return;
label_8EE2:; return;
label_8EE3:; return;
label_8EE5:; return;
label_8EE7:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EEC:; return;
label_8EEE:; return;
label_8EEF:; return;
label_8EF0:; return;
label_8EF2:; return;
label_8EF3:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EF9:; return;
label_8EFC:; return;
label_8EFE:; return;
label_8F01:; return;
label_8F03:; return;
label_8F05:; return;
label_8F07:; return;
label_8F0A:; return;
label_8F0B:; return;
label_8F0D:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F12:; return;
label_8F14:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1A:; return;
label_8F1C:; return;
label_8F1E:; return;
label_8F20:; return;
label_8F23:; return;
label_8F24:; return;
label_8F25:; return;
label_8F26:; return;
label_8F29:; return;
label_8F2B:; return;
label_8F2E:; return;
label_8F30:; return;
label_8F32:; return;
label_8F33:; return;
label_8F34:; return;
label_8F36:; return;
label_8F38:; return;
label_8F39:; return;
label_8F3B:; return;
label_8F3D:; return;
label_8F40:; return;
label_8F42:; return;
label_8F44:; return;
label_8F45:; return;
label_8F46:; return;
label_8F48:; return;
label_8F49:; return;
label_8F4A:; return;
label_8F4C:; return;
label_8F4E:; return;
label_8F51:; return;
label_8F54:; return;
label_8F55:; return;
label_8F57:; return;
label_8F58:; return;
label_8F5A:; return;
label_8F5C:; return;
label_8F5F:; return;
label_8F61:; return;
label_8F63:; return;
label_8F64:; return;
label_8F65:; return;
label_8F67:; return;
label_8F68:; return;
label_8F6A:; return;
label_8F6B:; return;
label_8F6D:; return;
label_8F6F:; return;
label_8F72:; return;
label_8F74:; return;
label_8F75:; return;
label_8F77:; return;
label_8F79:; return;
label_8F7B:; return;
label_8F7C:; return;
label_8F7D:; return;
label_8F80:; return;
label_8F81:; return;
label_8F83:; return;
label_8F84:; return;
label_8F86:; return;
label_8F88:; return;
label_8F8B:; return;
label_8F8D:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F91:; return;
label_8F93:; return;
label_8F94:; return;
label_8F95:; return;
label_8F97:; return;
label_8F98:; return;
label_8F9A:; return;
label_8F9B:; return;
label_8F9D:; return;
label_8F9F:; return;
label_8FA2:; return;
label_8FA4:; return;
label_8FA5:; return;
label_8FA7:; return;
label_8FA9:; return;
label_8FAB:; return;
label_8FAC:; return;
label_8FAF:; return;
label_8FB1:; return;
label_8FB2:; return;
label_8FB3:; return;
label_8FB6:; return;
label_8FB7:; return;
label_8FBA:; return;
label_8FBD:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC1:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC8:; return;
label_8FCA:; return;
label_8FCD:; return;
label_8FCF:; return;
label_8FE5:; return;
label_8FE6:; return;
label_8FE8:; return;
label_8FEA:; return;
label_8FEB:; return;
label_8FED:; return;
label_8FEF:; return;
label_8FF0:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF8:; return;
label_8FFA:; return;
label_8FFC:; return;
label_8FFE:; return;
label_9001:; return;
label_9003:; return;
label_9006:; return;
label_9008:; return;
label_900A:; return;
label_900C:; return;
label_900F:; return;
label_9011:; return;
label_9014:; return;
label_9016:; return;
label_9018:; return;
label_901A:; return;
label_901C:; return;
label_901D:; return;
label_901F:; return;
label_9021:; return;
label_9023:; return;
label_9025:; return;
label_9027:; return;
label_902A:; return;
label_902C:; return;
label_902E:; return;
label_9030:; return;
label_9032:; return;
label_9033:; return;
label_9035:; return;
label_9037:; return;
label_9039:; return;
label_903B:; return;
label_903D:; return;
label_9040:; return;
label_9042:; return;
label_9044:; return;
label_9046:; return;
label_9049:; return;
label_904A:; return;
label_904C:; return;
label_904F:; return;
label_9051:; return;
label_9054:; return;
label_9056:; return;
label_9059:; return;
label_905B:; return;
label_905D:; return;
label_905F:; return;
label_9062:; return;
label_9063:; return;
label_9065:; return;
label_9068:; return;
label_906A:; return;
label_906D:; return;
label_906F:; return;
label_9071:; return;
label_9073:; return;
label_9076:; return;
label_9077:; return;
label_9079:; return;
label_907C:; return;
label_907E:; return;
label_9081:; return;
label_9083:; return;
label_9085:; return;
label_9087:; return;
label_908A:; return;
label_908B:; return;
label_908D:; return;
label_9090:; return;
label_9092:; return;
label_9095:; return;
label_9097:; return;
label_9099:; return;
label_909B:; return;
label_909C:; return;
label_909F:; return;
label_90A2:; return;
label_90A3:; return;
label_90A5:; return;
label_90A8:; return;
label_90AB:; return;
label_90AD:; return;
label_90B0:; return;
label_90B2:; return;
label_90B4:; return;
label_90B6:; return;
label_90B7:; return;
label_90BA:; return;
label_90BD:; return;
label_90BE:; return;
label_90C0:; return;
label_90C3:; return;
label_90C6:; return;
label_90C8:; return;
label_90CB:; return;
label_90CD:; return;
label_90CF:; return;
label_90D1:; return;
label_90D2:; return;
label_90D5:; return;
label_90D8:; return;
label_90D9:; return;
label_90DB:; return;
label_90DE:; return;
label_90E1:; return;
label_90E3:; return;
label_90E6:; return;
label_90E8:; return;
label_90EA:; return;
label_90EC:; return;
label_90ED:; return;
label_90EF:; return;
label_90F1:; return;
label_90F3:; return;
label_90F5:; return;
label_90F7:; return;
label_90FA:; return;
label_90FC:; return;
label_90FE:; return;
label_9100:; return;
label_9101:; return;
label_9103:; return;
label_9105:; return;
label_9107:; return;
label_9109:; return;
label_910B:; return;
label_910E:; return;
label_9110:; return;
label_9112:; return;
label_9114:; return;
label_9115:; return;
label_9117:; return;
label_9119:; return;
label_911B:; return;
label_911E:; return;
label_9120:; return;
label_9122:; return;
label_9124:; return;
label_9125:; return;
label_9127:; return;
label_9129:; return;
label_912B:; return;
label_912E:; return;
label_9130:; return;
label_9132:; return;
label_9133:; return;
label_9135:; return;
label_9137:; return;
label_9138:; return;
label_913A:; return;
label_913C:; return;
label_913E:; return;
label_9140:; return;
label_9143:; return;
label_9145:; return;
label_9147:; return;
label_9148:; return;
label_914A:; return;
label_914C:; return;
label_914D:; return;
label_914F:; return;
label_9151:; return;
label_9153:; return;
label_9155:; return;
label_9158:; return;
label_915A:; return;
label_915C:; return;
label_915E:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9164:; return;
label_9166:; return;
label_9168:; return;
label_916A:; return;
label_916C:; return;
label_916F:; return;
label_9171:; return;
label_9173:; return;
label_9175:; return;
label_9176:; return;
label_9178:; return;
label_917A:; return;
label_917B:; return;
label_917D:; return;
label_917F:; return;
label_9181:; return;
label_9183:; return;
label_9186:; return;
label_9188:; return;
label_918A:; return;
label_918C:; return;
label_918D:; return;
label_9190:; return;
label_9193:; return;
label_9194:; return;
label_9196:; return;
label_9199:; return;
label_919C:; return;
label_919E:; return;
label_91A1:; return;
label_91A3:; return;
label_91A5:; return;
label_91A6:; return;
label_91A8:; return;
label_91AA:; return;
label_91AB:; return;
label_91AD:; return;
label_91AF:; return;
label_91B1:; return;
label_91B3:; return;
label_91B6:; return;
label_91B8:; return;
label_91BA:; return;
label_91BB:; return;
label_91BD:; return;
label_91BF:; return;
label_91C0:; return;
label_91C2:; return;
label_91C4:; return;
label_91C6:; return;
label_91C8:; return;
label_91CB:; return;
label_91CD:; return;
label_91CF:; return;
label_91D2:; return;
label_91D5:; return;
label_91D8:; return;
label_91DB:; return;
label_91DD:; return;
label_91E0:; return;
label_91E2:; return;
label_91E4:; return;
label_91E6:; return;
label_91E8:; return;
label_91EA:; return;
label_91EC:; return;
label_91EF:; return;
label_91F1:; return;
label_91F3:; return;
label_91F6:; return;
label_91F7:; return;
label_91F9:; return;
label_91FC:; return;
label_91FE:; return;
label_91FF:; return;
label_9201:; return;
label_9203:; return;
label_9205:; return;
label_9207:; return;
label_9209:; return;
label_920C:; return;
label_920F:; return;
label_9211:; return;
label_9214:; return;
label_9216:; return;
label_9219:; return;
label_921B:; return;
label_921C:; return;
label_921E:; return;
label_9220:; return;
label_9223:; return;
label_9224:; return;
label_9226:; return;
label_9229:; return;
label_922A:; return;
label_922C:; return;
label_922F:; return;
label_9231:; return;
label_9232:; return;
label_9234:; return;
label_9236:; return;
label_9238:; return;
label_923A:; return;
label_923C:; return;
label_923F:; return;
label_9242:; return;
label_9244:; return;
label_9247:; return;
label_9248:; return;
label_924B:; return;
label_924D:; return;
label_9250:; return;
label_9252:; return;
label_9255:; return;
label_9257:; return;
label_9259:; return;
label_925B:; return;
label_925C:; return;
label_925D:; return;
label_925F:; return;
label_9261:; return;
label_9262:; return;
label_9264:; return;
label_9266:; return;
label_9269:; return;
label_926B:; return;
label_926E:; return;
label_9270:; return;
label_9273:; return;
label_9275:; return;
label_9278:; return;
label_927A:; return;
label_927D:; return;
label_927F:; return;
label_9281:; return;
label_9283:; return;
label_9285:; return;
label_9287:; return;
label_9289:; return;
label_928A:; return;
label_928C:; return;
label_928F:; return;
label_9291:; return;
label_9292:; return;
label_9293:; return;
label_9294:; return;
label_9295:; return;
label_9297:; return;
label_9298:; return;
label_9299:; return;
label_929B:; return;
label_929D:; return;
label_929E:; return;
label_92A0:; return;
label_92A2:; return;
label_92A5:; return;
label_92A7:; return;
label_92AA:; return;
label_92AC:; return;
label_92AE:; return;
label_92B0:; return;
label_92B2:; return;
label_92B4:; return;
label_92B6:; return;
label_92B8:; return;
label_92BB:; return;
label_92BC:; return;
label_92BE:; return;
label_92C0:; return;
label_92C2:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C9:; return;
label_92CA:; return;
label_92CB:; return;
label_92CE:; return;
label_92D1:; return;
label_92D3:; return;
label_92D6:; return;
label_92D8:; return;
label_92DA:; return;
label_92DC:; return;
label_92DE:; return;
label_92E0:; return;
label_92E2:; return;
label_92E4:; return;
label_92E5:; return;
label_92E7:; return;
label_92E9:; return;
label_92EC:; return;
label_92EE:; return;
label_92EF:; return;
label_92F1:; return;
label_92F2:; return;
label_92F3:; return;
label_92F4:; return;
label_92F6:; return;
label_92F7:; return;
label_92F8:; return;
label_92FA:; return;
label_92FB:; return;
label_92FC:; return;
label_92FE:; return;
label_9301:; return;
label_9304:; return;
label_9305:; return;
label_9307:; return;
label_9308:; return;
label_930A:; return;
label_930C:; return;
label_930F:; return;
label_9311:; return;
label_9314:; return;
label_9316:; return;
label_9318:; return;
label_931A:; return;
label_931C:; return;
label_931E:; return;
label_9320:; return;
label_9322:; return;
label_9325:; return;
label_9327:; return;
label_9328:; return;
label_932A:; return;
label_932C:; return;
label_932E:; return;
label_9330:; return;
label_9331:; return;
label_9333:; return;
label_9335:; return;
label_9337:; return;
label_9338:; return;
label_933B:; return;
label_933D:; return;
label_933E:; return;
label_933F:; return;
label_9342:; return;
label_9345:; return;
label_9347:; return;
label_9349:; return;
label_934C:; return;
label_934E:; return;
label_9351:; return;
label_9354:; return;
label_9356:; return;
label_9359:; return;
label_935B:; return;
label_935E:; return;
label_9361:; return;
label_9363:; return;
label_9366:; return;
label_9368:; return;
label_936B:; return;
label_936E:; return;
label_936F:; return;
label_9372:; return;
label_9373:; return;
label_9374:; return;
label_9376:; return;
label_9379:; return;
label_937C:; return;
label_937E:; return;
label_9380:; return;
label_9383:; return;
label_9384:; return;
label_9386:; return;
label_9389:; return;
label_938B:; return;
label_938E:; return;
label_9391:; return;
label_9393:; return;
label_9396:; return;
label_9398:; return;
label_939B:; return;
label_939E:; return;
label_93A0:; return;
label_93A2:; return;
label_93A4:; return;
label_93A7:; return;
label_93A8:; return;
label_93AA:; return;
label_93AD:; return;
label_93AE:; return;
label_93B0:; return;
label_93B3:; return;
label_93B5:; return;
label_93B8:; return;
label_93BA:; return;
label_93BC:; return;
label_93BF:; return;
label_93C1:; return;
label_93C4:; return;
label_93C6:; return;
label_93C9:; return;
label_93CB:; return;
label_93CE:; return;
label_93D0:; return;
label_93D3:; return;
label_93D5:; return;
label_93D8:; return;
label_93DA:; return;
label_93DD:; return;
label_93E0:; return;
label_93E2:; return;
label_93E5:; return;
label_93E7:; return;
label_93EA:; return;
label_93ED:; return;
label_93EF:; return;
label_93F2:; return;
label_93F4:; return;
label_93F6:; return;
label_93F8:; return;
label_93F9:; return;
label_93FC:; return;
label_93FF:; return;
label_9401:; return;
label_9404:; return;
label_9406:; return;
label_9408:; return;
label_940A:; return;
label_940B:; return;
label_940D:; return;
label_940F:; return;
label_9411:; return;
label_9412:; return;
label_9413:; return;
label_9415:; return;
label_9416:; return;
label_9417:; return;
label_9419:; return;
label_941B:; return;
label_941E:; return;
label_9421:; return;
label_9424:; return;
label_9427:; return;
label_9429:; return;
label_942C:; return;
label_942D:; return;
label_9430:; return;
label_9432:; return;
label_9434:; return;
label_9435:; return;
label_9438:; return;
label_943A:; return;
label_943D:; return;
label_943E:; return;
label_9440:; return;
label_9442:; return;
label_9444:; return;
label_9446:; return;
label_9448:; return;
label_944A:; return;
label_944C:; return;
label_944D:; return;
label_944F:; return;
label_9451:; return;
label_9453:; return;
label_9455:; return;
label_9457:; return;
label_9459:; return;
label_945B:; return;
label_945D:; return;
label_945F:; return;
label_9461:; return;
label_9463:; return;
label_9465:; return;
label_9467:; return;
label_9469:; return;
label_946B:; return;
label_946C:; return;
label_946E:; return;
label_9470:; return;
label_9472:; return;
label_9473:; return;
label_9475:; return;
label_9476:; return;
label_9478:; return;
label_947A:; return;
label_947B:; return;
label_947D:; return;
label_947F:; return;
label_9481:; return;
label_9482:; return;
label_9484:; return;
label_9486:; return;
label_9487:; return;
label_948A:; return;
label_948C:; return;
label_948F:; return;
label_9491:; return;
label_9492:; return;
label_9494:; return;
label_9496:; return;
label_9498:; return;
label_949A:; return;
label_949D:; return;
label_949E:; return;
label_94A1:; return;
label_94A2:; return;
label_94A4:; return;
label_94A5:; return;
label_94A6:; return;
label_94A9:; return;
label_94AB:; return;
label_94AC:; return;
label_94AD:; return;
label_94AE:; return;
label_94AF:; return;
label_94B0:; return;
label_94B1:; return;
label_94B3:; return;
label_94B6:; return;
label_94B8:; return;
label_94BB:; return;
label_94BD:; return;
label_94BF:; return;
label_94C1:; return;
label_94C2:; return;
label_94C4:; return;
label_94C6:; return;
label_94C7:; return;
label_94C9:; return;
label_94CB:; return;
label_94CD:; return;
label_94CF:; return;
label_94D2:; return;
label_94D4:; return;
label_94D6:; return;
label_94D8:; return;
label_94D9:; return;
label_94DB:; return;
label_94DD:; return;
label_94DE:; return;
label_94E0:; return;
label_94E1:; return;
label_94E2:; return;
label_94E4:; return;
label_94E6:; return;
label_94E8:; return;
label_94E9:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F1:; return;
label_94F3:; return;
label_94F6:; return;
label_94F8:; return;
label_94FA:; return;
label_94FC:; return;
label_94FD:; return;
label_94FE:; return;
label_9500:; return;
label_9502:; return;
label_9503:; return;
label_9505:; return;
label_9508:; return;
label_9509:; return;
label_950B:; return;
label_950E:; return;
label_9510:; return;
label_9513:; return;
label_9515:; return;
label_9518:; return;
label_951A:; return;
label_951D:; return;
label_951F:; return;
label_9522:; return;
label_9524:; return;
label_9526:; return;
label_9528:; return;
label_952B:; return;
label_952C:; return;
label_952E:; return;
label_9531:; return;
label_9532:; return;
label_9534:; return;
label_9537:; return;
label_9539:; return;
label_953C:; return;
label_953E:; return;
label_9540:; return;
label_9542:; return;
label_9545:; return;
label_9547:; return;
label_954A:; return;
label_954C:; return;
label_954E:; return;
label_9550:; return;
label_9551:; return;
label_9553:; return;
label_9555:; return;
label_9557:; return;
label_9559:; return;
label_955B:; return;
label_955E:; return;
label_9560:; return;
label_9563:; return;
label_9565:; return;
label_9567:; return;
label_9568:; return;
label_956B:; return;
label_956D:; return;
label_9570:; return;
label_9572:; return;
label_9574:; return;
label_9577:; return;
label_9579:; return;
label_957B:; return;
label_957D:; return;
label_9580:; return;
label_9582:; return;
label_9584:; return;
label_9585:; return;
label_9588:; return;
label_958A:; return;
label_958D:; return;
label_958F:; return;
label_9591:; return;
label_9593:; return;
label_9595:; return;
label_9598:; return;
label_959A:; return;
label_959D:; return;
label_959F:; return;
label_95A1:; return;
label_95A2:; return;
label_95A5:; return;
label_95A7:; return;
label_95AA:; return;
label_95AC:; return;
label_95AE:; return;
label_95B0:; return;
label_95B2:; return;
label_95B5:; return;
label_95B7:; return;
label_95BA:; return;
label_95BC:; return;
label_95BE:; return;
label_95BF:; return;
label_95C2:; return;
label_95C4:; return;
label_95C7:; return;
label_95C9:; return;
label_95CB:; return;
label_95CD:; return;
label_95D0:; return;
label_95D2:; return;
label_95D5:; return;
label_95D7:; return;
label_95D9:; return;
label_95DB:; return;
label_95DE:; return;
label_95DF:; return;
label_95E1:; return;
label_95E4:; return;
label_95E6:; return;
label_95E9:; return;
label_95EB:; return;
label_95ED:; return;
label_95EF:; return;
label_95F2:; return;
label_95F3:; return;
label_95F5:; return;
label_95F8:; return;
label_95FA:; return;
label_95FD:; return;
label_95FF:; return;
label_9601:; return;
label_9603:; return;
label_9606:; return;
label_9607:; return;
label_9609:; return;
label_960C:; return;
label_960E:; return;
label_9611:; return;
label_9613:; return;
label_9615:; return;
label_9617:; return;
label_961A:; return;
label_961D:; return;
label_961F:; return;
label_9622:; return;
label_9625:; return;
label_9627:; return;
label_9629:; return;
label_962C:; return;
label_962E:; return;
label_962F:; return;
label_9632:; return;
label_9634:; return;
label_9637:; return;
label_9639:; return;
label_963A:; return;
label_963B:; return;
label_963E:; return;
label_9640:; return;
label_9641:; return;
label_9642:; return;
label_9643:; return;
label_9645:; return;
label_9648:; return;
label_964B:; return;
label_964C:; return;
label_964D:; return;
label_9650:; return;
label_9653:; return;
label_9654:; return;
label_9655:; return;
label_9656:; return;
label_9657:; return;
label_9658:; return;
label_965B:; return;
label_965D:; return;
label_965F:; return;
label_9662:; return;
label_9665:; return;
label_9668:; return;
label_966B:; return;
label_966E:; return;
label_966F:; return;
label_9670:; return;
label_9671:; return;
label_9672:; return;
label_9674:; return;
label_9677:; return;
label_967A:; return;
label_967C:; return;
label_967F:; return;
label_9681:; return;
label_9682:; return;
label_9685:; return;
label_9687:; return;
label_9688:; return;
label_968B:; return;
label_968E:; return;
label_9690:; return;
label_9693:; return;
label_9694:; return;
label_9697:; return;
label_969A:; return;
label_969C:; return;
label_969E:; return;
label_96A1:; return;
label_96A3:; return;
label_96A6:; return;
label_96A9:; return;
label_96AB:; return;
label_96AE:; return;
label_96AF:; return;
label_96B2:; return;
label_96B5:; return;
label_96B8:; return;
label_96B9:; return;
label_96BC:; return;
label_96BE:; return;
label_96BF:; return;
label_96C0:; return;
label_96C3:; return;
label_96C4:; return;
label_96C7:; return;
label_96CA:; return;
label_96CB:; return;
label_96CE:; return;
label_96D0:; return;
label_96D1:; return;
label_96D4:; return;
label_96D5:; return;
label_96D6:; return;
label_96D7:; return;
label_96D9:; return;
label_96DB:; return;
label_96DE:; return;
label_96E0:; return;
label_96E2:; return;
label_96E3:; return;
label_96E4:; return;
label_96E7:; return;
label_96E8:; return;
label_96EB:; return;
label_96ED:; return;
label_96EE:; return;
label_96F1:; return;
label_96F3:; return;
label_96F4:; return;
label_96F5:; return;
label_96F8:; return;
label_96FB:; return;
label_96FC:; return;
label_96FD:; return;
label_9700:; return;
label_9703:; return;
label_9706:; return;
label_9709:; return;
label_970C:; return;
label_970D:; return;
label_970E:; return;
label_970F:; return;
label_9712:; return;
label_9715:; return;
label_9717:; return;
label_9719:; return;
label_971B:; return;
label_971E:; return;
label_971F:; return;
label_9720:; return;
label_9723:; return;
label_9724:; return;
label_9725:; return;
label_9727:; return;
label_972A:; return;
label_972D:; return;
label_972F:; return;
label_9731:; return;
label_9734:; return;
label_9735:; return;
label_9737:; return;
label_973A:; return;
label_973C:; return;
label_973E:; return;
label_9740:; return;
label_9741:; return;
label_9742:; return;
label_9745:; return;
label_9746:; return;
label_9749:; return;
label_974B:; return;
label_974C:; return;
label_974E:; return;
label_9750:; return;
label_9752:; return;
label_9755:; return;
label_9757:; return;
label_9759:; return;
label_975B:; return;
label_975C:; return;
label_975F:; return;
label_9761:; return;
label_9763:; return;
label_9765:; return;
label_9766:; return;
label_9769:; return;
label_976A:; return;
label_976C:; return;
label_976E:; return;
label_9771:; return;
label_9772:; return;
label_9774:; return;
label_9776:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977E:; return;
label_9781:; return;
label_9783:; return;
label_9786:; return;
label_9787:; return;
label_9788:; return;
label_978A:; return;
label_978C:; return;
label_978F:; return;
label_9790:; return;
label_9792:; return;
label_9795:; return;
label_9796:; return;
label_9797:; return;
label_9799:; return;
label_979B:; return;
label_979E:; return;
label_979F:; return;
label_97A1:; return;
label_97A4:; return;
label_97A5:; return;
label_97A8:; return;
label_97AB:; return;
label_97AE:; return;
label_97B1:; return;
label_97B3:; return;
label_97B5:; return;
label_97B7:; return;
label_97B9:; return;
label_97BB:; return;
label_97BC:; return;
label_97BD:; return;
label_97BF:; return;
label_97C1:; return;
label_97C3:; return;
label_97C5:; return;
label_97C6:; return;
label_97C8:; return;
label_97C9:; return;
label_97CB:; return;
label_97CC:; return;
label_97CE:; return;
label_97D0:; return;
label_97D2:; return;
label_97D3:; return;
label_97D5:; return;
label_97D7:; return;
label_97D9:; return;
label_97DA:; return;
label_97DC:; return;
label_97DD:; return;
label_97DE:; return;
label_97DF:; return;
label_97E1:; return;
label_97E2:; return;
label_97E3:; return;
label_97E5:; return;
label_97E6:; return;
label_97E7:; return;
label_97E9:; return;
label_97EC:; return;
label_97ED:; return;
label_97EE:; return;
label_97EF:; return;
label_97F2:; return;
label_97F3:; return;
label_97F5:; return;
label_97F6:; return;
label_97F8:; return;
label_97FA:; return;
label_97FC:; return;
label_97FE:; return;
label_9800:; return;
label_9802:; return;
label_9805:; return;
label_9807:; return;
label_9809:; return;
label_980A:; return;
label_980C:; return;
label_980D:; return;
label_980F:; return;
label_9811:; return;
label_9812:; return;
label_9814:; return;
label_9815:; return;
label_9817:; return;
label_9819:; return;
label_981A:; return;
label_981B:; return;
label_981C:; return;
label_981E:; return;
label_9820:; return;
label_9823:; return;
label_9824:; return;
label_9826:; return;
label_9829:; return;
label_982B:; return;
label_982D:; return;
label_982F:; return;
label_9831:; return;
label_9833:; return;
label_9835:; return;
label_9837:; return;
label_9839:; return;
label_983C:; return;
label_983E:; return;
label_983F:; return;
label_9840:; return;
label_9842:; return;
label_9845:; return;
label_9847:; return;
label_9849:; return;
label_984C:; return;
label_984D:; return;
label_9850:; return;
label_9852:; return;
label_9853:; return;
label_9854:; return;
label_9856:; return;
label_9859:; return;
label_985B:; return;
label_985D:; return;
label_9860:; return;
label_9861:; return;
label_9864:; return;
label_9867:; return;
label_986A:; return;
label_986B:; return;
label_986E:; return;
label_9871:; return;
label_9873:; return;
label_9876:; return;
label_9877:; return;
label_9879:; return;
label_987B:; return;
label_987D:; return;
label_9880:; return;
label_9882:; return;
label_9883:; return;
label_9885:; return;
label_9887:; return;
label_9888:; return;
label_988A:; return;
label_988C:; return;
label_988F:; return;
label_9890:; return;
label_9892:; return;
label_9894:; return;
label_9896:; return;
label_9899:; return;
label_989B:; return;
label_989C:; return;
label_989E:; return;
label_98A0:; return;
label_98A1:; return;
label_98A3:; return;
label_98A5:; return;
label_98A6:; return;
label_98A8:; return;
label_98A9:; return;
label_98AB:; return;
label_98AD:; return;
label_98AF:; return;
label_98B1:; return;
label_98B3:; return;
label_98B4:; return;
label_98B6:; return;
label_98B8:; return;
label_98B9:; return;
label_98BB:; return;
label_98BD:; return;
label_98BF:; return;
label_98C0:; return;
label_98C2:; return;
label_98C4:; return;
label_98C6:; return;
label_98C8:; return;
label_98CA:; return;
label_98CB:; return;
label_98CD:; return;
label_98CF:; return;
label_98D0:; return;
label_98D2:; return;
label_98D4:; return;
label_98D5:; return;
label_98D7:; return;
label_98D9:; return;
label_98DC:; return;
label_98DE:; return;
label_98E1:; return;
label_98E3:; return;
label_98E6:; return;
label_98E8:; return;
label_98EB:; return;
label_98EE:; return;
}

void func_884B_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_884B_b31");
#endif
    func_884B_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8D60_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D60_b31");
#endif
    func_884B_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8A48_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A48_b31");
#endif
    func_884B_b31_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8CED_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CED_b31");
#endif
    func_884B_b31_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8940_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8940_b31");
#endif
label_8940:;
    /* $8940: 16 */ nes_instruction_boundary(0x8940, 6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8942:;
    /* $8942: 01 */ nes_instruction_boundary(0x8942, 6); g_cpu.A |= nes_read(nes_read16zp((0x85 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8944:;
    /* $8944: 17 */ nes_instruction_boundary(0x8944, 6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8946:;
    /* $8946: 00 */ nes_instruction_boundary(0x8946, 7); nes_brk_executed(0x8946); return;
}

void func_8A27_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A27_b31");
#endif
label_8A27:;
    /* $8A27: 66 */ nes_instruction_boundary(0x8A27, 5); { uint16_t a=0x98; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8A29:;
    /* $8A29: 18 */ nes_instruction_boundary(0x8A29, 2); g_cpu.C = 0;
label_8A2A:;
    /* $8A2A: 69 */ nes_instruction_boundary(0x8A2A, 2); { uint16_t r = g_cpu.A + 0xED + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xED); g_cpu.A=r&0xFF; }
label_8A2C:;
    /* $8A2C: 85 */ nes_instruction_boundary(0x8A2C, 3); nes_write(0x16, g_cpu.A);
label_8A2E:;
    /* $8A2E: A9 */ nes_instruction_boundary(0x8A2E, 2); g_cpu.A = 0x66; FLAG_NZ(g_cpu.A);
label_8A30:;
    /* $8A30: 69 */ nes_instruction_boundary(0x8A30, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8A32:;
    /* $8A32: 85 */ nes_instruction_boundary(0x8A32, 3); nes_write(0x17, g_cpu.A);
label_8A34:;
    /* $8A34: 98 */ nes_instruction_boundary(0x8A34, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8A35:;
    /* $8A35: 29 */ nes_instruction_boundary(0x8A35, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_8A37:;
    /* $8A37: 09 */ nes_instruction_boundary(0x8A37, 2); g_cpu.A |= 0xC0; FLAG_NZ(g_cpu.A);
label_8A39:;
    /* $8A39: 85 */ nes_instruction_boundary(0x8A39, 3); nes_write(0x02, g_cpu.A);
label_8A3B:;
    /* $8A3B: 98 */ nes_instruction_boundary(0x8A3B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8A3C:;
    /* $8A3C: 29 */ nes_instruction_boundary(0x8A3C, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_8A3E:;
    /* $8A3E: 4A */ nes_instruction_boundary(0x8A3E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8A3F:;
    /* $8A3F: 4A */ nes_instruction_boundary(0x8A3F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8A40:;
    /* $8A40: 4A */ nes_instruction_boundary(0x8A40, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8A41:;
    /* $8A41: 4A */ nes_instruction_boundary(0x8A41, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8A42:;
    /* $8A42: 09 */ nes_instruction_boundary(0x8A42, 2); g_cpu.A |= 0x23; FLAG_NZ(g_cpu.A);
label_8A44:;
    /* $8A44: 85 */ nes_instruction_boundary(0x8A44, 3); nes_write(0x03, g_cpu.A);
label_8A46:;
    /* $8A46: A9 */ nes_instruction_boundary(0x8A46, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8A48:;
    /* $8A48: 85 */ nes_instruction_boundary(0x8A48, 3); nes_write(0x00, g_cpu.A);
label_8A4A:;
    /* $8A4A: 85 */ nes_instruction_boundary(0x8A4A, 3); nes_write(0x01, g_cpu.A);
label_8A4C:;
    /* $8A4C: 4C */ nes_instruction_boundary(0x8A4C, 3); nes_cpu_instruction_boundary(0xC175, 2); call_by_address_tail(0xC175, -1); return;
}

void func_8EAB_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EAB_b31");
#endif
label_8EAB:;
    /* $8EAB: D1 */ nes_instruction_boundary(0x8EAB, 5); { uint8_t m=nes_read((nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAD:;
    /* $8EAD: D0 */ nes_instruction_boundary(0x8EAD, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E82), -1); return; }
label_8EAF:;
    /* $8EAF: 06 */ nes_instruction_boundary(0x8EAF, 5); { uint16_t a=0xF2; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EB1:;
    /* $8EB1: C4 */ nes_instruction_boundary(0x8EB1, 3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ nes_instruction_boundary(0x8EB3, 2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ nes_instruction_boundary(0x8EB4, 3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ nes_instruction_boundary(0x8EB6, 4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ nes_instruction_boundary(0x8EB9, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ nes_instruction_boundary(0x8EBB, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ nes_instruction_boundary(0x8EBD, 8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ nes_instruction_boundary(0x8EBF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E92), -1); return; }
label_8EC1:;
    /* $8EC1: A6 */ nes_instruction_boundary(0x8EC1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ nes_instruction_boundary(0x8EC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ nes_instruction_boundary(0x8EC6, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ nes_instruction_boundary(0x8EC8, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ nes_instruction_boundary(0x8ECA, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ nes_instruction_boundary(0x8ECD, 4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ nes_instruction_boundary(0x8ED0, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_8E0C_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E0C_b31");
#endif
label_8E0C:;
    /* $8E0C: CE */ nes_instruction_boundary(0x8E0C, 6); { uint16_t a=0x398D; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E0F:;
    /* $8E0F: 60 */ nes_instruction_boundary(0x8E0F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8504_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8504_b31");
#endif
label_8504:;
    /* $8504: 20 */ nes_instruction_boundary(0x8504, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0506); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC555, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8504, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8507:;
    /* $8507: 20 */ nes_instruction_boundary(0x8507, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0509); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8507, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_850A:;
    /* $850A: C6 */ nes_instruction_boundary(0x850A, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_850C:;
    /* $850C: D0 */ nes_instruction_boundary(0x850C, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8504, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8504;
    }
label_850E:;
    /* $850E: C6 */ nes_instruction_boundary(0x850E, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8510:;
    /* $8510: 10 */ nes_instruction_boundary(0x8510, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8504, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8504;
    }
label_8512:;
    /* $8512: 68 */ nes_instruction_boundary(0x8512, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8513:;
    /* $8513: A8 */ nes_instruction_boundary(0x8513, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8514:;
    /* $8514: 4C */ nes_instruction_boundary(0x8514, 3); nes_cpu_instruction_boundary(0xC446, 2); call_by_address_tail(0xC446, -1); return;
}

void func_851E_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_851E_b31");
#endif
label_851E:;
    /* $851E: 06 */ nes_instruction_boundary(0x851E, 5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8520:;
    /* $8520: 6A */ nes_instruction_boundary(0x8520, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_8521:;
    /* $8521: CA */ nes_instruction_boundary(0x8521, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8522:;
    /* $8522: D0 */ nes_instruction_boundary(0x8522, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x851E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_851E;
    }
label_8524:;
    /* $8524: 20 */ nes_instruction_boundary(0x8524, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0526); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8524, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8527:;
    /* $8527: C6 */ nes_instruction_boundary(0x8527, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8529:;
    /* $8529: D0 */ nes_instruction_boundary(0x8529, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0517), -1); return; }
label_852B:;
    /* $852B: C6 */ nes_instruction_boundary(0x852B, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_852D:;
    /* $852D: 10 */ nes_instruction_boundary(0x852D, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0517), -1); return; }
label_852F:;
    /* $852F: 68 */ nes_instruction_boundary(0x852F, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8530:;
    /* $8530: A8 */ nes_instruction_boundary(0x8530, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8531:;
    /* $8531: 4C */ nes_instruction_boundary(0x8531, 3); nes_cpu_instruction_boundary(0xC446, 2); call_by_address_tail(0xC446, -1); return;
}

void func_8517_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8517_b31");
#endif
label_8517:;
    /* $8517: 20 */ nes_instruction_boundary(0x8517, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0519); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC555, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8517, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_851A:;
    /* $851A: 85 */ nes_instruction_boundary(0x851A, 3); nes_write(0x02, g_cpu.A);
label_851C:;
    /* $851C: A2 */ nes_instruction_boundary(0x851C, 2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_851E:;
    /* $851E: 06 */ nes_instruction_boundary(0x851E, 5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8520:;
    /* $8520: 6A */ nes_instruction_boundary(0x8520, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_8521:;
    /* $8521: CA */ nes_instruction_boundary(0x8521, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8522:;
    /* $8522: D0 */ nes_instruction_boundary(0x8522, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x851E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_851E;
    }
label_8524:;
    /* $8524: 20 */ nes_instruction_boundary(0x8524, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0526); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8524, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8527:;
    /* $8527: C6 */ nes_instruction_boundary(0x8527, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8529:;
    /* $8529: D0 */ nes_instruction_boundary(0x8529, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8517, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8517;
    }
label_852B:;
    /* $852B: C6 */ nes_instruction_boundary(0x852B, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_852D:;
    /* $852D: 10 */ nes_instruction_boundary(0x852D, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8517, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8517;
    }
label_852F:;
    /* $852F: 68 */ nes_instruction_boundary(0x852F, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8530:;
    /* $8530: A8 */ nes_instruction_boundary(0x8530, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8531:;
    /* $8531: 4C */ nes_instruction_boundary(0x8531, 3); nes_cpu_instruction_boundary(0xC446, 2); call_by_address_tail(0xC446, -1); return;
}

void func_A904_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A904_b31");
#endif
label_A904:;
    /* $A904: A5 */ nes_instruction_boundary(0xA904, 3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_A906:;
    /* $A906: CD */ nes_instruction_boundary(0xA906, 4); { uint8_t m=nes_read(0x67EE); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A909:;
    /* $A909: B0 */ nes_instruction_boundary(0xA909, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A92E; }
label_A90B:;
    /* $A90B: A4 */ nes_instruction_boundary(0xA90B, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_A90D:;
    /* $A90D: CC */ nes_instruction_boundary(0xA90D, 4); { uint8_t m=nes_read(0x057E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A910:;
    /* $A910: B0 */ nes_instruction_boundary(0xA910, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A92E; }
label_A912:;
    /* $A912: B1 */ nes_instruction_boundary(0xA912, 5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A914:;
    /* $A914: 85 */ nes_instruction_boundary(0xA914, 3); nes_write(0x02, g_cpu.A);
label_A916:;
    /* $A916: C0 */ nes_instruction_boundary(0xA916, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ nes_instruction_boundary(0xA918, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A91E; }
label_A91A:;
    /* $A91A: 88 */ nes_instruction_boundary(0xA91A, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A91B:;
    /* $A91B: B1 */ nes_instruction_boundary(0xA91B, 5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A91D:;
    /* $A91D: A8 */ nes_instruction_boundary(0xA91D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A91E:;
    /* $A91E: C4 */ nes_instruction_boundary(0xA91E, 3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A920:;
    /* $A920: B0 */ nes_instruction_boundary(0xA920, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A92E; }
label_A922:;
    /* $A922: B1 */ nes_instruction_boundary(0xA922, 5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A924:;
    /* $A924: C5 */ nes_instruction_boundary(0xA924, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A926:;
    /* $A926: D0 */ nes_instruction_boundary(0xA926, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A92B; }
label_A928:;
    /* $A928: 20 */ nes_instruction_boundary(0xA928, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA928, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92B:;
    /* $A92B: C8 */ nes_instruction_boundary(0xA92B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A92C:;
    /* $A92C: D0 */ nes_instruction_boundary(0xA92C, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA91E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A91E;
    }
label_A92E:;
    /* $A92E: A5 */ nes_instruction_boundary(0xA92E, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 18 */ nes_instruction_boundary(0xA930, 2); g_cpu.C = 0;
label_A931:;
    /* $A931: 69 */ nes_instruction_boundary(0xA931, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A933:;
    /* $A933: 90 */ nes_instruction_boundary(0xA933, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A939; }
label_A935:;
    /* $A935: E6 */ nes_instruction_boundary(0xA935, 5); { uint16_t a=0x4B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A937:;
    /* $A937: E6 */ nes_instruction_boundary(0xA937, 5); { uint16_t a=0x10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A939:;
    /* $A939: 85 */ nes_instruction_boundary(0xA939, 3); nes_write(0x01, g_cpu.A);
label_A93B:;
    /* $A93B: C6 */ nes_instruction_boundary(0xA93B, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A93D:;
    /* $A93D: D0 */ nes_instruction_boundary(0xA93D, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA904, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A904;
    }
label_A93F:;
    /* $A93F: 20 */ nes_instruction_boundary(0xA93F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 4C */ nes_instruction_boundary(0xA942, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_8127_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8127_b31");
#endif
label_8127:;
    /* $8127: 20 */ nes_instruction_boundary(0x8127, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0129); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC175, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8127, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_812A:;
    /* $812A: C6 */ nes_instruction_boundary(0x812A, 5); { uint16_t a=0x04; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_812C:;
    /* $812C: F0 */ nes_instruction_boundary(0x812C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8174; }
label_812E:;
    /* $812E: A5 */ nes_instruction_boundary(0x812E, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8130:;
    /* $8130: D0 */ nes_instruction_boundary(0x8130, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_813D; }
label_8132:;
    /* $8132: A5 */ nes_instruction_boundary(0x8132, 3); g_cpu.A = nes_read(0x16); FLAG_NZ(g_cpu.A);
label_8134:;
    /* $8134: 18 */ nes_instruction_boundary(0x8134, 2); g_cpu.C = 0;
label_8135:;
    /* $8135: 65 */ nes_instruction_boundary(0x8135, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8137:;
    /* $8137: 85 */ nes_instruction_boundary(0x8137, 3); nes_write(0x16, g_cpu.A);
label_8139:;
    /* $8139: 90 */ nes_instruction_boundary(0x8139, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_813D; }
label_813B:;
    /* $813B: E6 */ nes_instruction_boundary(0x813B, 5); { uint16_t a=0x17; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_813D:;
    /* $813D: A5 */ nes_instruction_boundary(0x813D, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_813F:;
    /* $813F: 18 */ nes_instruction_boundary(0x813F, 2); g_cpu.C = 0;
label_8140:;
    /* $8140: 69 */ nes_instruction_boundary(0x8140, 2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_8142:;
    /* $8142: 85 */ nes_instruction_boundary(0x8142, 3); nes_write(0x02, g_cpu.A);
label_8144:;
    /* $8144: 90 */ nes_instruction_boundary(0x8144, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8127, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8127;
    }
label_8146:;
    /* $8146: E6 */ nes_instruction_boundary(0x8146, 5); { uint16_t a=0x03; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8148:;
    /* $8148: 4C */ nes_instruction_boundary(0x8148, 3); nes_cpu_instruction_boundary(0xC127, 2); call_by_address_tail(0xC127, -1); return;
label_8174:;
    /* $8174: 60 */ nes_instruction_boundary(0x8174, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A05B_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A05B_b31");
#endif
label_A05B:;
    /* $A05B: 03 */ nes_instruction_boundary(0xA05B, 8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A05D:;
    /* $A05D: A5 */ nes_instruction_boundary(0xA05D, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A05F:;
    /* $A05F: F0 */ nes_instruction_boundary(0xA05F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A06D; }
label_A061:;
    /* $A061: 4A */ nes_instruction_boundary(0xA061, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A062:;
    /* $A062: 66 */ nes_instruction_boundary(0xA062, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A064:;
    /* $A064: 46 */ nes_instruction_boundary(0xA064, 5); { uint16_t a=0x0B; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A066:;
    /* $A066: 66 */ nes_instruction_boundary(0xA066, 5); { uint16_t a=0x0B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A068:;
    /* $A068: AA */ nes_instruction_boundary(0xA068, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A069:;
    /* $A069: D0 */ nes_instruction_boundary(0xA069, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA061, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A061;
    }
label_A06B:;
    /* $A06B: 85 */ nes_instruction_boundary(0xA06B, 3); nes_write(0x09, g_cpu.A);
label_A06D:;
    /* $A06D: A5 */ nes_instruction_boundary(0xA06D, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_A06F:;
    /* $A06F: F0 */ nes_instruction_boundary(0xA06F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A07B; }
label_A071:;
    /* $A071: 4A */ nes_instruction_boundary(0xA071, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A072:;
    /* $A072: 66 */ nes_instruction_boundary(0xA072, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A074:;
    /* $A074: 46 */ nes_instruction_boundary(0xA074, 5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A076:;
    /* $A076: 66 */ nes_instruction_boundary(0xA076, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A078:;
    /* $A078: AA */ nes_instruction_boundary(0xA078, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A079:;
    /* $A079: D0 */ nes_instruction_boundary(0xA079, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA071, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A071;
    }
label_A07B:;
    /* $A07B: A6 */ nes_instruction_boundary(0xA07B, 3); g_cpu.X = nes_read(0x08); FLAG_NZ(g_cpu.X);
label_A07D:;
    /* $A07D: A9 */ nes_instruction_boundary(0xA07D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A07F:;
    /* $A07F: A4 */ nes_instruction_boundary(0xA07F, 3); g_cpu.Y = nes_read(0x0A); FLAG_NZ(g_cpu.Y);
label_A081:;
    /* $A081: D0 */ nes_instruction_boundary(0xA081, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A087; }
label_A083:;
    /* $A083: A0 */ nes_instruction_boundary(0xA083, 2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A085:;
    /* $A085: D0 */ nes_instruction_boundary(0xA085, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0A3; }
label_A087:;
    /* $A087: 20 */ nes_instruction_boundary(0xA087, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0089); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC56B, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA087, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A08A:;
    /* $A08A: 85 */ nes_instruction_boundary(0xA08A, 3); nes_write(0x08, g_cpu.A);
label_A08C:;
    /* $A08C: 86 */ nes_instruction_boundary(0xA08C, 3); nes_write(0x09, g_cpu.X);
label_A08E:;
    /* $A08E: A0 */ nes_instruction_boundary(0xA08E, 2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A090:;
    /* $A090: A5 */ nes_instruction_boundary(0xA090, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A092:;
    /* $A092: D9 */ nes_instruction_boundary(0xA092, 4); { uint8_t m=nes_read((0xE0E2 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A095:;
    /* $A095: 90 */ nes_instruction_boundary(0xA095, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0A0; }
label_A097:;
    /* $A097: D0 */ nes_instruction_boundary(0xA097, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0A3; }
label_A099:;
    /* $A099: A5 */ nes_instruction_boundary(0xA099, 3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_A09B:;
    /* $A09B: D9 */ nes_instruction_boundary(0xA09B, 4); { uint8_t m=nes_read((0xE0D1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A09E:;
    /* $A09E: B0 */ nes_instruction_boundary(0xA09E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0A3; }
label_A0A0:;
    /* $A0A0: 88 */ nes_instruction_boundary(0xA0A0, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0A1:;
    /* $A0A1: D0 */ nes_instruction_boundary(0xA0A1, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA090, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A090;
    }
label_A0A3:;
    /* $A0A3: 68 */ nes_instruction_boundary(0xA0A3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0A4:;
    /* $A0A4: AA */ nes_instruction_boundary(0xA0A4, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A0A5:;
    /* $A0A5: 85 */ nes_instruction_boundary(0xA0A5, 3); nes_write(0x10, g_cpu.A);
label_A0A7:;
    /* $A0A7: 98 */ nes_instruction_boundary(0xA0A7, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A0A8:;
    /* $A0A8: 46 */ nes_instruction_boundary(0xA0A8, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0AA:;
    /* $A0AA: B0 */ nes_instruction_boundary(0xA0AA, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0B2; }
label_A0AC:;
    /* $A0AC: 85 */ nes_instruction_boundary(0xA0AC, 3); nes_write(0x00, g_cpu.A);
label_A0AE:;
    /* $A0AE: A9 */ nes_instruction_boundary(0xA0AE, 2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A0B0:;
    /* $A0B0: E5 */ nes_instruction_boundary(0xA0B0, 3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0B2:;
    /* $A0B2: 46 */ nes_instruction_boundary(0xA0B2, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0B4:;
    /* $A0B4: B0 */ nes_instruction_boundary(0xA0B4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0BC; }
label_A0B6:;
    /* $A0B6: 85 */ nes_instruction_boundary(0xA0B6, 3); nes_write(0x00, g_cpu.A);
label_A0B8:;
    /* $A0B8: A9 */ nes_instruction_boundary(0xA0B8, 2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A0BA:;
    /* $A0BA: E5 */ nes_instruction_boundary(0xA0BA, 3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0BC:;
    /* $A0BC: 18 */ nes_instruction_boundary(0xA0BC, 2); g_cpu.C = 0;
label_A0BD:;
    /* $A0BD: 7D */ nes_instruction_boundary(0xA0BD, 4); { uint8_t m=nes_read((0xE0CD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0C0:;
    /* $A0C0: 29 */ nes_instruction_boundary(0xA0C0, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_A0C2:;
    /* $A0C2: 0A */ nes_instruction_boundary(0xA0C2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0C3:;
    /* $A0C3: 0A */ nes_instruction_boundary(0xA0C3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0C4:;
    /* $A0C4: 85 */ nes_instruction_boundary(0xA0C4, 3); nes_write(0x10, g_cpu.A);
label_A0C6:;
    /* $A0C6: 68 */ nes_instruction_boundary(0xA0C6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0C7:;
    /* $A0C7: A8 */ nes_instruction_boundary(0xA0C7, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A0C8:;
    /* $A0C8: 68 */ nes_instruction_boundary(0xA0C8, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0C9:;
    /* $A0C9: AA */ nes_instruction_boundary(0xA0C9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A0CA:;
    /* $A0CA: A5 */ nes_instruction_boundary(0xA0CA, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A0CC:;
    /* $A0CC: 60 */ nes_instruction_boundary(0xA0CC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8621_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8621_b31");
#endif
label_8621:;
    /* $8621: 01 */ nes_instruction_boundary(0x8621, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8623:;
    /* $8623: 01 */ nes_instruction_boundary(0x8623, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8625:;
    /* $8625: 01 */ nes_instruction_boundary(0x8625, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8627:;
    /* $8627: 01 */ nes_instruction_boundary(0x8627, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8629:;
    /* $8629: 01 */ nes_instruction_boundary(0x8629, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_862B:;
    /* $862B: 01 */ nes_instruction_boundary(0x862B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_862D:;
    /* $862D: 01 */ nes_instruction_boundary(0x862D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: 01 */ nes_instruction_boundary(0x862F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8631:;
    /* $8631: 01 */ nes_instruction_boundary(0x8631, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8633:;
    /* $8633: 01 */ nes_instruction_boundary(0x8633, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8635:;
    /* $8635: 01 */ nes_instruction_boundary(0x8635, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8637:;
    /* $8637: 01 */ nes_instruction_boundary(0x8637, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8639:;
    /* $8639: 01 */ nes_instruction_boundary(0x8639, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_863B:;
    /* $863B: 01 */ nes_instruction_boundary(0x863B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_863D:;
    /* $863D: 01 */ nes_instruction_boundary(0x863D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_863F:;
    /* $863F: 01 */ nes_instruction_boundary(0x863F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8641:;
    /* $8641: 01 */ nes_instruction_boundary(0x8641, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8643:;
    /* $8643: 01 */ nes_instruction_boundary(0x8643, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8645:;
    /* $8645: 01 */ nes_instruction_boundary(0x8645, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8647:;
    /* $8647: 01 */ nes_instruction_boundary(0x8647, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8649:;
    /* $8649: 01 */ nes_instruction_boundary(0x8649, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_864B:;
    /* $864B: 01 */ nes_instruction_boundary(0x864B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_864D:;
    /* $864D: 01 */ nes_instruction_boundary(0x864D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_864F:;
    /* $864F: 01 */ nes_instruction_boundary(0x864F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8651:;
    /* $8651: 01 */ nes_instruction_boundary(0x8651, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8653:;
    /* $8653: 01 */ nes_instruction_boundary(0x8653, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8655:;
    /* $8655: 01 */ nes_instruction_boundary(0x8655, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8657:;
    /* $8657: 01 */ nes_instruction_boundary(0x8657, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8659:;
    /* $8659: 01 */ nes_instruction_boundary(0x8659, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_865B:;
    /* $865B: 01 */ nes_instruction_boundary(0x865B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_865D:;
    /* $865D: 01 */ nes_instruction_boundary(0x865D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_865F:;
    /* $865F: 01 */ nes_instruction_boundary(0x865F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8661:;
    /* $8661: 01 */ nes_instruction_boundary(0x8661, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8663:;
    /* $8663: 01 */ nes_instruction_boundary(0x8663, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8665:;
    /* $8665: 01 */ nes_instruction_boundary(0x8665, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8667:;
    /* $8667: 01 */ nes_instruction_boundary(0x8667, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8669:;
    /* $8669: 01 */ nes_instruction_boundary(0x8669, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866B:;
    /* $866B: 01 */ nes_instruction_boundary(0x866B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866D:;
    /* $866D: 01 */ nes_instruction_boundary(0x866D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866F:;
    /* $866F: 01 */ nes_instruction_boundary(0x866F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8671:;
    /* $8671: 01 */ nes_instruction_boundary(0x8671, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8673:;
    /* $8673: 01 */ nes_instruction_boundary(0x8673, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8675:;
    /* $8675: 01 */ nes_instruction_boundary(0x8675, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8677:;
    /* $8677: 01 */ nes_instruction_boundary(0x8677, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8679:;
    /* $8679: 01 */ nes_instruction_boundary(0x8679, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_867B:;
    /* $867B: 01 */ nes_instruction_boundary(0x867B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_867D:;
    /* $867D: 01 */ nes_instruction_boundary(0x867D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_867F:;
    /* $867F: 01 */ nes_instruction_boundary(0x867F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8681:;
    /* $8681: 01 */ nes_instruction_boundary(0x8681, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8683:;
    /* $8683: 01 */ nes_instruction_boundary(0x8683, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8685:;
    /* $8685: 01 */ nes_instruction_boundary(0x8685, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8687:;
    /* $8687: 01 */ nes_instruction_boundary(0x8687, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8689:;
    /* $8689: 01 */ nes_instruction_boundary(0x8689, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868B:;
    /* $868B: 01 */ nes_instruction_boundary(0x868B, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868D:;
    /* $868D: 01 */ nes_instruction_boundary(0x868D, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868F:;
    /* $868F: 01 */ nes_instruction_boundary(0x868F, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8691:;
    /* $8691: 01 */ nes_instruction_boundary(0x8691, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8693:;
    /* $8693: 01 */ nes_instruction_boundary(0x8693, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8695:;
    /* $8695: 01 */ nes_instruction_boundary(0x8695, 6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8697:;
    /* $8697: 01 */ nes_instruction_boundary(0x8697, 6); g_cpu.A |= nes_read(nes_read16zp((0x85 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8699:;
    /* $8699: 10 */ nes_instruction_boundary(0x8699, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8621, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8621;
    }
label_869B:;
    /* $869B: 11 */ nes_instruction_boundary(0x869B, 5); g_cpu.A |= nes_read((nes_read16zp(0x86) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_869D:;
    /* $869D: 0D */ nes_instruction_boundary(0x869D, 4); g_cpu.A |= nes_read(0x1125); FLAG_NZ(g_cpu.A);
label_86A0:;
    /* $86A0: 29 */ nes_instruction_boundary(0x86A0, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_86A2:;
    /* $86A2: 85 */ nes_instruction_boundary(0x86A2, 3); nes_write(0x0E, g_cpu.A);
label_86A4:;
    /* $86A4: A6 */ nes_instruction_boundary(0x86A4, 3); g_cpu.X = nes_read(0x10); FLAG_NZ(g_cpu.X);
label_86A6:;
    /* $86A6: BD */ nes_instruction_boundary(0x86A6, 4); g_cpu.A = nes_read((0xC7DD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86A9:;
    /* $86A9: 85 */ nes_instruction_boundary(0x86A9, 3); nes_write(0x0F, g_cpu.A);
label_86AB:;
    /* $86AB: 18 */ nes_instruction_boundary(0x86AB, 2); g_cpu.C = 0;
label_86AC:;
    /* $86AC: A5 */ nes_instruction_boundary(0x86AC, 3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_86AE:;
    /* $86AE: 7D */ nes_instruction_boundary(0x86AE, 4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86B1:;
    /* $86B1: A6 */ nes_instruction_boundary(0x86B1, 3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_86B3:;
    /* $86B3: 7D */ nes_instruction_boundary(0x86B3, 4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86B6:;
    /* $86B6: 85 */ nes_instruction_boundary(0x86B6, 3); nes_write(0x0E, g_cpu.A);
label_86B8:;
    /* $86B8: A5 */ nes_instruction_boundary(0x86B8, 3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_86BA:;
    /* $86BA: 7D */ nes_instruction_boundary(0x86BA, 4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86BD:;
    /* $86BD: 85 */ nes_instruction_boundary(0x86BD, 3); nes_write(0x0F, g_cpu.A);
label_86BF:;
    /* $86BF: A5 */ nes_instruction_boundary(0x86BF, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_86C1:;
    /* $86C1: C5 */ nes_instruction_boundary(0x86C1, 3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_86C3:;
    /* $86C3: B0 */ nes_instruction_boundary(0x86C3, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_86C9; }
label_86C5:;
    /* $86C5: 85 */ nes_instruction_boundary(0x86C5, 3); nes_write(0x0D, g_cpu.A);
label_86C7:;
    /* $86C7: A5 */ nes_instruction_boundary(0x86C7, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_86C9:;
    /* $86C9: 38 */ nes_instruction_boundary(0x86C9, 2); g_cpu.C = 1;
label_86CA:;
    /* $86CA: E5 */ nes_instruction_boundary(0x86CA, 3); { uint8_t m=nes_read(0x0D); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86CC:;
    /* $86CC: AA */ nes_instruction_boundary(0x86CC, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_86CD:;
    /* $86CD: A5 */ nes_instruction_boundary(0x86CD, 3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_86CF:;
    /* $86CF: FD */ nes_instruction_boundary(0x86CF, 4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86D2:;
    /* $86D2: 85 */ nes_instruction_boundary(0x86D2, 3); nes_write(0x10, g_cpu.A);
label_86D4:;
    /* $86D4: A5 */ nes_instruction_boundary(0x86D4, 3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_86D6:;
    /* $86D6: FD */ nes_instruction_boundary(0x86D6, 4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86D9:;
    /* $86D9: AA */ nes_instruction_boundary(0x86D9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_86DA:;
    /* $86DA: A5 */ nes_instruction_boundary(0x86DA, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_86DC:;
    /* $86DC: 60 */ nes_instruction_boundary(0x86DC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A91E_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A91E_b31");
#endif
label_A91E:;
    /* $A91E: C4 */ nes_instruction_boundary(0xA91E, 3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A920:;
    /* $A920: B0 */ nes_instruction_boundary(0xA920, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A92E; }
label_A922:;
    /* $A922: B1 */ nes_instruction_boundary(0xA922, 5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A924:;
    /* $A924: C5 */ nes_instruction_boundary(0xA924, 3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A926:;
    /* $A926: D0 */ nes_instruction_boundary(0xA926, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A92B; }
label_A928:;
    /* $A928: 20 */ nes_instruction_boundary(0xA928, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA928, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92B:;
    /* $A92B: C8 */ nes_instruction_boundary(0xA92B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A92C:;
    /* $A92C: D0 */ nes_instruction_boundary(0xA92C, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA91E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A91E;
    }
label_A92E:;
    /* $A92E: A5 */ nes_instruction_boundary(0xA92E, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 18 */ nes_instruction_boundary(0xA930, 2); g_cpu.C = 0;
label_A931:;
    /* $A931: 69 */ nes_instruction_boundary(0xA931, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A933:;
    /* $A933: 90 */ nes_instruction_boundary(0xA933, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A939; }
label_A935:;
    /* $A935: E6 */ nes_instruction_boundary(0xA935, 5); { uint16_t a=0x4B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A937:;
    /* $A937: E6 */ nes_instruction_boundary(0xA937, 5); { uint16_t a=0x10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A939:;
    /* $A939: 85 */ nes_instruction_boundary(0xA939, 3); nes_write(0x01, g_cpu.A);
label_A93B:;
    /* $A93B: C6 */ nes_instruction_boundary(0xA93B, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A93D:;
    /* $A93D: D0 */ nes_instruction_boundary(0xA93D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0904), -1); return; }
label_A93F:;
    /* $A93F: 20 */ nes_instruction_boundary(0xA93F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 4C */ nes_instruction_boundary(0xA942, 3); nes_cpu_instruction_boundary(0xF061, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_895D_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_895D_b31");
#endif
label_895D:;
    /* $895D: B9 */ nes_instruction_boundary(0x895D, 4); g_cpu.A = nes_read((0x0182 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8960:;
    /* $8960: 20 */ nes_instruction_boundary(0x8960, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0962); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC9B1, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8960, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8963:;
    /* $8963: 99 */ nes_instruction_boundary(0x8963, 5); nes_write((0x0100 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8966:;
    /* $8966: 88 */ nes_instruction_boundary(0x8966, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8967:;
    /* $8967: 10 */ nes_instruction_boundary(0x8967, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x895D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_895D;
    }
label_8969:;
    /* $8969: A9 */ nes_instruction_boundary(0x8969, 2); g_cpu.A = 0x70; FLAG_NZ(g_cpu.A);
label_896B:;
    /* $896B: A2 */ nes_instruction_boundary(0x896B, 2); g_cpu.X = 0xC9; FLAG_NZ(g_cpu.X);
label_896D:;
    /* $896D: 4C */ nes_instruction_boundary(0x896D, 3); nes_cpu_instruction_boundary(0xC0DA, 2); call_by_address_tail(0xC0DA, -1); return;
}

void func_82D7_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82D7_b31");
#endif
label_82D7:;
    /* $82D7: 85 */ nes_instruction_boundary(0x82D7, 3); nes_write(0x14, g_cpu.A);
label_82D9:;
    /* $82D9: 20 */ nes_instruction_boundary(0x82D9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02DB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC301, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82D9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82DC:;
    /* $82DC: C5 */ nes_instruction_boundary(0x82DC, 3); { uint8_t m=nes_read(0x14); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_82DE:;
    /* $82DE: D0 */ nes_instruction_boundary(0x82DE, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x82D7, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_82D7;
    }
label_82E0:;
    /* $82E0: A5 */ nes_instruction_boundary(0x82E0, 3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82E2:;
    /* $82E2: 29 */ nes_instruction_boundary(0x82E2, 2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A);
label_82E4:;
    /* $82E4: C9 */ nes_instruction_boundary(0x82E4, 2); { int r=g_cpu.A-0x0C; g_cpu.C=(g_cpu.A>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_82E6:;
    /* $82E6: D0 */ nes_instruction_boundary(0x82E6, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_82EE; }
label_82E8:;
    /* $82E8: A5 */ nes_instruction_boundary(0x82E8, 3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82EA:;
    /* $82EA: 29 */ nes_instruction_boundary(0x82EA, 2); g_cpu.A &= 0xF3; FLAG_NZ(g_cpu.A);
label_82EC:;
    /* $82EC: 85 */ nes_instruction_boundary(0x82EC, 3); nes_write(0x14, g_cpu.A);
label_82EE:;
    /* $82EE: A5 */ nes_instruction_boundary(0x82EE, 3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82F0:;
    /* $82F0: 29 */ nes_instruction_boundary(0x82F0, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_82F2:;
    /* $82F2: C9 */ nes_instruction_boundary(0x82F2, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_82F4:;
    /* $82F4: D0 */ nes_instruction_boundary(0x82F4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_82FC; }
label_82F6:;
    /* $82F6: A5 */ nes_instruction_boundary(0x82F6, 3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82F8:;
    /* $82F8: 29 */ nes_instruction_boundary(0x82F8, 2); g_cpu.A &= 0xFC; FLAG_NZ(g_cpu.A);
label_82FA:;
    /* $82FA: 85 */ nes_instruction_boundary(0x82FA, 3); nes_write(0x14, g_cpu.A);
label_82FC:;
    /* $82FC: A5 */ nes_instruction_boundary(0x82FC, 3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82FE:;
    /* $82FE: 95 */ nes_instruction_boundary(0x82FE, 4); nes_write((0x3A + g_cpu.X) & 0xFF, g_cpu.A);
label_8300:;
    /* $8300: 60 */ nes_instruction_boundary(0x8300, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8E82_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E82_b31");
#endif
label_8E82:;
    /* $8E82: D3 */ nes_instruction_boundary(0x8E82, 8); { uint16_t a=(nes_read16zp(0xD4) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E84:;
    /* $8E84: D4 */ nes_instruction_boundary(0x8E84, 4); (void)nes_read((0xD5 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E86:;
    /* $8E86: D4 */ nes_instruction_boundary(0x8E86, 4); (void)nes_read((0xCF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E88:;
    /* $8E88: CF */ nes_instruction_boundary(0x8E88, 6); { uint16_t a=0xD5CF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E8B:;
    /* $8E8B: D5 */ nes_instruction_boundary(0x8E8B, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8D:;
    /* $8E8D: D5 */ nes_instruction_boundary(0x8E8D, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8F:;
    /* $8E8F: D5 */ nes_instruction_boundary(0x8E8F, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E91:;
    /* $8E91: D5 */ nes_instruction_boundary(0x8E91, 4); { uint8_t m=nes_read((0xCE + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E93:;
    /* $8E93: D5 */ nes_instruction_boundary(0x8E93, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E95:;
    /* $8E95: D4 */ nes_instruction_boundary(0x8E95, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E97:;
    /* $8E97: D4 */ nes_instruction_boundary(0x8E97, 4); (void)nes_read((0xD6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E99:;
    /* $8E99: D2 */ nes_instruction_boundary(0x8E99, 2); /* ILLEGAL $D2 — skip 1 */
label_8E9A:;
    /* $8E9A: D0 */ nes_instruction_boundary(0x8E9A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E6C), -1); return; }
label_8E9C:;
    /* $8E9C: D1 */ nes_instruction_boundary(0x8E9C, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E9E:;
    /* $8E9E: D0 */ nes_instruction_boundary(0x8E9E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E70), -1); return; }
label_8EA0:;
    /* $8EA0: D0 */ nes_instruction_boundary(0x8EA0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E72), -1); return; }
label_8EA2:;
    /* $8EA2: D1 */ nes_instruction_boundary(0x8EA2, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA4:;
    /* $8EA4: D1 */ nes_instruction_boundary(0x8EA4, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA6:;
    /* $8EA6: D1 */ nes_instruction_boundary(0x8EA6, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA8:;
    /* $8EA8: D1 */ nes_instruction_boundary(0x8EA8, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAA:;
    /* $8EAA: D0 */ nes_instruction_boundary(0x8EAA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7D), -1); return; }
label_8EAC:;
    /* $8EAC: D0 */ nes_instruction_boundary(0x8EAC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7E), -1); return; }
label_8EAE:;
    /* $8EAE: D3 */ nes_instruction_boundary(0x8EAE, 8); { uint16_t a=(nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EB0:;
    /* $8EB0: F2 */ nes_instruction_boundary(0x8EB0, 2); /* ILLEGAL $F2 — skip 1 */
label_8EB1:;
    /* $8EB1: C4 */ nes_instruction_boundary(0x8EB1, 3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ nes_instruction_boundary(0x8EB3, 2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ nes_instruction_boundary(0x8EB4, 3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ nes_instruction_boundary(0x8EB6, 4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ nes_instruction_boundary(0x8EB9, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ nes_instruction_boundary(0x8EBB, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ nes_instruction_boundary(0x8EBD, 8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ nes_instruction_boundary(0x8EBF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E92), -1); return; }
label_8EC1:;
    /* $8EC1: A6 */ nes_instruction_boundary(0x8EC1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ nes_instruction_boundary(0x8EC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ nes_instruction_boundary(0x8EC6, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ nes_instruction_boundary(0x8EC8, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ nes_instruction_boundary(0x8ECA, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ nes_instruction_boundary(0x8ECD, 4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ nes_instruction_boundary(0x8ED0, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_8E92_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E92_b31");
#endif
label_8E92:;
    /* $8E92: CE */ nes_instruction_boundary(0x8E92, 6); { uint16_t a=0xD5D5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E95:;
    /* $8E95: D4 */ nes_instruction_boundary(0x8E95, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E97:;
    /* $8E97: D4 */ nes_instruction_boundary(0x8E97, 4); (void)nes_read((0xD6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E99:;
    /* $8E99: D2 */ nes_instruction_boundary(0x8E99, 2); /* ILLEGAL $D2 — skip 1 */
label_8E9A:;
    /* $8E9A: D0 */ nes_instruction_boundary(0x8E9A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E6C), -1); return; }
label_8E9C:;
    /* $8E9C: D1 */ nes_instruction_boundary(0x8E9C, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E9E:;
    /* $8E9E: D0 */ nes_instruction_boundary(0x8E9E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E70), -1); return; }
label_8EA0:;
    /* $8EA0: D0 */ nes_instruction_boundary(0x8EA0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E72), -1); return; }
label_8EA2:;
    /* $8EA2: D1 */ nes_instruction_boundary(0x8EA2, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA4:;
    /* $8EA4: D1 */ nes_instruction_boundary(0x8EA4, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA6:;
    /* $8EA6: D1 */ nes_instruction_boundary(0x8EA6, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA8:;
    /* $8EA8: D1 */ nes_instruction_boundary(0x8EA8, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAA:;
    /* $8EAA: D0 */ nes_instruction_boundary(0x8EAA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7D), -1); return; }
label_8EAC:;
    /* $8EAC: D0 */ nes_instruction_boundary(0x8EAC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7E), -1); return; }
label_8EAE:;
    /* $8EAE: D3 */ nes_instruction_boundary(0x8EAE, 8); { uint16_t a=(nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EB0:;
    /* $8EB0: F2 */ nes_instruction_boundary(0x8EB0, 2); /* ILLEGAL $F2 — skip 1 */
label_8EB1:;
    /* $8EB1: C4 */ nes_instruction_boundary(0x8EB1, 3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ nes_instruction_boundary(0x8EB3, 2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ nes_instruction_boundary(0x8EB4, 3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ nes_instruction_boundary(0x8EB6, 4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ nes_instruction_boundary(0x8EB9, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ nes_instruction_boundary(0x8EBB, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ nes_instruction_boundary(0x8EBD, 8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ nes_instruction_boundary(0x8EBF, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8E92, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E92;
    }
label_8EC1:;
    /* $8EC1: A6 */ nes_instruction_boundary(0x8EC1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ nes_instruction_boundary(0x8EC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ nes_instruction_boundary(0x8EC6, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ nes_instruction_boundary(0x8EC8, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ nes_instruction_boundary(0x8ECA, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ nes_instruction_boundary(0x8ECD, 4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ nes_instruction_boundary(0x8ED0, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_8E6C_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E6C_b31");
#endif
label_8E6C:;
    /* $8E6C: 86 */ nes_instruction_boundary(0x8E6C, 3); nes_write(0x81, g_cpu.X);
label_8E6E:;
    /* $8E6E: CB */ nes_instruction_boundary(0x8E6E, 2); { uint8_t t=(uint8_t)(g_cpu.A & g_cpu.X); g_cpu.C=(t>=0x0F)?1:0; g_cpu.X=(t-0x0F)&0xFF; FLAG_NZ(g_cpu.X); }
label_8E70:;
    /* $8E70: CE */ nes_instruction_boundary(0x8E70, 6); { uint16_t a=0xCFCE; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E73:;
    /* $8E73: CF */ nes_instruction_boundary(0x8E73, 6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E76:;
    /* $8E76: CF */ nes_instruction_boundary(0x8E76, 6); { uint16_t a=0xD3D3; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E79:;
    /* $8E79: D3 */ nes_instruction_boundary(0x8E79, 8); { uint16_t a=(nes_read16zp(0xD2) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E7B:;
    /* $8E7B: D2 */ nes_instruction_boundary(0x8E7B, 2); /* ILLEGAL $D2 — skip 1 */
label_8E7C:;
    /* $8E7C: D3 */ nes_instruction_boundary(0x8E7C, 8); { uint16_t a=(nes_read16zp(0xD4) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E7E:;
    /* $8E7E: D4 */ nes_instruction_boundary(0x8E7E, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E80:;
    /* $8E80: D2 */ nes_instruction_boundary(0x8E80, 2); /* ILLEGAL $D2 — skip 1 */
label_8E81:;
    /* $8E81: D4 */ nes_instruction_boundary(0x8E81, 4); (void)nes_read((0xD3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E83:;
    /* $8E83: D4 */ nes_instruction_boundary(0x8E83, 4); (void)nes_read((0xD4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E85:;
    /* $8E85: D5 */ nes_instruction_boundary(0x8E85, 4); { uint8_t m=nes_read((0xD4 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E87:;
    /* $8E87: CF */ nes_instruction_boundary(0x8E87, 6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E8A:;
    /* $8E8A: D5 */ nes_instruction_boundary(0x8E8A, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8C:;
    /* $8E8C: D5 */ nes_instruction_boundary(0x8E8C, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8E:;
    /* $8E8E: D5 */ nes_instruction_boundary(0x8E8E, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E90:;
    /* $8E90: D5 */ nes_instruction_boundary(0x8E90, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E92:;
    /* $8E92: CE */ nes_instruction_boundary(0x8E92, 6); { uint16_t a=0xD5D5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E95:;
    /* $8E95: D4 */ nes_instruction_boundary(0x8E95, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E97:;
    /* $8E97: D4 */ nes_instruction_boundary(0x8E97, 4); (void)nes_read((0xD6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E99:;
    /* $8E99: D2 */ nes_instruction_boundary(0x8E99, 2); /* ILLEGAL $D2 — skip 1 */
label_8E9A:;
    /* $8E9A: D0 */ nes_instruction_boundary(0x8E9A, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8E6C, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E6C;
    }
label_8E9C:;
    /* $8E9C: D1 */ nes_instruction_boundary(0x8E9C, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E9E:;
    /* $8E9E: D0 */ nes_instruction_boundary(0x8E9E, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8E70, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E70;
    }
label_8EA0:;
    /* $8EA0: D0 */ nes_instruction_boundary(0x8EA0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E72), -1); return; }
label_8EA2:;
    /* $8EA2: D1 */ nes_instruction_boundary(0x8EA2, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA4:;
    /* $8EA4: D1 */ nes_instruction_boundary(0x8EA4, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA6:;
    /* $8EA6: D1 */ nes_instruction_boundary(0x8EA6, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA8:;
    /* $8EA8: D1 */ nes_instruction_boundary(0x8EA8, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAA:;
    /* $8EAA: D0 */ nes_instruction_boundary(0x8EAA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7D), -1); return; }
label_8EAC:;
    /* $8EAC: D0 */ nes_instruction_boundary(0x8EAC, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8E7E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E7E;
    }
label_8EAE:;
    /* $8EAE: D3 */ nes_instruction_boundary(0x8EAE, 8); { uint16_t a=(nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EB0:;
    /* $8EB0: F2 */ nes_instruction_boundary(0x8EB0, 2); /* ILLEGAL $F2 — skip 1 */
label_8EB1:;
    /* $8EB1: C4 */ nes_instruction_boundary(0x8EB1, 3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ nes_instruction_boundary(0x8EB3, 2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ nes_instruction_boundary(0x8EB4, 3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ nes_instruction_boundary(0x8EB6, 4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ nes_instruction_boundary(0x8EB9, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ nes_instruction_boundary(0x8EBB, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ nes_instruction_boundary(0x8EBD, 8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ nes_instruction_boundary(0x8EBF, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8E92, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E92;
    }
label_8EC1:;
    /* $8EC1: A6 */ nes_instruction_boundary(0x8EC1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ nes_instruction_boundary(0x8EC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ nes_instruction_boundary(0x8EC6, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ nes_instruction_boundary(0x8EC8, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ nes_instruction_boundary(0x8ECA, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ nes_instruction_boundary(0x8ECD, 4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ nes_instruction_boundary(0x8ED0, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_8E70_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E70_b31");
#endif
label_8E70:;
    /* $8E70: CE */ nes_instruction_boundary(0x8E70, 6); { uint16_t a=0xCFCE; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E73:;
    /* $8E73: CF */ nes_instruction_boundary(0x8E73, 6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E76:;
    /* $8E76: CF */ nes_instruction_boundary(0x8E76, 6); { uint16_t a=0xD3D3; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E79:;
    /* $8E79: D3 */ nes_instruction_boundary(0x8E79, 8); { uint16_t a=(nes_read16zp(0xD2) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E7B:;
    /* $8E7B: D2 */ nes_instruction_boundary(0x8E7B, 2); /* ILLEGAL $D2 — skip 1 */
label_8E7C:;
    /* $8E7C: D3 */ nes_instruction_boundary(0x8E7C, 8); { uint16_t a=(nes_read16zp(0xD4) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E7E:;
    /* $8E7E: D4 */ nes_instruction_boundary(0x8E7E, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E80:;
    /* $8E80: D2 */ nes_instruction_boundary(0x8E80, 2); /* ILLEGAL $D2 — skip 1 */
label_8E81:;
    /* $8E81: D4 */ nes_instruction_boundary(0x8E81, 4); (void)nes_read((0xD3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E83:;
    /* $8E83: D4 */ nes_instruction_boundary(0x8E83, 4); (void)nes_read((0xD4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E85:;
    /* $8E85: D5 */ nes_instruction_boundary(0x8E85, 4); { uint8_t m=nes_read((0xD4 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E87:;
    /* $8E87: CF */ nes_instruction_boundary(0x8E87, 6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E8A:;
    /* $8E8A: D5 */ nes_instruction_boundary(0x8E8A, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8C:;
    /* $8E8C: D5 */ nes_instruction_boundary(0x8E8C, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8E:;
    /* $8E8E: D5 */ nes_instruction_boundary(0x8E8E, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E90:;
    /* $8E90: D5 */ nes_instruction_boundary(0x8E90, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E92:;
    /* $8E92: CE */ nes_instruction_boundary(0x8E92, 6); { uint16_t a=0xD5D5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E95:;
    /* $8E95: D4 */ nes_instruction_boundary(0x8E95, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E97:;
    /* $8E97: D4 */ nes_instruction_boundary(0x8E97, 4); (void)nes_read((0xD6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E99:;
    /* $8E99: D2 */ nes_instruction_boundary(0x8E99, 2); /* ILLEGAL $D2 — skip 1 */
label_8E9A:;
    /* $8E9A: D0 */ nes_instruction_boundary(0x8E9A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E6C), -1); return; }
label_8E9C:;
    /* $8E9C: D1 */ nes_instruction_boundary(0x8E9C, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E9E:;
    /* $8E9E: D0 */ nes_instruction_boundary(0x8E9E, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8E70, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E70;
    }
label_8EA0:;
    /* $8EA0: D0 */ nes_instruction_boundary(0x8EA0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E72), -1); return; }
label_8EA2:;
    /* $8EA2: D1 */ nes_instruction_boundary(0x8EA2, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA4:;
    /* $8EA4: D1 */ nes_instruction_boundary(0x8EA4, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA6:;
    /* $8EA6: D1 */ nes_instruction_boundary(0x8EA6, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA8:;
    /* $8EA8: D1 */ nes_instruction_boundary(0x8EA8, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAA:;
    /* $8EAA: D0 */ nes_instruction_boundary(0x8EAA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7D), -1); return; }
label_8EAC:;
    /* $8EAC: D0 */ nes_instruction_boundary(0x8EAC, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8E7E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E7E;
    }
label_8EAE:;
    /* $8EAE: D3 */ nes_instruction_boundary(0x8EAE, 8); { uint16_t a=(nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EB0:;
    /* $8EB0: F2 */ nes_instruction_boundary(0x8EB0, 2); /* ILLEGAL $F2 — skip 1 */
label_8EB1:;
    /* $8EB1: C4 */ nes_instruction_boundary(0x8EB1, 3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ nes_instruction_boundary(0x8EB3, 2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ nes_instruction_boundary(0x8EB4, 3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ nes_instruction_boundary(0x8EB6, 4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ nes_instruction_boundary(0x8EB9, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ nes_instruction_boundary(0x8EBB, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ nes_instruction_boundary(0x8EBD, 8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ nes_instruction_boundary(0x8EBF, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8E92, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E92;
    }
label_8EC1:;
    /* $8EC1: A6 */ nes_instruction_boundary(0x8EC1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ nes_instruction_boundary(0x8EC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ nes_instruction_boundary(0x8EC6, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ nes_instruction_boundary(0x8EC8, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ nes_instruction_boundary(0x8ECA, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ nes_instruction_boundary(0x8ECD, 4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ nes_instruction_boundary(0x8ED0, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_8E72_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E72_b31");
#endif
label_8E72:;
    /* $8E72: CF */ nes_instruction_boundary(0x8E72, 6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E75:;
    /* $8E75: CF */ nes_instruction_boundary(0x8E75, 6); { uint16_t a=0xD3CF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E78:;
    /* $8E78: D3 */ nes_instruction_boundary(0x8E78, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E7A:;
    /* $8E7A: D2 */ nes_instruction_boundary(0x8E7A, 2); /* ILLEGAL $D2 — skip 1 */
label_8E7B:;
    /* $8E7B: D2 */ nes_instruction_boundary(0x8E7B, 2); /* ILLEGAL $D2 — skip 1 */
label_8E7C:;
    /* $8E7C: D3 */ nes_instruction_boundary(0x8E7C, 8); { uint16_t a=(nes_read16zp(0xD4) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E7E:;
    /* $8E7E: D4 */ nes_instruction_boundary(0x8E7E, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E80:;
    /* $8E80: D2 */ nes_instruction_boundary(0x8E80, 2); /* ILLEGAL $D2 — skip 1 */
label_8E81:;
    /* $8E81: D4 */ nes_instruction_boundary(0x8E81, 4); (void)nes_read((0xD3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E83:;
    /* $8E83: D4 */ nes_instruction_boundary(0x8E83, 4); (void)nes_read((0xD4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E85:;
    /* $8E85: D5 */ nes_instruction_boundary(0x8E85, 4); { uint8_t m=nes_read((0xD4 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E87:;
    /* $8E87: CF */ nes_instruction_boundary(0x8E87, 6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E8A:;
    /* $8E8A: D5 */ nes_instruction_boundary(0x8E8A, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8C:;
    /* $8E8C: D5 */ nes_instruction_boundary(0x8E8C, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8E:;
    /* $8E8E: D5 */ nes_instruction_boundary(0x8E8E, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E90:;
    /* $8E90: D5 */ nes_instruction_boundary(0x8E90, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E92:;
    /* $8E92: CE */ nes_instruction_boundary(0x8E92, 6); { uint16_t a=0xD5D5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E95:;
    /* $8E95: D4 */ nes_instruction_boundary(0x8E95, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E97:;
    /* $8E97: D4 */ nes_instruction_boundary(0x8E97, 4); (void)nes_read((0xD6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E99:;
    /* $8E99: D2 */ nes_instruction_boundary(0x8E99, 2); /* ILLEGAL $D2 — skip 1 */
label_8E9A:;
    /* $8E9A: D0 */ nes_instruction_boundary(0x8E9A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E6C), -1); return; }
label_8E9C:;
    /* $8E9C: D1 */ nes_instruction_boundary(0x8E9C, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E9E:;
    /* $8E9E: D0 */ nes_instruction_boundary(0x8E9E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E70), -1); return; }
label_8EA0:;
    /* $8EA0: D0 */ nes_instruction_boundary(0x8EA0, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8E72, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E72;
    }
label_8EA2:;
    /* $8EA2: D1 */ nes_instruction_boundary(0x8EA2, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA4:;
    /* $8EA4: D1 */ nes_instruction_boundary(0x8EA4, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA6:;
    /* $8EA6: D1 */ nes_instruction_boundary(0x8EA6, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA8:;
    /* $8EA8: D1 */ nes_instruction_boundary(0x8EA8, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAA:;
    /* $8EAA: D0 */ nes_instruction_boundary(0x8EAA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7D), -1); return; }
label_8EAC:;
    /* $8EAC: D0 */ nes_instruction_boundary(0x8EAC, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8E7E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E7E;
    }
label_8EAE:;
    /* $8EAE: D3 */ nes_instruction_boundary(0x8EAE, 8); { uint16_t a=(nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EB0:;
    /* $8EB0: F2 */ nes_instruction_boundary(0x8EB0, 2); /* ILLEGAL $F2 — skip 1 */
label_8EB1:;
    /* $8EB1: C4 */ nes_instruction_boundary(0x8EB1, 3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ nes_instruction_boundary(0x8EB3, 2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ nes_instruction_boundary(0x8EB4, 3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ nes_instruction_boundary(0x8EB6, 4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ nes_instruction_boundary(0x8EB9, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ nes_instruction_boundary(0x8EBB, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ nes_instruction_boundary(0x8EBD, 8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ nes_instruction_boundary(0x8EBF, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8E92, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E92;
    }
label_8EC1:;
    /* $8EC1: A6 */ nes_instruction_boundary(0x8EC1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ nes_instruction_boundary(0x8EC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ nes_instruction_boundary(0x8EC6, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ nes_instruction_boundary(0x8EC8, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ nes_instruction_boundary(0x8ECA, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ nes_instruction_boundary(0x8ECD, 4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ nes_instruction_boundary(0x8ED0, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_8E7D_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E7D_b31");
#endif
label_8E7D:;
    /* $8E7D: D4 */ nes_instruction_boundary(0x8E7D, 4); (void)nes_read((0xD4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E7F:;
    /* $8E7F: D2 */ nes_instruction_boundary(0x8E7F, 2); /* ILLEGAL $D2 — skip 1 */
label_8E80:;
    /* $8E80: D2 */ nes_instruction_boundary(0x8E80, 2); /* ILLEGAL $D2 — skip 1 */
label_8E81:;
    /* $8E81: D4 */ nes_instruction_boundary(0x8E81, 4); (void)nes_read((0xD3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E83:;
    /* $8E83: D4 */ nes_instruction_boundary(0x8E83, 4); (void)nes_read((0xD4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E85:;
    /* $8E85: D5 */ nes_instruction_boundary(0x8E85, 4); { uint8_t m=nes_read((0xD4 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E87:;
    /* $8E87: CF */ nes_instruction_boundary(0x8E87, 6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E8A:;
    /* $8E8A: D5 */ nes_instruction_boundary(0x8E8A, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8C:;
    /* $8E8C: D5 */ nes_instruction_boundary(0x8E8C, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8E:;
    /* $8E8E: D5 */ nes_instruction_boundary(0x8E8E, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E90:;
    /* $8E90: D5 */ nes_instruction_boundary(0x8E90, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E92:;
    /* $8E92: CE */ nes_instruction_boundary(0x8E92, 6); { uint16_t a=0xD5D5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E95:;
    /* $8E95: D4 */ nes_instruction_boundary(0x8E95, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E97:;
    /* $8E97: D4 */ nes_instruction_boundary(0x8E97, 4); (void)nes_read((0xD6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E99:;
    /* $8E99: D2 */ nes_instruction_boundary(0x8E99, 2); /* ILLEGAL $D2 — skip 1 */
label_8E9A:;
    /* $8E9A: D0 */ nes_instruction_boundary(0x8E9A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E6C), -1); return; }
label_8E9C:;
    /* $8E9C: D1 */ nes_instruction_boundary(0x8E9C, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E9E:;
    /* $8E9E: D0 */ nes_instruction_boundary(0x8E9E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E70), -1); return; }
label_8EA0:;
    /* $8EA0: D0 */ nes_instruction_boundary(0x8EA0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E72), -1); return; }
label_8EA2:;
    /* $8EA2: D1 */ nes_instruction_boundary(0x8EA2, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA4:;
    /* $8EA4: D1 */ nes_instruction_boundary(0x8EA4, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA6:;
    /* $8EA6: D1 */ nes_instruction_boundary(0x8EA6, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA8:;
    /* $8EA8: D1 */ nes_instruction_boundary(0x8EA8, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAA:;
    /* $8EAA: D0 */ nes_instruction_boundary(0x8EAA, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8E7D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E7D;
    }
label_8EAC:;
    /* $8EAC: D0 */ nes_instruction_boundary(0x8EAC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7E), -1); return; }
label_8EAE:;
    /* $8EAE: D3 */ nes_instruction_boundary(0x8EAE, 8); { uint16_t a=(nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EB0:;
    /* $8EB0: F2 */ nes_instruction_boundary(0x8EB0, 2); /* ILLEGAL $F2 — skip 1 */
label_8EB1:;
    /* $8EB1: C4 */ nes_instruction_boundary(0x8EB1, 3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ nes_instruction_boundary(0x8EB3, 2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ nes_instruction_boundary(0x8EB4, 3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ nes_instruction_boundary(0x8EB6, 4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ nes_instruction_boundary(0x8EB9, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ nes_instruction_boundary(0x8EBB, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ nes_instruction_boundary(0x8EBD, 8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ nes_instruction_boundary(0x8EBF, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8E92, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E92;
    }
label_8EC1:;
    /* $8EC1: A6 */ nes_instruction_boundary(0x8EC1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ nes_instruction_boundary(0x8EC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ nes_instruction_boundary(0x8EC6, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ nes_instruction_boundary(0x8EC8, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ nes_instruction_boundary(0x8ECA, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ nes_instruction_boundary(0x8ECD, 4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ nes_instruction_boundary(0x8ED0, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_8E7E_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E7E_b31");
#endif
label_8E7E:;
    /* $8E7E: D4 */ nes_instruction_boundary(0x8E7E, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E80:;
    /* $8E80: D2 */ nes_instruction_boundary(0x8E80, 2); /* ILLEGAL $D2 — skip 1 */
label_8E81:;
    /* $8E81: D4 */ nes_instruction_boundary(0x8E81, 4); (void)nes_read((0xD3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E83:;
    /* $8E83: D4 */ nes_instruction_boundary(0x8E83, 4); (void)nes_read((0xD4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E85:;
    /* $8E85: D5 */ nes_instruction_boundary(0x8E85, 4); { uint8_t m=nes_read((0xD4 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E87:;
    /* $8E87: CF */ nes_instruction_boundary(0x8E87, 6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E8A:;
    /* $8E8A: D5 */ nes_instruction_boundary(0x8E8A, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8C:;
    /* $8E8C: D5 */ nes_instruction_boundary(0x8E8C, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8E:;
    /* $8E8E: D5 */ nes_instruction_boundary(0x8E8E, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E90:;
    /* $8E90: D5 */ nes_instruction_boundary(0x8E90, 4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E92:;
    /* $8E92: CE */ nes_instruction_boundary(0x8E92, 6); { uint16_t a=0xD5D5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E95:;
    /* $8E95: D4 */ nes_instruction_boundary(0x8E95, 4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E97:;
    /* $8E97: D4 */ nes_instruction_boundary(0x8E97, 4); (void)nes_read((0xD6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E99:;
    /* $8E99: D2 */ nes_instruction_boundary(0x8E99, 2); /* ILLEGAL $D2 — skip 1 */
label_8E9A:;
    /* $8E9A: D0 */ nes_instruction_boundary(0x8E9A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E6C), -1); return; }
label_8E9C:;
    /* $8E9C: D1 */ nes_instruction_boundary(0x8E9C, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E9E:;
    /* $8E9E: D0 */ nes_instruction_boundary(0x8E9E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E70), -1); return; }
label_8EA0:;
    /* $8EA0: D0 */ nes_instruction_boundary(0x8EA0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E72), -1); return; }
label_8EA2:;
    /* $8EA2: D1 */ nes_instruction_boundary(0x8EA2, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA4:;
    /* $8EA4: D1 */ nes_instruction_boundary(0x8EA4, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA6:;
    /* $8EA6: D1 */ nes_instruction_boundary(0x8EA6, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA8:;
    /* $8EA8: D1 */ nes_instruction_boundary(0x8EA8, 5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAA:;
    /* $8EAA: D0 */ nes_instruction_boundary(0x8EAA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7D), -1); return; }
label_8EAC:;
    /* $8EAC: D0 */ nes_instruction_boundary(0x8EAC, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8E7E, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E7E;
    }
label_8EAE:;
    /* $8EAE: D3 */ nes_instruction_boundary(0x8EAE, 8); { uint16_t a=(nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EB0:;
    /* $8EB0: F2 */ nes_instruction_boundary(0x8EB0, 2); /* ILLEGAL $F2 — skip 1 */
label_8EB1:;
    /* $8EB1: C4 */ nes_instruction_boundary(0x8EB1, 3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ nes_instruction_boundary(0x8EB3, 2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ nes_instruction_boundary(0x8EB4, 3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ nes_instruction_boundary(0x8EB6, 4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ nes_instruction_boundary(0x8EB9, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ nes_instruction_boundary(0x8EBB, 8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ nes_instruction_boundary(0x8EBD, 8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ nes_instruction_boundary(0x8EBF, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8E92, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E92;
    }
label_8EC1:;
    /* $8EC1: A6 */ nes_instruction_boundary(0x8EC1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ nes_instruction_boundary(0x8EC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ nes_instruction_boundary(0x8EC6, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ nes_instruction_boundary(0x8EC8, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ nes_instruction_boundary(0x8ECA, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ nes_instruction_boundary(0x8ECD, 4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ nes_instruction_boundary(0x8ED0, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_CF8B_body(int _entry) {
    switch (_entry) {
        case 1: goto label_CFC0;
        case 2: goto label_CFA9;
        case 3: goto label_CF8F;
        case 4: goto label_CF9A;
        case 5: goto label_CFC5;
        case 6: goto label_CFBD;
        case 7: goto label_CFA2;
        case 8: goto label_CFAC;
        case 9: goto label_CFAF;
        case 10: goto label_CFC3;
        case 11: goto label_CFB2;
        case 12: goto label_CF9B;
        case 13: goto label_CF8D;
    }
label_CF8B:;
    /* $CF8B: A0 */ nes_instruction_boundary(0xCF8B, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_CF8D:;
    /* $CF8D: B1 */ nes_instruction_boundary(0xCF8D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF8F:;
    /* $CF8F: 48 */ nes_instruction_boundary(0xCF8F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF90:;
    /* $CF90: C8 */ nes_instruction_boundary(0xCF90, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF91:;
    /* $CF91: B1 */ nes_instruction_boundary(0xCF91, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF93:;
    /* $CF93: 48 */ nes_instruction_boundary(0xCF93, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF94:;
    /* $CF94: C8 */ nes_instruction_boundary(0xCF94, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF95:;
    /* $CF95: B1 */ nes_instruction_boundary(0xCF95, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF97:;
    /* $CF97: 48 */ nes_instruction_boundary(0xCF97, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF98:;
    /* $CF98: A9 */ nes_instruction_boundary(0xCF98, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_CF9A:;
    /* $CF9A: 18 */ nes_instruction_boundary(0xCF9A, 2); g_cpu.C = 0;
label_CF9B:;
    /* $CF9B: 65 */ nes_instruction_boundary(0xCF9B, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_CF9D:;
    /* $CF9D: A6 */ nes_instruction_boundary(0xCF9D, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_CF9F:;
    /* $CF9F: BC */ nes_instruction_boundary(0xCF9F, 4); g_cpu.Y = nes_read((0x6340 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_CFA2:;
    /* $CFA2: 91 */ nes_instruction_boundary(0xCFA2, 6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CFA4:;
    /* $CFA4: C8 */ nes_instruction_boundary(0xCFA4, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CFA5:;
    /* $CFA5: A5 */ nes_instruction_boundary(0xCFA5, 3); g_cpu.A = nes_read(0x1F); FLAG_NZ(g_cpu.A);
label_CFA7:;
    /* $CFA7: 69 */ nes_instruction_boundary(0xCFA7, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CFA9:;
    /* $CFA9: 91 */ nes_instruction_boundary(0xCFA9, 6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CFAB:;
    /* $CFAB: C8 */ nes_instruction_boundary(0xCFAB, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CFAC:;
    /* $CFAC: BD */ nes_instruction_boundary(0xCFAC, 4); g_cpu.A = nes_read((0x63C0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CFAF:;
    /* $CFAF: 91 */ nes_instruction_boundary(0xCFAF, 6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CFB1:;
    /* $CFB1: C8 */ nes_instruction_boundary(0xCFB1, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CFB2:;
    /* $CFB2: 98 */ nes_instruction_boundary(0xCFB2, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CFB3:;
    /* $CFB3: 9D */ nes_instruction_boundary(0xCFB3, 5); nes_write((0x6340 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CFB6:;
    /* $CFB6: 68 */ nes_instruction_boundary(0xCFB6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CFB7:;
    /* $CFB7: 9D */ nes_instruction_boundary(0xCFB7, 5); nes_write((0x63C0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CFBA:;
    /* $CFBA: 20 */ nes_instruction_boundary(0xCFBA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCFBA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CFBD:;
    /* $CFBD: 68 */ nes_instruction_boundary(0xCFBD, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CFBE:;
    /* $CFBE: 85 */ nes_instruction_boundary(0xCFBE, 3); nes_write(0x1F, g_cpu.A);
label_CFC0:;
    /* $CFC0: 68 */ nes_instruction_boundary(0xCFC0, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CFC1:;
    /* $CFC1: 85 */ nes_instruction_boundary(0xCFC1, 3); nes_write(0x1E, g_cpu.A);
label_CFC3:;
    /* $CFC3: A9 */ nes_instruction_boundary(0xCFC3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CFC5:;
    /* $CFC5: 4C */ nes_instruction_boundary(0xCFC5, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_CF8B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF8B");
#endif
    func_CF8B_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFC0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFC0");
#endif
    func_CF8B_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFA9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFA9");
#endif
    func_CF8B_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF8F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF8F");
#endif
    func_CF8B_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF9A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF9A");
#endif
    func_CF8B_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFC5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFC5");
#endif
    func_CF8B_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFBD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFBD");
#endif
    func_CF8B_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFA2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFA2");
#endif
    func_CF8B_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFAC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFAC");
#endif
    func_CF8B_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFAF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFAF");
#endif
    func_CF8B_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFC3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFC3");
#endif
    func_CF8B_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CFB2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CFB2");
#endif
    func_CF8B_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF9B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF9B");
#endif
    func_CF8B_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_CF8D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_CF8D");
#endif
    func_CF8B_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D5BA_body(int _entry) {
    switch (_entry) {
        case 1: goto label_D5D0;
        case 2: goto label_D5BE;
        case 3: goto label_D5BF;
        case 4: goto label_D5C9;
        case 5: goto label_D5D2;
        case 6: goto label_D5CB;
        case 7: goto label_D5BC;
        case 8: goto label_D5C7;
        case 9: goto label_D5CD;
    }
label_D5BA:;
    /* $D5BA: A0 */ nes_instruction_boundary(0xD5BA, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D5BC:;
    /* $D5BC: B1 */ nes_instruction_boundary(0xD5BC, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D5BE:;
    /* $D5BE: AA */ nes_instruction_boundary(0xD5BE, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_D5BF:;
    /* $D5BF: BD */ nes_instruction_boundary(0xD5BF, 4); g_cpu.A = nes_read((0xD49D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D5C2:;
    /* $D5C2: 85 */ nes_instruction_boundary(0xD5C2, 3); nes_write(0x16, g_cpu.A);
label_D5C4:;
    /* $D5C4: BD */ nes_instruction_boundary(0xD5C4, 4); g_cpu.A = nes_read((0xD4A7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D5C7:;
    /* $D5C7: 85 */ nes_instruction_boundary(0xD5C7, 3); nes_write(0x17, g_cpu.A);
label_D5C9:;
    /* $D5C9: A4 */ nes_instruction_boundary(0xD5C9, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_D5CB:;
    /* $D5CB: B1 */ nes_instruction_boundary(0xD5CB, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D5CD:;
    /* $D5CD: 99 */ nes_instruction_boundary(0xD5CD, 5); nes_write((0x62C6 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D5D0:;
    /* $D5D0: A9 */ nes_instruction_boundary(0xD5D0, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_D5D2:;
    /* $D5D2: 4C */ nes_instruction_boundary(0xD5D2, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D5BA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D5BA");
#endif
    func_D5BA_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D5D0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D5D0");
#endif
    func_D5BA_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D5BE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D5BE");
#endif
    func_D5BA_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D5BF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D5BF");
#endif
    func_D5BA_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D5C9(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D5C9");
#endif
    func_D5BA_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D5D2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D5D2");
#endif
    func_D5BA_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D5CB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D5CB");
#endif
    func_D5BA_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D5BC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D5BC");
#endif
    func_D5BA_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D5C7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D5C7");
#endif
    func_D5BA_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D5CD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D5CD");
#endif
    func_D5BA_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D16F_body(int _entry) {
    switch (_entry) {
        case 1: goto label_D17B;
        case 2: goto label_D183;
        case 3: goto label_D17F;
        case 4: goto label_D171;
        case 5: goto label_D176;
    }
label_D16F:;
    /* $D16F: A6 */ nes_instruction_boundary(0xD16F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D171:;
    /* $D171: A0 */ nes_instruction_boundary(0xD171, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D173:;
    /* $D173: B1 */ nes_instruction_boundary(0xD173, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D175:;
    /* $D175: 18 */ nes_instruction_boundary(0xD175, 2); g_cpu.C = 0;
label_D176:;
    /* $D176: 75 */ nes_instruction_boundary(0xD176, 4); { uint8_t m=nes_read((0xB8 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D178:;
    /* $D178: 95 */ nes_instruction_boundary(0xD178, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_D17A:;
    /* $D17A: C8 */ nes_instruction_boundary(0xD17A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D17B:;
    /* $D17B: B1 */ nes_instruction_boundary(0xD17B, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D17D:;
    /* $D17D: 75 */ nes_instruction_boundary(0xD17D, 4); { uint8_t m=nes_read((0xCA + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D17F:;
    /* $D17F: 95 */ nes_instruction_boundary(0xD17F, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_D181:;
    /* $D181: A9 */ nes_instruction_boundary(0xD181, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D183:;
    /* $D183: 4C */ nes_instruction_boundary(0xD183, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D16F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D16F");
#endif
    func_D16F_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D17B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D17B");
#endif
    func_D16F_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D183(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D183");
#endif
    func_D16F_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D17F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D17F");
#endif
    func_D16F_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D171(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D171");
#endif
    func_D16F_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D176(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D176");
#endif
    func_D16F_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D12E_body(int _entry) {
    switch (_entry) {
        case 1: goto label_D13E;
        case 2: goto label_D130;
        case 3: goto label_D132;
        case 4: goto label_D138;
        case 5: goto label_D13A;
    }
label_D12E:;
    /* $D12E: A0 */ nes_instruction_boundary(0xD12E, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D130:;
    /* $D130: B1 */ nes_instruction_boundary(0xD130, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D132:;
    /* $D132: 18 */ nes_instruction_boundary(0xD132, 2); g_cpu.C = 0;
label_D133:;
    /* $D133: 65 */ nes_instruction_boundary(0xD133, 3); { uint8_t m=nes_read(0xE2); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D135:;
    /* $D135: 85 */ nes_instruction_boundary(0xD135, 3); nes_write(0xE2, g_cpu.A);
label_D137:;
    /* $D137: C8 */ nes_instruction_boundary(0xD137, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D138:;
    /* $D138: B1 */ nes_instruction_boundary(0xD138, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D13A:;
    /* $D13A: 65 */ nes_instruction_boundary(0xD13A, 3); { uint8_t m=nes_read(0xE3); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D13C:;
    /* $D13C: 85 */ nes_instruction_boundary(0xD13C, 3); nes_write(0xE3, g_cpu.A);
label_D13E:;
    /* $D13E: A9 */ nes_instruction_boundary(0xD13E, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D140:;
    /* $D140: 4C */ nes_instruction_boundary(0xD140, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D12E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D12E");
#endif
    func_D12E_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D13E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D13E");
#endif
    func_D12E_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D130(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D130");
#endif
    func_D12E_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D132(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D132");
#endif
    func_D12E_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D138(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D138");
#endif
    func_D12E_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D13A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D13A");
#endif
    func_D12E_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1B6_body(int _entry) {
    switch (_entry) {
        case 1: goto label_D1BD;
        case 2: goto label_D1C2;
        case 3: goto label_D1C4;
        case 4: goto label_D1B8;
        case 5: goto label_D1BB;
        case 6: goto label_D1C6;
        case 7: goto label_D1C8;
        case 8: goto label_D1BA;
    }
label_D1B6:;
    /* $D1B6: A0 */ nes_instruction_boundary(0xD1B6, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D1B8:;
    /* $D1B8: B1 */ nes_instruction_boundary(0xD1B8, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D1BA:;
    /* $D1BA: 18 */ nes_instruction_boundary(0xD1BA, 2); g_cpu.C = 0;
label_D1BB:;
    /* $D1BB: 65 */ nes_instruction_boundary(0xD1BB, 3); { uint8_t m=nes_read(0xE0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D1BD:;
    /* $D1BD: 85 */ nes_instruction_boundary(0xD1BD, 3); nes_write(0xE0, g_cpu.A);
label_D1BF:;
    /* $D1BF: C8 */ nes_instruction_boundary(0xD1BF, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D1C0:;
    /* $D1C0: B1 */ nes_instruction_boundary(0xD1C0, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D1C2:;
    /* $D1C2: 65 */ nes_instruction_boundary(0xD1C2, 3); { uint8_t m=nes_read(0xE1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D1C4:;
    /* $D1C4: 85 */ nes_instruction_boundary(0xD1C4, 3); nes_write(0xE1, g_cpu.A);
label_D1C6:;
    /* $D1C6: A9 */ nes_instruction_boundary(0xD1C6, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D1C8:;
    /* $D1C8: 4C */ nes_instruction_boundary(0xD1C8, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D1B6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1B6");
#endif
    func_D1B6_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1BD(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1BD");
#endif
    func_D1B6_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1C2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1C2");
#endif
    func_D1B6_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1C4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1C4");
#endif
    func_D1B6_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1B8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1B8");
#endif
    func_D1B6_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1BB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1BB");
#endif
    func_D1B6_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1C6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1C6");
#endif
    func_D1B6_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1C8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1C8");
#endif
    func_D1B6_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D1BA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D1BA");
#endif
    func_D1B6_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D3F2_body(int _entry) {
    switch (_entry) {
        case 1: goto label_D401;
        case 2: goto label_D3F4;
        case 3: goto label_D3F6;
        case 4: goto label_D3FF;
        case 5: goto label_D3FC;
        case 6: goto label_D3F8;
    }
label_D3F2:;
    /* $D3F2: A6 */ nes_instruction_boundary(0xD3F2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D3F4:;
    /* $D3F4: A0 */ nes_instruction_boundary(0xD3F4, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D3F6:;
    /* $D3F6: B1 */ nes_instruction_boundary(0xD3F6, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D3F8:;
    /* $D3F8: 18 */ nes_instruction_boundary(0xD3F8, 2); g_cpu.C = 0;
label_D3F9:;
    /* $D3F9: 7D */ nes_instruction_boundary(0xD3F9, 4); { uint8_t m=nes_read((0x62C6 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D3FC:;
    /* $D3FC: 9D */ nes_instruction_boundary(0xD3FC, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D3FF:;
    /* $D3FF: A9 */ nes_instruction_boundary(0xD3FF, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_D401:;
    /* $D401: 4C */ nes_instruction_boundary(0xD401, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D3F2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D3F2");
#endif
    func_D3F2_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D401(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D401");
#endif
    func_D3F2_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D3F4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D3F4");
#endif
    func_D3F2_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D3F6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D3F6");
#endif
    func_D3F2_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D3FF(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D3FF");
#endif
    func_D3F2_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D3FC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D3FC");
#endif
    func_D3F2_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D3F8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D3F8");
#endif
    func_D3F2_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D3E5_body(int _entry) {
    switch (_entry) {
        case 1: goto label_D3E7;
    }
label_D3E5:;
    /* $D3E5: A6 */ nes_instruction_boundary(0xD3E5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D3E7:;
    /* $D3E7: DE */ nes_instruction_boundary(0xD3E7, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D3EA:;
    /* $D3EA: DE */ nes_instruction_boundary(0xD3EA, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D3ED:;
    /* $D3ED: A9 */ nes_instruction_boundary(0xD3ED, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D3EF:;
    /* $D3EF: 4C */ nes_instruction_boundary(0xD3EF, 3); nes_cpu_instruction_boundary(0xCE13, 2); call_by_address_tail(0xCE13, -1); return;
}

void func_D3E5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D3E5");
#endif
    func_D3E5_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D3E7(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D3E7");
#endif
    func_D3E5_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA29_body(int _entry) {
    switch (_entry) {
        case 1: goto label_DA4C;
        case 2: goto label_DA6F;
        case 3: goto label_DA49;
        case 4: goto label_DA33;
        case 5: goto label_DA50;
        case 6: goto label_DA76;
        case 7: goto label_DA41;
        case 8: goto label_DA38;
        case 9: goto label_DA6C;
        case 10: goto label_DA81;
        case 11: goto label_DA55;
        case 12: goto label_DA45;
        case 13: goto label_DA86;
        case 14: goto label_DA88;
        case 15: goto label_DA43;
        case 16: goto label_DA83;
        case 17: goto label_DA60;
        case 18: goto label_DA59;
    }
label_DA29:;
    /* $DA29: A9 */ nes_instruction_boundary(0xDA29, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_DA2B:;
    /* $DA2B: 8D */ nes_instruction_boundary(0xDA2B, 4); nes_write(0x6035, g_cpu.A);
label_DA2E:;
    /* $DA2E: AC */ nes_instruction_boundary(0xDA2E, 4); g_cpu.Y = nes_read(0x6032); FLAG_NZ(g_cpu.Y);
label_DA31:;
    /* $DA31: 30 */ nes_instruction_boundary(0xDA31, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_DA88; }
label_DA33:;
    /* $DA33: 84 */ nes_instruction_boundary(0xDA33, 3); nes_write(0x11, g_cpu.Y);
label_DA35:;
    /* $DA35: AD */ nes_instruction_boundary(0xDA35, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_DA38:;
    /* $DA38: 4A */ nes_instruction_boundary(0xDA38, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_DA39:;
    /* $DA39: B9 */ nes_instruction_boundary(0xDA39, 4); g_cpu.A = nes_read((0x6050 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DA3C:;
    /* $DA3C: A0 */ nes_instruction_boundary(0xDA3C, 2); g_cpu.Y = 0xFF; FLAG_NZ(g_cpu.Y);
label_DA3E:;
    /* $DA3E: AE */ nes_instruction_boundary(0xDA3E, 4); g_cpu.X = nes_read(0x6035); FLAG_NZ(g_cpu.X);
label_DA41:;
    /* $DA41: 30 */ nes_instruction_boundary(0xDA41, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_DA67; }
label_DA43:;
    /* $DA43: 90 */ nes_instruction_boundary(0xDA43, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_DA59; }
label_DA45:;
    /* $DA45: C9 */ nes_instruction_boundary(0xDA45, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_DA47:;
    /* $DA47: D0 */ nes_instruction_boundary(0xDA47, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_DA59; }
label_DA49:;
    /* $DA49: BD */ nes_instruction_boundary(0xDA49, 4); g_cpu.A = nes_read((0x6050 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DA4C:;
    /* $DA4C: C9 */ nes_instruction_boundary(0xDA4C, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_DA4E:;
    /* $DA4E: 90 */ nes_instruction_boundary(0xDA4E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_DA67; }
label_DA50:;
    /* $DA50: 8A */ nes_instruction_boundary(0xDA50, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_DA51:;
    /* $DA51: A8 */ nes_instruction_boundary(0xDA51, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_DA52:;
    /* $DA52: BE */ nes_instruction_boundary(0xDA52, 4); g_cpu.X = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_DA55:;
    /* $DA55: 10 */ nes_instruction_boundary(0xDA55, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xDA49, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_DA49;
    }
label_DA57:;
    /* $DA57: 30 */ nes_instruction_boundary(0xDA57, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_DA67; }
label_DA59:;
    /* $DA59: DD */ nes_instruction_boundary(0xDA59, 4); { uint8_t m=nes_read((0x6050 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_DA5C:;
    /* $DA5C: B0 */ nes_instruction_boundary(0xDA5C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_DA67; }
label_DA5E:;
    /* $DA5E: 86 */ nes_instruction_boundary(0xDA5E, 3); nes_write(0x12, g_cpu.X);
label_DA60:;
    /* $DA60: A4 */ nes_instruction_boundary(0xDA60, 3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_DA62:;
    /* $DA62: BE */ nes_instruction_boundary(0xDA62, 4); g_cpu.X = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_DA65:;
    /* $DA65: 10 */ nes_instruction_boundary(0xDA65, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xDA59, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_DA59;
    }
label_DA67:;
    /* $DA67: A6 */ nes_instruction_boundary(0xDA67, 3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_DA69:;
    /* $DA69: 98 */ nes_instruction_boundary(0xDA69, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_DA6A:;
    /* $DA6A: 30 */ nes_instruction_boundary(0xDA6A, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_DA78; }
label_DA6C:;
    /* $DA6C: B9 */ nes_instruction_boundary(0xDA6C, 4); g_cpu.A = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DA6F:;
    /* $DA6F: 9D */ nes_instruction_boundary(0xDA6F, 5); nes_write((0x62B4 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DA72:;
    /* $DA72: 8A */ nes_instruction_boundary(0xDA72, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_DA73:;
    /* $DA73: 99 */ nes_instruction_boundary(0xDA73, 5); nes_write((0x62B4 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_DA76:;
    /* $DA76: 10 */ nes_instruction_boundary(0xDA76, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_DA81; }
label_DA78:;
    /* $DA78: AD */ nes_instruction_boundary(0xDA78, 4); g_cpu.A = nes_read(0x6035); FLAG_NZ(g_cpu.A);
label_DA7B:;
    /* $DA7B: 9D */ nes_instruction_boundary(0xDA7B, 5); nes_write((0x62B4 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DA7E:;
    /* $DA7E: 8E */ nes_instruction_boundary(0xDA7E, 4); nes_write(0x6035, g_cpu.X);
label_DA81:;
    /* $DA81: A6 */ nes_instruction_boundary(0xDA81, 3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_DA83:;
    /* $DA83: BC */ nes_instruction_boundary(0xDA83, 4); g_cpu.Y = nes_read((0x613A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_DA86:;
    /* $DA86: 10 */ nes_instruction_boundary(0xDA86, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xDA33, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_DA33;
    }
label_DA88:;
    /* $DA88: 60 */ nes_instruction_boundary(0xDA88, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_DA29(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA29");
#endif
    func_DA29_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA4C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA4C");
#endif
    func_DA29_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA6F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA6F");
#endif
    func_DA29_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA49(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA49");
#endif
    func_DA29_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA33(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA33");
#endif
    func_DA29_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA50(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA50");
#endif
    func_DA29_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA76(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA76");
#endif
    func_DA29_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA41(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA41");
#endif
    func_DA29_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA38(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA38");
#endif
    func_DA29_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA6C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA6C");
#endif
    func_DA29_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA81(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA81");
#endif
    func_DA29_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA55(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA55");
#endif
    func_DA29_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA45(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA45");
#endif
    func_DA29_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA86(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA86");
#endif
    func_DA29_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA88(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA88");
#endif
    func_DA29_body(14);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA43(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA43");
#endif
    func_DA29_body(15);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA83(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA83");
#endif
    func_DA29_body(16);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA60(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA60");
#endif
    func_DA29_body(17);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA59(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA59");
#endif
    func_DA29_body(18);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F32D_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F339;
        case 2: goto label_F330;
    }
label_F32D:;
    /* $F32D: 20 */ nes_instruction_boundary(0xF32D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x132F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F677(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF32D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F330:;
    /* $F330: B9 */ nes_instruction_boundary(0xF330, 4); g_cpu.A = nes_read((0xF33E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F333:;
    /* $F333: 85 */ nes_instruction_boundary(0xF333, 3); nes_write(0x01, g_cpu.A);
label_F335:;
    /* $F335: B9 */ nes_instruction_boundary(0xF335, 4); g_cpu.A = nes_read((0xF356 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F338:;
    /* $F338: 48 */ nes_instruction_boundary(0xF338, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F339:;
    /* $F339: B9 */ nes_instruction_boundary(0xF339, 4); g_cpu.A = nes_read((0xF34A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F33C:;
    /* $F33C: 48 */ nes_instruction_boundary(0xF33C, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F33D:;
    /* $F33D: 60 */ nes_instruction_boundary(0xF33D, 6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address_tail(((uint16_t)_hi<<8|_lo)+1, -1); }
    
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F32D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F32D");
#endif
    func_F32D_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F339(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F339");
#endif
    func_F32D_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F330(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F330");
#endif
    func_F32D_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D6D3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D6D3");
#endif
label_D6D3:;
    /* $D6D3: 63 */ nes_instruction_boundary(0xD6D3, 8); { uint16_t a=nes_read16zp((0x68 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_D6D5:;
    /* $D6D5: AA */ nes_instruction_boundary(0xD6D5, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_D6D6:;
    /* $D6D6: 60 */ nes_instruction_boundary(0xD6D6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_D9BC_body(int _entry) {
    switch (_entry) {
        case 1: goto label_DA01;
        case 2: goto label_DA00;
        case 3: goto label_D9DA;
        case 4: goto label_D9F0;
        case 5: goto label_DA06;
        case 6: goto label_D9E4;
        case 7: goto label_D9CC;
        case 8: goto label_D9D8;
        case 9: goto label_D9EC;
        case 10: goto label_DA03;
        case 11: goto label_D9D0;
        case 12: goto label_D9C1;
        case 13: goto label_D9E0;
        case 14: goto label_D9F8;
        case 15: goto label_D9D4;
        case 16: goto label_D9F2;
        case 17: goto label_D9D2;
        case 18: goto label_D9F4;
        case 19: goto label_D9FC;
        case 20: goto label_D9E3;
        case 21: goto label_D9FA;
        case 22: goto label_D9C8;
        case 23: goto label_D9DC;
        case 24: goto label_D9E6;
    }
label_D9BC:;
    /* $D9BC: 74 */ nes_instruction_boundary(0xD9BC, 4); (void)nes_read((0x60 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_D9BE:;
    /* $D9BE: 38 */ nes_instruction_boundary(0xD9BE, 2); g_cpu.C = 1;
label_D9BF:;
    /* $D9BF: E5 */ nes_instruction_boundary(0xD9BF, 3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9C1:;
    /* $D9C1: 85 */ nes_instruction_boundary(0xD9C1, 3); nes_write(0x6A, g_cpu.A);
label_D9C3:;
    /* $D9C3: BD */ nes_instruction_boundary(0xD9C3, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9C6:;
    /* $D9C6: E5 */ nes_instruction_boundary(0xD9C6, 3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9C8:;
    /* $D9C8: 85 */ nes_instruction_boundary(0xD9C8, 3); nes_write(0x6B, g_cpu.A);
label_D9CA:;
    /* $D9CA: F0 */ nes_instruction_boundary(0xD9CA, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_D9E0; }
label_D9CC:;
    /* $D9CC: A4 */ nes_instruction_boundary(0xD9CC, 3); g_cpu.Y = nes_read(0x6A); FLAG_NZ(g_cpu.Y);
label_D9CE:;
    /* $D9CE: C9 */ nes_instruction_boundary(0xD9CE, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_D9D0:;
    /* $D9D0: D0 */ nes_instruction_boundary(0xD9D0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_D9D8; }
label_D9D2:;
    /* $D9D2: C0 */ nes_instruction_boundary(0xD9D2, 2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_D9D4:;
    /* $D9D4: B0 */ nes_instruction_boundary(0xD9D4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_D9E0; }
label_D9D6:;
    /* $D9D6: 90 */ nes_instruction_boundary(0xD9D6, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_DA01; }
label_D9D8:;
    /* $D9D8: C9 */ nes_instruction_boundary(0xD9D8, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_D9DA:;
    /* $D9DA: D0 */ nes_instruction_boundary(0xD9DA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_DA01; }
label_D9DC:;
    /* $D9DC: C0 */ nes_instruction_boundary(0xD9DC, 2); { int r=g_cpu.Y-0x10; g_cpu.C=(g_cpu.Y>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_D9DE:;
    /* $D9DE: B0 */ nes_instruction_boundary(0xD9DE, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_DA01; }
label_D9E0:;
    /* $D9E0: BD */ nes_instruction_boundary(0xD9E0, 4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9E3:;
    /* $D9E3: 38 */ nes_instruction_boundary(0xD9E3, 2); g_cpu.C = 1;
label_D9E4:;
    /* $D9E4: E5 */ nes_instruction_boundary(0xD9E4, 3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9E6:;
    /* $D9E6: 85 */ nes_instruction_boundary(0xD9E6, 3); nes_write(0x6C, g_cpu.A);
label_D9E8:;
    /* $D9E8: A8 */ nes_instruction_boundary(0xD9E8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_D9E9:;
    /* $D9E9: BD */ nes_instruction_boundary(0xD9E9, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9EC:;
    /* $D9EC: E5 */ nes_instruction_boundary(0xD9EC, 3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9EE:;
    /* $D9EE: 85 */ nes_instruction_boundary(0xD9EE, 3); nes_write(0x6D, g_cpu.A);
label_D9F0:;
    /* $D9F0: D0 */ nes_instruction_boundary(0xD9F0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_D9F8; }
label_D9F2:;
    /* $D9F2: C0 */ nes_instruction_boundary(0xD9F2, 2); { int r=g_cpu.Y-0xD0; g_cpu.C=(g_cpu.Y>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_D9F4:;
    /* $D9F4: 90 */ nes_instruction_boundary(0xD9F4, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_DA00; }
label_D9F6:;
    /* $D9F6: B0 */ nes_instruction_boundary(0xD9F6, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_DA01; }
label_D9F8:;
    /* $D9F8: C9 */ nes_instruction_boundary(0xD9F8, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_D9FA:;
    /* $D9FA: D0 */ nes_instruction_boundary(0xD9FA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_DA01; }
label_D9FC:;
    /* $D9FC: C0 */ nes_instruction_boundary(0xD9FC, 2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_D9FE:;
    /* $D9FE: 90 */ nes_instruction_boundary(0xD9FE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_DA01; }
label_DA00:;
    /* $DA00: 60 */ nes_instruction_boundary(0xDA00, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_DA01:;
    /* $DA01: A9 */ nes_instruction_boundary(0xDA01, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_DA03:;
    /* $DA03: 9D */ nes_instruction_boundary(0xDA03, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DA06:;
    /* $DA06: 4C */ nes_instruction_boundary(0xDA06, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_D9BC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9BC");
#endif
    func_D9BC_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA01(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA01");
#endif
    func_D9BC_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA00(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA00");
#endif
    func_D9BC_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9DA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9DA");
#endif
    func_D9BC_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9F0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9F0");
#endif
    func_D9BC_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA06(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA06");
#endif
    func_D9BC_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9E4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9E4");
#endif
    func_D9BC_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9CC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9CC");
#endif
    func_D9BC_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9D8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9D8");
#endif
    func_D9BC_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9EC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9EC");
#endif
    func_D9BC_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_DA03(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_DA03");
#endif
    func_D9BC_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9D0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9D0");
#endif
    func_D9BC_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9C1(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9C1");
#endif
    func_D9BC_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9E0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9E0");
#endif
    func_D9BC_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9F8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9F8");
#endif
    func_D9BC_body(14);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9D4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9D4");
#endif
    func_D9BC_body(15);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9F2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9F2");
#endif
    func_D9BC_body(16);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9D2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9D2");
#endif
    func_D9BC_body(17);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9F4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9F4");
#endif
    func_D9BC_body(18);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9FC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9FC");
#endif
    func_D9BC_body(19);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9E3(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9E3");
#endif
    func_D9BC_body(20);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9FA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9FA");
#endif
    func_D9BC_body(21);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9C8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9C8");
#endif
    func_D9BC_body(22);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9DC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9DC");
#endif
    func_D9BC_body(23);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_D9E6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_D9E6");
#endif
    func_D9BC_body(24);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F29C_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F29E;
        case 2: goto label_F2A0;
        case 3: goto label_F2A4;
        case 4: goto label_F2A5;
        case 5: goto label_F2A8;
        case 6: goto label_F2A2;
        case 7: goto label_F2A6;
    }
label_F29C:;
    /* $F29C: A5 */ nes_instruction_boundary(0xF29C, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F29E:;
    /* $F29E: 09 */ nes_instruction_boundary(0xF29E, 2); g_cpu.A |= 0x10; FLAG_NZ(g_cpu.A);
label_F2A0:;
    /* $F2A0: D0 */ nes_instruction_boundary(0xF2A0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_F2A4; }
label_F2A2:;
    /* $F2A2: A5 */ nes_instruction_boundary(0xF2A2, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F2A4:;
    /* $F2A4: 4A */ nes_instruction_boundary(0xF2A4, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F2A5:;
    /* $F2A5: 38 */ nes_instruction_boundary(0xF2A5, 2); g_cpu.C = 1;
label_F2A6:;
    /* $F2A6: E5 */ nes_instruction_boundary(0xF2A6, 3); { uint8_t m=nes_read(0x12); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F2A8:;
    /* $F2A8: 4C */ nes_instruction_boundary(0xF2A8, 3); nes_cpu_instruction_boundary(0xF62E, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
}

void func_F29C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F29C");
#endif
    func_F29C_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F29E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F29E");
#endif
    func_F29C_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F2A0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F2A0");
#endif
    func_F29C_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F2A4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F2A4");
#endif
    func_F29C_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F2A5(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F2A5");
#endif
    func_F29C_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F2A8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F2A8");
#endif
    func_F29C_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F2A2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F2A2");
#endif
    func_F29C_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F2A6(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F2A6");
#endif
    func_F29C_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F36C_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F36E;
    }
label_F36C:;
    /* $F36C: A5 */ nes_instruction_boundary(0xF36C, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F36E:;
    /* $F36E: 38 */ nes_instruction_boundary(0xF36E, 2); g_cpu.C = 1;
label_F36F:;
    /* $F36F: 65 */ nes_instruction_boundary(0xF36F, 3); { uint8_t m=nes_read(0x12); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F371:;
    /* $F371: 4C */ nes_instruction_boundary(0xF371, 3); nes_cpu_instruction_boundary(0xF633, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
}

void func_F36C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F36C");
#endif
    func_F36C_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F36E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F36E");
#endif
    func_F36C_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F374(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F374");
#endif
label_F374:;
    /* $F374: A5 */ nes_instruction_boundary(0xF374, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_F376:;
    /* $F376: 49 */ nes_instruction_boundary(0xF376, 2); g_cpu.A ^= 0x0F; FLAG_NZ(g_cpu.A);
label_F378:;
    /* $F378: 38 */ nes_instruction_boundary(0xF378, 2); g_cpu.C = 1;
label_F379:;
    /* $F379: 65 */ nes_instruction_boundary(0xF379, 3); { uint8_t m=nes_read(0x12); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F37B:;
    /* $F37B: 4C */ nes_instruction_boundary(0xF37B, 3); nes_cpu_instruction_boundary(0xF633, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
}

void func_F444_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F44B;
    }
label_F444:;
    /* $F444: A5 */ nes_instruction_boundary(0xF444, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F446:;
    /* $F446: 49 */ nes_instruction_boundary(0xF446, 2); g_cpu.A ^= 0x0F; FLAG_NZ(g_cpu.A);
label_F448:;
    /* $F448: 38 */ nes_instruction_boundary(0xF448, 2); g_cpu.C = 1;
label_F449:;
    /* $F449: 65 */ nes_instruction_boundary(0xF449, 3); { uint8_t m=nes_read(0x11); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F44B:;
    /* $F44B: 4C */ nes_instruction_boundary(0xF44B, 3); nes_cpu_instruction_boundary(0xF633, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F633(); g_code_window_base = _swb; } return;
}

void func_F444(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F444");
#endif
    func_F444_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F44B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F44B");
#endif
    func_F444_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4BE_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F4D0;
        case 2: goto label_F4C8;
        case 3: goto label_F4C2;
        case 4: goto label_F4C4;
        case 5: goto label_F4C0;
        case 6: goto label_F4CE;
        case 7: goto label_F4D2;
    }
label_F4BE:;
    /* $F4BE: A5 */ nes_instruction_boundary(0xF4BE, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F4C0:;
    /* $F4C0: C9 */ nes_instruction_boundary(0xF4C0, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F4C2:;
    /* $F4C2: B0 */ nes_instruction_boundary(0xF4C2, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x14AF), -1); return; }
label_F4C4:;
    /* $F4C4: 90 */ nes_instruction_boundary(0xF4C4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_F4CE; }
label_F4C6:;
    /* $F4C6: A5 */ nes_instruction_boundary(0xF4C6, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F4C8:;
    /* $F4C8: C9 */ nes_instruction_boundary(0xF4C8, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F4CA:;
    /* $F4CA: 90 */ nes_instruction_boundary(0xF4CA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x14A8), -1); return; }
label_F4CC:;
    /* $F4CC: 29 */ nes_instruction_boundary(0xF4CC, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_F4CE:;
    /* $F4CE: 0A */ nes_instruction_boundary(0xF4CE, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F4CF:;
    /* $F4CF: 18 */ nes_instruction_boundary(0xF4CF, 2); g_cpu.C = 0;
label_F4D0:;
    /* $F4D0: 69 */ nes_instruction_boundary(0xF4D0, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_F4D2:;
    /* $F4D2: 38 */ nes_instruction_boundary(0xF4D2, 2); g_cpu.C = 1;
label_F4D3:;
    /* $F4D3: E5 */ nes_instruction_boundary(0xF4D3, 3); { uint8_t m=nes_read(0x11); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F4D5:;
    /* $F4D5: 4C */ nes_instruction_boundary(0xF4D5, 3); nes_cpu_instruction_boundary(0xF62E, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
}

void func_F4BE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4BE");
#endif
    func_F4BE_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4D0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4D0");
#endif
    func_F4BE_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4C8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4C8");
#endif
    func_F4BE_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4C2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4C2");
#endif
    func_F4BE_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4C4(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4C4");
#endif
    func_F4BE_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4C0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4C0");
#endif
    func_F4BE_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4CE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4CE");
#endif
    func_F4BE_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F4D2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F4D2");
#endif
    func_F4BE_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F52B_body(int _entry) {
    switch (_entry) {
        case 1: goto label_F539;
        case 2: goto label_F557;
        case 3: goto label_F547;
        case 4: goto label_F553;
        case 5: goto label_F52D;
        case 6: goto label_F531;
        case 7: goto label_F550;
        case 8: goto label_F536;
        case 9: goto label_F535;
        case 10: goto label_F558;
        case 11: goto label_F537;
        case 12: goto label_F554;
        case 13: goto label_F549;
    }
label_F52B:;
    /* $F52B: A5 */ nes_instruction_boundary(0xF52B, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_F52D:;
    /* $F52D: C9 */ nes_instruction_boundary(0xF52D, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_F52F:;
    /* $F52F: 90 */ nes_instruction_boundary(0xF52F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_F544; }
label_F531:;
    /* $F531: 29 */ nes_instruction_boundary(0xF531, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_F533:;
    /* $F533: 49 */ nes_instruction_boundary(0xF533, 2); g_cpu.A ^= 0x07; FLAG_NZ(g_cpu.A);
label_F535:;
    /* $F535: 0A */ nes_instruction_boundary(0xF535, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_F536:;
    /* $F536: 38 */ nes_instruction_boundary(0xF536, 2); g_cpu.C = 1;
label_F537:;
    /* $F537: E5 */ nes_instruction_boundary(0xF537, 3); { uint8_t m=nes_read(0x11); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_F539:;
    /* $F539: 4C */ nes_instruction_boundary(0xF539, 3); nes_cpu_instruction_boundary(0xF62E, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F62E(); g_code_window_base = _swb; } return;
label_F544:;
    /* $F544: 20 */ nes_instruction_boundary(0xF544, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1546); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F6C8(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF544, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F547:;
    /* $F547: A5 */ nes_instruction_boundary(0xF547, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_F549:;
    /* $F549: D0 */ nes_instruction_boundary(0xF549, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_F550; }
label_F54B:;
    /* $F54B: B9 */ nes_instruction_boundary(0xF54B, 4); g_cpu.A = nes_read((0xF55C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F54E:;
    /* $F54E: 85 */ nes_instruction_boundary(0xF54E, 3); nes_write(0x01, g_cpu.A);
label_F550:;
    /* $F550: B9 */ nes_instruction_boundary(0xF550, 4); g_cpu.A = nes_read((0xF574 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F553:;
    /* $F553: 48 */ nes_instruction_boundary(0xF553, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F554:;
    /* $F554: B9 */ nes_instruction_boundary(0xF554, 4); g_cpu.A = nes_read((0xF568 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F557:;
    /* $F557: 48 */ nes_instruction_boundary(0xF557, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F558:;
    /* $F558: 60 */ nes_instruction_boundary(0xF558, 6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address_tail(((uint16_t)_hi<<8|_lo)+1, -1); }
    
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_F52B(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F52B");
#endif
    func_F52B_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F539(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F539");
#endif
    func_F52B_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F557(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F557");
#endif
    func_F52B_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F547(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F547");
#endif
    func_F52B_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F553(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F553");
#endif
    func_F52B_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F52D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F52D");
#endif
    func_F52B_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F531(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F531");
#endif
    func_F52B_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F550(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F550");
#endif
    func_F52B_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F536(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F536");
#endif
    func_F52B_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F535(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F535");
#endif
    func_F52B_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F558(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F558");
#endif
    func_F52B_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F537(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F537");
#endif
    func_F52B_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F554(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F554");
#endif
    func_F52B_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_F549(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_F549");
#endif
    func_F52B_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB86_body(int _entry) {
    switch (_entry) {
        case 1: goto label_FBA2;
        case 2: goto label_FB8C;
        case 3: goto label_FBAA;
        case 4: goto label_FB8F;
        case 5: goto label_FB88;
        case 6: goto label_FBBB;
        case 7: goto label_FBAE;
        case 8: goto label_FBAC;
        case 9: goto label_FBB0;
        case 10: goto label_FBBC;
        case 11: goto label_FB87;
        case 12: goto label_FB9A;
        case 13: goto label_FB9D;
        case 14: goto label_FB9E;
    }
label_FB86:;
    /* $FB86: 8A */ nes_instruction_boundary(0xFB86, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FB87:;
    /* $FB87: 48 */ nes_instruction_boundary(0xFB87, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_FB88:;
    /* $FB88: A6 */ nes_instruction_boundary(0xFB88, 3); g_cpu.X = nes_read(0x65); FLAG_NZ(g_cpu.X);
label_FB8A:;
    /* $FB8A: B5 */ nes_instruction_boundary(0xFB8A, 4); g_cpu.A = nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FB8C:;
    /* $FB8C: 8D */ nes_instruction_boundary(0xFB8C, 4); nes_write(0xC000, g_cpu.A);
label_FB8F:;
    /* $FB8F: 8D */ nes_instruction_boundary(0xFB8F, 4); nes_write(0xC001, g_cpu.A);
label_FB92:;
    /* $FB92: 8D */ nes_instruction_boundary(0xFB92, 4); nes_write(0xE001, g_cpu.A);
label_FB95:;
    /* $FB95: B5 */ nes_instruction_boundary(0xFB95, 4); g_cpu.A = nes_read((0x60 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FB97:;
    /* $FB97: 8D */ nes_instruction_boundary(0xFB97, 4); nes_write(0x2005, g_cpu.A);
label_FB9A:;
    /* $FB9A: 8D */ nes_instruction_boundary(0xFB9A, 4); nes_write(0x2005, g_cpu.A);
label_FB9D:;
    /* $FB9D: E8 */ nes_instruction_boundary(0xFB9D, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FB9E:;
    /* $FB9E: E0 */ nes_instruction_boundary(0xFB9E, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_FBA0:;
    /* $FBA0: 90 */ nes_instruction_boundary(0xFBA0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_FBB8; }
label_FBA2:;
    /* $FBA2: A9 */ nes_instruction_boundary(0xFBA2, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_FBA4:;
    /* $FBA4: 85 */ nes_instruction_boundary(0xFBA4, 3); nes_write(0x30, g_cpu.A);
label_FBA6:;
    /* $FBA6: A9 */ nes_instruction_boundary(0xFBA6, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_FBA8:;
    /* $FBA8: 85 */ nes_instruction_boundary(0xFBA8, 3); nes_write(0x31, g_cpu.A);
label_FBAA:;
    /* $FBAA: A5 */ nes_instruction_boundary(0xFBAA, 3); g_cpu.A = nes_read(0x36); FLAG_NZ(g_cpu.A);
label_FBAC:;
    /* $FBAC: 29 */ nes_instruction_boundary(0xFBAC, 2); g_cpu.A &= 0xEF; FLAG_NZ(g_cpu.A);
label_FBAE:;
    /* $FBAE: 85 */ nes_instruction_boundary(0xFBAE, 3); nes_write(0x2B, g_cpu.A);
label_FBB0:;
    /* $FBB0: A9 */ nes_instruction_boundary(0xFBB0, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_FBB2:;
    /* $FBB2: 85 */ nes_instruction_boundary(0xFBB2, 3); nes_write(0x33, g_cpu.A);
label_FBB4:;
    /* $FBB4: A9 */ nes_instruction_boundary(0xFBB4, 2); g_cpu.A = 0xF9; FLAG_NZ(g_cpu.A);
label_FBB6:;
    /* $FBB6: 85 */ nes_instruction_boundary(0xFBB6, 3); nes_write(0x34, g_cpu.A);
label_FBB8:;
    /* $FBB8: 86 */ nes_instruction_boundary(0xFBB8, 3); nes_write(0x65, g_cpu.X);
label_FBBA:;
    /* $FBBA: 68 */ nes_instruction_boundary(0xFBBA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FBBB:;
    /* $FBBB: AA */ nes_instruction_boundary(0xFBBB, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FBBC:;
    /* $FBBC: 4C */ nes_instruction_boundary(0xFBBC, 3); nes_cpu_instruction_boundary(0xFB24, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB24(); g_code_window_base = _swb; } return;
}

void func_FB86(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB86");
#endif
    func_FB86_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FBA2(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBA2");
#endif
    func_FB86_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB8C(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB8C");
#endif
    func_FB86_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FBAA(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBAA");
#endif
    func_FB86_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB8F(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB8F");
#endif
    func_FB86_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB88(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB88");
#endif
    func_FB86_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FBBB(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBBB");
#endif
    func_FB86_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FBAE(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBAE");
#endif
    func_FB86_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FBAC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBAC");
#endif
    func_FB86_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FBB0(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBB0");
#endif
    func_FB86_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FBBC(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FBBC");
#endif
    func_FB86_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB87(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB87");
#endif
    func_FB86_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB9A(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB9A");
#endif
    func_FB86_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB9D(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB9D");
#endif
    func_FB86_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_FB9E(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FB9E");
#endif
    func_FB86_body(14);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

