/* kirbys-adventure_full_bank31_part20.c — PRG bank 31 function bodies (sub-part 20).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_D269_body(int _entry) {
    switch (_entry) {
        case 1: goto label_D26B;
    }
label_D269:;
    /* $D269: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D26B:;
    /* $D26B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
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
    /* $D24D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_FD59(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_FD59");
#endif
label_FD59:;
    /* $FD59: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xAD) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FD5B:;
    /* $FD5B: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x37); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FD5D:;
    /* $FD5D: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xAC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_FD5F:;
    /* $FD5F: 5A */ maybe_trigger_vblank(2); /* NOP */
label_FD60:;
    /* $FD60: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x3E9F); FLAG_NZ(g_cpu.A);
label_FD63:;
    /* $FD63: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xA53C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FD66:;
    /* $FD66: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_FD67:;
    /* $FD67: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xA9); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_FD69:;
    /* $FD69: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x92; FLAG_NZ(g_cpu.X);
label_FD6B:;
    /* $FD6B: 86 */ maybe_trigger_vblank(3); nes_write(0xA9, g_cpu.X);
label_FD6D:;
    /* $FD6D: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x45); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FD6F:;
    /* $FD6F: EE */ maybe_trigger_vblank(6); { uint16_t a=0x5E2C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FD72:;
    /* $FD72: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FD73:;
    /* $FD73: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x53AE); FLAG_NZ(g_cpu.A);
label_FD76:;
    /* $FD76: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_FD79:;
    /* $FD79: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x8D4E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FD7C:;
    /* $FD7C: 3B */ maybe_trigger_vblank(7); { uint16_t a=(0xA98A + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_FD7F:;
    /* $FD7F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC8); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FD81:;
    /* $FD81: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_FD82:;
    /* $FD82: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x5234); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_FD85:;
    /* $FD85: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x59 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FD87:;
    /* $FD87: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xD2) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FD89:;
    /* $FD89: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FD8A:;
    /* $FD8A: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xC3 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FD8C:;
    /* $FD8C: 5B */ maybe_trigger_vblank(7); { uint16_t a=(0x55A9 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_FD8F:;
    /* $FD8F: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_FD91:;
    /* $FD91: 7C */ maybe_trigger_vblank(4); (void)nes_read((0x6C79 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FD94:;
    /* $FD94: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0xCE; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_FD96:;
    /* $FD96: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_FD97:;
    /* $FD97: 64 */ maybe_trigger_vblank(3); (void)nes_read(0x31); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FD99:;
    /* $FD99: 8E */ maybe_trigger_vblank(4); nes_write(0x4564, g_cpu.X);
label_FD9C:;
    /* $FD9C: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_FD9D:;
    /* $FD9D: 64 */ maybe_trigger_vblank(3); (void)nes_read(0xD1); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FD9F:;
    /* $FD9F: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_FDA0:;
    /* $FDA0: E3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x54 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_FDA2:;
    /* $FDA2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x355A); FLAG_NZ(g_cpu.A);
label_FDA5:;
    /* $FDA5: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FDA7:;
    /* $FDA7: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_FDA8:;
    /* $FDA8: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x551D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FDAB:;
    /* $FDAB: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x571D; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FDAE:;
    /* $FDAE: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x55 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_FDB0:;
    /* $FDB0: CB */ maybe_trigger_vblank(2); { uint8_t t=(uint8_t)(g_cpu.A & g_cpu.X); g_cpu.C=(t>=0xAA)?1:0; g_cpu.X=(t-0xAA)&0xFF; FLAG_NZ(g_cpu.X); }
label_FDB2:;
    /* $FDB2: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDB3:;
    /* $FDB3: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_FDB4:;
    /* $FDB4: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0xA5 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xA5); g_cpu.A=r&0xFF; }
label_FDB6:;
    /* $FDB6: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FDB7:;
    /* $FDB7: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDB8:;
    /* $FDB8: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDB9:;
    /* $FDB9: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FDBA:;
    /* $FDBA: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x316A); FLAG_NZ(g_cpu.A);
label_FDBD:;
    /* $FDBD: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0xA9D3); FLAG_NZ(g_cpu.A);
label_FDC0:;
    /* $FDC0: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_FDC1:;
    /* $FDC1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x5C7A); FLAG_NZ(g_cpu.A);
label_FDC4:;
    /* $FDC4: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xAB); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FDC6:;
    /* $FDC6: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDC7:;
    /* $FDC7: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x72CA); FLAG_NZ(g_cpu.Y);
label_FDCA:;
    /* $FDCA: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FDCB:;
    /* $FDCB: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FDCC:;
    /* $FDCC: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FDCE:;
    /* $FDCE: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FDCF:;
    /* $FDCF: 95 */ maybe_trigger_vblank(4); nes_write((0xAC + g_cpu.X) & 0xFF, g_cpu.A);
label_FDD1:;
    /* $FDD1: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x95 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_FDD3:;
    /* $FDD3: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x52D9); nes_trace_indirect_jump(0xFDD3, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_ED37(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ED37");
#endif
label_ED37:;
    /* $ED37: 80 */ maybe_trigger_vblank(2); /* NOP */
label_ED39:;
    /* $ED39: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_ED3A:;
    /* $ED3A: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ED3C:;
    /* $ED3C: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ED3E:;
    /* $ED3E: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_ED40:;
    /* $ED40: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_ED46; }
label_ED42:;
    /* $ED42: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_ED44:;
    /* $ED44: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_ED4B; }
label_ED46:;
    /* $ED46: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_ED47:;
    /* $ED47: E9 */ maybe_trigger_vblank(2); { uint8_t m=0xC0; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ED49:;
    /* $ED49: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_ED4A:;
    /* $ED4A: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_ED4B:;
    /* $ED4B: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ED4D:;
    /* $ED4D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x00); FLAG_NZ(g_cpu.X);
label_ED4F:;
    /* $ED4F: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_ED50:;
    /* $ED50: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_ED51:;
    /* $ED51: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x676D + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ED54:;
    /* $ED54: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $CBAB: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x68; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_CBAD:;
    /* $CBAD: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CBAE:;
    /* $CBAE: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CBAF:;
    /* $CBAF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_CBB1:;
    /* $CBB1: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $EEC9: 84 */ maybe_trigger_vblank(3); nes_write(0x29, g_cpu.Y);
label_EECB:;
    /* $EECB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_EECD:;
    /* $EECD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ECF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xEECD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_EED0:;
    /* $EED0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_EED1:;
    /* $EED1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_EED2:;
    /* $EED2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $EED4: 3B */ maybe_trigger_vblank(7); { uint16_t a=(0xA9F0 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_EED7:;
    /* $EED7: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x18AA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_EEDA:;
    /* $EEDA: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $ECA8: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_ECA9:;
    /* $ECA9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xECA9); return;
}

void func_CB34_body(int _entry) {
    switch (_entry) {
        case 1: goto label_CB40;
    }
label_CB34:;
    /* $CB34: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0181); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_CB37:;
    /* $CB37: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B1A), -1); return; }
label_CB39:;
    /* $CB39: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x60); FLAG_NZ(g_cpu.A);
label_CB3B:;
    /* $CB3B: 8D */ maybe_trigger_vblank(4); nes_write(0x2005, g_cpu.A);
label_CB3E:;
    /* $CB3E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xEA); FLAG_NZ(g_cpu.A);
label_CB40:;
    /* $CB40: 8D */ maybe_trigger_vblank(4); nes_write(0x2005, g_cpu.A);
label_CB43:;
    /* $CB43: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_CB45:;
    /* $CB45: 85 */ maybe_trigger_vblank(3); nes_write(0x65, g_cpu.A);
label_CB47:;
    /* $CB47: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x5B); FLAG_NZ(g_cpu.A);
label_CB49:;
    /* $CB49: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCB66, -1); return;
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
    /* $CB0B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x60); FLAG_NZ(g_cpu.A);
label_CB0D:;
    /* $CB0D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_CB0E:;
    /* $CB0E: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x07 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x07); g_cpu.A=r&0xFF; }
label_CB10:;
    /* $CB10: 85 */ maybe_trigger_vblank(3); nes_write(0x60, g_cpu.A);
label_CB12:;
    /* $CB12: 8D */ maybe_trigger_vblank(4); nes_write(0x2005, g_cpu.A);
label_CB15:;
    /* $CB15: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xEA); FLAG_NZ(g_cpu.A);
label_CB17:;
    /* $CB17: 8D */ maybe_trigger_vblank(4); nes_write(0x2005, g_cpu.A);
label_CB1A:;
    /* $CB1A: 8C */ maybe_trigger_vblank(4); nes_write(0x0181, g_cpu.Y);
label_CB1D:;
    /* $CB1D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_CB1F:;
    /* $CB1F: 85 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.A);
label_CB21:;
    /* $CB21: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_CB23:;
    /* $CB23: 85 */ maybe_trigger_vblank(3); nes_write(0x31, g_cpu.A);
label_CB25:;
    /* $CB25: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x36); FLAG_NZ(g_cpu.A);
label_CB27:;
    /* $CB27: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xEF; FLAG_NZ(g_cpu.A);
label_CB29:;
    /* $CB29: 85 */ maybe_trigger_vblank(3); nes_write(0x2B, g_cpu.A);
label_CB2B:;
    /* $CB2B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xAF; FLAG_NZ(g_cpu.A);
label_CB2D:;
    /* $CB2D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_CB2F:;
    /* $CB2F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xF9; FLAG_NZ(g_cpu.X);
label_CB31:;
    /* $CB31: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCB62, -1); return;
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

void func_8C8C_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C8C_b31");
#endif
label_8C8C:;
    /* $8C8C: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C8E:;
    /* $8C8E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA0A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C91:;
    /* $8C91: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8C92:;
    /* $8C92: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA117 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C95:;
    /* $8C95: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8C96:;
    /* $8C96: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C97:;
    /* $8C97: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C99); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCC4, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C97, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C9A:;
    /* $8C9A: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C9B:;
    /* $8C9B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C9E:;
    /* $8C9E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8C9F:;
    /* $8C9F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8501_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8505;
    }
label_8501:;
    /* $8501: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_8503:;
    /* $8503: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8525; }
label_8505:;
    /* $8505: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xC5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8507:;
    /* $8507: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0509); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8507, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_850A:;
    /* $850A: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_850C:;
    /* $850C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0504), -1); return; }
label_850E:;
    /* $850E: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8510:;
    /* $8510: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0504), -1); return; }
label_8512:;
    /* $8512: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8513:;
    /* $8513: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8514:;
    /* $8514: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC446, -1); return;
label_8525:;
    /* $8525: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_8526:;
    /* $8526: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC6); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8528:;
    /* $8528: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8528); return;
}

void func_8501_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8501_b31");
#endif
    func_8501_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8505_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8505_b31");
#endif
    func_8501_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A900_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A900_b31");
#endif
label_A900:;
    /* $A900: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A902:;
    /* $A902: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A904:;
    /* $A904: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_A906:;
    /* $A906: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A909:;
    /* $A909: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A92E; }
label_A90B:;
    /* $A90B: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_A90D:;
    /* $A90D: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x057E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A910:;
    /* $A910: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A92E; }
label_A912:;
    /* $A912: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A914:;
    /* $A914: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A916:;
    /* $A916: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A91E; }
label_A91A:;
    /* $A91A: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A91B:;
    /* $A91B: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A91D:;
    /* $A91D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A91E:;
    /* $A91E: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A920:;
    /* $A920: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A92E; }
label_A922:;
    /* $A922: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A924:;
    /* $A924: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A926:;
    /* $A926: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A92B; }
label_A928:;
    /* $A928: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA928, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92B:;
    /* $A92B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A92C:;
    /* $A92C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A91E;
    }
label_A92E:;
    /* $A92E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A931:;
    /* $A931: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A933:;
    /* $A933: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A939; }
label_A935:;
    /* $A935: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A937:;
    /* $A937: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A939:;
    /* $A939: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A93B:;
    /* $A93B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A93D:;
    /* $A93D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A904;
    }
label_A93F:;
    /* $A93F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_9F85_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F85_b31");
#endif
label_9F85:;
    /* $9F85: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_9F87:;
    /* $9F87: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1F89); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9F87, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9F8A:;
    /* $9F8A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9F8C:;
    /* $9F8C: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F8E:;
    /* $9F8E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9FA2; }
label_9F90:;
    /* $9F90: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x1E); FLAG_NZ(g_cpu.A);
label_9F92:;
    /* $9F92: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9F93:;
    /* $9F93: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x06; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9F95:;
    /* $9F95: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_9F97:;
    /* $9F97: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9F9B; }
label_9F99:;
    /* $9F99: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F9B:;
    /* $9F9B: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_9F9D:;
    /* $9F9D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9F9F:;
    /* $9F9F: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9FA2:;
    /* $9FA2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A030_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A036;
    }
label_A030:;
    /* $A030: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A032:;
    /* $A032: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A034:;
    /* $A034: 85 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.A);
label_A036:;
    /* $A036: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A038:;
    /* $A038: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A039:;
    /* $A039: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x06); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A03B:;
    /* $A03B: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_A03D:;
    /* $A03D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A03F:;
    /* $A03F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A041:;
    /* $A041: 85 */ maybe_trigger_vblank(3); nes_write(0x0B, g_cpu.A);
label_A043:;
    /* $A043: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A044:;
    /* $A044: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A056; }
label_A046:;
    /* $A046: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0A); FLAG_NZ(g_cpu.A);
label_A048:;
    /* $A048: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A04A:;
    /* $A04A: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A04C:;
    /* $A04C: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_A04E:;
    /* $A04E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_A050:;
    /* $A050: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A052:;
    /* $A052: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A054:;
    /* $A054: 85 */ maybe_trigger_vblank(3); nes_write(0x0B, g_cpu.A);
label_A056:;
    /* $A056: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A057:;
    /* $A057: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A058:;
    /* $A058: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A059:;
    /* $A059: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A05A:;
    /* $A05A: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A05C:;
    /* $A05C: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A05D:;
    /* $A05D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A05F:;
    /* $A05F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A06D; }
label_A061:;
    /* $A061: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A062:;
    /* $A062: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A064:;
    /* $A064: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x0B; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A066:;
    /* $A066: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x0B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A068:;
    /* $A068: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A069:;
    /* $A069: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A061;
    }
label_A06B:;
    /* $A06B: 85 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.A);
label_A06D:;
    /* $A06D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_A06F:;
    /* $A06F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A07B; }
label_A071:;
    /* $A071: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A072:;
    /* $A072: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A074:;
    /* $A074: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A076:;
    /* $A076: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A078:;
    /* $A078: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A079:;
    /* $A079: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A071;
    }
label_A07B:;
    /* $A07B: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x08); FLAG_NZ(g_cpu.X);
label_A07D:;
    /* $A07D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A07F:;
    /* $A07F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0A); FLAG_NZ(g_cpu.Y);
label_A081:;
    /* $A081: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A087; }
label_A083:;
    /* $A083: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A085:;
    /* $A085: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0A3; }
label_A087:;
    /* $A087: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0089); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC56B, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA087, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A08A:;
    /* $A08A: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_A08C:;
    /* $A08C: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_A08E:;
    /* $A08E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A090:;
    /* $A090: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A092:;
    /* $A092: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0E2 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A095:;
    /* $A095: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0A0; }
label_A097:;
    /* $A097: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0A3; }
label_A099:;
    /* $A099: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_A09B:;
    /* $A09B: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0D1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A09E:;
    /* $A09E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0A3; }
label_A0A0:;
    /* $A0A0: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0A1:;
    /* $A0A1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A090;
    }
label_A0A3:;
    /* $A0A3: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0A4:;
    /* $A0A4: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A0A5:;
    /* $A0A5: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A0A7:;
    /* $A0A7: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A0A8:;
    /* $A0A8: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0AA:;
    /* $A0AA: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0B2; }
label_A0AC:;
    /* $A0AC: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A0AE:;
    /* $A0AE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A0B0:;
    /* $A0B0: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0B2:;
    /* $A0B2: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0B4:;
    /* $A0B4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0BC; }
label_A0B6:;
    /* $A0B6: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A0B8:;
    /* $A0B8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A0BA:;
    /* $A0BA: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0BC:;
    /* $A0BC: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A0BD:;
    /* $A0BD: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0CD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0C0:;
    /* $A0C0: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_A0C2:;
    /* $A0C2: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0C3:;
    /* $A0C3: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0C4:;
    /* $A0C4: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A0C6:;
    /* $A0C6: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0C7:;
    /* $A0C7: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A0C8:;
    /* $A0C8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0C9:;
    /* $A0C9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A0CA:;
    /* $A0CA: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A0CC:;
    /* $A0CC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A030_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A030_b31");
#endif
    func_A030_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A036_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A036_b31");
#endif
    func_A030_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A2E0_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2E0_b31");
#endif
label_A2E0:;
    /* $A2E0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xE2E7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2E3:;
    /* $A2E3: 8D */ maybe_trigger_vblank(4); nes_write(0x05A1, g_cpu.A);
label_A2E6:;
    /* $A2E6: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8562_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8566;
    }
label_8562:;
    /* $8562: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x18 + g_cpu.X) & 0xFF), g_cpu.A);
label_8564:;
    /* $8564: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x18; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8566:;
    /* $8566: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_856A; }
label_8568:;
    /* $8568: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_856A:;
    /* $856A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8562_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8562_b31");
#endif
    func_8562_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8566_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8566_b31");
#endif
    func_8562_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8DA5_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DA5_b31");
#endif
label_8DA5:;
    /* $8DA5: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0xBC62 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DA8:;
    /* $8DA8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8E0C; }
label_8DAA:;
    /* $8DAA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD7A5, -1); return;
label_8E0C:;
    /* $8E0C: CE */ maybe_trigger_vblank(6); { uint16_t a=0x398D; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E0F:;
    /* $8E0F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A501_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A501_b31");
#endif
label_A501:;
    /* $A501: 97 */ maybe_trigger_vblank(4); nes_write((0x05 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A503:;
    /* $A503: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_A506:;
    /* $A506: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0520); FLAG_NZ(g_cpu.X);
label_A509:;
    /* $A509: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0531 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A50C:;
    /* $A50C: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A50F:;
    /* $A50F: 99 */ maybe_trigger_vblank(5); nes_write((0x0531 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A512:;
    /* $A512: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A514:;
    /* $A514: 8D */ maybe_trigger_vblank(4); nes_write(0x055F, g_cpu.A);
label_A517:;
    /* $A517: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0519); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E581(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA517, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A51A:;
    /* $A51A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0520); FLAG_NZ(g_cpu.A);
label_A51D:;
    /* $A51D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_A51F:;
    /* $A51F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A524; }
label_A521:;
    /* $A521: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E45D(); g_code_window_base = _swb; } return;
label_A524:;
    /* $A524: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_A527:;
    /* $A527: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A528:;
    /* $A528: 8C */ maybe_trigger_vblank(4); nes_write(0x0557, g_cpu.Y);
label_A52B:;
    /* $A52B: 8C */ maybe_trigger_vblank(4); nes_write(0x79FB, g_cpu.Y);
label_A52E:;
    /* $A52E: 8C */ maybe_trigger_vblank(4); nes_write(0x0528, g_cpu.Y);
label_A531:;
    /* $A531: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_A533:;
    /* $A533: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A538; }
label_A535:;
    /* $A535: 8C */ maybe_trigger_vblank(4); nes_write(0x0558, g_cpu.Y);
label_A538:;
    /* $A538: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E43A(); g_code_window_base = _swb; } return;
}

void func_AFA5_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFA5_b31");
#endif
label_AFA5:;
    /* $AFA5: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AFA6:;
    /* $AFA6: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A2EF: 5A */ maybe_trigger_vblank(2); /* NOP */
label_A2F0:;
    /* $A2F0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA2F0); return;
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
    /* $F985: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_F9E4; }
label_F987:;
    /* $F987: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0597); FLAG_NZ(g_cpu.A);
label_F98A:;
    /* $F98A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_F98E; }
label_F98C:;
    /* $F98C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_F98E:;
    /* $F98E: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F98F:;
    /* $F98F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F990:;
    /* $F990: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F991:;
    /* $F991: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_F993:;
    /* $F993: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_F997; }
label_F995:;
    /* $F995: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_F997:;
    /* $F997: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_F998:;
    /* $F998: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0589); FLAG_NZ(g_cpu.A);
label_F99B:;
    /* $F99B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F99C:;
    /* $F99C: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_F99E:;
    /* $F99E: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFB2B + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_F9A1:;
    /* $F9A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_F9A8; }
label_F9A3:;
    /* $F9A3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_F9A5:;
    /* $F9A5: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0588; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_F9A8:;
    /* $F9A8: 8D */ maybe_trigger_vblank(4); nes_write(0x0589, g_cpu.A);
label_F9AB:;
    /* $F9AB: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0588); FLAG_NZ(g_cpu.A);
label_F9AE:;
    /* $F9AE: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_F9B0:;
    /* $F9B0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F9B1:;
    /* $F9B1: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x7A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x7A); g_cpu.A=r&0xFF; }
label_F9B3:;
    /* $F9B3: 85 */ maybe_trigger_vblank(3); nes_write(0x4D, g_cpu.A);
label_F9B5:;
    /* $F9B5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x059E); FLAG_NZ(g_cpu.A);
label_F9B8:;
    /* $F9B8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_F9E4; }
label_F9BA:;
    /* $F9BA: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x059F); FLAG_NZ(g_cpu.Y);
label_F9BD:;
    /* $F9BD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_F9CE; }
label_F9BF:;
    /* $F9BF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_F9C2:;
    /* $F9C2: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_F9C4:;
    /* $F9C4: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_F9C8; }
label_F9C6:;
    /* $F9C6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_F9C8:;
    /* $F9C8: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x78; FLAG_NZ(g_cpu.A);
label_F9CA:;
    /* $F9CA: 85 */ maybe_trigger_vblank(3); nes_write(0x47, g_cpu.A);
label_F9CC:;
    /* $F9CC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_F9E1; }
label_F9CE:;
    /* $F9CE: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_F9CF:;
    /* $F9CF: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F9D0:;
    /* $F9D0: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_F9D1:;
    /* $F9D1: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_F9D3:;
    /* $F9D3: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x78; FLAG_NZ(g_cpu.A);
label_F9D5:;
    /* $F9D5: 85 */ maybe_trigger_vblank(3); nes_write(0x47, g_cpu.A);
label_F9D7:;
    /* $F9D7: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_F9D8:;
    /* $F9D8: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xF7; g_cpu.C=(g_cpu.Y>=0xF7)?1:0; FLAG_NZ(r&0xFF); }
label_F9DA:;
    /* $F9DA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_F9DE; }
label_F9DC:;
    /* $F9DC: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFF; FLAG_NZ(g_cpu.Y);
label_F9DE:;
    /* $F9DE: 8C */ maybe_trigger_vblank(4); nes_write(0x059F, g_cpu.Y);
label_F9E1:;
    /* $F9E1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB22(); g_code_window_base = _swb; } return;
label_F9E4:;
    /* $F9E4: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x67F5); FLAG_NZ(g_cpu.A);
label_F9E7:;
    /* $F9E7: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_FA09; }
label_F9E9:;
    /* $F9E9: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x058D); FLAG_NZ(g_cpu.A);
label_F9EC:;
    /* $F9EC: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F9ED:;
    /* $F9ED: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_F9EF:;
    /* $F9EF: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67F5); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_F9F2:;
    /* $F9F2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_FA06; }
label_F9F4:;
    /* $F9F4: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x058C); FLAG_NZ(g_cpu.A);
label_F9F7:;
    /* $F9F7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_F9F9:;
    /* $F9F9: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_F9FB:;
    /* $F9FB: 8D */ maybe_trigger_vblank(4); nes_write(0x058C, g_cpu.A);
label_F9FE:;
    /* $F9FE: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_F9FF:;
    /* $F9FF: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x058E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA02:;
    /* $FA02: 85 */ maybe_trigger_vblank(3); nes_write(0x47, g_cpu.A);
label_FA04:;
    /* $FA04: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_FA06:;
    /* $FA06: 8D */ maybe_trigger_vblank(4); nes_write(0x058D, g_cpu.A);
label_FA09:;
    /* $FA09: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0181); FLAG_NZ(g_cpu.A);
label_FA0C:;
    /* $FA0C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_FA0E:;
    /* $FA0E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_FA17; }
label_FA10:;
    /* $FA10: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_FA12:;
    /* $FA12: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_FA17; }
label_FA14:;
    /* $FA14: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB22(); g_code_window_base = _swb; } return;
label_FA17:;
    /* $FA17: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FA18:;
    /* $FA18: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_FA19:;
    /* $FA19: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_FA1B:;
    /* $FA1B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0181); FLAG_NZ(g_cpu.A);
label_FA1E:;
    /* $FA1E: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_FA20:;
    /* $FA20: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_FA34; }
label_FA22:;
    /* $FA22: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FA23:;
    /* $FA23: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_FA24:;
    /* $FA24: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x52 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA26:;
    /* $FA26: 95 */ maybe_trigger_vblank(4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.A);
label_FA28:;
    /* $FA28: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA29:;
    /* $FA29: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA22;
    }
label_FA2B:;
    /* $FA2B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x53); FLAG_NZ(g_cpu.A);
label_FA2D:;
    /* $FA2D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_FA47; }
label_FA2F:;
    /* $FA2F: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x5A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA31:;
    /* $FA31: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FA47(); g_code_window_base = _swb; } return;
label_FA34:;
    /* $FA34: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_FA35:;
    /* $FA35: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_FA37:;
    /* $FA37: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_FA38:;
    /* $FA38: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x52 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA3A:;
    /* $FA3A: 95 */ maybe_trigger_vblank(4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.A);
label_FA3C:;
    /* $FA3C: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA3D:;
    /* $FA3D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA34;
    }
label_FA3F:;
    /* $FA3F: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x53); FLAG_NZ(g_cpu.A);
label_FA41:;
    /* $FA41: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_FA43:;
    /* $FA43: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_FA47; }
label_FA45:;
    /* $FA45: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x5A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA47:;
    /* $FA47: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x53); FLAG_NZ(g_cpu.A);
label_FA49:;
    /* $FA49: 85 */ maybe_trigger_vblank(3); nes_write(0x52, g_cpu.A);
label_FA4B:;
    /* $FA4B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x5A); FLAG_NZ(g_cpu.A);
label_FA4D:;
    /* $FA4D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FA4E:;
    /* $FA4E: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA50:;
    /* $FA50: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x52); FLAG_NZ(g_cpu.Y);
label_FA52:;
    /* $FA52: 84 */ maybe_trigger_vblank(3); nes_write(0x51, g_cpu.Y);
label_FA54:;
    /* $FA54: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_FA55:;
    /* $FA55: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x51; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA57:;
    /* $FA57: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_FA59:;
    /* $FA59: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE0); FLAG_NZ(g_cpu.A);
label_FA5B:;
    /* $FA5B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_FA5D:;
    /* $FA5D: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFB2F + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FA60:;
    /* $FA60: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE1); FLAG_NZ(g_cpu.A);
label_FA62:;
    /* $FA62: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFB39 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA65:;
    /* $FA65: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_FA6A; }
label_FA67:;
    /* $FA67: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA68:;
    /* $FA68: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA59;
    }
label_FA6A:;
    /* $FA6A: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x51 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FA6C:;
    /* $FA6C: 85 */ maybe_trigger_vblank(3); nes_write(0x60, g_cpu.A);
label_FA6E:;
    /* $FA6E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA6F:;
    /* $FA6F: 86 */ maybe_trigger_vblank(3); nes_write(0x65, g_cpu.X);
label_FA71:;
    /* $FA71: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_FA75; }
label_FA73:;
    /* $FA73: 86 */ maybe_trigger_vblank(3); nes_write(0x60, g_cpu.X);
label_FA75:;
    /* $FA75: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_FA77:;
    /* $FA77: 85 */ maybe_trigger_vblank(3); nes_write(0x66, g_cpu.A);
label_FA79:;
    /* $FA79: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFB2F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FA7C:;
    /* $FA7C: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_FA7D:;
    /* $FA7D: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA7F:;
    /* $FA7F: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_FA80:;
    /* $FA80: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFB39 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FA83:;
    /* $FA83: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FA85:;
    /* $FA85: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_FA90; }
label_FA87:;
    /* $FA87: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_FA88:;
    /* $FA88: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_FA8A:;
    /* $FA8A: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xAD; g_cpu.C=(g_cpu.A>=0xAD)?1:0; FLAG_NZ(r&0xFF); }
label_FA8C:;
    /* $FA8C: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_FA90; }
label_FA8E:;
    /* $FA8E: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x66; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_FA90:;
    /* $FA90: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FA91:;
    /* $FA91: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x09; g_cpu.C=(g_cpu.X>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_FA93:;
    /* $FA93: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA79;
    }
label_FA95:;
    /* $FA95: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x66); FLAG_NZ(g_cpu.A);
label_FA97:;
    /* $FA97: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_FB06; }
label_FA99:;
    /* $FA99: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_FA9B:;
    /* $FA9B: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x65); FLAG_NZ(g_cpu.Y);
label_FA9D:;
    /* $FA9D: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFB2F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FAA0:;
    /* $FAA0: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_FAA1:;
    /* $FAA1: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FAA3:;
    /* $FAA3: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_FAA5:;
    /* $FAA5: 95 */ maybe_trigger_vblank(4); nes_write((0x5B + g_cpu.X) & 0xFF, g_cpu.A);
label_FAA7:;
    /* $FAA7: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0051 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_FAAA:;
    /* $FAAA: 95 */ maybe_trigger_vblank(4); nes_write((0x61 + g_cpu.X) & 0xFF, g_cpu.A);
label_FAAC:;
    /* $FAAC: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_FAAD:;
    /* $FAAD: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAAE:;
    /* $FAAE: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x66); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FAB0:;
    /* $FAB0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FA9D;
    }
label_FAB2:;
    /* $FAB2: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x5A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_FAB4:;
    /* $FAB4: 84 */ maybe_trigger_vblank(3); nes_write(0x5E, g_cpu.Y);
label_FAB6:;
    /* $FAB6: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x60 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_FAB8:;
    /* $FAB8: 84 */ maybe_trigger_vblank(3); nes_write(0x64, g_cpu.Y);
label_FABA:;
    /* $FABA: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x04; g_cpu.C=(g_cpu.X>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_FABC:;
    /* $FABC: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_FAC5; }
label_FABE:;
    /* $FABE: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FAC0:;
    /* $FAC0: 95 */ maybe_trigger_vblank(4); nes_write((0x60 + g_cpu.X) & 0xFF, g_cpu.A);
label_FAC2:;
    /* $FAC2: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAC3:;
    /* $FAC3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FABA;
    }
label_FAC5:;
    /* $FAC5: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAC6:;
    /* $FAC6: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x66); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_FAC8:;
    /* $FAC8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_FAD7; }
label_FACA:;
    /* $FACA: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FACC:;
    /* $FACC: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x02; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FACE:;
    /* $FACE: 95 */ maybe_trigger_vblank(4); nes_write((0x5B + g_cpu.X) & 0xFF, g_cpu.A);
label_FAD0:;
    /* $FAD0: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x06; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FAD2:;
    /* $FAD2: 95 */ maybe_trigger_vblank(4); nes_write((0x5A + g_cpu.X) & 0xFF, g_cpu.A);
label_FAD4:;
    /* $FAD4: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAD5:;
    /* $FAD5: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FAC6;
    }
label_FAD7:;
    /* $FAD7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x5C); FLAG_NZ(g_cpu.A);
label_FAD9:;
    /* $FAD9: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_FADB:;
    /* $FADB: 85 */ maybe_trigger_vblank(3); nes_write(0x5C, g_cpu.A);
label_FADD:;
    /* $FADD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x5E); FLAG_NZ(g_cpu.A);
label_FADF:;
    /* $FADF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_FAE1:;
    /* $FAE1: 85 */ maybe_trigger_vblank(3); nes_write(0x5E, g_cpu.A);
label_FAE3:;
    /* $FAE3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xAD; FLAG_NZ(g_cpu.A);
label_FAE5:;
    /* $FAE5: 85 */ maybe_trigger_vblank(3); nes_write(0x5F, g_cpu.A);
label_FAE7:;
    /* $FAE7: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_FAE9:;
    /* $FAE9: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x5B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_FAEB:;
    /* $FAEB: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_FAEC:;
    /* $FAEC: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_FAEE:;
    /* $FAEE: 95 */ maybe_trigger_vblank(4); nes_write((0x5B + g_cpu.X) & 0xFF, g_cpu.A);
label_FAF0:;
    /* $FAF0: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_FAF1:;
    /* $FAF1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_FAE9;
    }
label_FAF3:;
    /* $FAF3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_FAF5:;
    /* $FAF5: 85 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.A);
label_FAF7:;
    /* $FAF7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_FAF9:;
    /* $FAF9: 85 */ maybe_trigger_vblank(3); nes_write(0x31, g_cpu.A);
label_FAFB:;
    /* $FAFB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x86; FLAG_NZ(g_cpu.A);
label_FAFD:;
    /* $FAFD: 85 */ maybe_trigger_vblank(3); nes_write(0x33, g_cpu.A);
label_FAFF:;
    /* $FAFF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFB; FLAG_NZ(g_cpu.A);
label_FB01:;
    /* $FB01: 85 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.A);
label_FB03:;
    /* $FB03: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FB20(); g_code_window_base = _swb; } return;
label_FB06:;
    /* $FB06: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_FB08:;
    /* $FB08: 85 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.A);
label_FB0A:;
    /* $FB0A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_FB0C:;
    /* $FB0C: 85 */ maybe_trigger_vblank(3); nes_write(0x31, g_cpu.A);
label_FB0E:;
    /* $FB0E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x36); FLAG_NZ(g_cpu.A);
label_FB10:;
    /* $FB10: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xEF; FLAG_NZ(g_cpu.A);
label_FB12:;
    /* $FB12: 85 */ maybe_trigger_vblank(3); nes_write(0x2B, g_cpu.A);
label_FB14:;
    /* $FB14: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xB1; FLAG_NZ(g_cpu.A);
label_FB16:;
    /* $FB16: 85 */ maybe_trigger_vblank(3); nes_write(0x5B, g_cpu.A);
label_FB18:;
    /* $FB18: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_FB1A:;
    /* $FB1A: 85 */ maybe_trigger_vblank(3); nes_write(0x33, g_cpu.A);
label_FB1C:;
    /* $FB1C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF9; FLAG_NZ(g_cpu.A);
label_FB1E:;
    /* $FB1E: 85 */ maybe_trigger_vblank(3); nes_write(0x34, g_cpu.A);
label_FB20:;
    /* $FB20: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FB21:;
    /* $FB21: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_FB22:;
    /* $FB22: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FB23:;
    /* $FB23: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_FB24:;
    /* $FB24: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x38); FLAG_NZ(g_cpu.A);
label_FB26:;
    /* $FB26: 8D */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.A);
label_FB29:;
    /* $FB29: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_FB2A:;
    /* $FB2A: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xFB2A; g_rti_bank = 31; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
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

void func_A562_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A562_b31");
#endif
label_A562:;
    /* $A562: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A563:;
    /* $A563: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E45D(); g_code_window_base = _swb; } return;
}

void func_8DCC_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DCC_b31");
#endif
label_8DCC:;
    /* $8DCC: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8DCE:;
    /* $8DCE: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD0:;
    /* $8DD0: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DD1:;
    /* $8DD1: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD3:;
    /* $8DD3: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8DD5:;
    /* $8DD5: 85 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A);
label_8DD7:;
    /* $8DD7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x21); FLAG_NZ(g_cpu.A);
label_8DD9:;
    /* $8DD9: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x64 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x64); g_cpu.A=r&0xFF; }
label_8DDB:;
    /* $8DDB: 85 */ maybe_trigger_vblank(3); nes_write(0x21, g_cpu.A);
label_8DDD:;
    /* $8DDD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8DDF:;
    /* $8DDF: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE1:;
    /* $8DE1: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x50; g_cpu.C=(g_cpu.A>=0x50)?1:0; FLAG_NZ(r&0xFF); }
label_8DE3:;
    /* $8DE3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8E03; }
label_8DE5:;
    /* $8DE5: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE6:;
    /* $8DE6: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8DE8:;
    /* $8DE8: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DEB:;
    /* $8DEB: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8DEC:;
    /* $8DEC: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8DED:;
    /* $8DED: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x50; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DEF:;
    /* $8DEF: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF0:;
    /* $8DF0: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF2:;
    /* $8DF2: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF3:;
    /* $8DF3: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8DF4:;
    /* $8DF4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCEAF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DF7:;
    /* $8DF7: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_8DFA:;
    /* $8DFA: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCEB8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DFD:;
    /* $8DFD: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_8E00:;
    /* $8E00: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_trace_indirect_jump(0x8E00, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
label_8E03:;
    /* $8E03: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8E04:;
    /* $8E04: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCE31 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E07:;
    /* $8E07: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_8E0A:;
    /* $8E0A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCE70 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E0D:;
    /* $8E0D: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_8E10:;
    /* $8E10: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_trace_indirect_jump(0x8E10, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_A5D0_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5D0_b31");
#endif
label_A5D0:;
    /* $A5D0: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $EAE1: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xF0; FLAG_NZ(g_cpu.A);
label_EAE3:;
    /* $EAE3: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x91C9); FLAG_NZ(g_cpu.A);
label_EAE6:;
    /* $EAE6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_EAF1; }
label_EAE8:;
    /* $EAE8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x36; g_cpu.C=(g_cpu.A>=0x36)?1:0; FLAG_NZ(r&0xFF); }
label_EAEA:;
    /* $EAEA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_EB2B; }
label_EAEC:;
    /* $EAEC: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_EAEF:;
    /* $EAEF: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_EAF3; }
label_EAF1:;
    /* $EAF1: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_EAF3:;
    /* $EAF3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x66D5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EAF6:;
    /* $EAF6: 85 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.A);
label_EAF8:;
    /* $EAF8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xEA93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EAFB:;
    /* $EAFB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_EAFC:;
    /* $EAFC: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(2); goto label_EB0E; }
label_EAFE:;
    /* $EAFE: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6621 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EB01:;
    /* $EB01: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x08); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_EB03:;
    /* $EB03: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_EB0D; }
label_EB05:;
    /* $EB05: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x667B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EB08:;
    /* $EB08: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x055E); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_EB0B:;
    /* $EB0B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_EB2D; }
label_EB0D:;
    /* $EB0D: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_EB0E:;
    /* $EB0E: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x09); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_EB10:;
    /* $EB10: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_EAFE;
    }
label_EB12:;
    /* $EB12: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xF1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_EB14:;
    /* $EB14: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x49; g_cpu.C=(g_cpu.A>=0x49)?1:0; FLAG_NZ(r&0xFF); }
label_EB16:;
    /* $EB16: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_EB1C; }
label_EB18:;
    /* $EB18: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x92; g_cpu.C=(g_cpu.A>=0x92)?1:0; FLAG_NZ(r&0xFF); }
label_EB1A:;
    /* $EB1A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_EB2B; }
label_EB1C:;
    /* $EB1C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_EB1E:;
    /* $EB1E: 9D */ maybe_trigger_vblank(5); nes_write((0x6621 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_EB21:;
    /* $EB21: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_EB24:;
    /* $EB24: 9D */ maybe_trigger_vblank(5); nes_write((0x667B + g_cpu.X) & 0xFFFF, g_cpu.A);
label_EB27:;
    /* $EB27: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_EB28:;
    /* $EB28: 8E */ maybe_trigger_vblank(4); nes_write(0x66DC, g_cpu.X);
label_EB2B:;
    /* $EB2B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_EB2C:;
    /* $EB2C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_EB2D:;
    /* $EB2D: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_EB2E:;
    /* $EB2E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A58D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0568); FLAG_NZ(g_cpu.A);
label_A590:;
    /* $A590: 8D */ maybe_trigger_vblank(4); nes_write(0x0564, g_cpu.A);
label_A593:;
    /* $A593: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0569); FLAG_NZ(g_cpu.A);
label_A596:;
    /* $A596: 8D */ maybe_trigger_vblank(4); nes_write(0x0565, g_cpu.A);
label_A599:;
    /* $A599: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8165: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x18 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8167:;
    /* $8167: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8169:;
    /* $8169: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_816B:;
    /* $816B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_816F; }
label_816D:;
    /* $816D: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x17; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_816F:;
    /* $816F: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8171:;
    /* $8171: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC15D, -1); return;
}

void func_A95B_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A95B_b31");
#endif
label_A95B:;
    /* $A95B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A95C:;
    /* $A95C: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x676D + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A95F:;
    /* $A95F: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A961:;
    /* $A961: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_A963:;
    /* $A963: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_A965:;
    /* $A965: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0967); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F071(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA965, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A968:;
    /* $A968: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A96A:;
    /* $A96A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_A96C:;
    /* $A96C: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A96E:;
    /* $A96E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_A970:;
    /* $A970: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A973:;
    /* $A973: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A975:;
    /* $A975: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_A977:;
    /* $A977: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x057E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A97A:;
    /* $A97A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A97C:;
    /* $A97C: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A980:;
    /* $A980: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A982:;
    /* $A982: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A988; }
label_A984:;
    /* $A984: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A985:;
    /* $A985: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A987:;
    /* $A987: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A988:;
    /* $A988: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A98A:;
    /* $A98A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A98C:;
    /* $A98C: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A990:;
    /* $A990: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A995; }
label_A992:;
    /* $A992: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0994); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA992, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A995:;
    /* $A995: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A996:;
    /* $A996: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A988;
    }
label_A998:;
    /* $A998: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A99B:;
    /* $A99B: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A99E:;
    /* $A99E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9AF; }
label_A9A0:;
    /* $A9A0: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A9A2:;
    /* $A9A2: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9A4:;
    /* $A9A4: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9A5:;
    /* $A9A5: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A7:;
    /* $A9A7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9A9:;
    /* $A9A9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A9AA:;
    /* $A9AA: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A9AF:;
    /* $A9AF: 84 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.Y);
label_A9B1:;
    /* $A9B1: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A96E;
    }
label_A9B5:;
    /* $A9B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B8:;
    /* $A9B8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_A0A9_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0A9_b31");
#endif
label_A0A9:;
    /* $A0A9: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x005B), -1); return; }
label_A0AB:;
    /* $A0AB: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x85; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0AD:;
    /* $A0AD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA0AD); return;
}

void func_8465_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8465_b31");
#endif
label_8465:;
    /* $8465: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8467:;
    /* $8467: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC474, -1); return;
}

void func_8DBF_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DBF_b31");
#endif
label_8DBF:;
    /* $8DBF: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x63; g_cpu.C=(g_cpu.Y>=0x63)?1:0; FLAG_NZ(r&0xFF); }
label_8DC1:;
    /* $8DC1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DC3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DC1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DC4:;
    /* $8DC4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8DC6:;
    /* $8DC6: 85 */ maybe_trigger_vblank(3); nes_write(0x21, g_cpu.A);
label_8DC8:;
    /* $8DC8: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8DC9:;
    /* $8DC9: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCA:;
    /* $8DCA: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCB:;
    /* $8DCB: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCD:;
    /* $8DCD: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCE:;
    /* $8DCE: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD0:;
    /* $8DD0: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DD1:;
    /* $8DD1: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD3:;
    /* $8DD3: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8DD5:;
    /* $8DD5: 85 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A);
label_8DD7:;
    /* $8DD7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x21); FLAG_NZ(g_cpu.A);
label_8DD9:;
    /* $8DD9: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x64 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x64); g_cpu.A=r&0xFF; }
label_8DDB:;
    /* $8DDB: 85 */ maybe_trigger_vblank(3); nes_write(0x21, g_cpu.A);
label_8DDD:;
    /* $8DDD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8DDF:;
    /* $8DDF: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE1:;
    /* $8DE1: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x50; g_cpu.C=(g_cpu.A>=0x50)?1:0; FLAG_NZ(r&0xFF); }
label_8DE3:;
    /* $8DE3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8E03; }
label_8DE5:;
    /* $8DE5: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE6:;
    /* $8DE6: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8DE8:;
    /* $8DE8: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DEB:;
    /* $8DEB: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8DEC:;
    /* $8DEC: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8DED:;
    /* $8DED: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x50; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DEF:;
    /* $8DEF: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF0:;
    /* $8DF0: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF2:;
    /* $8DF2: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF3:;
    /* $8DF3: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8DF4:;
    /* $8DF4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCEAF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DF7:;
    /* $8DF7: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_8DFA:;
    /* $8DFA: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCEB8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DFD:;
    /* $8DFD: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_8E00:;
    /* $8E00: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_trace_indirect_jump(0x8E00, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
label_8E03:;
    /* $8E03: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8E04:;
    /* $8E04: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCE31 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E07:;
    /* $8E07: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_8E0A:;
    /* $8E0A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCE70 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E0D:;
    /* $8E0D: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_8E10:;
    /* $8E10: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_trace_indirect_jump(0x8E10, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_8D34_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D34_b31");
#endif
label_8D34:;
    /* $8D34: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8D36:;
    /* $8D36: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_8D39:;
    /* $8D39: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6194 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3C:;
    /* $8D3C: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_8D3F:;
    /* $8D3F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D42:;
    /* $8D42: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8D44:;
    /* $8D44: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D66; }
label_8D46:;
    /* $8D46: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D48:;
    /* $8D48: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D49:;
    /* $8D49: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8D4C; }
label_8D4B:;
    /* $8D4B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D4C:;
    /* $8D4C: 84 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.Y);
label_8D4E:;
    /* $8D4E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8D4F:;
    /* $8D4F: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x62D8 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D52:;
    /* $8D52: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_8D54:;
    /* $8D54: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x17); FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x62EA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D59:;
    /* $8D59: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8D5B:;
    /* $8D5B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8D5D:;
    /* $8D5D: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D5F:;
    /* $8D5F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8D60:;
    /* $8D60: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D61:;
    /* $8D61: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D63:;
    /* $8D63: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7AB, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D66:;
    /* $8D66: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D67:;
    /* $8D67: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8D68:;
    /* $8D68: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8D6B:;
    /* $8D6B: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0D1E), -1); return; }
label_8D6D:;
    /* $8D6D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D6F:;
    /* $8D6F: 8D */ maybe_trigger_vblank(4); nes_write(0x01A5, g_cpu.A);
label_8D72:;
    /* $8D72: EE */ maybe_trigger_vblank(6); { uint16_t a=0x603D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D75:;
    /* $8D75: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A0E0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x005B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0E3:;
    /* $A0E3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA0E3); return;
}

void func_9098_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9098_b31");
#endif
label_9098:;
    /* $9098: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_909A:;
    /* $909A: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x7D18 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_909D:;
    /* $909D: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_909F:;
    /* $909F: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_90A2:;
    /* $90A2: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_90A3:;
    /* $90A3: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90A5:;
    /* $90A5: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x60F2 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_90A8:;
    /* $90A8: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_90AB:;
    /* $90AB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_90AD:;
    /* $90AD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_9868_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9868_b31");
#endif
label_9868:;
    /* $9868: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD8 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_986A:;
    /* $986A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9DA9: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9DAA:;
    /* $9DAA: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_9DAC:;
    /* $9DAC: 86 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.X);
label_9DAE:;
    /* $9DAE: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9DB0:;
    /* $9DB0: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9DB2:;
    /* $9DB2: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_9DB4:;
    /* $9DB4: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9DB8; }
label_9DB6:;
    /* $9DB6: 85 */ maybe_trigger_vblank(3); nes_write(0x42, g_cpu.A);
label_9DB8:;
    /* $9DB8: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9DB9:;
    /* $9DB9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDA8F, -1); return;
}

void func_99D6_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_99D6_b31");
#endif
label_99D6:;
    /* $99D6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_9A01; }
label_99D8:;
    /* $99D8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_99DA:;
    /* $99DA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_9A01; }
label_99DC:;
    /* $99DC: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x10; g_cpu.C=(g_cpu.Y>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_99DE:;
    /* $99DE: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_9A01; }
label_99E0:;
    /* $99E0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_99E3:;
    /* $99E3: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_99E4:;
    /* $99E4: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_99E6:;
    /* $99E6: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_99E8:;
    /* $99E8: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_99E9:;
    /* $99E9: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_99EC:;
    /* $99EC: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_99EE:;
    /* $99EE: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_99F0:;
    /* $99F0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_99F8; }
label_99F2:;
    /* $99F2: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xD0; g_cpu.C=(g_cpu.Y>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_99F4:;
    /* $99F4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_9A00; }
label_99F6:;
    /* $99F6: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_9A01; }
label_99F8:;
    /* $99F8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_99FA:;
    /* $99FA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_9A01; }
label_99FC:;
    /* $99FC: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_99FE:;
    /* $99FE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9A01; }
label_9A00:;
    /* $9A00: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A01:;
    /* $9A01: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_9A03:;
    /* $9A03: 9D */ maybe_trigger_vblank(5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9A06:;
    /* $9A06: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
}

void func_A94C_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A94C_b31");
#endif
label_A94C:;
    /* $A94C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $D963: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_D964:;
    /* $D964: 9D */ maybe_trigger_vblank(5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D967:;
    /* $D967: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8961: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xC9) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8963:;
    /* $8963: 99 */ maybe_trigger_vblank(5); nes_write((0x0100 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8966:;
    /* $8966: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8967:;
    /* $8967: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x095D), -1); return; }
label_8969:;
    /* $8969: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x70; FLAG_NZ(g_cpu.A);
label_896B:;
    /* $896B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC9; FLAG_NZ(g_cpu.X);
label_896D:;
    /* $896D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC0DA, -1); return;
}

void func_9489_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9489_b31");
#endif
label_9489:;
    /* $9489: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x85 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_948B:;
    /* $948B: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xBD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_948D:;
    /* $948D: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xD4); FLAG_NZ(g_cpu.A);
label_948F:;
    /* $948F: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_9491:;
    /* $9491: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9492:;
    /* $9492: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9494:;
    /* $9494: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_9496:;
    /* $9496: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9498:;
    /* $9498: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_949A:;
    /* $949A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_A6DA_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6DA_b31");
#endif
label_A6DA:;
    /* $A6DA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x13; FLAG_NZ(g_cpu.A);
label_A6DC:;
    /* $A6DC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06DE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F04B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6DC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6DF:;
    /* $A6DF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA6C2, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6E2:;
    /* $A6E2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6E5:;
    /* $A6E5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_A994_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A994_b31");
#endif
label_A994:;
    /* $A994: E9 */ maybe_trigger_vblank(2); { uint8_t m=0xC8; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A996:;
    /* $A996: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0988), -1); return; }
label_A998:;
    /* $A998: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A99B:;
    /* $A99B: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A99E:;
    /* $A99E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9AF; }
label_A9A0:;
    /* $A9A0: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A9A2:;
    /* $A9A2: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9A4:;
    /* $A9A4: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9A5:;
    /* $A9A5: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A7:;
    /* $A9A7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9A9:;
    /* $A9A9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A9AA:;
    /* $A9AA: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A9AF:;
    /* $A9AF: 84 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.Y);
label_A9B1:;
    /* $A9B1: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x096E), -1); return; }
label_A9B5:;
    /* $A9B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B8:;
    /* $A9B8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_B864_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B864_b31");
#endif
label_B864:;
    /* $B864: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B865:;
    /* $B865: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B866:;
    /* $B866: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B867:;
    /* $B867: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B868:;
    /* $B868: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x48); FLAG_NZ(g_cpu.A);
label_B86A:;
    /* $B86A: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B86B:;
    /* $B86B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x49); FLAG_NZ(g_cpu.A);
label_B86D:;
    /* $B86D: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B86E:;
    /* $B86E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x86; FLAG_NZ(g_cpu.X);
label_B870:;
    /* $B870: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_B872:;
    /* $B872: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1D; FLAG_NZ(g_cpu.A);
label_B874:;
    /* $B874: 85 */ maybe_trigger_vblank(3); nes_write(0x48, g_cpu.A);
label_B876:;
    /* $B876: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_B879:;
    /* $B879: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_B87C:;
    /* $B87C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_B87E:;
    /* $B87E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1880); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8105, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB87E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B881:;
    /* $B881: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x87; FLAG_NZ(g_cpu.X);
label_B883:;
    /* $B883: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_B885:;
    /* $B885: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B886:;
    /* $B886: 85 */ maybe_trigger_vblank(3); nes_write(0x49, g_cpu.A);
label_B888:;
    /* $B888: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_B88B:;
    /* $B88B: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_B88E:;
    /* $B88E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x86; FLAG_NZ(g_cpu.X);
label_B890:;
    /* $B890: 86 */ maybe_trigger_vblank(3); nes_write(0x38, g_cpu.X);
label_B892:;
    /* $B892: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B893:;
    /* $B893: 85 */ maybe_trigger_vblank(3); nes_write(0x48, g_cpu.A);
label_B895:;
    /* $B895: 8E */ maybe_trigger_vblank(4); nes_write(0x8000, g_cpu.X);
label_B898:;
    /* $B898: 8D */ maybe_trigger_vblank(4); nes_write(0x8001, g_cpu.A);
label_B89B:;
    /* $B89B: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B89C:;
    /* $B89C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B89D:;
    /* $B89D: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B89E:;
    /* $B89E: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B89F:;
    /* $B89F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A9A6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x10A5, -1); return;
}

void func_ADB8_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ADB8_b31");
#endif
label_ADB8:;
    /* $ADB8: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x051E); FLAG_NZ(g_cpu.A);
label_ADBB:;
    /* $ADBB: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_ADBD:;
    /* $ADBD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_ADD0; }
label_ADBF:;
    /* $ADBF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_ADC1:;
    /* $ADC1: 8D */ maybe_trigger_vblank(4); nes_write(0x056C, g_cpu.A);
label_ADC4:;
    /* $ADC4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_ADC6:;
    /* $ADC6: 8D */ maybe_trigger_vblank(4); nes_write(0x056B, g_cpu.A);
label_ADC9:;
    /* $ADC9: 8D */ maybe_trigger_vblank(4); nes_write(0x051D, g_cpu.A);
label_ADCC:;
    /* $ADCC: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_ADCD:;
    /* $ADCD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
label_ADD0:;
    /* $ADD0: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_ADD2:;
    /* $ADD2: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_ADD4:;
    /* $ADD4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DD6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F071(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xADD4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ADD7:;
    /* $ADD7: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_ADD9:;
    /* $ADD9: 86 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.X);
label_ADDB:;
    /* $ADDB: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_ADDE:;
    /* $ADDE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_ADE1:;
    /* $ADE1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_ADFA; }
label_ADE3:;
    /* $ADE3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F82 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ADE6:;
    /* $ADE6: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_ADE8:;
    /* $ADE8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ADEB:;
    /* $ADEB: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_ADED:;
    /* $ADED: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F83 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ADF0:;
    /* $ADF0: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_ADF2:;
    /* $ADF2: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ADF5:;
    /* $ADF5: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_ADF7:;
    /* $ADF7: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EE0E(); g_code_window_base = _swb; } return;
label_ADFA:;
    /* $ADFA: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ADFD:;
    /* $ADFD: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_ADFF:;
    /* $ADFF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE02:;
    /* $AE02: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_AE04:;
    /* $AE04: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9083 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE07:;
    /* $AE07: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_AE09:;
    /* $AE09: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE0C:;
    /* $AE0C: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_AE0E:;
    /* $AE0E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AE10:;
    /* $AE10: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x16); FLAG_NZ(g_cpu.A);
label_AE12:;
    /* $AE12: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x18); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE14:;
    /* $AE14: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE1C; }
label_AE16:;
    /* $AE16: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x17); FLAG_NZ(g_cpu.A);
label_AE18:;
    /* $AE18: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x19); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE1A:;
    /* $AE1A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE3C; }
label_AE1C:;
    /* $AE1C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AE1E:;
    /* $AE1E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE20:;
    /* $AE20: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_AE22:;
    /* $AE22: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE24:;
    /* $AE24: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE2D; }
label_AE26:;
    /* $AE26: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE27:;
    /* $AE27: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE29:;
    /* $AE29: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x10); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE2B:;
    /* $AE2B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE40; }
label_AE2D:;
    /* $AE2D: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AE2E:;
    /* $AE2E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x16); FLAG_NZ(g_cpu.A);
label_AE30:;
    /* $AE30: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AE31:;
    /* $AE31: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x05 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x05); g_cpu.A=r&0xFF; }
label_AE33:;
    /* $AE33: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_AE35:;
    /* $AE35: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AE10;
    }
label_AE37:;
    /* $AE37: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x17; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE39:;
    /* $AE39: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EE10(); g_code_window_base = _swb; } return;
label_AE3C:;
    /* $AE3C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AE3D:;
    /* $AE3D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
label_AE40:;
    /* $AE40: 8E */ maybe_trigger_vblank(4); nes_write(0x056B, g_cpu.X);
label_AE43:;
    /* $AE43: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_AE44:;
    /* $AE44: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_AE46:;
    /* $AE46: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AE47:;
    /* $AE47: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AE48:;
    /* $AE48: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AE49:;
    /* $AE49: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE4B:;
    /* $AE4B: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AE4C:;
    /* $AE4C: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_AE4F:;
    /* $AE4F: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_AE52:;
    /* $AE52: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE61; }
label_AE54:;
    /* $AE54: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F82 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE57:;
    /* $AE57: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_AE59:;
    /* $AE59: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE5C:;
    /* $AE5C: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_AE5E:;
    /* $AE5E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EE6B(); g_code_window_base = _swb; } return;
label_AE61:;
    /* $AE61: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE64:;
    /* $AE64: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_AE66:;
    /* $AE66: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE69:;
    /* $AE69: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_AE6B:;
    /* $AE6B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE6C:;
    /* $AE6C: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE6D:;
    /* $AE6D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE6E:;
    /* $AE6E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE70:;
    /* $AE70: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x70; FLAG_NZ(g_cpu.A);
label_AE72:;
    /* $AE72: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_AE74:;
    /* $AE74: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE75:;
    /* $AE75: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE76:;
    /* $AE76: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AE77:;
    /* $AE77: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE79:;
    /* $AE79: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AE7A:;
    /* $AE7A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AE7B:;
    /* $AE7B: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AE7C:;
    /* $AE7C: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AE7D:;
    /* $AE7D: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_AE7F:;
    /* $AE7F: 8D */ maybe_trigger_vblank(4); nes_write(0x056C, g_cpu.A);
label_AE82:;
    /* $AE82: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_AE84:;
    /* $AE84: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_AE86:;
    /* $AE86: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE9F; }
label_AE88:;
    /* $AE88: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_AE89:;
    /* $AE89: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE8B:;
    /* $AE8B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_AE8D:;
    /* $AE8D: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AEAA; }
label_AE8F:;
    /* $AE8F: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_AE92:;
    /* $AE92: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AE93:;
    /* $AE93: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0531 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE96:;
    /* $AE96: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE99:;
    /* $AE99: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AEAA; }
label_AE9B:;
    /* $AE9B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AE9C:;
    /* $AE9C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
label_AE9F:;
    /* $AE9F: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_AEA2:;
    /* $AEA2: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEA5:;
    /* $AEA5: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AEA8:;
    /* $AEA8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AE9B;
    }
label_AEAA:;
    /* $AEAA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AEAC:;
    /* $AEAC: 8D */ maybe_trigger_vblank(4); nes_write(0x051D, g_cpu.A);
label_AEAF:;
    /* $AEAF: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_AEB0:;
    /* $AEB0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; } return;
}

void func_A988_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A988_b31");
#endif
label_A988:;
    /* $A988: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A98A:;
    /* $A98A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A98C:;
    /* $A98C: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A990:;
    /* $A990: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A995; }
label_A992:;
    /* $A992: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0994); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA992, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A995:;
    /* $A995: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A996:;
    /* $A996: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A988;
    }
label_A998:;
    /* $A998: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A99B:;
    /* $A99B: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A99E:;
    /* $A99E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9AF; }
label_A9A0:;
    /* $A9A0: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A9A2:;
    /* $A9A2: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9A4:;
    /* $A9A4: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9A5:;
    /* $A9A5: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A7:;
    /* $A9A7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9A9:;
    /* $A9A9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A9AA:;
    /* $A9AA: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A9AF:;
    /* $A9AF: 84 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.Y);
label_A9B1:;
    /* $A9B1: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x096E), -1); return; }
label_A9B5:;
    /* $A9B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B8:;
    /* $A9B8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_A96E_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A98C;
        case 2: goto label_A970;
        case 3: goto label_A982;
    }
label_A96E:;
    /* $A96E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_A970:;
    /* $A970: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A973:;
    /* $A973: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A975:;
    /* $A975: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_A977:;
    /* $A977: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x057E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A97A:;
    /* $A97A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A97C:;
    /* $A97C: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A980:;
    /* $A980: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A982:;
    /* $A982: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A988; }
label_A984:;
    /* $A984: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A985:;
    /* $A985: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A987:;
    /* $A987: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A988:;
    /* $A988: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A98A:;
    /* $A98A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A998; }
label_A98C:;
    /* $A98C: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A990:;
    /* $A990: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A995; }
label_A992:;
    /* $A992: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0994); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA992, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A995:;
    /* $A995: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A996:;
    /* $A996: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A988;
    }
label_A998:;
    /* $A998: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A99B:;
    /* $A99B: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A99E:;
    /* $A99E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9AF; }
label_A9A0:;
    /* $A9A0: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A9A1:;
    /* $A9A1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A9A2:;
    /* $A9A2: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9A4:;
    /* $A9A4: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A9A5:;
    /* $A9A5: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A7:;
    /* $A9A7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9A9:;
    /* $A9A9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A9AA:;
    /* $A9AA: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A9AF:;
    /* $A9AF: 84 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.Y);
label_A9B1:;
    /* $A9B1: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A96E;
    }
label_A9B5:;
    /* $A9B5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9B8:;
    /* $A9B8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_A96E_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A96E_b31");
#endif
    func_A96E_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A98C_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A98C_b31");
#endif
    func_A96E_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A970_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A970_b31");
#endif
    func_A96E_b31_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A982_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A982_b31");
#endif
    func_A96E_b31_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8525_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8525_b31");
#endif
label_8525:;
    /* $8525: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_8526:;
    /* $8526: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC6); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8528:;
    /* $8528: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8528); return;
}

void func_884B_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8D60;
        case 2: goto label_8A48;
        case 3: goto label_8CED;
        case 4: goto label_8CCA;
        case 5: goto label_8DCB;
        case 6: goto label_8C05;
        case 7: goto label_8C85;
        case 8: goto label_98A9;
    }
label_884B:;
    /* $884B: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x18 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_884D:;
    /* $884D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_884E:;
    /* $884E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_884F:;
    /* $884F: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x1A19 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8852:;
    /* $8852: 1A */ maybe_trigger_vblank(2); /* NOP */
label_8853:;
    /* $8853: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0x1C1B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8856:;
    /* $8856: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x1D1D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8859:;
    /* $8859: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x1F1E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_885C:;
    /* $885C: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0x2020 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_885F:;
    /* $885F: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x21 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8861:;
    /* $8861: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8862:;
    /* $8862: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8863:;
    /* $8863: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x23 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8865:;
    /* $8865: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x24); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8867:;
    /* $8867: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x25); FLAG_NZ(g_cpu.A);
label_8869:;
    /* $8869: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x26; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_886B:;
    /* $886B: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x27; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_886D:;
    /* $886D: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_886E:;
    /* $886E: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x29; FLAG_NZ(g_cpu.A);
label_8870:;
    /* $8870: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8871:;
    /* $8871: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8872:;
    /* $8872: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x2B; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8874:;
    /* $8874: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2D2D); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8877:;
    /* $8877: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x2F2E; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_887A:;
    /* $887A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_88AC; }
label_887C:;
    /* $887C: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x32) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_887E:;
    /* $887E: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_887F:;
    /* $887F: 33 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x33) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8881:;
    /* $8881: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x35 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8883:;
    /* $8883: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x36 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8885:;
    /* $8885: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0x37 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8887:;
    /* $8887: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8888:;
    /* $8888: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x3A39 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_888B:;
    /* $888B: 3B */ maybe_trigger_vblank(7); { uint16_t a=(0x3C3B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_888E:;
    /* $888E: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x3E3D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8891:;
    /* $8891: 3F */ maybe_trigger_vblank(7); { uint16_t a=(0x403F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8894:;
    /* $8894: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x42 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8896:;
    /* $8896: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_8897:;
    /* $8897: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x44 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8899:;
    /* $8899: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x45); FLAG_NZ(g_cpu.A);
label_889B:;
    /* $889B: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x47; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_889D:;
    /* $889D: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_889E:;
    /* $889E: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_889F:;
    /* $889F: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x4A; FLAG_NZ(g_cpu.A);
label_88A1:;
    /* $88A1: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0x4B; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_88A3:;
    /* $88A3: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x4E4D, -1); return;
label_88AC:;
    /* $88AC: 53 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x54) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_88AE:;
    /* $88AE: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x56 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_88B0:;
    /* $88B0: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x57 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_88B2:;
    /* $88B2: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_88B3:;
    /* $88B3: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x5B5A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88B6:;
    /* $88B6: 5B */ maybe_trigger_vblank(7); { uint16_t a=(0x5D5C + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_88B9:;
    /* $88B9: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0x605F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_88BC:;
    /* $88BC: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x62 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88BE:;
    /* $88BE: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_88BF:;
    /* $88BF: 63 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x64 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88C1:;
    /* $88C1: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x66); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88C3:;
    /* $88C3: 67 */ maybe_trigger_vblank(5); { uint16_t a=0x68; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88C5:;
    /* $88C5: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x6A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x6A); g_cpu.A=r&0xFF; }
label_88C7:;
    /* $88C7: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_88C8:;
    /* $88C8: 6B */ maybe_trigger_vblank(2); { g_cpu.A &= 0x6C; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_88CA:;
    /* $88CA: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x6F6E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88CD:;
    /* $88CD: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0940), -1); return; }
label_88CF:;
    /* $88CF: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_88D0:;
    /* $88D0: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x74) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88D2:;
    /* $88D2: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x76 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88D4:;
    /* $88D4: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x78 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88D6:;
    /* $88D6: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7B7A + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88D9:;
    /* $88D9: 7C */ maybe_trigger_vblank(4); (void)nes_read((0x7E7D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_88DC:;
    /* $88DC: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x1085 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_88DF:;
    /* $88DF: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_88E0:;
    /* $88E0: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_88E1:;
    /* $88E1: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_88E3:;
    /* $88E3: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_88E4:;
    /* $88E4: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_88E6:;
    /* $88E6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_88E8:;
    /* $88E8: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x3E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88EA:;
    /* $88EA: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x3F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88EC:;
    /* $88EC: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_88ED:;
    /* $88ED: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_88EE:;
    /* $88EE: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_88F0:;
    /* $88F0: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_88F1:;
    /* $88F1: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_88F3:;
    /* $88F3: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_88F4:;
    /* $88F4: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_88F5:;
    /* $88F5: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_88F7:;
    /* $88F7: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_88F9:;
    /* $88F9: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x3E); FLAG_NZ(g_cpu.A);
label_88FB:;
    /* $88FB: 85 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.A);
label_88FD:;
    /* $88FD: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_88FE:;
    /* $88FE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_88E8;
    }
label_8900:;
    /* $8900: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8901:;
    /* $8901: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8902:;
    /* $8902: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8907; }
label_8904:;
    /* $8904: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0906); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8904, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8907:;
    /* $8907: 86 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.X);
label_8909:;
    /* $8909: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_890A:;
    /* $890A: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_890B:;
    /* $890B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_890D:;
    /* $890D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_890E:;
    /* $890E: 84 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.Y);
label_8910:;
    /* $8910: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8911:;
    /* $8911: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8912:;
    /* $8912: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x82 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x82); g_cpu.A=r&0xFF; }
label_8914:;
    /* $8914: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_8916:;
    /* $8916: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8918:;
    /* $8918: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_891A:;
    /* $891A: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_891C:;
    /* $891C: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x01A2); FLAG_NZ(g_cpu.X);
label_891F:;
    /* $891F: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8920:;
    /* $8920: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8922:;
    /* $8922: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8926; }
label_8924:;
    /* $8924: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8926:;
    /* $8926: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8928:;
    /* $8928: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC9B1, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8928, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_892B:;
    /* $892B: 99 */ maybe_trigger_vblank(5); nes_write((0x0100 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_892E:;
    /* $892E: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_892F:;
    /* $892F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8920;
    }
label_8931:;
    /* $8931: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8932:;
    /* $8932: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8933:;
    /* $8933: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8935:;
    /* $8935: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8937:;
    /* $8937: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8939:;
    /* $8939: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x3F + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x3F); g_cpu.A=r&0xFF; }
label_893B:;
    /* $893B: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_893D:;
    /* $893D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_893F:;
    /* $893F: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_8941:;
    /* $8941: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8943:;
    /* $8943: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8945:;
    /* $8945: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8947:;
    /* $8947: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8949:;
    /* $8949: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC175, -1); return;
label_8A48:;
    /* $8A48: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8A4A:;
    /* $8A4A: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_8A4C:;
    /* $8A4C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC175, -1); return;
label_8C05:;
    /* $8C05: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6029); FLAG_NZ(g_cpu.A);
label_8C08:;
    /* $8C08: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C0B:;
    /* $8C0B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x602A); FLAG_NZ(g_cpu.A);
label_8C0E:;
    /* $8C0E: 9D */ maybe_trigger_vblank(5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C11:;
    /* $8C11: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_8C13:;
    /* $8C13: 95 */ maybe_trigger_vblank(4); nes_write((0x70 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C15:;
    /* $8C15: 95 */ maybe_trigger_vblank(4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C17:;
    /* $8C17: 9D */ maybe_trigger_vblank(5); nes_write((0x603E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C1A:;
    /* $8C1A: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C1B:;
    /* $8C1B: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C1D:;
    /* $8C1D: 9D */ maybe_trigger_vblank(5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C20:;
    /* $8C20: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x602B); FLAG_NZ(g_cpu.A);
label_8C23:;
    /* $8C23: 95 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C25:;
    /* $8C25: 9D */ maybe_trigger_vblank(5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C28:;
    /* $8C28: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C29:;
    /* $8C29: 95 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C2B:;
    /* $8C2B: 9D */ maybe_trigger_vblank(5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C2E:;
    /* $8C2E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x602C); FLAG_NZ(g_cpu.A);
label_8C31:;
    /* $8C31: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_8C33:;
    /* $8C33: 9D */ maybe_trigger_vblank(5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C36:;
    /* $8C36: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_8C38:;
    /* $8C38: 9D */ maybe_trigger_vblank(5); nes_write((0x6050 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C3B:;
    /* $8C3B: 9D */ maybe_trigger_vblank(5); nes_write((0x60BC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C3E:;
    /* $8C3E: 9D */ maybe_trigger_vblank(5); nes_write((0x6062 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C41:;
    /* $8C41: 9D */ maybe_trigger_vblank(5); nes_write((0x60CE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C44:;
    /* $8C44: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C46); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD672, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C44, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C47:;
    /* $8C47: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C48:;
    /* $8C48: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCC63, -1); return;
label_8C85:;
    /* $8C85: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C88:;
    /* $8C88: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA187 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C8B:;
    /* $8C8B: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_8C8E:;
    /* $8C8E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA0A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C91:;
    /* $8C91: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8C92:;
    /* $8C92: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA117 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C95:;
    /* $8C95: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8C96:;
    /* $8C96: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C97:;
    /* $8C97: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C99); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCC4, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C97, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C9A:;
    /* $8C9A: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C9B:;
    /* $8C9B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C9E:;
    /* $8C9E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8C9F:;
    /* $8C9F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8CA0:;
    /* $8CA0: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x49); FLAG_NZ(g_cpu.X);
label_8CA2:;
    /* $8CA2: 8E */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.X);
label_8CA5:;
    /* $8CA5: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8CA7:;
    /* $8CA7: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8CA8:;
    /* $8CA8: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8CA9:;
    /* $8CA9: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8CAA:;
    /* $8CAA: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CAD:;
    /* $8CAD: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8CB2; }
label_8CAF:;
    /* $8CAF: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8CB0:;
    /* $8CB0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8CB1:;
    /* $8CB1: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8CB2:;
    /* $8CB2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CB4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD6B9, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CB2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CB5:;
    /* $8CB5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CB7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD6EE, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CB5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CB8:;
    /* $8CB8: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8CB9:;
    /* $8CB9: 9D */ maybe_trigger_vblank(5); nes_write((0x614C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CBC:;
    /* $8CBC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8CBE:;
    /* $8CBE: 99 */ maybe_trigger_vblank(5); nes_write((0x6320 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8CC1:;
    /* $8CC1: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8CC2:;
    /* $8CC2: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8CC3:;
    /* $8CC3: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8CC4:;
    /* $8CC4: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8CC5:;
    /* $8CC5: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8CC6:;
    /* $8CC6: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8CC7:;
    /* $8CC7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CC9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD777, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CC7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CCA:;
    /* $8CCA: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8CCD:;
    /* $8CCD: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6031); FLAG_NZ(g_cpu.A);
label_8CD0:;
    /* $8CD0: 99 */ maybe_trigger_vblank(5); nes_write((0x63C0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8CD3:;
    /* $8CD3: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8CD4:;
    /* $8CD4: 99 */ maybe_trigger_vblank(5); nes_write((0x63A0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8CD7:;
    /* $8CD7: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8CD8:;
    /* $8CD8: 99 */ maybe_trigger_vblank(5); nes_write((0x6380 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8CDB:;
    /* $8CDB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8CDD:;
    /* $8CDD: 99 */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8CE0:;
    /* $8CE0: 99 */ maybe_trigger_vblank(5); nes_write((0x6340 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8CE3:;
    /* $8CE3: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8CE4:;
    /* $8CE4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8CE5:;
    /* $8CE5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CE7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDE03, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CE5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CE8:;
    /* $8CE8: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6032); FLAG_NZ(g_cpu.X);
label_8CEB:;
    /* $8CEB: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(2); goto label_8D02; }
label_8CED:;
    /* $8CED: 86 */ maybe_trigger_vblank(3); nes_write(0x6E, g_cpu.X);
label_8CEF:;
    /* $8CEF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x613A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CF2:;
    /* $8CF2: 8D */ maybe_trigger_vblank(4); nes_write(0x6036, g_cpu.A);
label_8CF5:;
    /* $8CF5: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62A2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CF8:;
    /* $8CF8: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8CFD; }
label_8CFA:;
    /* $8CFA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CFC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCD76, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CFA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CFD:;
    /* $8CFD: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6036); FLAG_NZ(g_cpu.X);
label_8D00:;
    /* $8D00: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8CED;
    }
label_8D02:;
    /* $8D02: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6600); FLAG_NZ(g_cpu.A);
label_8D05:;
    /* $8D05: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D16; }
label_8D07:;
    /* $8D07: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x49); FLAG_NZ(g_cpu.A);
label_8D09:;
    /* $8D09: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8D0A:;
    /* $8D0A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x38; FLAG_NZ(g_cpu.A);
label_8D0C:;
    /* $8D0C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D0E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D0C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D0F:;
    /* $8D0F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D11); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA000, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D0F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D12:;
    /* $8D12: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D13:;
    /* $8D13: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D15); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D13, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D16:;
    /* $8D16: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D18); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7AE, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D16, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D19:;
    /* $8D19: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6035); FLAG_NZ(g_cpu.X);
label_8D1C:;
    /* $8D1C: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8D6D; }
label_8D1E:;
    /* $8D1E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8D1F:;
    /* $8D1F: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8D20:;
    /* $8D20: 85 */ maybe_trigger_vblank(3); nes_write(0x6E, g_cpu.A);
label_8D22:;
    /* $8D22: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x615E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D25:;
    /* $8D25: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6170 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8D28:;
    /* $8D28: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D2A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7A5, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D28, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D2B:;
    /* $8D2B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D2E:;
    /* $8D2E: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8D66; }
label_8D30:;
    /* $8D30: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D32); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD787, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D30, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D33:;
    /* $8D33: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6182 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D36:;
    /* $8D36: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_8D39:;
    /* $8D39: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6194 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3C:;
    /* $8D3C: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_8D3F:;
    /* $8D3F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D42:;
    /* $8D42: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8D44:;
    /* $8D44: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D66; }
label_8D46:;
    /* $8D46: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D48:;
    /* $8D48: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D49:;
    /* $8D49: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8D4C; }
label_8D4B:;
    /* $8D4B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D4C:;
    /* $8D4C: 84 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.Y);
label_8D4E:;
    /* $8D4E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8D4F:;
    /* $8D4F: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x62D8 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D52:;
    /* $8D52: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_8D54:;
    /* $8D54: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x17); FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x62EA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D59:;
    /* $8D59: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8D5B:;
    /* $8D5B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8D5D:;
    /* $8D5D: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D5F:;
    /* $8D5F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8D60:;
    /* $8D60: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D61:;
    /* $8D61: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D63:;
    /* $8D63: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D65); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7AB, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D63, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D66:;
    /* $8D66: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D67:;
    /* $8D67: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8D68:;
    /* $8D68: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8D6B:;
    /* $8D6B: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D1E;
    }
label_8D6D:;
    /* $8D6D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D6F:;
    /* $8D6F: 8D */ maybe_trigger_vblank(4); nes_write(0x01A5, g_cpu.A);
label_8D72:;
    /* $8D72: EE */ maybe_trigger_vblank(6); { uint16_t a=0x603D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D75:;
    /* $8D75: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8D76:;
    /* $8D76: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x630E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D79:;
    /* $8D79: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8D7E; }
label_8D7B:;
    /* $8D7B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D7D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD787, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D7B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D7E:;
    /* $8D7E: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8D81:;
    /* $8D81: 84 */ maybe_trigger_vblank(3); nes_write(0x6F, g_cpu.Y);
label_8D83:;
    /* $8D83: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6320 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D86:;
    /* $8D86: 8D */ maybe_trigger_vblank(4); nes_write(0x6037, g_cpu.A);
label_8D89:;
    /* $8D89: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D8B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCDAD, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D89, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D8C:;
    /* $8D8C: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6037); FLAG_NZ(g_cpu.Y);
label_8D8F:;
    /* $8D8F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D81;
    }
label_8D91:;
    /* $8D91: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D93:;
    /* $8D93: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61A6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D96:;
    /* $8D96: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8D99:;
    /* $8D99: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D9B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7A5, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D99, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D9C:;
    /* $8D9C: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D9E:;
    /* $8D9E: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62A2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DA1:;
    /* $8DA1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DA3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DA1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DA4:;
    /* $8DA4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x627E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DA7:;
    /* $8DA7: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6290 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8DAA:;
    /* $8DAA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD7A5, -1); return;
label_8DCB:;
    /* $8DCB: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCD:;
    /* $8DCD: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCE:;
    /* $8DCE: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD0:;
    /* $8DD0: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DD1:;
    /* $8DD1: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x21; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD3:;
    /* $8DD3: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8DD5:;
    /* $8DD5: 85 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A);
label_8DD7:;
    /* $8DD7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x21); FLAG_NZ(g_cpu.A);
label_8DD9:;
    /* $8DD9: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x64 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x64); g_cpu.A=r&0xFF; }
label_8DDB:;
    /* $8DDB: 85 */ maybe_trigger_vblank(3); nes_write(0x21, g_cpu.A);
label_8DDD:;
    /* $8DDD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8DDF:;
    /* $8DDF: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE1:;
    /* $8DE1: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x50; g_cpu.C=(g_cpu.A>=0x50)?1:0; FLAG_NZ(r&0xFF); }
label_8DE3:;
    /* $8DE3: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8E03; }
label_8DE5:;
    /* $8DE5: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE6:;
    /* $8DE6: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8DE8:;
    /* $8DE8: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DEB:;
    /* $8DEB: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8DEC:;
    /* $8DEC: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8DED:;
    /* $8DED: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x50; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8DEF:;
    /* $8DEF: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF0:;
    /* $8DF0: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF2:;
    /* $8DF2: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8DF3:;
    /* $8DF3: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8DF4:;
    /* $8DF4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCEAF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DF7:;
    /* $8DF7: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_8DFA:;
    /* $8DFA: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCEB8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DFD:;
    /* $8DFD: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_8E00:;
    /* $8E00: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_trace_indirect_jump(0x8E00, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
label_8E03:;
    /* $8E03: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8E04:;
    /* $8E04: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCE31 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E07:;
    /* $8E07: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_8E0A:;
    /* $8E0A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCE70 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E0D:;
    /* $8E0D: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_8E10:;
    /* $8E10: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_trace_indirect_jump(0x8E10, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
label_98A9:;
    /* $98A9: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDC); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98AB:;
    /* $98AB: 85 */ maybe_trigger_vblank(3); nes_write(0xDC, g_cpu.A);
label_98AD:;
    /* $98AD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_98AF:;
    /* $98AF: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE3); FLAG_NZ(g_cpu.A);
label_98B1:;
    /* $98B1: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_98B4; }
label_98B3:;
    /* $98B3: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_98B4:;
    /* $98B4: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDD); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98B6:;
    /* $98B6: 85 */ maybe_trigger_vblank(3); nes_write(0xDD, g_cpu.A);
label_98B8:;
    /* $98B8: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_98B9:;
    /* $98B9: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98BB:;
    /* $98BB: 85 */ maybe_trigger_vblank(3); nes_write(0xDE, g_cpu.A);
label_98BD:;
    /* $98BD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE4); FLAG_NZ(g_cpu.A);
label_98BF:;
    /* $98BF: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_98C0:;
    /* $98C0: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98C2:;
    /* $98C2: 85 */ maybe_trigger_vblank(3); nes_write(0xDF, g_cpu.A);
label_98C4:;
    /* $98C4: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_98C6:;
    /* $98C6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE5); FLAG_NZ(g_cpu.A);
label_98C8:;
    /* $98C8: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_98CB; }
label_98CA:;
    /* $98CA: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_98CB:;
    /* $98CB: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98CD:;
    /* $98CD: 85 */ maybe_trigger_vblank(3); nes_write(0xE0, g_cpu.A);
label_98CF:;
    /* $98CF: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_98D0:;
    /* $98D0: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98D2:;
    /* $98D2: 85 */ maybe_trigger_vblank(3); nes_write(0xE1, g_cpu.A);
label_98D4:;
    /* $98D4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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

void func_8CCA_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CCA_b31");
#endif
    func_884B_b31_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8DCB_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DCB_b31");
#endif
    func_884B_b31_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C05_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C05_b31");
#endif
    func_884B_b31_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C85_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C85_b31");
#endif
    func_884B_b31_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_98A9_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98A9_b31");
#endif
    func_884B_b31_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8940_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8940_b31");
#endif
label_8940:;
    /* $8940: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8942:;
    /* $8942: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x85 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8944:;
    /* $8944: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8946:;
    /* $8946: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8946); return;
}

void func_8A27_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A27_b31");
#endif
label_8A27:;
    /* $8A27: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x98; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8A29:;
    /* $8A29: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8A2A:;
    /* $8A2A: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0xED + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xED); g_cpu.A=r&0xFF; }
label_8A2C:;
    /* $8A2C: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_8A2E:;
    /* $8A2E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x66; FLAG_NZ(g_cpu.A);
label_8A30:;
    /* $8A30: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8A32:;
    /* $8A32: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8A34:;
    /* $8A34: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8A35:;
    /* $8A35: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_8A37:;
    /* $8A37: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xC0; FLAG_NZ(g_cpu.A);
label_8A39:;
    /* $8A39: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8A3B:;
    /* $8A3B: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8A3C:;
    /* $8A3C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_8A3E:;
    /* $8A3E: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8A3F:;
    /* $8A3F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8A40:;
    /* $8A40: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8A41:;
    /* $8A41: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8A42:;
    /* $8A42: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x23; FLAG_NZ(g_cpu.A);
label_8A44:;
    /* $8A44: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_8A46:;
    /* $8A46: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8A48:;
    /* $8A48: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8A4A:;
    /* $8A4A: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_8A4C:;
    /* $8A4C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC175, -1); return;
}

void func_8EAB_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EAB_b31");
#endif
label_8EAB:;
    /* $8EAB: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAD:;
    /* $8EAD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E82), -1); return; }
label_8EAF:;
    /* $8EAF: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xF2; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EB1:;
    /* $8EB1: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E92), -1); return; }
label_8EC1:;
    /* $8EC1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ maybe_trigger_vblank(4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_8E0C_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E0C_b31");
#endif
label_8E0C:;
    /* $8E0C: CE */ maybe_trigger_vblank(6); { uint16_t a=0x398D; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E0F:;
    /* $8E0F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8504: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0506); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC555, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8504, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8507:;
    /* $8507: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0509); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8507, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_850A:;
    /* $850A: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_850C:;
    /* $850C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8504;
    }
label_850E:;
    /* $850E: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8510:;
    /* $8510: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8504;
    }
label_8512:;
    /* $8512: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8513:;
    /* $8513: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8514:;
    /* $8514: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC446, -1); return;
}

void func_851E_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_851E_b31");
#endif
label_851E:;
    /* $851E: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8520:;
    /* $8520: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_8521:;
    /* $8521: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8522:;
    /* $8522: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_851E;
    }
label_8524:;
    /* $8524: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0526); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8524, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8527:;
    /* $8527: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8529:;
    /* $8529: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0517), -1); return; }
label_852B:;
    /* $852B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_852D:;
    /* $852D: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0517), -1); return; }
label_852F:;
    /* $852F: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8530:;
    /* $8530: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8531:;
    /* $8531: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC446, -1); return;
}

void func_8517_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8520;
    }
label_8517:;
    /* $8517: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0519); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC555, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8517, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_851A:;
    /* $851A: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_851C:;
    /* $851C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_851E:;
    /* $851E: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8520:;
    /* $8520: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_8521:;
    /* $8521: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8522:;
    /* $8522: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_851E;
    }
label_8524:;
    /* $8524: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0526); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC562, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8524, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8527:;
    /* $8527: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8529:;
    /* $8529: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8517;
    }
label_852B:;
    /* $852B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_852D:;
    /* $852D: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8517;
    }
label_852F:;
    /* $852F: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8530:;
    /* $8530: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8531:;
    /* $8531: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC446, -1); return;
}

void func_8517_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8517_b31");
#endif
    func_8517_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8520_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8520_b31");
#endif
    func_8517_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A904_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A931;
        case 2: goto label_A922;
        case 3: goto label_A920;
    }
label_A904:;
    /* $A904: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_A906:;
    /* $A906: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A909:;
    /* $A909: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A92E; }
label_A90B:;
    /* $A90B: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_A90D:;
    /* $A90D: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x057E); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A910:;
    /* $A910: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A92E; }
label_A912:;
    /* $A912: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A914:;
    /* $A914: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A916:;
    /* $A916: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A91E; }
label_A91A:;
    /* $A91A: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A91B:;
    /* $A91B: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xED) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A91D:;
    /* $A91D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A91E:;
    /* $A91E: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A920:;
    /* $A920: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A92E; }
label_A922:;
    /* $A922: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A924:;
    /* $A924: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A926:;
    /* $A926: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A92B; }
label_A928:;
    /* $A928: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA928, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92B:;
    /* $A92B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A92C:;
    /* $A92C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A91E;
    }
label_A92E:;
    /* $A92E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A931:;
    /* $A931: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A933:;
    /* $A933: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A939; }
label_A935:;
    /* $A935: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A937:;
    /* $A937: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A939:;
    /* $A939: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A93B:;
    /* $A93B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A93D:;
    /* $A93D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A904;
    }
label_A93F:;
    /* $A93F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_A904_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A904_b31");
#endif
    func_A904_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A931_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A931_b31");
#endif
    func_A904_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A922_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A922_b31");
#endif
    func_A904_b31_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A920_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A920_b31");
#endif
    func_A904_b31_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8127_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8140;
    }
label_8127:;
    /* $8127: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0129); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC175, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8127, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_812A:;
    /* $812A: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_812C:;
    /* $812C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8174; }
label_812E:;
    /* $812E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8130:;
    /* $8130: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_813D; }
label_8132:;
    /* $8132: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x16); FLAG_NZ(g_cpu.A);
label_8134:;
    /* $8134: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8135:;
    /* $8135: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8137:;
    /* $8137: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_8139:;
    /* $8139: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_813D; }
label_813B:;
    /* $813B: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x17; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_813D:;
    /* $813D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_813F:;
    /* $813F: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8140:;
    /* $8140: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_8142:;
    /* $8142: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8144:;
    /* $8144: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8127;
    }
label_8146:;
    /* $8146: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8148:;
    /* $8148: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC127, -1); return;
label_8174:;
    /* $8174: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8127_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8127_b31");
#endif
    func_8127_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8140_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8140_b31");
#endif
    func_8127_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A05B_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A05B_b31");
#endif
label_A05B:;
    /* $A05B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A05D:;
    /* $A05D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A05F:;
    /* $A05F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A06D; }
label_A061:;
    /* $A061: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A062:;
    /* $A062: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A064:;
    /* $A064: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x0B; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A066:;
    /* $A066: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x0B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A068:;
    /* $A068: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A069:;
    /* $A069: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A061;
    }
label_A06B:;
    /* $A06B: 85 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.A);
label_A06D:;
    /* $A06D: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_A06F:;
    /* $A06F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A07B; }
label_A071:;
    /* $A071: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A072:;
    /* $A072: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A074:;
    /* $A074: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A076:;
    /* $A076: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A078:;
    /* $A078: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A079:;
    /* $A079: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A071;
    }
label_A07B:;
    /* $A07B: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x08); FLAG_NZ(g_cpu.X);
label_A07D:;
    /* $A07D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A07F:;
    /* $A07F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0A); FLAG_NZ(g_cpu.Y);
label_A081:;
    /* $A081: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A087; }
label_A083:;
    /* $A083: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A085:;
    /* $A085: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0A3; }
label_A087:;
    /* $A087: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0089); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC56B, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA087, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A08A:;
    /* $A08A: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_A08C:;
    /* $A08C: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_A08E:;
    /* $A08E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A090:;
    /* $A090: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A092:;
    /* $A092: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0E2 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A095:;
    /* $A095: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0A0; }
label_A097:;
    /* $A097: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0A3; }
label_A099:;
    /* $A099: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_A09B:;
    /* $A09B: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0D1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A09E:;
    /* $A09E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0A3; }
label_A0A0:;
    /* $A0A0: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A0A1:;
    /* $A0A1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A090;
    }
label_A0A3:;
    /* $A0A3: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0A4:;
    /* $A0A4: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A0A5:;
    /* $A0A5: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A0A7:;
    /* $A0A7: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A0A8:;
    /* $A0A8: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0AA:;
    /* $A0AA: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0B2; }
label_A0AC:;
    /* $A0AC: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A0AE:;
    /* $A0AE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A0B0:;
    /* $A0B0: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0B2:;
    /* $A0B2: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0B4:;
    /* $A0B4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0BC; }
label_A0B6:;
    /* $A0B6: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A0B8:;
    /* $A0B8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_A0BA:;
    /* $A0BA: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0BC:;
    /* $A0BC: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A0BD:;
    /* $A0BD: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE0CD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0C0:;
    /* $A0C0: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_A0C2:;
    /* $A0C2: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0C3:;
    /* $A0C3: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A0C4:;
    /* $A0C4: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A0C6:;
    /* $A0C6: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0C7:;
    /* $A0C7: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A0C8:;
    /* $A0C8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0C9:;
    /* $A0C9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A0CA:;
    /* $A0CA: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A0CC:;
    /* $A0CC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8621_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8665;
    }
label_8621:;
    /* $8621: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8623:;
    /* $8623: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8625:;
    /* $8625: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8627:;
    /* $8627: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8629:;
    /* $8629: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_862B:;
    /* $862B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_862D:;
    /* $862D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8631:;
    /* $8631: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8633:;
    /* $8633: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8635:;
    /* $8635: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8637:;
    /* $8637: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8639:;
    /* $8639: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_863B:;
    /* $863B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_863D:;
    /* $863D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_863F:;
    /* $863F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8641:;
    /* $8641: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8643:;
    /* $8643: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8645:;
    /* $8645: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8647:;
    /* $8647: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8649:;
    /* $8649: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_864B:;
    /* $864B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_864D:;
    /* $864D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_864F:;
    /* $864F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8651:;
    /* $8651: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8653:;
    /* $8653: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8655:;
    /* $8655: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8657:;
    /* $8657: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8659:;
    /* $8659: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_865B:;
    /* $865B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_865D:;
    /* $865D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_865F:;
    /* $865F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8661:;
    /* $8661: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8663:;
    /* $8663: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8665:;
    /* $8665: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8667:;
    /* $8667: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8669:;
    /* $8669: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866B:;
    /* $866B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866D:;
    /* $866D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866F:;
    /* $866F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8671:;
    /* $8671: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8673:;
    /* $8673: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8675:;
    /* $8675: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8677:;
    /* $8677: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8679:;
    /* $8679: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_867B:;
    /* $867B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_867D:;
    /* $867D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_867F:;
    /* $867F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8681:;
    /* $8681: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8683:;
    /* $8683: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8685:;
    /* $8685: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8687:;
    /* $8687: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8689:;
    /* $8689: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868B:;
    /* $868B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868D:;
    /* $868D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_868F:;
    /* $868F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8691:;
    /* $8691: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8693:;
    /* $8693: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8695:;
    /* $8695: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8697:;
    /* $8697: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x85 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8699:;
    /* $8699: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8621;
    }
label_869B:;
    /* $869B: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x86) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_869D:;
    /* $869D: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x1125); FLAG_NZ(g_cpu.A);
label_86A0:;
    /* $86A0: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_86A2:;
    /* $86A2: 85 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.A);
label_86A4:;
    /* $86A4: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x10); FLAG_NZ(g_cpu.X);
label_86A6:;
    /* $86A6: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xC7DD + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86A9:;
    /* $86A9: 85 */ maybe_trigger_vblank(3); nes_write(0x0F, g_cpu.A);
label_86AB:;
    /* $86AB: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_86AC:;
    /* $86AC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_86AE:;
    /* $86AE: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86B1:;
    /* $86B1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_86B3:;
    /* $86B3: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86B6:;
    /* $86B6: 85 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.A);
label_86B8:;
    /* $86B8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_86BA:;
    /* $86BA: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86BD:;
    /* $86BD: 85 */ maybe_trigger_vblank(3); nes_write(0x0F, g_cpu.A);
label_86BF:;
    /* $86BF: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_86C1:;
    /* $86C1: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_86C3:;
    /* $86C3: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_86C9; }
label_86C5:;
    /* $86C5: 85 */ maybe_trigger_vblank(3); nes_write(0x0D, g_cpu.A);
label_86C7:;
    /* $86C7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_86C9:;
    /* $86C9: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_86CA:;
    /* $86CA: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0D); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86CC:;
    /* $86CC: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_86CD:;
    /* $86CD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_86CF:;
    /* $86CF: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC6DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86D2:;
    /* $86D2: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_86D4:;
    /* $86D4: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_86D6:;
    /* $86D6: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC7DD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_86D9:;
    /* $86D9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_86DA:;
    /* $86DA: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_86DC:;
    /* $86DC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8621_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8621_b31");
#endif
    func_8621_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8665_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8665_b31");
#endif
    func_8621_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A91E_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A91E_b31");
#endif
label_A91E:;
    /* $A91E: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A920:;
    /* $A920: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A92E; }
label_A922:;
    /* $A922: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0xEF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A924:;
    /* $A924: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A926:;
    /* $A926: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A92B; }
label_A928:;
    /* $A928: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x092A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E9BB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA928, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A92B:;
    /* $A92B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A92C:;
    /* $A92C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A91E;
    }
label_A92E:;
    /* $A92E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A931:;
    /* $A931: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A933:;
    /* $A933: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A939; }
label_A935:;
    /* $A935: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A937:;
    /* $A937: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A939:;
    /* $A939: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A93B:;
    /* $A93B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A93D:;
    /* $A93D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0904), -1); return; }
label_A93F:;
    /* $A93F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0941); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F03B(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A942:;
    /* $A942: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F061(); g_code_window_base = _swb; } return;
}

void func_895D_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_895D_b31");
#endif
label_895D:;
    /* $895D: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0182 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8960:;
    /* $8960: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0962); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC9B1, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8960, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8963:;
    /* $8963: 99 */ maybe_trigger_vblank(5); nes_write((0x0100 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8966:;
    /* $8966: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8967:;
    /* $8967: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_895D;
    }
label_8969:;
    /* $8969: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x70; FLAG_NZ(g_cpu.A);
label_896B:;
    /* $896B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC9; FLAG_NZ(g_cpu.X);
label_896D:;
    /* $896D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC0DA, -1); return;
}

void func_82D7_b31_body(int _entry) {
    switch (_entry) {
        case 1: goto label_82D9;
    }
label_82D7:;
    /* $82D7: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_82D9:;
    /* $82D9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02DB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC301, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82D9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82DC:;
    /* $82DC: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x14); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_82DE:;
    /* $82DE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_82D7;
    }
label_82E0:;
    /* $82E0: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82E2:;
    /* $82E2: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A);
label_82E4:;
    /* $82E4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0C; g_cpu.C=(g_cpu.A>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_82E6:;
    /* $82E6: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_82EE; }
label_82E8:;
    /* $82E8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82EA:;
    /* $82EA: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF3; FLAG_NZ(g_cpu.A);
label_82EC:;
    /* $82EC: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_82EE:;
    /* $82EE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82F0:;
    /* $82F0: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_82F2:;
    /* $82F2: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_82F4:;
    /* $82F4: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_82FC; }
label_82F6:;
    /* $82F6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82F8:;
    /* $82F8: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFC; FLAG_NZ(g_cpu.A);
label_82FA:;
    /* $82FA: 85 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.A);
label_82FC:;
    /* $82FC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x14); FLAG_NZ(g_cpu.A);
label_82FE:;
    /* $82FE: 95 */ maybe_trigger_vblank(4); nes_write((0x3A + g_cpu.X) & 0xFF, g_cpu.A);
label_8300:;
    /* $8300: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_82D7_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82D7_b31");
#endif
    func_82D7_b31_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_82D9_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82D9_b31");
#endif
    func_82D7_b31_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8E82_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E82_b31");
#endif
label_8E82:;
    /* $8E82: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD4) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E84:;
    /* $8E84: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD5 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E86:;
    /* $8E86: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xCF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E88:;
    /* $8E88: CF */ maybe_trigger_vblank(6); { uint16_t a=0xD5CF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E8B:;
    /* $8E8B: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8D:;
    /* $8E8D: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8F:;
    /* $8E8F: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E91:;
    /* $8E91: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xCE + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E93:;
    /* $8E93: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E95:;
    /* $8E95: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E97:;
    /* $8E97: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E99:;
    /* $8E99: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E9A:;
    /* $8E9A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E6C), -1); return; }
label_8E9C:;
    /* $8E9C: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E9E:;
    /* $8E9E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E70), -1); return; }
label_8EA0:;
    /* $8EA0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E72), -1); return; }
label_8EA2:;
    /* $8EA2: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA4:;
    /* $8EA4: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA6:;
    /* $8EA6: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA8:;
    /* $8EA8: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAA:;
    /* $8EAA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7D), -1); return; }
label_8EAC:;
    /* $8EAC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7E), -1); return; }
label_8EAE:;
    /* $8EAE: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EB0:;
    /* $8EB0: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8EB1:;
    /* $8EB1: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E92), -1); return; }
label_8EC1:;
    /* $8EC1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ maybe_trigger_vblank(4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_8E92_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E92_b31");
#endif
label_8E92:;
    /* $8E92: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD5D5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E95:;
    /* $8E95: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E97:;
    /* $8E97: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E99:;
    /* $8E99: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E9A:;
    /* $8E9A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E6C), -1); return; }
label_8E9C:;
    /* $8E9C: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E9E:;
    /* $8E9E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E70), -1); return; }
label_8EA0:;
    /* $8EA0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E72), -1); return; }
label_8EA2:;
    /* $8EA2: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA4:;
    /* $8EA4: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA6:;
    /* $8EA6: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA8:;
    /* $8EA8: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAA:;
    /* $8EAA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7D), -1); return; }
label_8EAC:;
    /* $8EAC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7E), -1); return; }
label_8EAE:;
    /* $8EAE: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EB0:;
    /* $8EB0: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8EB1:;
    /* $8EB1: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E92;
    }
label_8EC1:;
    /* $8EC1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ maybe_trigger_vblank(4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_8E6C_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E6C_b31");
#endif
label_8E6C:;
    /* $8E6C: 86 */ maybe_trigger_vblank(3); nes_write(0x81, g_cpu.X);
label_8E6E:;
    /* $8E6E: CB */ maybe_trigger_vblank(2); { uint8_t t=(uint8_t)(g_cpu.A & g_cpu.X); g_cpu.C=(t>=0x0F)?1:0; g_cpu.X=(t-0x0F)&0xFF; FLAG_NZ(g_cpu.X); }
label_8E70:;
    /* $8E70: CE */ maybe_trigger_vblank(6); { uint16_t a=0xCFCE; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E73:;
    /* $8E73: CF */ maybe_trigger_vblank(6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E76:;
    /* $8E76: CF */ maybe_trigger_vblank(6); { uint16_t a=0xD3D3; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E79:;
    /* $8E79: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD2) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E7B:;
    /* $8E7B: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E7C:;
    /* $8E7C: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD4) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E7E:;
    /* $8E7E: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E80:;
    /* $8E80: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E81:;
    /* $8E81: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E83:;
    /* $8E83: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E85:;
    /* $8E85: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD4 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E87:;
    /* $8E87: CF */ maybe_trigger_vblank(6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E8A:;
    /* $8E8A: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8C:;
    /* $8E8C: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8E:;
    /* $8E8E: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E90:;
    /* $8E90: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E92:;
    /* $8E92: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD5D5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E95:;
    /* $8E95: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E97:;
    /* $8E97: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E99:;
    /* $8E99: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E9A:;
    /* $8E9A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E6C;
    }
label_8E9C:;
    /* $8E9C: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E9E:;
    /* $8E9E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E70;
    }
label_8EA0:;
    /* $8EA0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E72), -1); return; }
label_8EA2:;
    /* $8EA2: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA4:;
    /* $8EA4: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA6:;
    /* $8EA6: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA8:;
    /* $8EA8: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAA:;
    /* $8EAA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7D), -1); return; }
label_8EAC:;
    /* $8EAC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E7E;
    }
label_8EAE:;
    /* $8EAE: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EB0:;
    /* $8EB0: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8EB1:;
    /* $8EB1: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E92;
    }
label_8EC1:;
    /* $8EC1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ maybe_trigger_vblank(4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_8E70_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E70_b31");
#endif
label_8E70:;
    /* $8E70: CE */ maybe_trigger_vblank(6); { uint16_t a=0xCFCE; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E73:;
    /* $8E73: CF */ maybe_trigger_vblank(6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E76:;
    /* $8E76: CF */ maybe_trigger_vblank(6); { uint16_t a=0xD3D3; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E79:;
    /* $8E79: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD2) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E7B:;
    /* $8E7B: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E7C:;
    /* $8E7C: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD4) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E7E:;
    /* $8E7E: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E80:;
    /* $8E80: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E81:;
    /* $8E81: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E83:;
    /* $8E83: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E85:;
    /* $8E85: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD4 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E87:;
    /* $8E87: CF */ maybe_trigger_vblank(6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E8A:;
    /* $8E8A: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8C:;
    /* $8E8C: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8E:;
    /* $8E8E: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E90:;
    /* $8E90: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E92:;
    /* $8E92: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD5D5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E95:;
    /* $8E95: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E97:;
    /* $8E97: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E99:;
    /* $8E99: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E9A:;
    /* $8E9A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E6C), -1); return; }
label_8E9C:;
    /* $8E9C: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E9E:;
    /* $8E9E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E70;
    }
label_8EA0:;
    /* $8EA0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E72), -1); return; }
label_8EA2:;
    /* $8EA2: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA4:;
    /* $8EA4: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA6:;
    /* $8EA6: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA8:;
    /* $8EA8: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAA:;
    /* $8EAA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7D), -1); return; }
label_8EAC:;
    /* $8EAC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E7E;
    }
label_8EAE:;
    /* $8EAE: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EB0:;
    /* $8EB0: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8EB1:;
    /* $8EB1: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E92;
    }
label_8EC1:;
    /* $8EC1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ maybe_trigger_vblank(4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_8E72_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E72_b31");
#endif
label_8E72:;
    /* $8E72: CF */ maybe_trigger_vblank(6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E75:;
    /* $8E75: CF */ maybe_trigger_vblank(6); { uint16_t a=0xD3CF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E78:;
    /* $8E78: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E7A:;
    /* $8E7A: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E7B:;
    /* $8E7B: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E7C:;
    /* $8E7C: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD4) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E7E:;
    /* $8E7E: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E80:;
    /* $8E80: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E81:;
    /* $8E81: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E83:;
    /* $8E83: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E85:;
    /* $8E85: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD4 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E87:;
    /* $8E87: CF */ maybe_trigger_vblank(6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E8A:;
    /* $8E8A: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8C:;
    /* $8E8C: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8E:;
    /* $8E8E: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E90:;
    /* $8E90: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E92:;
    /* $8E92: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD5D5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E95:;
    /* $8E95: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E97:;
    /* $8E97: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E99:;
    /* $8E99: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E9A:;
    /* $8E9A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E6C), -1); return; }
label_8E9C:;
    /* $8E9C: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E9E:;
    /* $8E9E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E70), -1); return; }
label_8EA0:;
    /* $8EA0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E72;
    }
label_8EA2:;
    /* $8EA2: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA4:;
    /* $8EA4: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA6:;
    /* $8EA6: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA8:;
    /* $8EA8: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAA:;
    /* $8EAA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7D), -1); return; }
label_8EAC:;
    /* $8EAC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E7E;
    }
label_8EAE:;
    /* $8EAE: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EB0:;
    /* $8EB0: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8EB1:;
    /* $8EB1: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E92;
    }
label_8EC1:;
    /* $8EC1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ maybe_trigger_vblank(4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_8E7D_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E7D_b31");
#endif
label_8E7D:;
    /* $8E7D: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E7F:;
    /* $8E7F: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E80:;
    /* $8E80: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E81:;
    /* $8E81: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E83:;
    /* $8E83: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E85:;
    /* $8E85: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD4 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E87:;
    /* $8E87: CF */ maybe_trigger_vblank(6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E8A:;
    /* $8E8A: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8C:;
    /* $8E8C: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8E:;
    /* $8E8E: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E90:;
    /* $8E90: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E92:;
    /* $8E92: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD5D5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E95:;
    /* $8E95: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E97:;
    /* $8E97: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E99:;
    /* $8E99: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E9A:;
    /* $8E9A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E6C), -1); return; }
label_8E9C:;
    /* $8E9C: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E9E:;
    /* $8E9E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E70), -1); return; }
label_8EA0:;
    /* $8EA0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E72), -1); return; }
label_8EA2:;
    /* $8EA2: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA4:;
    /* $8EA4: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA6:;
    /* $8EA6: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA8:;
    /* $8EA8: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAA:;
    /* $8EAA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E7D;
    }
label_8EAC:;
    /* $8EAC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7E), -1); return; }
label_8EAE:;
    /* $8EAE: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EB0:;
    /* $8EB0: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8EB1:;
    /* $8EB1: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E92;
    }
label_8EC1:;
    /* $8EC1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ maybe_trigger_vblank(4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
}

void func_8E7E_b31(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E7E_b31");
#endif
label_8E7E:;
    /* $8E7E: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E80:;
    /* $8E80: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E81:;
    /* $8E81: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E83:;
    /* $8E83: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E85:;
    /* $8E85: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD4 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E87:;
    /* $8E87: CF */ maybe_trigger_vblank(6); { uint16_t a=0xCFCF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8E8A:;
    /* $8E8A: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8C:;
    /* $8E8C: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E8E:;
    /* $8E8E: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E90:;
    /* $8E90: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E92:;
    /* $8E92: CE */ maybe_trigger_vblank(6); { uint16_t a=0xD5D5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E95:;
    /* $8E95: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E97:;
    /* $8E97: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xD6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8E99:;
    /* $8E99: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8E9A:;
    /* $8E9A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E6C), -1); return; }
label_8E9C:;
    /* $8E9C: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8E9E:;
    /* $8E9E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E70), -1); return; }
label_8EA0:;
    /* $8EA0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E72), -1); return; }
label_8EA2:;
    /* $8EA2: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA4:;
    /* $8EA4: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA6:;
    /* $8EA6: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EA8:;
    /* $8EA8: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EAA:;
    /* $8EAA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E7D), -1); return; }
label_8EAC:;
    /* $8EAC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E7E;
    }
label_8EAE:;
    /* $8EAE: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x06) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EB0:;
    /* $8EB0: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8EB1:;
    /* $8EB1: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xCE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8EB3:;
    /* $8EB3: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8EB4:;
    /* $8EB4: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x59); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB6:;
    /* $8EB6: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD0EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EB9:;
    /* $8EB9: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBB:;
    /* $8EBB: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD3) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBD:;
    /* $8EBD: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8EBF:;
    /* $8EBF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8E92;
    }
label_8EC1:;
    /* $8EC1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC6:;
    /* $8EC6: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_8EC8:;
    /* $8EC8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8ECA:;
    /* $8ECA: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECD:;
    /* $8ECD: 8D */ maybe_trigger_vblank(4); nes_write(0x6037, g_cpu.A);
label_8ED0:;
    /* $8ED0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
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
    /* $CF8B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_CF8D:;
    /* $CF8D: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF8F:;
    /* $CF8F: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF90:;
    /* $CF90: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF91:;
    /* $CF91: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF93:;
    /* $CF93: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF94:;
    /* $CF94: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CF95:;
    /* $CF95: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CF97:;
    /* $CF97: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_CF98:;
    /* $CF98: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_CF9A:;
    /* $CF9A: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_CF9B:;
    /* $CF9B: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_CF9D:;
    /* $CF9D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_CF9F:;
    /* $CF9F: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6340 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_CFA2:;
    /* $CFA2: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CFA4:;
    /* $CFA4: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CFA5:;
    /* $CFA5: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x1F); FLAG_NZ(g_cpu.A);
label_CFA7:;
    /* $CFA7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_CFA9:;
    /* $CFA9: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CFAB:;
    /* $CFAB: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CFAC:;
    /* $CFAC: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x63C0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_CFAF:;
    /* $CFAF: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_CFB1:;
    /* $CFB1: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_CFB2:;
    /* $CFB2: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_CFB3:;
    /* $CFB3: 9D */ maybe_trigger_vblank(5); nes_write((0x6340 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CFB6:;
    /* $CFB6: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CFB7:;
    /* $CFB7: 9D */ maybe_trigger_vblank(5); nes_write((0x63C0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_CFBA:;
    /* $CFBA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FBC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD796, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xCFBA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_CFBD:;
    /* $CFBD: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CFBE:;
    /* $CFBE: 85 */ maybe_trigger_vblank(3); nes_write(0x1F, g_cpu.A);
label_CFC0:;
    /* $CFC0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_CFC1:;
    /* $CFC1: 85 */ maybe_trigger_vblank(3); nes_write(0x1E, g_cpu.A);
label_CFC3:;
    /* $CFC3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_CFC5:;
    /* $CFC5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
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
    /* $D5BA: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D5BC:;
    /* $D5BC: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D5BE:;
    /* $D5BE: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_D5BF:;
    /* $D5BF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD49D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D5C2:;
    /* $D5C2: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_D5C4:;
    /* $D5C4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD4A7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D5C7:;
    /* $D5C7: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_D5C9:;
    /* $D5C9: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_D5CB:;
    /* $D5CB: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D5CD:;
    /* $D5CD: 99 */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_D5D0:;
    /* $D5D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_D5D2:;
    /* $D5D2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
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
    /* $D16F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D171:;
    /* $D171: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D173:;
    /* $D173: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D175:;
    /* $D175: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_D176:;
    /* $D176: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xB8 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D178:;
    /* $D178: 95 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_D17A:;
    /* $D17A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D17B:;
    /* $D17B: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D17D:;
    /* $D17D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xCA + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D17F:;
    /* $D17F: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_D181:;
    /* $D181: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D183:;
    /* $D183: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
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
    /* $D12E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D130:;
    /* $D130: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D132:;
    /* $D132: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_D133:;
    /* $D133: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE2); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D135:;
    /* $D135: 85 */ maybe_trigger_vblank(3); nes_write(0xE2, g_cpu.A);
label_D137:;
    /* $D137: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D138:;
    /* $D138: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D13A:;
    /* $D13A: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE3); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D13C:;
    /* $D13C: 85 */ maybe_trigger_vblank(3); nes_write(0xE3, g_cpu.A);
label_D13E:;
    /* $D13E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D140:;
    /* $D140: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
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
    /* $D1B6: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D1B8:;
    /* $D1B8: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D1BA:;
    /* $D1BA: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_D1BB:;
    /* $D1BB: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D1BD:;
    /* $D1BD: 85 */ maybe_trigger_vblank(3); nes_write(0xE0, g_cpu.A);
label_D1BF:;
    /* $D1BF: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_D1C0:;
    /* $D1C0: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D1C2:;
    /* $D1C2: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D1C4:;
    /* $D1C4: 85 */ maybe_trigger_vblank(3); nes_write(0xE1, g_cpu.A);
label_D1C6:;
    /* $D1C6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_D1C8:;
    /* $D1C8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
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
    /* $D3F2: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D3F4:;
    /* $D3F4: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_D3F6:;
    /* $D3F6: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D3F8:;
    /* $D3F8: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_D3F9:;
    /* $D3F9: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x62C6 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D3FC:;
    /* $D3FC: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_D3FF:;
    /* $D3FF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_D401:;
    /* $D401: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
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
    /* $D3E5: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_D3E7:;
    /* $D3E7: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D3EA:;
    /* $D3EA: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_D3ED:;
    /* $D3ED: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_D3EF:;
    /* $D3EF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCE13, -1); return;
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
    /* $DA29: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_DA2B:;
    /* $DA2B: 8D */ maybe_trigger_vblank(4); nes_write(0x6035, g_cpu.A);
label_DA2E:;
    /* $DA2E: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6032); FLAG_NZ(g_cpu.Y);
label_DA31:;
    /* $DA31: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_DA88; }
label_DA33:;
    /* $DA33: 84 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.Y);
label_DA35:;
    /* $DA35: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_DA38:;
    /* $DA38: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_DA39:;
    /* $DA39: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6050 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DA3C:;
    /* $DA3C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFF; FLAG_NZ(g_cpu.Y);
label_DA3E:;
    /* $DA3E: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6035); FLAG_NZ(g_cpu.X);
label_DA41:;
    /* $DA41: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_DA67; }
label_DA43:;
    /* $DA43: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_DA59; }
label_DA45:;
    /* $DA45: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_DA47:;
    /* $DA47: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_DA59; }
label_DA49:;
    /* $DA49: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6050 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DA4C:;
    /* $DA4C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_DA4E:;
    /* $DA4E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_DA67; }
label_DA50:;
    /* $DA50: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_DA51:;
    /* $DA51: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_DA52:;
    /* $DA52: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_DA55:;
    /* $DA55: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_DA49;
    }
label_DA57:;
    /* $DA57: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_DA67; }
label_DA59:;
    /* $DA59: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6050 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_DA5C:;
    /* $DA5C: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_DA67; }
label_DA5E:;
    /* $DA5E: 86 */ maybe_trigger_vblank(3); nes_write(0x12, g_cpu.X);
label_DA60:;
    /* $DA60: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_DA62:;
    /* $DA62: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_DA65:;
    /* $DA65: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_DA59;
    }
label_DA67:;
    /* $DA67: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_DA69:;
    /* $DA69: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_DA6A:;
    /* $DA6A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_DA78; }
label_DA6C:;
    /* $DA6C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62B4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_DA6F:;
    /* $DA6F: 9D */ maybe_trigger_vblank(5); nes_write((0x62B4 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DA72:;
    /* $DA72: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_DA73:;
    /* $DA73: 99 */ maybe_trigger_vblank(5); nes_write((0x62B4 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_DA76:;
    /* $DA76: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_DA81; }
label_DA78:;
    /* $DA78: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6035); FLAG_NZ(g_cpu.A);
label_DA7B:;
    /* $DA7B: 9D */ maybe_trigger_vblank(5); nes_write((0x62B4 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DA7E:;
    /* $DA7E: 8E */ maybe_trigger_vblank(4); nes_write(0x6035, g_cpu.X);
label_DA81:;
    /* $DA81: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_DA83:;
    /* $DA83: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x613A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_DA86:;
    /* $DA86: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_DA33;
    }
label_DA88:;
    /* $DA88: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $F32D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x132F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F677(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xF32D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_F330:;
    /* $F330: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF33E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F333:;
    /* $F333: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_F335:;
    /* $F335: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF356 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F338:;
    /* $F338: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F339:;
    /* $F339: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xF34A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_F33C:;
    /* $F33C: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_F33D:;
    /* $F33D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _lo=g_ram[0x100+g_cpu.S]; g_cpu.S++; uint8_t _hi=g_ram[0x100+g_cpu.S]; call_by_address_tail(((uint16_t)_hi<<8|_lo)+1, -1); }
    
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
    /* $D6D3: 63 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x68 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_D6D5:;
    /* $D6D5: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_D6D6:;
    /* $D6D6: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $D9BC: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x60 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_D9BE:;
    /* $D9BE: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_D9BF:;
    /* $D9BF: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9C1:;
    /* $D9C1: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_D9C3:;
    /* $D9C3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9C6:;
    /* $D9C6: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9C8:;
    /* $D9C8: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_D9CA:;
    /* $D9CA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_D9E0; }
label_D9CC:;
    /* $D9CC: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6A); FLAG_NZ(g_cpu.Y);
label_D9CE:;
    /* $D9CE: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_D9D0:;
    /* $D9D0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_D9D8; }
label_D9D2:;
    /* $D9D2: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_D9D4:;
    /* $D9D4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_D9E0; }
label_D9D6:;
    /* $D9D6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_DA01; }
label_D9D8:;
    /* $D9D8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_D9DA:;
    /* $D9DA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_DA01; }
label_D9DC:;
    /* $D9DC: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x10; g_cpu.C=(g_cpu.Y>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_D9DE:;
    /* $D9DE: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_DA01; }
label_D9E0:;
    /* $D9E0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9E3:;
    /* $D9E3: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_D9E4:;
    /* $D9E4: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9E6:;
    /* $D9E6: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_D9E8:;
    /* $D9E8: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_D9E9:;
    /* $D9E9: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_D9EC:;
    /* $D9EC: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_D9EE:;
    /* $D9EE: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_D9F0:;
    /* $D9F0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_D9F8; }
label_D9F2:;
    /* $D9F2: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xD0; g_cpu.C=(g_cpu.Y>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_D9F4:;
    /* $D9F4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_DA00; }
label_D9F6:;
    /* $D9F6: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_DA01; }
label_D9F8:;
    /* $D9F8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_D9FA:;
    /* $D9FA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_DA01; }
label_D9FC:;
    /* $D9FC: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_D9FE:;
    /* $D9FE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_DA01; }
label_DA00:;
    /* $DA00: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_DA01:;
    /* $DA01: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_DA03:;
    /* $DA03: 9D */ maybe_trigger_vblank(5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_DA06:;
    /* $DA06: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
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

