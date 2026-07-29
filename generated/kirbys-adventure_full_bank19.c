/* kirbys-adventure_full_bank19_part00.c — PRG bank 19 function bodies (sub-part 0).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_BC9A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC9A_b19");
#endif
label_BC9A:;
    /* $BC9A: DA */ nes_instruction_boundary(0xBC9A, 2); /* NOP */
label_BC9B:;
    /* $BC9B: A6 */ nes_instruction_boundary(0xBC9B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BC9D:;
    /* $BC9D: A9 */ nes_instruction_boundary(0xBC9D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BC9F:;
    /* $BC9F: 9D */ nes_instruction_boundary(0xBC9F, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BCA2:;
    /* $BCA2: 9D */ nes_instruction_boundary(0xBCA2, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BCA5:;
    /* $BCA5: 60 */ nes_instruction_boundary(0xBCA5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B698_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B698_b19");
#endif
label_B698:;
    /* $B698: A0 */ nes_instruction_boundary(0xB698, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B69A:;
    /* $B69A: A6 */ nes_instruction_boundary(0xB69A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B69C:;
    /* $B69C: BD */ nes_instruction_boundary(0xB69C, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B69F:;
    /* $B69F: D0 */ nes_instruction_boundary(0xB69F, 2); if (!g_cpu.Z) goto label_B6BA;
label_B6A1:;
    /* $B6A1: BD */ nes_instruction_boundary(0xB6A1, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6A4:;
    /* $B6A4: D9 */ nes_instruction_boundary(0xB6A4, 4); { uint8_t m=nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6A7:;
    /* $B6A7: B0 */ nes_instruction_boundary(0xB6A7, 2); if (g_cpu.C) goto label_B6B3;
label_B6A9:;
    /* $B6A9: B9 */ nes_instruction_boundary(0xB6A9, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6AC:;
    /* $B6AC: 38 */ nes_instruction_boundary(0xB6AC, 2); g_cpu.C = 1;
label_B6AD:;
    /* $B6AD: FD */ nes_instruction_boundary(0xB6AD, 4); { uint8_t m=nes_read((0x00B8 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B0:;
    /* $B6B0: A0 */ nes_instruction_boundary(0xB6B0, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B6B2:;
    /* $B6B2: 60 */ nes_instruction_boundary(0xB6B2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B6B3:;
    /* $B6B3: 38 */ nes_instruction_boundary(0xB6B3, 2); g_cpu.C = 1;
label_B6B4:;
    /* $B6B4: F9 */ nes_instruction_boundary(0xB6B4, 4); { uint8_t m=nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B7:;
    /* $B6B7: A0 */ nes_instruction_boundary(0xB6B7, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B6B9:;
    /* $B6B9: 60 */ nes_instruction_boundary(0xB6B9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B6BA:;
    /* $B6BA: 08 */ nes_instruction_boundary(0xB6BA, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B6BB:;
    /* $B6BB: A9 */ nes_instruction_boundary(0xB6BB, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_B6BD:;
    /* $B6BD: 28 */ nes_instruction_boundary(0xB6BD, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B6BE:;
    /* $B6BE: 30 */ nes_instruction_boundary(0xB6BE, 2); if (g_cpu.N) {
    nes_instruction_boundary(0xB6B0, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B6B0;
    }
label_B6C0:;
    /* $B6C0: 10 */ nes_instruction_boundary(0xB6C0, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB6B7, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B6B7;
    }
label_B6C2:;
    /* $B6C2: 85 */ nes_instruction_boundary(0xB6C2, 3); nes_write(0x10, g_cpu.A);
label_B6C4:;
    /* $B6C4: E8 */ nes_instruction_boundary(0xB6C4, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B6C5:;
    /* $B6C5: 86 */ nes_instruction_boundary(0xB6C5, 3); nes_write(0x11, g_cpu.X);
label_B6C7:;
    /* $B6C7: C8 */ nes_instruction_boundary(0xB6C7, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B6C8:;
    /* $B6C8: 84 */ nes_instruction_boundary(0xB6C8, 3); nes_write(0x12, g_cpu.Y);
label_B6CA:;
    /* $B6CA: A4 */ nes_instruction_boundary(0xB6CA, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_B6CC:;
    /* $B6CC: 20 */ nes_instruction_boundary(0xB6CC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB670, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6CC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6CF:;
    /* $B6CF: C5 */ nes_instruction_boundary(0xB6CF, 3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6D1:;
    /* $B6D1: B0 */ nes_instruction_boundary(0xB6D1, 2); if (g_cpu.C) goto label_B6DF;
label_B6D3:;
    /* $B6D3: A4 */ nes_instruction_boundary(0xB6D3, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_B6D5:;
    /* $B6D5: 20 */ nes_instruction_boundary(0xB6D5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB69A, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6D8:;
    /* $B6D8: C5 */ nes_instruction_boundary(0xB6D8, 3); { uint8_t m=nes_read(0x12); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6DA:;
    /* $B6DA: B0 */ nes_instruction_boundary(0xB6DA, 2); if (g_cpu.C) goto label_B6DF;
label_B6DC:;
    /* $B6DC: A9 */ nes_instruction_boundary(0xB6DC, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B6DE:;
    /* $B6DE: 60 */ nes_instruction_boundary(0xB6DE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B6DF:;
    /* $B6DF: A9 */ nes_instruction_boundary(0xB6DF, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B6E1:;
    /* $B6E1: 60 */ nes_instruction_boundary(0xB6E1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B771_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B771_b19");
#endif
label_B771:;
    /* $B771: 48 */ nes_instruction_boundary(0xB771, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B772:;
    /* $B772: 98 */ nes_instruction_boundary(0xB772, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B773:;
    /* $B773: A6 */ nes_instruction_boundary(0xB773, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B775:;
    /* $B775: BC */ nes_instruction_boundary(0xB775, 4); g_cpu.Y = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B778:;
    /* $B778: 99 */ nes_instruction_boundary(0xB778, 5); nes_write((0x63A0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B77B:;
    /* $B77B: 68 */ nes_instruction_boundary(0xB77B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B77C:;
    /* $B77C: 99 */ nes_instruction_boundary(0xB77C, 5); nes_write((0x6380 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B77F:;
    /* $B77F: A9 */ nes_instruction_boundary(0xB77F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B781:;
    /* $B781: 99 */ nes_instruction_boundary(0xB781, 5); nes_write((0x6360 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B784:;
    /* $B784: 99 */ nes_instruction_boundary(0xB784, 5); nes_write((0x6340 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B787:;
    /* $B787: 60 */ nes_instruction_boundary(0xB787, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF9B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF9B_b19");
#endif
label_AF9B:;
    /* $AF9B: D8 */ nes_instruction_boundary(0xAF9B, 2); g_cpu.D = 0;
label_AF9C:;
    /* $AF9C: 97 */ nes_instruction_boundary(0xAF9C, 4); nes_write((0x90 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_AF9E:;
    /* $AF9E: 16 */ nes_instruction_boundary(0xAF9E, 6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFA0:;
    /* $AFA0: 0E */ nes_instruction_boundary(0xAFA0, 6); { uint16_t a=0x2620; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFA3:;
    /* $AFA3: F8 */ nes_instruction_boundary(0xAFA3, 2); g_cpu.D = 1;
label_AFA4:;
    /* $AFA4: A9 */ nes_instruction_boundary(0xAFA4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AFA6:;
    /* $AFA6: A6 */ nes_instruction_boundary(0xAFA6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AFA8:;
    /* $AFA8: 9D */ nes_instruction_boundary(0xAFA8, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFAB:;
    /* $AFAB: 20 */ nes_instruction_boundary(0xAFAB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FAD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFAB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFAE:;
    /* $AFAE: A9 */ nes_instruction_boundary(0xAFAE, 2); g_cpu.A = 0xCA; FLAG_NZ(g_cpu.A);
label_AFB0:;
    /* $AFB0: A0 */ nes_instruction_boundary(0xAFB0, 2); g_cpu.Y = 0xAE; FLAG_NZ(g_cpu.Y);
label_AFB2:;
    /* $AFB2: 4C */ nes_instruction_boundary(0xAFB2, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_B69A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B69A_b19");
#endif
label_B69A:;
    /* $B69A: A6 */ nes_instruction_boundary(0xB69A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B69C:;
    /* $B69C: BD */ nes_instruction_boundary(0xB69C, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B69F:;
    /* $B69F: D0 */ nes_instruction_boundary(0xB69F, 2); if (!g_cpu.Z) goto label_B6BA;
label_B6A1:;
    /* $B6A1: BD */ nes_instruction_boundary(0xB6A1, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6A4:;
    /* $B6A4: D9 */ nes_instruction_boundary(0xB6A4, 4); { uint8_t m=nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6A7:;
    /* $B6A7: B0 */ nes_instruction_boundary(0xB6A7, 2); if (g_cpu.C) goto label_B6B3;
label_B6A9:;
    /* $B6A9: B9 */ nes_instruction_boundary(0xB6A9, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6AC:;
    /* $B6AC: 38 */ nes_instruction_boundary(0xB6AC, 2); g_cpu.C = 1;
label_B6AD:;
    /* $B6AD: FD */ nes_instruction_boundary(0xB6AD, 4); { uint8_t m=nes_read((0x00B8 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B0:;
    /* $B6B0: A0 */ nes_instruction_boundary(0xB6B0, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B6B2:;
    /* $B6B2: 60 */ nes_instruction_boundary(0xB6B2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B6B3:;
    /* $B6B3: 38 */ nes_instruction_boundary(0xB6B3, 2); g_cpu.C = 1;
label_B6B4:;
    /* $B6B4: F9 */ nes_instruction_boundary(0xB6B4, 4); { uint8_t m=nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B7:;
    /* $B6B7: A0 */ nes_instruction_boundary(0xB6B7, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B6B9:;
    /* $B6B9: 60 */ nes_instruction_boundary(0xB6B9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B6BA:;
    /* $B6BA: 08 */ nes_instruction_boundary(0xB6BA, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B6BB:;
    /* $B6BB: A9 */ nes_instruction_boundary(0xB6BB, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_B6BD:;
    /* $B6BD: 28 */ nes_instruction_boundary(0xB6BD, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B6BE:;
    /* $B6BE: 30 */ nes_instruction_boundary(0xB6BE, 2); if (g_cpu.N) {
    nes_instruction_boundary(0xB6B0, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B6B0;
    }
label_B6C0:;
    /* $B6C0: 10 */ nes_instruction_boundary(0xB6C0, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB6B7, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B6B7;
    }
label_B6C2:;
    /* $B6C2: 85 */ nes_instruction_boundary(0xB6C2, 3); nes_write(0x10, g_cpu.A);
label_B6C4:;
    /* $B6C4: E8 */ nes_instruction_boundary(0xB6C4, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B6C5:;
    /* $B6C5: 86 */ nes_instruction_boundary(0xB6C5, 3); nes_write(0x11, g_cpu.X);
label_B6C7:;
    /* $B6C7: C8 */ nes_instruction_boundary(0xB6C7, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B6C8:;
    /* $B6C8: 84 */ nes_instruction_boundary(0xB6C8, 3); nes_write(0x12, g_cpu.Y);
label_B6CA:;
    /* $B6CA: A4 */ nes_instruction_boundary(0xB6CA, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_B6CC:;
    /* $B6CC: 20 */ nes_instruction_boundary(0xB6CC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB670, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6CC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6CF:;
    /* $B6CF: C5 */ nes_instruction_boundary(0xB6CF, 3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6D1:;
    /* $B6D1: B0 */ nes_instruction_boundary(0xB6D1, 2); if (g_cpu.C) goto label_B6DF;
label_B6D3:;
    /* $B6D3: A4 */ nes_instruction_boundary(0xB6D3, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_B6D5:;
    /* $B6D5: 20 */ nes_instruction_boundary(0xB6D5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB69A, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6D8:;
    /* $B6D8: C5 */ nes_instruction_boundary(0xB6D8, 3); { uint8_t m=nes_read(0x12); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6DA:;
    /* $B6DA: B0 */ nes_instruction_boundary(0xB6DA, 2); if (g_cpu.C) goto label_B6DF;
label_B6DC:;
    /* $B6DC: A9 */ nes_instruction_boundary(0xB6DC, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B6DE:;
    /* $B6DE: 60 */ nes_instruction_boundary(0xB6DE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B6DF:;
    /* $B6DF: A9 */ nes_instruction_boundary(0xB6DF, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B6E1:;
    /* $B6E1: 60 */ nes_instruction_boundary(0xB6E1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8170_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8170_b19");
#endif
label_8170:;
    /* $8170: 20 */ nes_instruction_boundary(0x8170, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0172); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8170, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8173:;
    /* $8173: 20 */ nes_instruction_boundary(0x8173, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0175); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8173, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8176:;
    /* $8176: A6 */ nes_instruction_boundary(0x8176, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8178:;
    /* $8178: B0 */ nes_instruction_boundary(0x8178, 2); if (g_cpu.C) goto label_8188;
label_817A:;
    /* $817A: 4A */ nes_instruction_boundary(0x817A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_817B:;
    /* $817B: 90 */ nes_instruction_boundary(0x817B, 2); if (!g_cpu.C) goto label_8182;
label_817D:;
    /* $817D: 08 */ nes_instruction_boundary(0x817D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_817E:;
    /* $817E: 20 */ nes_instruction_boundary(0x817E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0180); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84BC, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x817E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8181:;
    /* $8181: 28 */ nes_instruction_boundary(0x8181, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8182:;
    /* $8182: F0 */ nes_instruction_boundary(0x8182, 2); if (g_cpu.Z) goto label_8187;
label_8184:;
    /* $8184: 20 */ nes_instruction_boundary(0x8184, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0186); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8503, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8184, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8187:;
    /* $8187: 60 */ nes_instruction_boundary(0x8187, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8188:;
    /* $8188: A9 */ nes_instruction_boundary(0x8188, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_818A:;
    /* $818A: 20 */ nes_instruction_boundary(0x818A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x018C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x818A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_818D:;
    /* $818D: A0 */ nes_instruction_boundary(0x818D, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_818F:;
    /* $818F: 4C */ nes_instruction_boundary(0x818F, 3); nes_cpu_instruction_boundary(0xA1BC, 2); call_by_address_tail(0xA1BC, 19); return;
}

void func_851E_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_851E_b19");
#endif
label_851E:;
    /* $851E: 38 */ nes_instruction_boundary(0x851E, 2); g_cpu.C = 1;
label_851F:;
    /* $851F: ED */ nes_instruction_boundary(0x851F, 4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8522:;
    /* $8522: 85 */ nes_instruction_boundary(0x8522, 3); nes_write(0x10, g_cpu.A);
label_8524:;
    /* $8524: B5 */ nes_instruction_boundary(0x8524, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8526:;
    /* $8526: ED */ nes_instruction_boundary(0x8526, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8529:;
    /* $8529: 85 */ nes_instruction_boundary(0x8529, 3); nes_write(0x11, g_cpu.A);
label_852B:;
    /* $852B: 20 */ nes_instruction_boundary(0x852B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x052D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x852B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_852E:;
    /* $852E: D0 */ nes_instruction_boundary(0x852E, 2); if (!g_cpu.Z) goto label_8552;
label_8530:;
    /* $8530: A5 */ nes_instruction_boundary(0x8530, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8532:;
    /* $8532: D9 */ nes_instruction_boundary(0x8532, 4); { uint8_t m=nes_read((0xA558 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8535:;
    /* $8535: B0 */ nes_instruction_boundary(0x8535, 2); if (g_cpu.C) goto label_8552;
label_8537:;
    /* $8537: B5 */ nes_instruction_boundary(0x8537, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8539:;
    /* $8539: 38 */ nes_instruction_boundary(0x8539, 2); g_cpu.C = 1;
label_853A:;
    /* $853A: ED */ nes_instruction_boundary(0x853A, 4); { uint8_t m=nes_read(0x6099); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_853D:;
    /* $853D: 85 */ nes_instruction_boundary(0x853D, 3); nes_write(0x10, g_cpu.A);
label_853F:;
    /* $853F: B5 */ nes_instruction_boundary(0x853F, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8541:;
    /* $8541: ED */ nes_instruction_boundary(0x8541, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8544:;
    /* $8544: 85 */ nes_instruction_boundary(0x8544, 3); nes_write(0x11, g_cpu.A);
label_8546:;
    /* $8546: 20 */ nes_instruction_boundary(0x8546, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0548); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8546, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8549:;
    /* $8549: D0 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.Z) goto label_8552;
label_854B:;
    /* $854B: A5 */ nes_instruction_boundary(0x854B, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_854D:;
    /* $854D: D9 */ nes_instruction_boundary(0x854D, 4); { uint8_t m=nes_read((0xA55A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8550:;
    /* $8550: 90 */ nes_instruction_boundary(0x8550, 2); if (!g_cpu.C) goto label_8553;
label_8552:;
    /* $8552: 60 */ nes_instruction_boundary(0x8552, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8553:;
    /* $8553: A0 */ nes_instruction_boundary(0x8553, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8555:;
    /* $8555: 4C */ nes_instruction_boundary(0x8555, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_97D8_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97D8_b19");
#endif
label_97D8:;
    /* $97D8: 8D */ nes_instruction_boundary(0x97D8, 4); nes_write(0x6039, g_cpu.A);
label_97DB:;
    /* $97DB: 6C */ nes_instruction_boundary(0x97DB, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_81BC_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_81BC_b19");
#endif
label_81BC:;
    /* $81BC: A9 */ nes_instruction_boundary(0x81BC, 2); g_cpu.A = 0x26; FLAG_NZ(g_cpu.A);
label_81BE:;
    /* $81BE: 8D */ nes_instruction_boundary(0x81BE, 4); nes_write(0x6031, g_cpu.A);
label_81C1:;
    /* $81C1: B9 */ nes_instruction_boundary(0x81C1, 4); g_cpu.A = nes_read((0xA1CF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81C4:;
    /* $81C4: 48 */ nes_instruction_boundary(0x81C4, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_81C5:;
    /* $81C5: B9 */ nes_instruction_boundary(0x81C5, 4); g_cpu.A = nes_read((0xA1DB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81C8:;
    /* $81C8: A8 */ nes_instruction_boundary(0x81C8, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_81C9:;
    /* $81C9: 68 */ nes_instruction_boundary(0x81C9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81CA:;
    /* $81CA: A6 */ nes_instruction_boundary(0x81CA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_81CC:;
    /* $81CC: 4C */ nes_instruction_boundary(0x81CC, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_B632_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B632_b19");
#endif
label_B632:;
    /* $B632: A6 */ nes_instruction_boundary(0xB632, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B634:;
    /* $B634: BD */ nes_instruction_boundary(0xB634, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B637:;
    /* $B637: 49 */ nes_instruction_boundary(0xB637, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B639:;
    /* $B639: 9D */ nes_instruction_boundary(0xB639, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B63C:;
    /* $B63C: BD */ nes_instruction_boundary(0xB63C, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B63F:;
    /* $B63F: 49 */ nes_instruction_boundary(0xB63F, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B641:;
    /* $B641: 9D */ nes_instruction_boundary(0xB641, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B644:;
    /* $B644: FE */ nes_instruction_boundary(0xB644, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B647:;
    /* $B647: D0 */ nes_instruction_boundary(0xB647, 2); if (!g_cpu.Z) goto label_B64C;
label_B649:;
    /* $B649: FE */ nes_instruction_boundary(0xB649, 7); { uint16_t a=(0x60F2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B64C:;
    /* $B64C: BD */ nes_instruction_boundary(0xB64C, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B64F:;
    /* $B64F: 49 */ nes_instruction_boundary(0xB64F, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B651:;
    /* $B651: 9D */ nes_instruction_boundary(0xB651, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B654:;
    /* $B654: FE */ nes_instruction_boundary(0xB654, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B657:;
    /* $B657: 20 */ nes_instruction_boundary(0xB657, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1659); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB66E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB657, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B65A:;
    /* $B65A: D0 */ nes_instruction_boundary(0xB65A, 2); if (!g_cpu.Z) goto label_B665;
label_B65C:;
    /* $B65C: BD */ nes_instruction_boundary(0xB65C, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B65F:;
    /* $B65F: 09 */ nes_instruction_boundary(0xB65F, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_B661:;
    /* $B661: 9D */ nes_instruction_boundary(0xB661, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B664:;
    /* $B664: 60 */ nes_instruction_boundary(0xB664, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B665:;
    /* $B665: BD */ nes_instruction_boundary(0xB665, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B668:;
    /* $B668: 29 */ nes_instruction_boundary(0xB668, 2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_B66A:;
    /* $B66A: 9D */ nes_instruction_boundary(0xB66A, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B66D:;
    /* $B66D: 60 */ nes_instruction_boundary(0xB66D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B7AE_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7AE_b19");
#endif
label_B7AE:;
    /* $B7AE: A6 */ nes_instruction_boundary(0xB7AE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B7B0:;
    /* $B7B0: B5 */ nes_instruction_boundary(0xB7B0, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7B2:;
    /* $B7B2: D0 */ nes_instruction_boundary(0xB7B2, 2); if (!g_cpu.Z) goto label_B7B8;
label_B7B4:;
    /* $B7B4: A0 */ nes_instruction_boundary(0xB7B4, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B7B6:;
    /* $B7B6: 98 */ nes_instruction_boundary(0xB7B6, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B7B7:;
    /* $B7B7: 60 */ nes_instruction_boundary(0xB7B7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B7B8:;
    /* $B7B8: 30 */ nes_instruction_boundary(0xB7B8, 2); if (g_cpu.N) goto label_B7CE;
label_B7BA:;
    /* $B7BA: A9 */ nes_instruction_boundary(0xB7BA, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_B7BC:;
    /* $B7BC: 9D */ nes_instruction_boundary(0xB7BC, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B7BF:;
    /* $B7BF: 9D */ nes_instruction_boundary(0xB7BF, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B7C2:;
    /* $B7C2: A9 */ nes_instruction_boundary(0xB7C2, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B7C4:;
    /* $B7C4: 9D */ nes_instruction_boundary(0xB7C4, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B7C7:;
    /* $B7C7: 9D */ nes_instruction_boundary(0xB7C7, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B7CA:;
    /* $B7CA: A0 */ nes_instruction_boundary(0xB7CA, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B7CC:;
    /* $B7CC: 98 */ nes_instruction_boundary(0xB7CC, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B7CD:;
    /* $B7CD: 60 */ nes_instruction_boundary(0xB7CD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B7CE:;
    /* $B7CE: A9 */ nes_instruction_boundary(0xB7CE, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B7D0:;
    /* $B7D0: 9D */ nes_instruction_boundary(0xB7D0, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B7D3:;
    /* $B7D3: 9D */ nes_instruction_boundary(0xB7D3, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B7D6:;
    /* $B7D6: 9D */ nes_instruction_boundary(0xB7D6, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B7D9:;
    /* $B7D9: 9D */ nes_instruction_boundary(0xB7D9, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B7DC:;
    /* $B7DC: A0 */ nes_instruction_boundary(0xB7DC, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B7DE:;
    /* $B7DE: 98 */ nes_instruction_boundary(0xB7DE, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B7DF:;
    /* $B7DF: 60 */ nes_instruction_boundary(0xB7DF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4DB_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4DB_b19");
#endif
label_A4DB:;
    /* $A4DB: AA */ nes_instruction_boundary(0xA4DB, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A4DC:;
    /* $A4DC: C8 */ nes_instruction_boundary(0xA4DC, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A4DD:;
    /* $A4DD: B1 */ nes_instruction_boundary(0xA4DD, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4DF:;
    /* $A4DF: A8 */ nes_instruction_boundary(0xA4DF, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A4E0:;
    /* $A4E0: A5 */ nes_instruction_boundary(0xA4E0, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A4E2:;
    /* $A4E2: 4C */ nes_instruction_boundary(0xA4E2, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_B6C2_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6C2_b19");
#endif
label_B6C2:;
    /* $B6C2: 85 */ nes_instruction_boundary(0xB6C2, 3); nes_write(0x10, g_cpu.A);
label_B6C4:;
    /* $B6C4: E8 */ nes_instruction_boundary(0xB6C4, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B6C5:;
    /* $B6C5: 86 */ nes_instruction_boundary(0xB6C5, 3); nes_write(0x11, g_cpu.X);
label_B6C7:;
    /* $B6C7: C8 */ nes_instruction_boundary(0xB6C7, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B6C8:;
    /* $B6C8: 84 */ nes_instruction_boundary(0xB6C8, 3); nes_write(0x12, g_cpu.Y);
label_B6CA:;
    /* $B6CA: A4 */ nes_instruction_boundary(0xB6CA, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_B6CC:;
    /* $B6CC: 20 */ nes_instruction_boundary(0xB6CC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB670, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6CC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6CF:;
    /* $B6CF: C5 */ nes_instruction_boundary(0xB6CF, 3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6D1:;
    /* $B6D1: B0 */ nes_instruction_boundary(0xB6D1, 2); if (g_cpu.C) goto label_B6DF;
label_B6D3:;
    /* $B6D3: A4 */ nes_instruction_boundary(0xB6D3, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_B6D5:;
    /* $B6D5: 20 */ nes_instruction_boundary(0xB6D5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB69A, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6D8:;
    /* $B6D8: C5 */ nes_instruction_boundary(0xB6D8, 3); { uint8_t m=nes_read(0x12); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6DA:;
    /* $B6DA: B0 */ nes_instruction_boundary(0xB6DA, 2); if (g_cpu.C) goto label_B6DF;
label_B6DC:;
    /* $B6DC: A9 */ nes_instruction_boundary(0xB6DC, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B6DE:;
    /* $B6DE: 60 */ nes_instruction_boundary(0xB6DE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B6DF:;
    /* $B6DF: A9 */ nes_instruction_boundary(0xB6DF, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B6E1:;
    /* $B6E1: 60 */ nes_instruction_boundary(0xB6E1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B788_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B788_b19");
#endif
label_B788:;
    /* $B788: A9 */ nes_instruction_boundary(0xB788, 2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_B78A:;
    /* $B78A: A6 */ nes_instruction_boundary(0xB78A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B78C:;
    /* $B78C: 18 */ nes_instruction_boundary(0xB78C, 2); g_cpu.C = 0;
label_B78D:;
    /* $B78D: 7D */ nes_instruction_boundary(0xB78D, 4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B790:;
    /* $B790: 9D */ nes_instruction_boundary(0xB790, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B793:;
    /* $B793: BD */ nes_instruction_boundary(0xB793, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B796:;
    /* $B796: 69 */ nes_instruction_boundary(0xB796, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_B798:;
    /* $B798: 9D */ nes_instruction_boundary(0xB798, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B79B:;
    /* $B79B: 60 */ nes_instruction_boundary(0xB79B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9436_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9436_b19");
#endif
label_9436:;
    /* $9436: 20 */ nes_instruction_boundary(0x9436, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1438); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9436, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9439:;
    /* $9439: C9 */ nes_instruction_boundary(0x9439, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_943B:;
    /* $943B: D0 */ nes_instruction_boundary(0x943B, 2); if (!g_cpu.Z) goto label_9449;
label_943D:;
    /* $943D: A6 */ nes_instruction_boundary(0x943D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_943F:;
    /* $943F: A9 */ nes_instruction_boundary(0x943F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9441:;
    /* $9441: 9D */ nes_instruction_boundary(0x9441, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9444:;
    /* $9444: A9 */ nes_instruction_boundary(0x9444, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9446:;
    /* $9446: 9D */ nes_instruction_boundary(0x9446, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9449:;
    /* $9449: 60 */ nes_instruction_boundary(0x9449, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B78A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B78A_b19");
#endif
label_B78A:;
    /* $B78A: A6 */ nes_instruction_boundary(0xB78A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B78C:;
    /* $B78C: 18 */ nes_instruction_boundary(0xB78C, 2); g_cpu.C = 0;
label_B78D:;
    /* $B78D: 7D */ nes_instruction_boundary(0xB78D, 4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B790:;
    /* $B790: 9D */ nes_instruction_boundary(0xB790, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B793:;
    /* $B793: BD */ nes_instruction_boundary(0xB793, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B796:;
    /* $B796: 69 */ nes_instruction_boundary(0xB796, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_B798:;
    /* $B798: 9D */ nes_instruction_boundary(0xB798, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B79B:;
    /* $B79B: 60 */ nes_instruction_boundary(0xB79B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9798_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9798_b19");
#endif
label_9798:;
    /* $9798: 84 */ nes_instruction_boundary(0x9798, 3); nes_write(0x07, g_cpu.Y);
label_979A:;
    /* $979A: B9 */ nes_instruction_boundary(0x979A, 4); g_cpu.A = nes_read((0xB7A1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_979D:;
    /* $979D: 9D */ nes_instruction_boundary(0x979D, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_97A0:;
    /* $97A0: 60 */ nes_instruction_boundary(0x97A0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B798_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B798_b19");
#endif
label_B798:;
    /* $B798: 9D */ nes_instruction_boundary(0xB798, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B79B:;
    /* $B79B: 60 */ nes_instruction_boundary(0xB79B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B1C6_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1C6_b19");
#endif
label_B1C6:;
    /* $B1C6: 19 */ nes_instruction_boundary(0xB1C6, 4); g_cpu.A |= nes_read((0x0930 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1C9:;
    /* $B1C9: BD */ nes_instruction_boundary(0xB1C9, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1CC:;
    /* $B1CC: C9 */ nes_instruction_boundary(0xB1CC, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_B1CE:;
    /* $B1CE: B0 */ nes_instruction_boundary(0xB1CE, 2); if (g_cpu.C) goto label_B1DB;
label_B1D0:;
    /* $B1D0: 90 */ nes_instruction_boundary(0xB1D0, 2); if (!g_cpu.C) goto label_B1E0;
label_B1D2:;
    /* $B1D2: BD */ nes_instruction_boundary(0xB1D2, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1D5:;
    /* $B1D5: C9 */ nes_instruction_boundary(0xB1D5, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_B1D7:;
    /* $B1D7: 90 */ nes_instruction_boundary(0xB1D7, 2); if (!g_cpu.C) goto label_B1DB;
label_B1D9:;
    /* $B1D9: B0 */ nes_instruction_boundary(0xB1D9, 2); if (g_cpu.C) goto label_B1E0;
label_B1DB:;
    /* $B1DB: A6 */ nes_instruction_boundary(0xB1DB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B1DD:;
    /* $B1DD: 4C */ nes_instruction_boundary(0xB1DD, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
label_B1E0:;
    /* $B1E0: A6 */ nes_instruction_boundary(0xB1E0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B1E2:;
    /* $B1E2: BD */ nes_instruction_boundary(0xB1E2, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1E5:;
    /* $B1E5: D0 */ nes_instruction_boundary(0xB1E5, 2); if (!g_cpu.Z) goto label_B23D;
label_B1E7:;
    /* $B1E7: BD */ nes_instruction_boundary(0xB1E7, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1EA:;
    /* $B1EA: 10 */ nes_instruction_boundary(0xB1EA, 2); if (!g_cpu.N) goto label_B211;
label_B1EC:;
    /* $B1EC: BD */ nes_instruction_boundary(0xB1EC, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1EF:;
    /* $B1EF: 18 */ nes_instruction_boundary(0xB1EF, 2); g_cpu.C = 0;
label_B1F0:;
    /* $B1F0: 69 */ nes_instruction_boundary(0xB1F0, 2); { uint16_t r = g_cpu.A + 0x25 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x25); g_cpu.A=r&0xFF; }
label_B1F2:;
    /* $B1F2: 9D */ nes_instruction_boundary(0xB1F2, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B1F5:;
    /* $B1F5: BD */ nes_instruction_boundary(0xB1F5, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1F8:;
    /* $B1F8: 69 */ nes_instruction_boundary(0xB1F8, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_B1FA:;
    /* $B1FA: 9D */ nes_instruction_boundary(0xB1FA, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B1FD:;
    /* $B1FD: 30 */ nes_instruction_boundary(0xB1FD, 2); if (g_cpu.N) goto label_B23D;
label_B1FF:;
    /* $B1FF: C9 */ nes_instruction_boundary(0xB1FF, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B201:;
    /* $B201: 90 */ nes_instruction_boundary(0xB201, 2); if (!g_cpu.C) goto label_B23D;
label_B203:;
    /* $B203: A9 */ nes_instruction_boundary(0xB203, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B205:;
    /* $B205: 9D */ nes_instruction_boundary(0xB205, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B208:;
    /* $B208: A9 */ nes_instruction_boundary(0xB208, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B20A:;
    /* $B20A: 9D */ nes_instruction_boundary(0xB20A, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B20D:;
    /* $B20D: FE */ nes_instruction_boundary(0xB20D, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B210:;
    /* $B210: 60 */ nes_instruction_boundary(0xB210, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B211:;
    /* $B211: BD */ nes_instruction_boundary(0xB211, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B214:;
    /* $B214: 38 */ nes_instruction_boundary(0xB214, 2); g_cpu.C = 1;
label_B215:;
    /* $B215: E9 */ nes_instruction_boundary(0xB215, 2); { uint8_t m=0x25; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B217:;
    /* $B217: 9D */ nes_instruction_boundary(0xB217, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B21A:;
    /* $B21A: BD */ nes_instruction_boundary(0xB21A, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B21D:;
    /* $B21D: E9 */ nes_instruction_boundary(0xB21D, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B21F:;
    /* $B21F: 9D */ nes_instruction_boundary(0xB21F, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B222:;
    /* $B222: 10 */ nes_instruction_boundary(0xB222, 2); if (!g_cpu.N) goto label_B23D;
label_B224:;
    /* $B224: 49 */ nes_instruction_boundary(0xB224, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B226:;
    /* $B226: 85 */ nes_instruction_boundary(0xB226, 3); nes_write(0x00, g_cpu.A);
label_B228:;
    /* $B228: E6 */ nes_instruction_boundary(0xB228, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B22A:;
    /* $B22A: A5 */ nes_instruction_boundary(0xB22A, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B22C:;
    /* $B22C: C9 */ nes_instruction_boundary(0xB22C, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B22E:;
    /* $B22E: 90 */ nes_instruction_boundary(0xB22E, 2); if (!g_cpu.C) goto label_B23D;
label_B230:;
    /* $B230: A9 */ nes_instruction_boundary(0xB230, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_B232:;
    /* $B232: 9D */ nes_instruction_boundary(0xB232, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B235:;
    /* $B235: A9 */ nes_instruction_boundary(0xB235, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B237:;
    /* $B237: 9D */ nes_instruction_boundary(0xB237, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B23A:;
    /* $B23A: FE */ nes_instruction_boundary(0xB23A, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B23D:;
    /* $B23D: 60 */ nes_instruction_boundary(0xB23D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B1EB_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1EB_b19");
#endif
label_B1EB:;
    /* $B1EB: 25 */ nes_instruction_boundary(0xB1EB, 3); g_cpu.A &= nes_read(0xBD); FLAG_NZ(g_cpu.A);
label_B1ED:;
    /* $B1ED: E0 */ nes_instruction_boundary(0xB1ED, 2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_B1EF:;
    /* $B1EF: 18 */ nes_instruction_boundary(0xB1EF, 2); g_cpu.C = 0;
label_B1F0:;
    /* $B1F0: 69 */ nes_instruction_boundary(0xB1F0, 2); { uint16_t r = g_cpu.A + 0x25 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x25); g_cpu.A=r&0xFF; }
label_B1F2:;
    /* $B1F2: 9D */ nes_instruction_boundary(0xB1F2, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B1F5:;
    /* $B1F5: BD */ nes_instruction_boundary(0xB1F5, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1F8:;
    /* $B1F8: 69 */ nes_instruction_boundary(0xB1F8, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_B1FA:;
    /* $B1FA: 9D */ nes_instruction_boundary(0xB1FA, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B1FD:;
    /* $B1FD: 30 */ nes_instruction_boundary(0xB1FD, 2); if (g_cpu.N) goto label_B23D;
label_B1FF:;
    /* $B1FF: C9 */ nes_instruction_boundary(0xB1FF, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B201:;
    /* $B201: 90 */ nes_instruction_boundary(0xB201, 2); if (!g_cpu.C) goto label_B23D;
label_B203:;
    /* $B203: A9 */ nes_instruction_boundary(0xB203, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B205:;
    /* $B205: 9D */ nes_instruction_boundary(0xB205, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B208:;
    /* $B208: A9 */ nes_instruction_boundary(0xB208, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B20A:;
    /* $B20A: 9D */ nes_instruction_boundary(0xB20A, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B20D:;
    /* $B20D: FE */ nes_instruction_boundary(0xB20D, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B210:;
    /* $B210: 60 */ nes_instruction_boundary(0xB210, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B211:;
    /* $B211: BD */ nes_instruction_boundary(0xB211, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B214:;
    /* $B214: 38 */ nes_instruction_boundary(0xB214, 2); g_cpu.C = 1;
label_B215:;
    /* $B215: E9 */ nes_instruction_boundary(0xB215, 2); { uint8_t m=0x25; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B217:;
    /* $B217: 9D */ nes_instruction_boundary(0xB217, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B21A:;
    /* $B21A: BD */ nes_instruction_boundary(0xB21A, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B21D:;
    /* $B21D: E9 */ nes_instruction_boundary(0xB21D, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B21F:;
    /* $B21F: 9D */ nes_instruction_boundary(0xB21F, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B222:;
    /* $B222: 10 */ nes_instruction_boundary(0xB222, 2); if (!g_cpu.N) goto label_B23D;
label_B224:;
    /* $B224: 49 */ nes_instruction_boundary(0xB224, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B226:;
    /* $B226: 85 */ nes_instruction_boundary(0xB226, 3); nes_write(0x00, g_cpu.A);
label_B228:;
    /* $B228: E6 */ nes_instruction_boundary(0xB228, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B22A:;
    /* $B22A: A5 */ nes_instruction_boundary(0xB22A, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B22C:;
    /* $B22C: C9 */ nes_instruction_boundary(0xB22C, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B22E:;
    /* $B22E: 90 */ nes_instruction_boundary(0xB22E, 2); if (!g_cpu.C) goto label_B23D;
label_B230:;
    /* $B230: A9 */ nes_instruction_boundary(0xB230, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_B232:;
    /* $B232: 9D */ nes_instruction_boundary(0xB232, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B235:;
    /* $B235: A9 */ nes_instruction_boundary(0xB235, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B237:;
    /* $B237: 9D */ nes_instruction_boundary(0xB237, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B23A:;
    /* $B23A: FE */ nes_instruction_boundary(0xB23A, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B23D:;
    /* $B23D: 60 */ nes_instruction_boundary(0xB23D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B234_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B234_b19");
#endif
label_B234:;
    /* $B234: 60 */ nes_instruction_boundary(0xB234, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_84B9_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84B9_b19");
#endif
label_84B9:;
    /* $84B9: D0 */ nes_instruction_boundary(0x84B9, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x049F), 19); return; }
label_84BB:;
    /* $84BB: A5 */ nes_instruction_boundary(0x84BB, 3); g_cpu.A = nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_84BD:;
    /* $84BD: 05 */ nes_instruction_boundary(0x84BD, 3); g_cpu.A |= nes_read(0xC8); FLAG_NZ(g_cpu.A);
label_84BF:;
    /* $84BF: A4 */ nes_instruction_boundary(0x84BF, 3); g_cpu.Y = nes_read(0xC8); FLAG_NZ(g_cpu.Y);
label_84C1:;
    /* $84C1: A4 */ nes_instruction_boundary(0x84C1, 3); g_cpu.Y = nes_read(0xC8); FLAG_NZ(g_cpu.Y);
label_84C3:;
    /* $84C3: A4 */ nes_instruction_boundary(0x84C3, 3); g_cpu.Y = nes_read(0xD7); FLAG_NZ(g_cpu.Y);
label_84C5:;
    /* $84C5: A4 */ nes_instruction_boundary(0x84C5, 3); g_cpu.Y = nes_read(0xE0); FLAG_NZ(g_cpu.Y);
label_84C7:;
    /* $84C7: A4 */ nes_instruction_boundary(0x84C7, 3); g_cpu.Y = nes_read(0xD0); FLAG_NZ(g_cpu.Y);
label_84C9:;
    /* $84C9: 4B */ nes_instruction_boundary(0x84C9, 2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_84CB:;
    /* $84CB: 0D */ nes_instruction_boundary(0x84CB, 4); g_cpu.A |= nes_read(0x5C08); FLAG_NZ(g_cpu.A);
label_84CE:;
    /* $84CE: A5 */ nes_instruction_boundary(0x84CE, 3); g_cpu.A = nes_read(0x26); FLAG_NZ(g_cpu.A);
label_84D0:;
    /* $84D0: D0 */ nes_instruction_boundary(0x84D0, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x84CB, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_84CB;
    }
label_84D2:;
    /* $84D2: A5 */ nes_instruction_boundary(0x84D2, 3); g_cpu.A = nes_read(0xC0); FLAG_NZ(g_cpu.A);
label_84D4:;
    /* $84D4: 80 */ nes_instruction_boundary(0x84D4, 2); /* NOP */
label_84D6:;
    /* $84D6: 09 */ nes_instruction_boundary(0x84D6, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_84D8:;
    /* $84D8: 9A */ nes_instruction_boundary(0x84D8, 2); g_cpu.S = g_cpu.X;
label_84D9:;
    /* $84D9: A5 */ nes_instruction_boundary(0x84D9, 3); g_cpu.A = nes_read(0x26); FLAG_NZ(g_cpu.A);
label_84DB:;
    /* $84DB: 06 */ nes_instruction_boundary(0x84DB, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84DD:;
    /* $84DD: 17 */ nes_instruction_boundary(0x84DD, 6); { uint16_t a=(0xA6 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84DF:;
    /* $84DF: A4 */ nes_instruction_boundary(0x84DF, 3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_84E1:;
    /* $84E1: 9A */ nes_instruction_boundary(0x84E1, 2); g_cpu.S = g_cpu.X;
label_84E2:;
    /* $84E2: A5 */ nes_instruction_boundary(0x84E2, 3); g_cpu.A = nes_read(0x26); FLAG_NZ(g_cpu.A);
label_84E4:;
    /* $84E4: 06 */ nes_instruction_boundary(0x84E4, 5); { uint16_t a=0x40; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84E6:;
    /* $84E6: 17 */ nes_instruction_boundary(0x84E6, 6); { uint16_t a=(0xA6 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84E8:;
    /* $84E8: A4 */ nes_instruction_boundary(0x84E8, 3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_84EA:;
    /* $84EA: AA */ nes_instruction_boundary(0x84EA, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_84EB:;
    /* $84EB: A5 */ nes_instruction_boundary(0x84EB, 3); g_cpu.A = nes_read(0x26); FLAG_NZ(g_cpu.A);
label_84ED:;
    /* $84ED: D4 */ nes_instruction_boundary(0x84ED, 4); (void)nes_read((0x53 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_84EF:;
    /* $84EF: 8C */ nes_instruction_boundary(0x84EF, 4); nes_write(0x9408, g_cpu.Y);
label_84F2:;
    /* $84F2: 17 */ nes_instruction_boundary(0x84F2, 6); { uint16_t a=(0xED + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84F4:;
    /* $84F4: A4 */ nes_instruction_boundary(0x84F4, 3); g_cpu.Y = nes_read(0x1A); FLAG_NZ(g_cpu.Y);
label_84F6:;
    /* $84F6: 9F */ nes_instruction_boundary(0x84F6, 5); /* ILLEGAL $9F — skip 3 */
label_84F9:;
    /* $84F9: 08 */ nes_instruction_boundary(0x84F9, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_84FA:;
    /* $84FA: C2 */ nes_instruction_boundary(0x84FA, 2); /* NOP */
label_84FC:;
    /* $84FC: 26 */ nes_instruction_boundary(0x84FC, 5); { uint16_t a=0xD0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84FE:;
    /* $84FE: 51 */ nes_instruction_boundary(0x84FE, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8500:;
    /* $8500: 38 */ nes_instruction_boundary(0x8500, 2); g_cpu.C = 1;
label_8501:;
    /* $8501: C0 */ nes_instruction_boundary(0x8501, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8503:;
    /* $8503: FD */ nes_instruction_boundary(0x8503, 4); { uint8_t m=nes_read((0x29D4 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8506:;
    /* $8506: 88 */ nes_instruction_boundary(0x8506, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8507:;
    /* $8507: 94 */ nes_instruction_boundary(0x8507, 4); nes_write((0x17 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8509:;
    /* $8509: 04 */ nes_instruction_boundary(0x8509, 3); (void)nes_read(0xA5); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_850B:;
    /* $850B: 20 */ nes_instruction_boundary(0x850B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x050D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA488, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x850B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_850E:;
    /* $850E: B0 */ nes_instruction_boundary(0x850E, 2); if (g_cpu.C) goto label_8552;
label_8510:;
    /* $8510: 20 */ nes_instruction_boundary(0x8510, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0512); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 19)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8510, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8513:;
    /* $8513: A0 */ nes_instruction_boundary(0x8513, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_8515:;
    /* $8515: 90 */ nes_instruction_boundary(0x8515, 2); if (!g_cpu.C) goto label_8555;
label_8517:;
    /* $8517: A6 */ nes_instruction_boundary(0x8517, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8519:;
    /* $8519: BC */ nes_instruction_boundary(0x8519, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_851C:;
    /* $851C: B5 */ nes_instruction_boundary(0x851C, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_851E:;
    /* $851E: 38 */ nes_instruction_boundary(0x851E, 2); g_cpu.C = 1;
label_851F:;
    /* $851F: ED */ nes_instruction_boundary(0x851F, 4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8522:;
    /* $8522: 85 */ nes_instruction_boundary(0x8522, 3); nes_write(0x10, g_cpu.A);
label_8524:;
    /* $8524: B5 */ nes_instruction_boundary(0x8524, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8526:;
    /* $8526: ED */ nes_instruction_boundary(0x8526, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8529:;
    /* $8529: 85 */ nes_instruction_boundary(0x8529, 3); nes_write(0x11, g_cpu.A);
label_852B:;
    /* $852B: 20 */ nes_instruction_boundary(0x852B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x052D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x852B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_852E:;
    /* $852E: D0 */ nes_instruction_boundary(0x852E, 2); if (!g_cpu.Z) goto label_8552;
label_8530:;
    /* $8530: A5 */ nes_instruction_boundary(0x8530, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8532:;
    /* $8532: D9 */ nes_instruction_boundary(0x8532, 4); { uint8_t m=nes_read((0xA558 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8535:;
    /* $8535: B0 */ nes_instruction_boundary(0x8535, 2); if (g_cpu.C) goto label_8552;
label_8537:;
    /* $8537: B5 */ nes_instruction_boundary(0x8537, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8539:;
    /* $8539: 38 */ nes_instruction_boundary(0x8539, 2); g_cpu.C = 1;
label_853A:;
    /* $853A: ED */ nes_instruction_boundary(0x853A, 4); { uint8_t m=nes_read(0x6099); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_853D:;
    /* $853D: 85 */ nes_instruction_boundary(0x853D, 3); nes_write(0x10, g_cpu.A);
label_853F:;
    /* $853F: B5 */ nes_instruction_boundary(0x853F, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8541:;
    /* $8541: ED */ nes_instruction_boundary(0x8541, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8544:;
    /* $8544: 85 */ nes_instruction_boundary(0x8544, 3); nes_write(0x11, g_cpu.A);
label_8546:;
    /* $8546: 20 */ nes_instruction_boundary(0x8546, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0548); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8546, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8549:;
    /* $8549: D0 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.Z) goto label_8552;
label_854B:;
    /* $854B: A5 */ nes_instruction_boundary(0x854B, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_854D:;
    /* $854D: D9 */ nes_instruction_boundary(0x854D, 4); { uint8_t m=nes_read((0xA55A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8550:;
    /* $8550: 90 */ nes_instruction_boundary(0x8550, 2); if (!g_cpu.C) goto label_8553;
label_8552:;
    /* $8552: 60 */ nes_instruction_boundary(0x8552, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8553:;
    /* $8553: A0 */ nes_instruction_boundary(0x8553, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8555:;
    /* $8555: 4C */ nes_instruction_boundary(0x8555, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_819D_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_819D_b19");
#endif
label_819D:;
    /* $819D: A2 */ nes_instruction_boundary(0x819D, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_819F:;
    /* $819F: A0 */ nes_instruction_boundary(0x819F, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_81A1:;
    /* $81A1: 20 */ nes_instruction_boundary(0x81A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81A4:;
    /* $81A4: 20 */ nes_instruction_boundary(0x81A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81A7:;
    /* $81A7: 90 */ nes_instruction_boundary(0x81A7, 2); if (!g_cpu.C) goto label_81B0;
label_81A9:;
    /* $81A9: 68 */ nes_instruction_boundary(0x81A9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81AA:;
    /* $81AA: 68 */ nes_instruction_boundary(0x81AA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81AB:;
    /* $81AB: A0 */ nes_instruction_boundary(0x81AB, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81AD:;
    /* $81AD: 4C */ nes_instruction_boundary(0x81AD, 3); nes_cpu_instruction_boundary(0xA1BC, 2); call_by_address_tail(0xA1BC, 19); return;
label_81B0:;
    /* $81B0: A9 */ nes_instruction_boundary(0x81B0, 2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_81B2:;
    /* $81B2: A2 */ nes_instruction_boundary(0x81B2, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_81B4:;
    /* $81B4: 20 */ nes_instruction_boundary(0x81B4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B7:;
    /* $81B7: 90 */ nes_instruction_boundary(0x81B7, 2); if (!g_cpu.C) goto label_81BB;
label_81B9:;
    /* $81B9: 68 */ nes_instruction_boundary(0x81B9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81BA:;
    /* $81BA: 68 */ nes_instruction_boundary(0x81BA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81BB:;
    /* $81BB: 60 */ nes_instruction_boundary(0x81BB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_851C_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_851C_b19");
#endif
label_851C:;
    /* $851C: B5 */ nes_instruction_boundary(0x851C, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_851E:;
    /* $851E: 38 */ nes_instruction_boundary(0x851E, 2); g_cpu.C = 1;
label_851F:;
    /* $851F: ED */ nes_instruction_boundary(0x851F, 4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8522:;
    /* $8522: 85 */ nes_instruction_boundary(0x8522, 3); nes_write(0x10, g_cpu.A);
label_8524:;
    /* $8524: B5 */ nes_instruction_boundary(0x8524, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8526:;
    /* $8526: ED */ nes_instruction_boundary(0x8526, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8529:;
    /* $8529: 85 */ nes_instruction_boundary(0x8529, 3); nes_write(0x11, g_cpu.A);
label_852B:;
    /* $852B: 20 */ nes_instruction_boundary(0x852B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x052D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x852B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_852E:;
    /* $852E: D0 */ nes_instruction_boundary(0x852E, 2); if (!g_cpu.Z) goto label_8552;
label_8530:;
    /* $8530: A5 */ nes_instruction_boundary(0x8530, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8532:;
    /* $8532: D9 */ nes_instruction_boundary(0x8532, 4); { uint8_t m=nes_read((0xA558 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8535:;
    /* $8535: B0 */ nes_instruction_boundary(0x8535, 2); if (g_cpu.C) goto label_8552;
label_8537:;
    /* $8537: B5 */ nes_instruction_boundary(0x8537, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8539:;
    /* $8539: 38 */ nes_instruction_boundary(0x8539, 2); g_cpu.C = 1;
label_853A:;
    /* $853A: ED */ nes_instruction_boundary(0x853A, 4); { uint8_t m=nes_read(0x6099); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_853D:;
    /* $853D: 85 */ nes_instruction_boundary(0x853D, 3); nes_write(0x10, g_cpu.A);
label_853F:;
    /* $853F: B5 */ nes_instruction_boundary(0x853F, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8541:;
    /* $8541: ED */ nes_instruction_boundary(0x8541, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8544:;
    /* $8544: 85 */ nes_instruction_boundary(0x8544, 3); nes_write(0x11, g_cpu.A);
label_8546:;
    /* $8546: 20 */ nes_instruction_boundary(0x8546, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0548); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8546, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8549:;
    /* $8549: D0 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.Z) goto label_8552;
label_854B:;
    /* $854B: A5 */ nes_instruction_boundary(0x854B, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_854D:;
    /* $854D: D9 */ nes_instruction_boundary(0x854D, 4); { uint8_t m=nes_read((0xA55A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8550:;
    /* $8550: 90 */ nes_instruction_boundary(0x8550, 2); if (!g_cpu.C) goto label_8553;
label_8552:;
    /* $8552: 60 */ nes_instruction_boundary(0x8552, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8553:;
    /* $8553: A0 */ nes_instruction_boundary(0x8553, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8555:;
    /* $8555: 4C */ nes_instruction_boundary(0x8555, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_8196_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8196_b19");
#endif
label_8196:;
    /* $8196: A6 */ nes_instruction_boundary(0x8196, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8198:;
    /* $8198: BD */ nes_instruction_boundary(0x8198, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_819B:;
    /* $819B: 30 */ nes_instruction_boundary(0x819B, 2); if (g_cpu.N) goto label_81B0;
label_819D:;
    /* $819D: A2 */ nes_instruction_boundary(0x819D, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_819F:;
    /* $819F: A0 */ nes_instruction_boundary(0x819F, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_81A1:;
    /* $81A1: 20 */ nes_instruction_boundary(0x81A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81A4:;
    /* $81A4: 20 */ nes_instruction_boundary(0x81A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81A7:;
    /* $81A7: 90 */ nes_instruction_boundary(0x81A7, 2); if (!g_cpu.C) goto label_81B0;
label_81A9:;
    /* $81A9: 68 */ nes_instruction_boundary(0x81A9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81AA:;
    /* $81AA: 68 */ nes_instruction_boundary(0x81AA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81AB:;
    /* $81AB: A0 */ nes_instruction_boundary(0x81AB, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81AD:;
    /* $81AD: 4C */ nes_instruction_boundary(0x81AD, 3); nes_cpu_instruction_boundary(0xA1BC, 2); call_by_address_tail(0xA1BC, 19); return;
label_81B0:;
    /* $81B0: A9 */ nes_instruction_boundary(0x81B0, 2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_81B2:;
    /* $81B2: A2 */ nes_instruction_boundary(0x81B2, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_81B4:;
    /* $81B4: 20 */ nes_instruction_boundary(0x81B4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B7:;
    /* $81B7: 90 */ nes_instruction_boundary(0x81B7, 2); if (!g_cpu.C) goto label_81BB;
label_81B9:;
    /* $81B9: 68 */ nes_instruction_boundary(0x81B9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81BA:;
    /* $81BA: 68 */ nes_instruction_boundary(0x81BA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81BB:;
    /* $81BB: 60 */ nes_instruction_boundary(0x81BB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9395_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9395_b19");
#endif
label_9395:;
    /* $9395: E6 */ nes_instruction_boundary(0x9395, 5); { uint16_t a=0x84; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9397:;
    /* $9397: 4C */ nes_instruction_boundary(0x9397, 3); nes_cpu_instruction_boundary(0xB380, 2); call_by_address_tail(0xB380, 19); return;
}

void func_A488_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A488_b19");
#endif
label_A488:;
    /* $A488: F0 */ nes_instruction_boundary(0xA488, 2); if (g_cpu.Z) goto label_A498;
label_A48A:;
    /* $A48A: 85 */ nes_instruction_boundary(0xA48A, 3); nes_write(0x00, g_cpu.A);
label_A48C:;
    /* $A48C: 98 */ nes_instruction_boundary(0xA48C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A48D:;
    /* $A48D: 18 */ nes_instruction_boundary(0xA48D, 2); g_cpu.C = 0;
label_A48E:;
    /* $A48E: 69 */ nes_instruction_boundary(0xA48E, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A490:;
    /* $A490: 9D */ nes_instruction_boundary(0xA490, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A493:;
    /* $A493: A2 */ nes_instruction_boundary(0xA493, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_A495:;
    /* $A495: 20 */ nes_instruction_boundary(0xA495, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0497); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA4B4, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA495, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A498:;
    /* $A498: A9 */ nes_instruction_boundary(0xA498, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A49A:;
    /* $A49A: CD */ nes_instruction_boundary(0xA49A, 4); { uint8_t m=nes_read(0x0788); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A49D:;
    /* $A49D: D0 */ nes_instruction_boundary(0xA49D, 2); if (!g_cpu.Z) goto label_A4B3;
label_A49F:;
    /* $A49F: CD */ nes_instruction_boundary(0xA49F, 4); { uint8_t m=nes_read(0x0789); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4A2:;
    /* $A4A2: D0 */ nes_instruction_boundary(0xA4A2, 2); if (!g_cpu.Z) goto label_A4B3;
label_A4A4:;
    /* $A4A4: CD */ nes_instruction_boundary(0xA4A4, 4); { uint8_t m=nes_read(0x078A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4A7:;
    /* $A4A7: D0 */ nes_instruction_boundary(0xA4A7, 2); if (!g_cpu.Z) goto label_A4B3;
label_A4A9:;
    /* $A4A9: CD */ nes_instruction_boundary(0xA4A9, 4); { uint8_t m=nes_read(0x078B); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4AC:;
    /* $A4AC: D0 */ nes_instruction_boundary(0xA4AC, 2); if (!g_cpu.Z) goto label_A4B3;
label_A4AE:;
    /* $A4AE: A9 */ nes_instruction_boundary(0xA4AE, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A4B0:;
    /* $A4B0: 8D */ nes_instruction_boundary(0xA4B0, 4); nes_write(0x0796, g_cpu.A);
label_A4B3:;
    /* $A4B3: 60 */ nes_instruction_boundary(0xA4B3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8488_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8488_b19");
#endif
label_8488:;
    /* $8488: 20 */ nes_instruction_boundary(0x8488, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x048A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8371, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8488, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_848B:;
    /* $848B: A9 */ nes_instruction_boundary(0x848B, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_848D:;
    /* $848D: A2 */ nes_instruction_boundary(0x848D, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_848F:;
    /* $848F: 20 */ nes_instruction_boundary(0x848F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0491); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x848F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8492:;
    /* $8492: 60 */ nes_instruction_boundary(0x8492, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8371_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8371_b19");
#endif
label_8371:;
    /* $8371: 21 */ nes_instruction_boundary(0x8371, 6); g_cpu.A &= nes_read(nes_read16zp((0xA9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8373:;
    /* $8373: 0C */ nes_instruction_boundary(0x8373, 4); (void)nes_read(0x8FA2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8376:;
    /* $8376: 20 */ nes_instruction_boundary(0x8376, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0378); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8376, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8379:;
    /* $8379: B0 */ nes_instruction_boundary(0x8379, 2); if (g_cpu.C) goto label_8392;
label_837B:;
    /* $837B: 20 */ nes_instruction_boundary(0x837B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x037D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x837B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_837E:;
    /* $837E: 20 */ nes_instruction_boundary(0x837E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0380); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x837E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8381:;
    /* $8381: A6 */ nes_instruction_boundary(0x8381, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8383:;
    /* $8383: B0 */ nes_instruction_boundary(0x8383, 2); if (g_cpu.C) goto label_8393;
label_8385:;
    /* $8385: 4A */ nes_instruction_boundary(0x8385, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8386:;
    /* $8386: 90 */ nes_instruction_boundary(0x8386, 2); if (!g_cpu.C) goto label_838D;
label_8388:;
    /* $8388: 08 */ nes_instruction_boundary(0x8388, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8389:;
    /* $8389: 20 */ nes_instruction_boundary(0x8389, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x038B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84BC, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8389, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_838C:;
    /* $838C: 28 */ nes_instruction_boundary(0x838C, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_838D:;
    /* $838D: F0 */ nes_instruction_boundary(0x838D, 2); if (g_cpu.Z) goto label_8392;
label_838F:;
    /* $838F: 20 */ nes_instruction_boundary(0x838F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0391); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8503, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x838F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8392:;
    /* $8392: 60 */ nes_instruction_boundary(0x8392, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8393:;
    /* $8393: A0 */ nes_instruction_boundary(0x8393, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_8395:;
    /* $8395: 4C */ nes_instruction_boundary(0x8395, 3); nes_cpu_instruction_boundary(0xA1BC, 2); call_by_address_tail(0xA1BC, 19); return;
}

void func_A469_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A469_b19");
#endif
label_A469:;
    /* $A469: AD */ nes_instruction_boundary(0xA469, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A46C:;
    /* $A46C: F0 */ nes_instruction_boundary(0xA46C, 2); if (g_cpu.Z) goto label_A498;
label_A46E:;
    /* $A46E: C9 */ nes_instruction_boundary(0xA46E, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A470:;
    /* $A470: F0 */ nes_instruction_boundary(0xA470, 2); if (g_cpu.Z) goto label_A498;
label_A472:;
    /* $A472: CE */ nes_instruction_boundary(0xA472, 6); { uint16_t a=0x078B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A475:;
    /* $A475: AD */ nes_instruction_boundary(0xA475, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A478:;
    /* $A478: C9 */ nes_instruction_boundary(0xA478, 2); { int r=g_cpu.A-0x42; g_cpu.C=(g_cpu.A>=0x42)?1:0; FLAG_NZ(r&0xFF); }
label_A47A:;
    /* $A47A: B0 */ nes_instruction_boundary(0xA47A, 2); if (g_cpu.C) goto label_A498;
label_A47C:;
    /* $A47C: A6 */ nes_instruction_boundary(0xA47C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A47E:;
    /* $A47E: BC */ nes_instruction_boundary(0xA47E, 4); g_cpu.Y = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A481:;
    /* $A481: B1 */ nes_instruction_boundary(0xA481, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A483:;
    /* $A483: 8D */ nes_instruction_boundary(0xA483, 4); nes_write(0x078B, g_cpu.A);
label_A486:;
    /* $A486: C9 */ nes_instruction_boundary(0xA486, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A488:;
    /* $A488: F0 */ nes_instruction_boundary(0xA488, 2); if (g_cpu.Z) goto label_A498;
label_A48A:;
    /* $A48A: 85 */ nes_instruction_boundary(0xA48A, 3); nes_write(0x00, g_cpu.A);
label_A48C:;
    /* $A48C: 98 */ nes_instruction_boundary(0xA48C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A48D:;
    /* $A48D: 18 */ nes_instruction_boundary(0xA48D, 2); g_cpu.C = 0;
label_A48E:;
    /* $A48E: 69 */ nes_instruction_boundary(0xA48E, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A490:;
    /* $A490: 9D */ nes_instruction_boundary(0xA490, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A493:;
    /* $A493: A2 */ nes_instruction_boundary(0xA493, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_A495:;
    /* $A495: 20 */ nes_instruction_boundary(0xA495, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0497); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA4B4, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA495, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A498:;
    /* $A498: A9 */ nes_instruction_boundary(0xA498, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A49A:;
    /* $A49A: CD */ nes_instruction_boundary(0xA49A, 4); { uint8_t m=nes_read(0x0788); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A49D:;
    /* $A49D: D0 */ nes_instruction_boundary(0xA49D, 2); if (!g_cpu.Z) goto label_A4B3;
label_A49F:;
    /* $A49F: CD */ nes_instruction_boundary(0xA49F, 4); { uint8_t m=nes_read(0x0789); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4A2:;
    /* $A4A2: D0 */ nes_instruction_boundary(0xA4A2, 2); if (!g_cpu.Z) goto label_A4B3;
label_A4A4:;
    /* $A4A4: CD */ nes_instruction_boundary(0xA4A4, 4); { uint8_t m=nes_read(0x078A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4A7:;
    /* $A4A7: D0 */ nes_instruction_boundary(0xA4A7, 2); if (!g_cpu.Z) goto label_A4B3;
label_A4A9:;
    /* $A4A9: CD */ nes_instruction_boundary(0xA4A9, 4); { uint8_t m=nes_read(0x078B); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4AC:;
    /* $A4AC: D0 */ nes_instruction_boundary(0xA4AC, 2); if (!g_cpu.Z) goto label_A4B3;
label_A4AE:;
    /* $A4AE: A9 */ nes_instruction_boundary(0xA4AE, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A4B0:;
    /* $A4B0: 8D */ nes_instruction_boundary(0xA4B0, 4); nes_write(0x0796, g_cpu.A);
label_A4B3:;
    /* $A4B3: 60 */ nes_instruction_boundary(0xA4B3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8469_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8469_b19");
#endif
label_8469:;
    /* $8469: A9 */ nes_instruction_boundary(0x8469, 2); g_cpu.A = 0x26; FLAG_NZ(g_cpu.A);
label_846B:;
    /* $846B: 8D */ nes_instruction_boundary(0x846B, 4); nes_write(0x6031, g_cpu.A);
label_846E:;
    /* $846E: B9 */ nes_instruction_boundary(0x846E, 4); g_cpu.A = nes_read((0xA47C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8471:;
    /* $8471: 48 */ nes_instruction_boundary(0x8471, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8472:;
    /* $8472: B9 */ nes_instruction_boundary(0x8472, 4); g_cpu.A = nes_read((0xA482 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8475:;
    /* $8475: A8 */ nes_instruction_boundary(0x8475, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8476:;
    /* $8476: 68 */ nes_instruction_boundary(0x8476, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8477:;
    /* $8477: A6 */ nes_instruction_boundary(0x8477, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8479:;
    /* $8479: 4C */ nes_instruction_boundary(0x8479, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A6DD_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6DD_b19");
#endif
label_A6DD:;
    /* $A6DD: 04 */ nes_instruction_boundary(0xA6DD, 3); (void)nes_read(0x1A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A6DF:;
    /* $A6DF: 05 */ nes_instruction_boundary(0xA6DF, 3); g_cpu.A |= nes_read(0x95); FLAG_NZ(g_cpu.A);
label_A6E1:;
    /* $A6E1: 30 */ nes_instruction_boundary(0xA6E1, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x06B3), 19); return; }
label_A6E3:;
    /* $A6E3: 1E */ nes_instruction_boundary(0xA6E3, 7); { uint16_t a=(0x06B6 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6E6:;
    /* $A6E6: 20 */ nes_instruction_boundary(0xA6E6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06E8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x17D0, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6E6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6E9:;
    /* $A6E9: B7 */ nes_instruction_boundary(0xA6E9, 4); g_cpu.A = g_cpu.X = nes_read((0x31 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_A6EB:;
    /* $A6EB: 01 */ nes_instruction_boundary(0xA6EB, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A6ED:;
    /* $A6ED: 00 */ nes_instruction_boundary(0xA6ED, 7); nes_brk_executed(0xA6ED); return;
}

void func_86DD_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86DD_b19");
#endif
label_86DD:;
    /* $86DD: A6 */ nes_instruction_boundary(0x86DD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_86DF:;
    /* $86DF: B9 */ nes_instruction_boundary(0x86DF, 4); g_cpu.A = nes_read((0xA6EC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86E2:;
    /* $86E2: 9D */ nes_instruction_boundary(0x86E2, 5); nes_write((0x627E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_86E5:;
    /* $86E5: B9 */ nes_instruction_boundary(0x86E5, 4); g_cpu.A = nes_read((0xA6F0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86E8:;
    /* $86E8: 9D */ nes_instruction_boundary(0x86E8, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_86EB:;
    /* $86EB: 60 */ nes_instruction_boundary(0x86EB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85B0_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85B0_b19");
#endif
label_85B0:;
    /* $85B0: 1C */ nes_instruction_boundary(0x85B0, 4); (void)nes_read((0x2085 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85B3:;
    /* $85B3: D8 */ nes_instruction_boundary(0x85B3, 2); g_cpu.D = 0;
label_85B4:;
    /* $85B4: 97 */ nes_instruction_boundary(0x85B4, 4); nes_write((0xB0 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_85B6:;
    /* $85B6: 01 */ nes_instruction_boundary(0x85B6, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85B8:;
    /* $85B8: A9 */ nes_instruction_boundary(0x85B8, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_85BA:;
    /* $85BA: 20 */ nes_instruction_boundary(0x85BA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85BD:;
    /* $85BD: A0 */ nes_instruction_boundary(0x85BD, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_85BF:;
    /* $85BF: 4C */ nes_instruction_boundary(0x85BF, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_A7A9_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A7A9_b19");
#endif
label_A7A9:;
    /* $A7A9: 9D */ nes_instruction_boundary(0xA7A9, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7AC:;
    /* $A7AC: 9D */ nes_instruction_boundary(0xA7AC, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7AF:;
    /* $A7AF: BD */ nes_instruction_boundary(0xA7AF, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A7B2:;
    /* $A7B2: 65 */ nes_instruction_boundary(0xA7B2, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A7B4:;
    /* $A7B4: 9D */ nes_instruction_boundary(0xA7B4, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7B7:;
    /* $A7B7: 9D */ nes_instruction_boundary(0xA7B7, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7BA:;
    /* $A7BA: A9 */ nes_instruction_boundary(0xA7BA, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A7BC:;
    /* $A7BC: 9D */ nes_instruction_boundary(0xA7BC, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7BF:;
    /* $A7BF: 9D */ nes_instruction_boundary(0xA7BF, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7C2:;
    /* $A7C2: 60 */ nes_instruction_boundary(0xA7C2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_87A9_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_87A9_b19");
#endif
label_87A9:;
    /* $87A9: A2 */ nes_instruction_boundary(0x87A9, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_87AB:;
    /* $87AB: A0 */ nes_instruction_boundary(0x87AB, 2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_87AD:;
    /* $87AD: 20 */ nes_instruction_boundary(0x87AD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87B0:;
    /* $87B0: 20 */ nes_instruction_boundary(0x87B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87B3:;
    /* $87B3: A6 */ nes_instruction_boundary(0x87B3, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_87B5:;
    /* $87B5: A9 */ nes_instruction_boundary(0x87B5, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_87B7:;
    /* $87B7: 2A */ nes_instruction_boundary(0x87B7, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_87B8:;
    /* $87B8: 9D */ nes_instruction_boundary(0x87B8, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_87BB:;
    /* $87BB: 60 */ nes_instruction_boundary(0x87BB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8829_b19_body(int _entry) {
    switch (_entry) {
        case 1: goto label_882B;
    }
label_8829:;
    /* $8829: D0 */ nes_instruction_boundary(0x8829, 2); if (!g_cpu.Z) goto label_8854;
label_882B:;
    /* $882B: 88 */ nes_instruction_boundary(0x882B, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_882C:;
    /* $882C: C4 */ nes_instruction_boundary(0x882C, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_882E:;
    /* $882E: FD */ nes_instruction_boundary(0x882E, 4); { uint8_t m=nes_read((0x0260 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8831:;
    /* $8831: C4 */ nes_instruction_boundary(0x8831, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8833:;
    /* $8833: FE */ nes_instruction_boundary(0x8833, 7); { uint16_t a=(0xFE64 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8836:;
    /* $8836: 60 */ nes_instruction_boundary(0x8836, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8837:;
    /* $8837: 02 */ nes_instruction_boundary(0x8837, 2); /* ILLEGAL $02 — skip 1 */
label_8838:;
    /* $8838: C8 */ nes_instruction_boundary(0x8838, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8839:;
    /* $8839: 00 */ nes_instruction_boundary(0x8839, 7); nes_brk_executed(0x8839); return;
label_883A:;
    /* $883A: FF */ nes_instruction_boundary(0x883A, 7); { uint16_t a=(0x0806 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_883D:;
    /* $883D: 60 */ nes_instruction_boundary(0x883D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_883E:;
    /* $883E: FE */ nes_instruction_boundary(0x883E, 7); { uint16_t a=(0x80C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8841:;
    /* $8841: FF */ nes_instruction_boundary(0x8841, 7); { uint16_t a=(0x80C0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8844:;
    /* $8844: 00 */ nes_instruction_boundary(0x8844, 7); nes_brk_executed(0x8844); return;
label_8845:;
    /* $8845: 60 */ nes_instruction_boundary(0x8845, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8846:;
    /* $8846: 02 */ nes_instruction_boundary(0x8846, 2); /* ILLEGAL $02 — skip 1 */
label_8847:;
    /* $8847: 1E */ nes_instruction_boundary(0x8847, 7); { uint16_t a=(0x0B02 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_884A:;
    /* $884A: 89 */ nes_instruction_boundary(0x884A, 2); /* NOP */
label_884C:;
    /* $884C: 06 */ nes_instruction_boundary(0x884C, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_884E:;
    /* $884E: 60 */ nes_instruction_boundary(0x884E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_884F:;
    /* $884F: FE */ nes_instruction_boundary(0x884F, 7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8852:;
    /* $8852: 60 */ nes_instruction_boundary(0x8852, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8853:;
    /* $8853: 02 */ nes_instruction_boundary(0x8853, 2); /* ILLEGAL $02 — skip 1 */
label_8854:;
    /* $8854: 06 */ nes_instruction_boundary(0x8854, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8856:;
    /* $8856: 60 */ nes_instruction_boundary(0x8856, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8829_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8829_b19");
#endif
    func_8829_b19_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_882B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_882B_b19");
#endif
    func_8829_b19_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_97D1_b19_body(int _entry) {
    switch (_entry) {
        case 1: goto label_97D3;
    }
label_97D1:;
    /* $97D1: B7 */ nes_instruction_boundary(0x97D1, 4); g_cpu.A = g_cpu.X = nes_read((0x8D + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_97D3:;
    /* $97D3: 38 */ nes_instruction_boundary(0x97D3, 2); g_cpu.C = 1;
label_97D4:;
    /* $97D4: 60 */ nes_instruction_boundary(0x97D4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_97D1_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97D1_b19");
#endif
    func_97D1_b19_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_97D3_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97D3_b19");
#endif
    func_97D1_b19_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_AD6F_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD6F_b19");
#endif
label_AD6F:;
    /* $AD6F: 9D */ nes_instruction_boundary(0xAD6F, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AD72:;
    /* $AD72: A9 */ nes_instruction_boundary(0xAD72, 2); g_cpu.A = 0xE6; FLAG_NZ(g_cpu.A);
label_AD74:;
    /* $AD74: A0 */ nes_instruction_boundary(0xAD74, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_AD76:;
    /* $AD76: 4C */ nes_instruction_boundary(0xAD76, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_8D6F_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D6F_b19");
#endif
label_8D6F:;
    /* $8D6F: A5 */ nes_instruction_boundary(0x8D6F, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8D71:;
    /* $8D71: 30 */ nes_instruction_boundary(0x8D71, 2); if (g_cpu.N) goto label_8DA4;
label_8D73:;
    /* $8D73: A4 */ nes_instruction_boundary(0x8D73, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_8D75:;
    /* $8D75: B9 */ nes_instruction_boundary(0x8D75, 4); g_cpu.A = nes_read((0x61DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D78:;
    /* $8D78: 4A */ nes_instruction_boundary(0x8D78, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D79:;
    /* $8D79: 4A */ nes_instruction_boundary(0x8D79, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D7A:;
    /* $8D7A: 4A */ nes_instruction_boundary(0x8D7A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D7B:;
    /* $8D7B: 4A */ nes_instruction_boundary(0x8D7B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D7C:;
    /* $8D7C: 85 */ nes_instruction_boundary(0x8D7C, 3); nes_write(0x01, g_cpu.A);
label_8D7E:;
    /* $8D7E: A5 */ nes_instruction_boundary(0x8D7E, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8D80:;
    /* $8D80: C9 */ nes_instruction_boundary(0x8D80, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_8D82:;
    /* $8D82: B0 */ nes_instruction_boundary(0x8D82, 2); if (g_cpu.C) goto label_8D91;
label_8D84:;
    /* $8D84: 0A */ nes_instruction_boundary(0x8D84, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D85:;
    /* $8D85: 0A */ nes_instruction_boundary(0x8D85, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D86:;
    /* $8D86: 0A */ nes_instruction_boundary(0x8D86, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D87:;
    /* $8D87: 0A */ nes_instruction_boundary(0x8D87, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D88:;
    /* $8D88: 18 */ nes_instruction_boundary(0x8D88, 2); g_cpu.C = 0;
label_8D89:;
    /* $8D89: 65 */ nes_instruction_boundary(0x8D89, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D8B:;
    /* $8D8B: AA */ nes_instruction_boundary(0x8D8B, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8D8C:;
    /* $8D8C: BD */ nes_instruction_boundary(0x8D8C, 4); g_cpu.A = nes_read((0xADA5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D8F:;
    /* $8D8F: D0 */ nes_instruction_boundary(0x8D8F, 2); if (!g_cpu.Z) goto label_8D9F;
label_8D91:;
    /* $8D91: 38 */ nes_instruction_boundary(0x8D91, 2); g_cpu.C = 1;
label_8D92:;
    /* $8D92: E9 */ nes_instruction_boundary(0x8D92, 2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D94:;
    /* $8D94: 0A */ nes_instruction_boundary(0x8D94, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D95:;
    /* $8D95: 0A */ nes_instruction_boundary(0x8D95, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D96:;
    /* $8D96: 0A */ nes_instruction_boundary(0x8D96, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D97:;
    /* $8D97: 0A */ nes_instruction_boundary(0x8D97, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D98:;
    /* $8D98: 18 */ nes_instruction_boundary(0x8D98, 2); g_cpu.C = 0;
label_8D99:;
    /* $8D99: 65 */ nes_instruction_boundary(0x8D99, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D9B:;
    /* $8D9B: AA */ nes_instruction_boundary(0x8D9B, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8D9C:;
    /* $8D9C: BD */ nes_instruction_boundary(0x8D9C, 4); g_cpu.A = nes_read((0xAE45 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D9F:;
    /* $8D9F: A4 */ nes_instruction_boundary(0x8D9F, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_8DA1:;
    /* $8DA1: 99 */ nes_instruction_boundary(0x8DA1, 5); nes_write((0x61DC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DA4:;
    /* $8DA4: 60 */ nes_instruction_boundary(0x8DA4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9386_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9386_b19");
#endif
label_9386:;
    /* $9386: A6 */ nes_instruction_boundary(0x9386, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9388:;
    /* $9388: A9 */ nes_instruction_boundary(0x9388, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_938A:;
    /* $938A: 9D */ nes_instruction_boundary(0x938A, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_938D:;
    /* $938D: 29 */ nes_instruction_boundary(0x938D, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_938F:;
    /* $938F: F0 */ nes_instruction_boundary(0x938F, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1380), 19); return; }
label_9391:;
    /* $9391: 20 */ nes_instruction_boundary(0x9391, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1393); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90A3, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9391, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9394:;
    /* $9394: 20 */ nes_instruction_boundary(0x9394, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1396); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9394, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9397:;
    /* $9397: 4C */ nes_instruction_boundary(0x9397, 3); nes_cpu_instruction_boundary(0xB380, 2); call_by_address_tail(0xB380, 19); return;
}

void func_AF45_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF45_b19");
#endif
label_AF45:;
    /* $AF45: 41 */ nes_instruction_boundary(0xAF45, 6); g_cpu.A ^= nes_read(nes_read16zp((0x94 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF47:;
    /* $AF47: A9 */ nes_instruction_boundary(0xAF47, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_AF49:;
    /* $AF49: 9D */ nes_instruction_boundary(0xAF49, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF4C:;
    /* $AF4C: 9D */ nes_instruction_boundary(0xAF4C, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF4F:;
    /* $AF4F: A9 */ nes_instruction_boundary(0xAF4F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AF51:;
    /* $AF51: 9D */ nes_instruction_boundary(0xAF51, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF54:;
    /* $AF54: 9D */ nes_instruction_boundary(0xAF54, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF57:;
    /* $AF57: BD */ nes_instruction_boundary(0xAF57, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF5A:;
    /* $AF5A: F0 */ nes_instruction_boundary(0xAF5A, 2); if (g_cpu.Z) goto label_AF6B;
label_AF5C:;
    /* $AF5C: BD */ nes_instruction_boundary(0xAF5C, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF5F:;
    /* $AF5F: D0 */ nes_instruction_boundary(0xAF5F, 2); if (!g_cpu.Z) goto label_AF66;
label_AF61:;
    /* $AF61: A9 */ nes_instruction_boundary(0xAF61, 2); g_cpu.A = 0xFB; FLAG_NZ(g_cpu.A);
label_AF63:;
    /* $AF63: 4C */ nes_instruction_boundary(0xAF63, 3); nes_cpu_instruction_boundary(0xB79C, 2); call_by_address_tail(0xB79C, 19); return;
label_AF66:;
    /* $AF66: A9 */ nes_instruction_boundary(0xAF66, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_AF68:;
    /* $AF68: 4C */ nes_instruction_boundary(0xAF68, 3); nes_cpu_instruction_boundary(0xB78A, 2); call_by_address_tail(0xB78A, 19); return;
label_AF6B:;
    /* $AF6B: 60 */ nes_instruction_boundary(0xAF6B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8F45_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F45_b19");
#endif
label_8F45:;
    /* $8F45: A6 */ nes_instruction_boundary(0x8F45, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8F47:;
    /* $8F47: BD */ nes_instruction_boundary(0x8F47, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F4A:;
    /* $8F4A: 4A */ nes_instruction_boundary(0x8F4A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8F4B:;
    /* $8F4B: 4A */ nes_instruction_boundary(0x8F4B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8F4C:;
    /* $8F4C: 4A */ nes_instruction_boundary(0x8F4C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8F4D:;
    /* $8F4D: 4A */ nes_instruction_boundary(0x8F4D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8F4E:;
    /* $8F4E: C9 */ nes_instruction_boundary(0x8F4E, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8F50:;
    /* $8F50: B0 */ nes_instruction_boundary(0x8F50, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8F50, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8F50;
    }
label_8F52:;
    /* $8F52: 0A */ nes_instruction_boundary(0x8F52, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8F53:;
    /* $8F53: A8 */ nes_instruction_boundary(0x8F53, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8F54:;
    /* $8F54: B9 */ nes_instruction_boundary(0x8F54, 4); g_cpu.A = nes_read((0xAF63 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F57:;
    /* $8F57: 8D */ nes_instruction_boundary(0x8F57, 4); nes_write(0x6038, g_cpu.A);
label_8F5A:;
    /* $8F5A: B9 */ nes_instruction_boundary(0x8F5A, 4); g_cpu.A = nes_read((0xAF64 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F5D:;
    /* $8F5D: 8D */ nes_instruction_boundary(0x8F5D, 4); nes_write(0x6039, g_cpu.A);
label_8F60:;
    /* $8F60: 6C */ nes_instruction_boundary(0x8F60, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_ACE1_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACE1_b19");
#endif
label_ACE1:;
    /* $ACE1: 20 */ nes_instruction_boundary(0xACE1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CE3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xACE1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_ACE4:;
    /* $ACE4: BD */ nes_instruction_boundary(0xACE4, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ACE7:;
    /* $ACE7: 5D */ nes_instruction_boundary(0xACE7, 4); g_cpu.A ^= nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_ACEA:;
    /* $ACEA: 0A */ nes_instruction_boundary(0xACEA, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_ACEB:;
    /* $ACEB: A9 */ nes_instruction_boundary(0xACEB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_ACED:;
    /* $ACED: 2A */ nes_instruction_boundary(0xACED, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_ACEE:;
    /* $ACEE: 9D */ nes_instruction_boundary(0xACEE, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_ACF1:;
    /* $ACF1: A9 */ nes_instruction_boundary(0xACF1, 2); g_cpu.A = 0x94; FLAG_NZ(g_cpu.A);
label_ACF3:;
    /* $ACF3: A0 */ nes_instruction_boundary(0xACF3, 2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_ACF5:;
    /* $ACF5: 4C */ nes_instruction_boundary(0xACF5, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_8CE1_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CE1_b19");
#endif
label_8CE1:;
    /* $8CE1: BD */ nes_instruction_boundary(0x8CE1, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE4:;
    /* $8CE4: D0 */ nes_instruction_boundary(0x8CE4, 2); if (!g_cpu.Z) goto label_8CF7;
label_8CE6:;
    /* $8CE6: BD */ nes_instruction_boundary(0x8CE6, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE9:;
    /* $8CE9: 49 */ nes_instruction_boundary(0x8CE9, 2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_8CEB:;
    /* $8CEB: 9D */ nes_instruction_boundary(0x8CEB, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CEE:;
    /* $8CEE: A8 */ nes_instruction_boundary(0x8CEE, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8CEF:;
    /* $8CEF: A9 */ nes_instruction_boundary(0x8CEF, 2); g_cpu.A = 0x28; FLAG_NZ(g_cpu.A);
label_8CF1:;
    /* $8CF1: 9D */ nes_instruction_boundary(0x8CF1, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CF4:;
    /* $8CF4: 20 */ nes_instruction_boundary(0x8CF4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAD33, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CF7:;
    /* $8CF7: 60 */ nes_instruction_boundary(0x8CF7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AD33_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD33_b19");
#endif
label_AD33:;
    /* $AD33: C9 */ nes_instruction_boundary(0xAD33, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_AD35:;
    /* $AD35: D0 */ nes_instruction_boundary(0xAD35, 2); if (!g_cpu.Z) goto label_AD43;
label_AD37:;
    /* $AD37: 20 */ nes_instruction_boundary(0xAD37, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D39); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB66E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAD37, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AD3A:;
    /* $AD3A: C9 */ nes_instruction_boundary(0xAD3A, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_AD3C:;
    /* $AD3C: B0 */ nes_instruction_boundary(0xAD3C, 2); if (g_cpu.C) goto label_AD43;
label_AD3E:;
    /* $AD3E: BD */ nes_instruction_boundary(0xAD3E, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AD41:;
    /* $AD41: F0 */ nes_instruction_boundary(0xAD41, 2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0CDE), 19); return; }
label_AD43:;
    /* $AD43: 60 */ nes_instruction_boundary(0xAD43, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D33_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D33_b19");
#endif
label_8D33:;
    /* $8D33: 98 */ nes_instruction_boundary(0x8D33, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8D34:;
    /* $8D34: 48 */ nes_instruction_boundary(0x8D34, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8D35:;
    /* $8D35: 18 */ nes_instruction_boundary(0x8D35, 2); g_cpu.C = 0;
label_8D36:;
    /* $8D36: 69 */ nes_instruction_boundary(0x8D36, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_8D38:;
    /* $8D38: A8 */ nes_instruction_boundary(0x8D38, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8D39:;
    /* $8D39: D0 */ nes_instruction_boundary(0x8D39, 2); if (!g_cpu.Z) goto label_8D40;
label_8D3B:;
    /* $8D3B: 20 */ nes_instruction_boundary(0x8D3B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D3D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92DC, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D3B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D3E:;
    /* $8D3E: 98 */ nes_instruction_boundary(0x8D3E, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8D3F:;
    /* $8D3F: 48 */ nes_instruction_boundary(0x8D3F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8D40:;
    /* $8D40: A6 */ nes_instruction_boundary(0x8D40, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D42:;
    /* $8D42: B9 */ nes_instruction_boundary(0x8D42, 4); g_cpu.A = nes_read((0xAD5F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D45:;
    /* $8D45: 9D */ nes_instruction_boundary(0x8D45, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D48:;
    /* $8D48: B9 */ nes_instruction_boundary(0x8D48, 4); g_cpu.A = nes_read((0xAD63 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D4B:;
    /* $8D4B: 9D */ nes_instruction_boundary(0x8D4B, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D4E:;
    /* $8D4E: B9 */ nes_instruction_boundary(0x8D4E, 4); g_cpu.A = nes_read((0xAD67 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D51:;
    /* $8D51: 9D */ nes_instruction_boundary(0x8D51, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D54:;
    /* $8D54: B9 */ nes_instruction_boundary(0x8D54, 4); g_cpu.A = nes_read((0xAD6B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D57:;
    /* $8D57: 9D */ nes_instruction_boundary(0x8D57, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D5A:;
    /* $8D5A: 68 */ nes_instruction_boundary(0x8D5A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D5B:;
    /* $8D5B: 9D */ nes_instruction_boundary(0x8D5B, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D5E:;
    /* $8D5E: 60 */ nes_instruction_boundary(0x8D5E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B03F_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B03F_b19");
#endif
label_B03F:;
    /* $B03F: 6C */ nes_instruction_boundary(0xB03F, 5); { uint16_t _jt = nes_read16_jmpbug(0xD062); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8501_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8501_b19");
#endif
label_8501:;
    /* $8501: C0 */ nes_instruction_boundary(0x8501, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8503:;
    /* $8503: FD */ nes_instruction_boundary(0x8503, 4); { uint8_t m=nes_read((0x29D4 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8506:;
    /* $8506: 88 */ nes_instruction_boundary(0x8506, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8507:;
    /* $8507: 94 */ nes_instruction_boundary(0x8507, 4); nes_write((0x17 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8509:;
    /* $8509: 04 */ nes_instruction_boundary(0x8509, 3); (void)nes_read(0xA5); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_850B:;
    /* $850B: 20 */ nes_instruction_boundary(0x850B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x050D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA488, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x850B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_850E:;
    /* $850E: B0 */ nes_instruction_boundary(0x850E, 2); if (g_cpu.C) goto label_8552;
label_8510:;
    /* $8510: 20 */ nes_instruction_boundary(0x8510, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0512); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 19)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8510, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8513:;
    /* $8513: A0 */ nes_instruction_boundary(0x8513, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_8515:;
    /* $8515: 90 */ nes_instruction_boundary(0x8515, 2); if (!g_cpu.C) goto label_8555;
label_8517:;
    /* $8517: A6 */ nes_instruction_boundary(0x8517, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8519:;
    /* $8519: BC */ nes_instruction_boundary(0x8519, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_851C:;
    /* $851C: B5 */ nes_instruction_boundary(0x851C, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_851E:;
    /* $851E: 38 */ nes_instruction_boundary(0x851E, 2); g_cpu.C = 1;
label_851F:;
    /* $851F: ED */ nes_instruction_boundary(0x851F, 4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8522:;
    /* $8522: 85 */ nes_instruction_boundary(0x8522, 3); nes_write(0x10, g_cpu.A);
label_8524:;
    /* $8524: B5 */ nes_instruction_boundary(0x8524, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8526:;
    /* $8526: ED */ nes_instruction_boundary(0x8526, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8529:;
    /* $8529: 85 */ nes_instruction_boundary(0x8529, 3); nes_write(0x11, g_cpu.A);
label_852B:;
    /* $852B: 20 */ nes_instruction_boundary(0x852B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x052D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x852B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_852E:;
    /* $852E: D0 */ nes_instruction_boundary(0x852E, 2); if (!g_cpu.Z) goto label_8552;
label_8530:;
    /* $8530: A5 */ nes_instruction_boundary(0x8530, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8532:;
    /* $8532: D9 */ nes_instruction_boundary(0x8532, 4); { uint8_t m=nes_read((0xA558 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8535:;
    /* $8535: B0 */ nes_instruction_boundary(0x8535, 2); if (g_cpu.C) goto label_8552;
label_8537:;
    /* $8537: B5 */ nes_instruction_boundary(0x8537, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8539:;
    /* $8539: 38 */ nes_instruction_boundary(0x8539, 2); g_cpu.C = 1;
label_853A:;
    /* $853A: ED */ nes_instruction_boundary(0x853A, 4); { uint8_t m=nes_read(0x6099); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_853D:;
    /* $853D: 85 */ nes_instruction_boundary(0x853D, 3); nes_write(0x10, g_cpu.A);
label_853F:;
    /* $853F: B5 */ nes_instruction_boundary(0x853F, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8541:;
    /* $8541: ED */ nes_instruction_boundary(0x8541, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8544:;
    /* $8544: 85 */ nes_instruction_boundary(0x8544, 3); nes_write(0x11, g_cpu.A);
label_8546:;
    /* $8546: 20 */ nes_instruction_boundary(0x8546, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0548); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8546, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8549:;
    /* $8549: D0 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.Z) goto label_8552;
label_854B:;
    /* $854B: A5 */ nes_instruction_boundary(0x854B, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_854D:;
    /* $854D: D9 */ nes_instruction_boundary(0x854D, 4); { uint8_t m=nes_read((0xA55A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8550:;
    /* $8550: 90 */ nes_instruction_boundary(0x8550, 2); if (!g_cpu.C) goto label_8553;
label_8552:;
    /* $8552: 60 */ nes_instruction_boundary(0x8552, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8553:;
    /* $8553: A0 */ nes_instruction_boundary(0x8553, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8555:;
    /* $8555: 4C */ nes_instruction_boundary(0x8555, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_901A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_901A_b19");
#endif
label_901A:;
    /* $901A: 20 */ nes_instruction_boundary(0x901A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x101C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAFDD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x901A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_901D:;
    /* $901D: A5 */ nes_instruction_boundary(0x901D, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_901F:;
    /* $901F: 18 */ nes_instruction_boundary(0x901F, 2); g_cpu.C = 0;
label_9020:;
    /* $9020: 65 */ nes_instruction_boundary(0x9020, 3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9022:;
    /* $9022: 85 */ nes_instruction_boundary(0x9022, 3); nes_write(0x04, g_cpu.A);
label_9024:;
    /* $9024: A5 */ nes_instruction_boundary(0x9024, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_9026:;
    /* $9026: 65 */ nes_instruction_boundary(0x9026, 3); { uint8_t m=nes_read(0x03); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9028:;
    /* $9028: 85 */ nes_instruction_boundary(0x9028, 3); nes_write(0x05, g_cpu.A);
label_902A:;
    /* $902A: 46 */ nes_instruction_boundary(0x902A, 5); { uint16_t a=0x05; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_902C:;
    /* $902C: 66 */ nes_instruction_boundary(0x902C, 5); { uint16_t a=0x04; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_902E:;
    /* $902E: A5 */ nes_instruction_boundary(0x902E, 3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_9030:;
    /* $9030: 9D */ nes_instruction_boundary(0x9030, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9033:;
    /* $9033: 9D */ nes_instruction_boundary(0x9033, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9036:;
    /* $9036: A5 */ nes_instruction_boundary(0x9036, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_9038:;
    /* $9038: 9D */ nes_instruction_boundary(0x9038, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_903B:;
    /* $903B: 9D */ nes_instruction_boundary(0x903B, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_903E:;
    /* $903E: 60 */ nes_instruction_boundary(0x903E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_849F_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_849F_b19");
#endif
label_849F:;
    /* $849F: 61 */ nes_instruction_boundary(0x849F, 6); { uint8_t m=nes_read(nes_read16zp((0xA9 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_84A1:;
    /* $84A1: 01 */ nes_instruction_boundary(0x84A1, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_84A3:;
    /* $84A3: A9 */ nes_instruction_boundary(0x84A3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_84A5:;
    /* $84A5: 60 */ nes_instruction_boundary(0x84A5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4B4_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4B4_b19");
#endif
label_A4B4:;
    /* $A4B4: A9 */ nes_instruction_boundary(0xA4B4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A4B6:;
    /* $A4B6: 8D */ nes_instruction_boundary(0xA4B6, 4); nes_write(0x602B, g_cpu.A);
label_A4B9:;
    /* $A4B9: 8D */ nes_instruction_boundary(0xA4B9, 4); nes_write(0x602C, g_cpu.A);
label_A4BC:;
    /* $A4BC: 8D */ nes_instruction_boundary(0xA4BC, 4); nes_write(0x602E, g_cpu.A);
label_A4BF:;
    /* $A4BF: 8D */ nes_instruction_boundary(0xA4BF, 4); nes_write(0x602D, g_cpu.A);
label_A4C2:;
    /* $A4C2: 9D */ nes_instruction_boundary(0xA4C2, 5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A4C5:;
    /* $A4C5: 8E */ nes_instruction_boundary(0xA4C5, 4); nes_write(0x6024, g_cpu.X);
label_A4C8:;
    /* $A4C8: A9 */ nes_instruction_boundary(0xA4C8, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_A4CA:;
    /* $A4CA: 8D */ nes_instruction_boundary(0xA4CA, 4); nes_write(0x602F, g_cpu.A);
label_A4CD:;
    /* $A4CD: A9 */ nes_instruction_boundary(0xA4CD, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_A4CF:;
    /* $A4CF: 8D */ nes_instruction_boundary(0xA4CF, 4); nes_write(0x6030, g_cpu.A);
label_A4D2:;
    /* $A4D2: C8 */ nes_instruction_boundary(0xA4D2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A4D3:;
    /* $A4D3: B1 */ nes_instruction_boundary(0xA4D3, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4D5:;
    /* $A4D5: 8D */ nes_instruction_boundary(0xA4D5, 4); nes_write(0x6023, g_cpu.A);
label_A4D8:;
    /* $A4D8: C8 */ nes_instruction_boundary(0xA4D8, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A4D9:;
    /* $A4D9: B1 */ nes_instruction_boundary(0xA4D9, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4DB:;
    /* $A4DB: AA */ nes_instruction_boundary(0xA4DB, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A4DC:;
    /* $A4DC: C8 */ nes_instruction_boundary(0xA4DC, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A4DD:;
    /* $A4DD: B1 */ nes_instruction_boundary(0xA4DD, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4DF:;
    /* $A4DF: A8 */ nes_instruction_boundary(0xA4DF, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A4E0:;
    /* $A4E0: A5 */ nes_instruction_boundary(0xA4E0, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A4E2:;
    /* $A4E2: 4C */ nes_instruction_boundary(0xA4E2, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_9166_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9166_b19");
#endif
label_9166:;
    /* $9166: A9 */ nes_instruction_boundary(0x9166, 2); g_cpu.A = 0x6D; FLAG_NZ(g_cpu.A);
label_9168:;
    /* $9168: A0 */ nes_instruction_boundary(0x9168, 2); g_cpu.Y = 0xB1; FLAG_NZ(g_cpu.Y);
label_916A:;
    /* $916A: 4C */ nes_instruction_boundary(0x916A, 3); nes_cpu_instruction_boundary(0x96C5, 2); call_by_address_tail(0x96C5, 19); return;
}

void func_96C5_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96C5_b19");
#endif
label_96C5:;
    /* $96C5: 60 */ nes_instruction_boundary(0x96C5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8341_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8341_b19");
#endif
label_8341:;
    /* $8341: B0 */ nes_instruction_boundary(0x8341, 2); if (g_cpu.C) goto label_8361;
label_8343:;
    /* $8343: A9 */ nes_instruction_boundary(0x8343, 2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_8345:;
    /* $8345: A2 */ nes_instruction_boundary(0x8345, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_8347:;
    /* $8347: 20 */ nes_instruction_boundary(0x8347, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0349); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8347, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_834A:;
    /* $834A: B0 */ nes_instruction_boundary(0x834A, 2); if (g_cpu.C) goto label_8360;
label_834C:;
    /* $834C: A9 */ nes_instruction_boundary(0x834C, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_834E:;
    /* $834E: 20 */ nes_instruction_boundary(0x834E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x834E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8351:;
    /* $8351: 20 */ nes_instruction_boundary(0x8351, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0353); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8351, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8354:;
    /* $8354: A0 */ nes_instruction_boundary(0x8354, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_8356:;
    /* $8356: A6 */ nes_instruction_boundary(0x8356, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8358:;
    /* $8358: B0 */ nes_instruction_boundary(0x8358, 2); if (g_cpu.C) goto label_8361;
label_835A:;
    /* $835A: 4A */ nes_instruction_boundary(0x835A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_835B:;
    /* $835B: 90 */ nes_instruction_boundary(0x835B, 2); if (!g_cpu.C) goto label_8360;
label_835D:;
    /* $835D: 20 */ nes_instruction_boundary(0x835D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x035F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84BC, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x835D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8360:;
    /* $8360: 60 */ nes_instruction_boundary(0x8360, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8361:;
    /* $8361: 4C */ nes_instruction_boundary(0x8361, 3); nes_cpu_instruction_boundary(0xA1BC, 2); call_by_address_tail(0xA1BC, 19); return;
}

void func_9351_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9351_b19");
#endif
label_9351:;
    /* $9351: A6 */ nes_instruction_boundary(0x9351, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9353:;
    /* $9353: BD */ nes_instruction_boundary(0x9353, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9356:;
    /* $9356: F0 */ nes_instruction_boundary(0x9356, 2); if (g_cpu.Z) goto label_93BB;
label_9358:;
    /* $9358: C9 */ nes_instruction_boundary(0x9358, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_935A:;
    /* $935A: F0 */ nes_instruction_boundary(0x935A, 2); if (g_cpu.Z) goto label_9381;
label_935C:;
    /* $935C: C9 */ nes_instruction_boundary(0x935C, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_935E:;
    /* $935E: F0 */ nes_instruction_boundary(0x935E, 2); if (g_cpu.Z) goto label_939A;
label_9360:;
    /* $9360: A6 */ nes_instruction_boundary(0x9360, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9362:;
    /* $9362: FE */ nes_instruction_boundary(0x9362, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9365:;
    /* $9365: BD */ nes_instruction_boundary(0x9365, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9368:;
    /* $9368: 29 */ nes_instruction_boundary(0x9368, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_936A:;
    /* $936A: F0 */ nes_instruction_boundary(0x936A, 2); if (g_cpu.Z) goto label_9380;
label_936C:;
    /* $936C: A9 */ nes_instruction_boundary(0x936C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_936E:;
    /* $936E: 9D */ nes_instruction_boundary(0x936E, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9371:;
    /* $9371: FE */ nes_instruction_boundary(0x9371, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9374:;
    /* $9374: BD */ nes_instruction_boundary(0x9374, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9377:;
    /* $9377: C9 */ nes_instruction_boundary(0x9377, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_9379:;
    /* $9379: 90 */ nes_instruction_boundary(0x9379, 2); if (!g_cpu.C) goto label_9380;
label_937B:;
    /* $937B: A9 */ nes_instruction_boundary(0x937B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_937D:;
    /* $937D: 9D */ nes_instruction_boundary(0x937D, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9380:;
    /* $9380: 60 */ nes_instruction_boundary(0x9380, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9381:;
    /* $9381: 20 */ nes_instruction_boundary(0x9381, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1383); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 19)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9381, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9384:;
    /* $9384: B0 */ nes_instruction_boundary(0x9384, 2); if (g_cpu.C) goto label_938D;
label_9386:;
    /* $9386: A6 */ nes_instruction_boundary(0x9386, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9388:;
    /* $9388: A9 */ nes_instruction_boundary(0x9388, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_938A:;
    /* $938A: 9D */ nes_instruction_boundary(0x938A, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_938D:;
    /* $938D: 29 */ nes_instruction_boundary(0x938D, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_938F:;
    /* $938F: F0 */ nes_instruction_boundary(0x938F, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x9380, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9380;
    }
label_9391:;
    /* $9391: 20 */ nes_instruction_boundary(0x9391, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1393); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90A3, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9391, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9394:;
    /* $9394: 20 */ nes_instruction_boundary(0x9394, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1396); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9394, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9397:;
    /* $9397: 4C */ nes_instruction_boundary(0x9397, 3); nes_cpu_instruction_boundary(0xB380, 2); call_by_address_tail(0xB380, 19); return;
label_939A:;
    /* $939A: A9 */ nes_instruction_boundary(0x939A, 2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_939C:;
    /* $939C: 20 */ nes_instruction_boundary(0x939C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x139E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x939C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_939F:;
    /* $939F: 20 */ nes_instruction_boundary(0x939F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13A1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x939F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93A2:;
    /* $93A2: 08 */ nes_instruction_boundary(0x93A2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_93A3:;
    /* $93A3: A6 */ nes_instruction_boundary(0x93A3, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_93A5:;
    /* $93A5: 29 */ nes_instruction_boundary(0x93A5, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_93A7:;
    /* $93A7: F0 */ nes_instruction_boundary(0x93A7, 2); if (g_cpu.Z) goto label_93AC;
label_93A9:;
    /* $93A9: 20 */ nes_instruction_boundary(0x93A9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13AB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9436, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93A9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93AC:;
    /* $93AC: 28 */ nes_instruction_boundary(0x93AC, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_93AD:;
    /* $93AD: 90 */ nes_instruction_boundary(0x93AD, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x9380, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9380;
    }
label_93AF:;
    /* $93AF: A9 */ nes_instruction_boundary(0x93AF, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_93B1:;
    /* $93B1: 20 */ nes_instruction_boundary(0x93B1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93B4:;
    /* $93B4: A9 */ nes_instruction_boundary(0x93B4, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_93B6:;
    /* $93B6: 9D */ nes_instruction_boundary(0x93B6, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_93B9:;
    /* $93B9: D0 */ nes_instruction_boundary(0x93B9, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9380, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9380;
    }
label_93BB:;
    /* $93BB: BD */ nes_instruction_boundary(0x93BB, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93BE:;
    /* $93BE: F0 */ nes_instruction_boundary(0x93BE, 2); if (g_cpu.Z) goto label_93C8;
label_93C0:;
    /* $93C0: DE */ nes_instruction_boundary(0x93C0, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93C3:;
    /* $93C3: BD */ nes_instruction_boundary(0x93C3, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93C6:;
    /* $93C6: D0 */ nes_instruction_boundary(0x93C6, 2); if (!g_cpu.Z) goto label_940A;
label_93C8:;
    /* $93C8: 20 */ nes_instruction_boundary(0x93C8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93CB:;
    /* $93CB: A5 */ nes_instruction_boundary(0x93CB, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_93CD:;
    /* $93CD: D0 */ nes_instruction_boundary(0x93CD, 2); if (!g_cpu.Z) goto label_940A;
label_93CF:;
    /* $93CF: A5 */ nes_instruction_boundary(0x93CF, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_93D1:;
    /* $93D1: C9 */ nes_instruction_boundary(0x93D1, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_93D3:;
    /* $93D3: B0 */ nes_instruction_boundary(0x93D3, 2); if (g_cpu.C) goto label_940A;
label_93D5:;
    /* $93D5: BD */ nes_instruction_boundary(0x93D5, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93D8:;
    /* $93D8: D0 */ nes_instruction_boundary(0x93D8, 2); if (!g_cpu.Z) goto label_93E1;
label_93DA:;
    /* $93DA: A9 */ nes_instruction_boundary(0x93DA, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_93DC:;
    /* $93DC: 20 */ nes_instruction_boundary(0x93DC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13DE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93DC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93DF:;
    /* $93DF: F0 */ nes_instruction_boundary(0x93DF, 2); if (g_cpu.Z) goto label_93F5;
label_93E1:;
    /* $93E1: FE */ nes_instruction_boundary(0x93E1, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93E4:;
    /* $93E4: BD */ nes_instruction_boundary(0x93E4, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93E7:;
    /* $93E7: C9 */ nes_instruction_boundary(0x93E7, 2); { int r=g_cpu.A-0x21; g_cpu.C=(g_cpu.A>=0x21)?1:0; FLAG_NZ(r&0xFF); }
label_93E9:;
    /* $93E9: D0 */ nes_instruction_boundary(0x93E9, 2); if (!g_cpu.Z) goto label_9411;
label_93EB:;
    /* $93EB: A9 */ nes_instruction_boundary(0x93EB, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_93ED:;
    /* $93ED: 9D */ nes_instruction_boundary(0x93ED, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_93F0:;
    /* $93F0: 20 */ nes_instruction_boundary(0x93F0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93F3:;
    /* $93F3: F0 */ nes_instruction_boundary(0x93F3, 2); if (g_cpu.Z) goto label_9411;
label_93F5:;
    /* $93F5: A9 */ nes_instruction_boundary(0x93F5, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_93F7:;
    /* $93F7: A6 */ nes_instruction_boundary(0x93F7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_93F9:;
    /* $93F9: 9D */ nes_instruction_boundary(0x93F9, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_93FC:;
    /* $93FC: A9 */ nes_instruction_boundary(0x93FC, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_93FE:;
    /* $93FE: 9D */ nes_instruction_boundary(0x93FE, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9401:;
    /* $9401: 9D */ nes_instruction_boundary(0x9401, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9404:;
    /* $9404: A9 */ nes_instruction_boundary(0x9404, 2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_9406:;
    /* $9406: 9D */ nes_instruction_boundary(0x9406, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9409:;
    /* $9409: 60 */ nes_instruction_boundary(0x9409, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_940A:;
    /* $940A: A6 */ nes_instruction_boundary(0x940A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_940C:;
    /* $940C: A9 */ nes_instruction_boundary(0x940C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_940E:;
    /* $940E: 9D */ nes_instruction_boundary(0x940E, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9411:;
    /* $9411: A6 */ nes_instruction_boundary(0x9411, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9413:;
    /* $9413: FE */ nes_instruction_boundary(0x9413, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9416:;
    /* $9416: BD */ nes_instruction_boundary(0x9416, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9419:;
    /* $9419: C9 */ nes_instruction_boundary(0x9419, 2); { int r=g_cpu.A-0x4B; g_cpu.C=(g_cpu.A>=0x4B)?1:0; FLAG_NZ(r&0xFF); }
label_941B:;
    /* $941B: F0 */ nes_instruction_boundary(0x941B, 2); if (g_cpu.Z) goto label_942B;
label_941D:;
    /* $941D: C9 */ nes_instruction_boundary(0x941D, 2); { int r=g_cpu.A-0x5A; g_cpu.C=(g_cpu.A>=0x5A)?1:0; FLAG_NZ(r&0xFF); }
label_941F:;
    /* $941F: F0 */ nes_instruction_boundary(0x941F, 2); if (g_cpu.Z) goto label_942B;
label_9421:;
    /* $9421: C9 */ nes_instruction_boundary(0x9421, 2); { int r=g_cpu.A-0x69; g_cpu.C=(g_cpu.A>=0x69)?1:0; FLAG_NZ(r&0xFF); }
label_9423:;
    /* $9423: F0 */ nes_instruction_boundary(0x9423, 2); if (g_cpu.Z) goto label_942B;
label_9425:;
    /* $9425: C9 */ nes_instruction_boundary(0x9425, 2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_9427:;
    /* $9427: F0 */ nes_instruction_boundary(0x9427, 2); if (g_cpu.Z) goto label_943D;
label_9429:;
    /* $9429: D0 */ nes_instruction_boundary(0x9429, 2); if (!g_cpu.Z) goto label_9449;
label_942B:;
    /* $942B: A9 */ nes_instruction_boundary(0x942B, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_942D:;
    /* $942D: A6 */ nes_instruction_boundary(0x942D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_942F:;
    /* $942F: BC */ nes_instruction_boundary(0x942F, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9432:;
    /* $9432: F0 */ nes_instruction_boundary(0x9432, 2); if (g_cpu.Z) goto label_9436;
label_9434:;
    /* $9434: A9 */ nes_instruction_boundary(0x9434, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_9436:;
    /* $9436: 20 */ nes_instruction_boundary(0x9436, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1438); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9436, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9439:;
    /* $9439: C9 */ nes_instruction_boundary(0x9439, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_943B:;
    /* $943B: D0 */ nes_instruction_boundary(0x943B, 2); if (!g_cpu.Z) goto label_9449;
label_943D:;
    /* $943D: A6 */ nes_instruction_boundary(0x943D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_943F:;
    /* $943F: A9 */ nes_instruction_boundary(0x943F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9441:;
    /* $9441: 9D */ nes_instruction_boundary(0x9441, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9444:;
    /* $9444: A9 */ nes_instruction_boundary(0x9444, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9446:;
    /* $9446: 9D */ nes_instruction_boundary(0x9446, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9449:;
    /* $9449: 60 */ nes_instruction_boundary(0x9449, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_90A3_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90A3_b19");
#endif
label_90A3:;
    /* $90A3: B1 */ nes_instruction_boundary(0x90A3, 5); g_cpu.A = nes_read((nes_read16zp(0x1A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90A5:;
    /* $90A5: 50 */ nes_instruction_boundary(0x90A5, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1043), 19); return; }
label_90A7:;
    /* $90A7: 30 */ nes_instruction_boundary(0x90A7, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1079), 19); return; }
label_90A9:;
    /* $90A9: 51 */ nes_instruction_boundary(0x90A9, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90AB:;
    /* $90AB: 1E */ nes_instruction_boundary(0x90AB, 7); { uint16_t a=(0x0F02 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90AE:;
    /* $90AE: 04 */ nes_instruction_boundary(0x90AE, 3); (void)nes_read(0x1A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90B0:;
    /* $90B0: B1 */ nes_instruction_boundary(0x90B0, 5); g_cpu.A = nes_read((nes_read16zp(0xFE) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90B2:;
    /* $90B2: B0 */ nes_instruction_boundary(0x90B2, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1096), 19); return; }
label_90B4:;
    /* $90B4: B0 */ nes_instruction_boundary(0x90B4, 2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x106D), 19); return; }
label_90B6:;
    /* $90B6: B0 */ nes_instruction_boundary(0x90B6, 2); if (g_cpu.C) goto label_90C0;
label_90B8:;
    /* $90B8: 5B */ nes_instruction_boundary(0x90B8, 7); { uint16_t a=(0x26B1 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_90BB:;
    /* $90BB: C0 */ nes_instruction_boundary(0x90BB, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_90BD:;
    /* $90BD: FF */ nes_instruction_boundary(0x90BD, 7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90C0:;
    /* $90C0: C0 */ nes_instruction_boundary(0x90C0, 2); { int r=g_cpu.Y-0x40; g_cpu.C=(g_cpu.Y>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_90C2:;
    /* $90C2: FF */ nes_instruction_boundary(0x90C2, 7); { uint16_t a=(0x6006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90C5:;
    /* $90C5: C0 */ nes_instruction_boundary(0x90C5, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_90C7:;
    /* $90C7: FF */ nes_instruction_boundary(0x90C7, 7); { uint16_t a=(0x1006 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90CA:;
    /* $90CA: 38 */ nes_instruction_boundary(0x90CA, 2); g_cpu.C = 1;
label_90CB:;
    /* $90CB: 06 */ nes_instruction_boundary(0x90CB, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_90CD:;
    /* $90CD: C0 */ nes_instruction_boundary(0x90CD, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_90CF:;
    /* $90CF: 00 */ nes_instruction_boundary(0x90CF, 7); nes_brk_executed(0x90CF); return;
}

void func_83A3_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83A3_b19");
#endif
label_83A3:;
    /* $83A3: CA */ nes_instruction_boundary(0x83A3, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_83A4:;
    /* $83A4: ED */ nes_instruction_boundary(0x83A4, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_83A7:;
    /* $83A7: 08 */ nes_instruction_boundary(0x83A7, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_83A8:;
    /* $83A8: 20 */ nes_instruction_boundary(0x83A8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83AB:;
    /* $83AB: D0 */ nes_instruction_boundary(0x83AB, 2); if (!g_cpu.Z) goto label_83BA;
label_83AD:;
    /* $83AD: A5 */ nes_instruction_boundary(0x83AD, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_83AF:;
    /* $83AF: C9 */ nes_instruction_boundary(0x83AF, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_83B1:;
    /* $83B1: B0 */ nes_instruction_boundary(0x83B1, 2); if (g_cpu.C) goto label_83BA;
label_83B3:;
    /* $83B3: 28 */ nes_instruction_boundary(0x83B3, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_83B4:;
    /* $83B4: A9 */ nes_instruction_boundary(0x83B4, 2); g_cpu.A = 0x28; FLAG_NZ(g_cpu.A);
label_83B6:;
    /* $83B6: 9D */ nes_instruction_boundary(0x83B6, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_83B9:;
    /* $83B9: 60 */ nes_instruction_boundary(0x83B9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_83BA:;
    /* $83BA: A0 */ nes_instruction_boundary(0x83BA, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_83BC:;
    /* $83BC: 28 */ nes_instruction_boundary(0x83BC, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_83BD:;
    /* $83BD: 10 */ nes_instruction_boundary(0x83BD, 2); if (!g_cpu.N) goto label_83C0;
label_83BF:;
    /* $83BF: C8 */ nes_instruction_boundary(0x83BF, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_83C0:;
    /* $83C0: B9 */ nes_instruction_boundary(0x83C0, 4); g_cpu.A = nes_read((0xA3C7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_83C3:;
    /* $83C3: 9D */ nes_instruction_boundary(0x83C3, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_83C6:;
    /* $83C6: 60 */ nes_instruction_boundary(0x83C6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B7A3_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7A3_b19");
#endif
label_B7A3:;
    /* $B7A3: 04 */ nes_instruction_boundary(0xB7A3, 3); (void)nes_read(0x61); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B7A5:;
    /* $B7A5: BD */ nes_instruction_boundary(0xB7A5, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B7A8:;
    /* $B7A8: 69 */ nes_instruction_boundary(0xB7A8, 2); { uint16_t r = g_cpu.A + 0xFF + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xFF); g_cpu.A=r&0xFF; }
label_B7AA:;
    /* $B7AA: 9D */ nes_instruction_boundary(0xB7AA, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B7AD:;
    /* $B7AD: 60 */ nes_instruction_boundary(0xB7AD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_97A3_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97A3_b19");
#endif
label_97A3:;
    /* $97A3: A6 */ nes_instruction_boundary(0x97A3, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_97A5:;
    /* $97A5: BC */ nes_instruction_boundary(0x97A5, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_97A8:;
    /* $97A8: B9 */ nes_instruction_boundary(0x97A8, 4); g_cpu.A = nes_read((0xB7BD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97AB:;
    /* $97AB: 9D */ nes_instruction_boundary(0x97AB, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_97AE:;
    /* $97AE: B9 */ nes_instruction_boundary(0x97AE, 4); g_cpu.A = nes_read((0xB7BF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97B1:;
    /* $97B1: 9D */ nes_instruction_boundary(0x97B1, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_97B4:;
    /* $97B4: BD */ nes_instruction_boundary(0x97B4, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97B7:;
    /* $97B7: 10 */ nes_instruction_boundary(0x97B7, 2); if (!g_cpu.N) goto label_97BC;
label_97B9:;
    /* $97B9: 20 */ nes_instruction_boundary(0x97B9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17BB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97B9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97BC:;
    /* $97BC: 60 */ nes_instruction_boundary(0x97BC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8111_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8111_b19");
#endif
label_8111:;
    /* $8111: 20 */ nes_instruction_boundary(0x8111, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0113); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8111, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8114:;
    /* $8114: A0 */ nes_instruction_boundary(0x8114, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_8116:;
    /* $8116: A6 */ nes_instruction_boundary(0x8116, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8118:;
    /* $8118: B0 */ nes_instruction_boundary(0x8118, 2); if (g_cpu.C) goto label_8128;
label_811A:;
    /* $811A: 4A */ nes_instruction_boundary(0x811A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_811B:;
    /* $811B: 90 */ nes_instruction_boundary(0x811B, 2); if (!g_cpu.C) goto label_8122;
label_811D:;
    /* $811D: 08 */ nes_instruction_boundary(0x811D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_811E:;
    /* $811E: 20 */ nes_instruction_boundary(0x811E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0120); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84BC, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x811E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8121:;
    /* $8121: 28 */ nes_instruction_boundary(0x8121, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8122:;
    /* $8122: F0 */ nes_instruction_boundary(0x8122, 2); if (g_cpu.Z) goto label_8127;
label_8124:;
    /* $8124: 20 */ nes_instruction_boundary(0x8124, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0126); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8124, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8127:;
    /* $8127: 60 */ nes_instruction_boundary(0x8127, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8128:;
    /* $8128: A9 */ nes_instruction_boundary(0x8128, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_812A:;
    /* $812A: 20 */ nes_instruction_boundary(0x812A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x012C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x812A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_812D:;
    /* $812D: 4C */ nes_instruction_boundary(0x812D, 3); nes_cpu_instruction_boundary(0xA1BC, 2); call_by_address_tail(0xA1BC, 19); return;
}

void func_B1C8_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1C8_b19");
#endif
label_B1C8:;
    /* $B1C8: 09 */ nes_instruction_boundary(0xB1C8, 2); g_cpu.A |= 0xBD; FLAG_NZ(g_cpu.A);
label_B1CA:;
    /* $B1CA: 82 */ nes_instruction_boundary(0xB1CA, 2); /* NOP */
label_B1CC:;
    /* $B1CC: C9 */ nes_instruction_boundary(0xB1CC, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_B1CE:;
    /* $B1CE: B0 */ nes_instruction_boundary(0xB1CE, 2); if (g_cpu.C) goto label_B1DB;
label_B1D0:;
    /* $B1D0: 90 */ nes_instruction_boundary(0xB1D0, 2); if (!g_cpu.C) goto label_B1E0;
label_B1D2:;
    /* $B1D2: BD */ nes_instruction_boundary(0xB1D2, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1D5:;
    /* $B1D5: C9 */ nes_instruction_boundary(0xB1D5, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_B1D7:;
    /* $B1D7: 90 */ nes_instruction_boundary(0xB1D7, 2); if (!g_cpu.C) goto label_B1DB;
label_B1D9:;
    /* $B1D9: B0 */ nes_instruction_boundary(0xB1D9, 2); if (g_cpu.C) goto label_B1E0;
label_B1DB:;
    /* $B1DB: A6 */ nes_instruction_boundary(0xB1DB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B1DD:;
    /* $B1DD: 4C */ nes_instruction_boundary(0xB1DD, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
label_B1E0:;
    /* $B1E0: A6 */ nes_instruction_boundary(0xB1E0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B1E2:;
    /* $B1E2: BD */ nes_instruction_boundary(0xB1E2, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1E5:;
    /* $B1E5: D0 */ nes_instruction_boundary(0xB1E5, 2); if (!g_cpu.Z) goto label_B23D;
label_B1E7:;
    /* $B1E7: BD */ nes_instruction_boundary(0xB1E7, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1EA:;
    /* $B1EA: 10 */ nes_instruction_boundary(0xB1EA, 2); if (!g_cpu.N) goto label_B211;
label_B1EC:;
    /* $B1EC: BD */ nes_instruction_boundary(0xB1EC, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1EF:;
    /* $B1EF: 18 */ nes_instruction_boundary(0xB1EF, 2); g_cpu.C = 0;
label_B1F0:;
    /* $B1F0: 69 */ nes_instruction_boundary(0xB1F0, 2); { uint16_t r = g_cpu.A + 0x25 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x25); g_cpu.A=r&0xFF; }
label_B1F2:;
    /* $B1F2: 9D */ nes_instruction_boundary(0xB1F2, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B1F5:;
    /* $B1F5: BD */ nes_instruction_boundary(0xB1F5, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1F8:;
    /* $B1F8: 69 */ nes_instruction_boundary(0xB1F8, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_B1FA:;
    /* $B1FA: 9D */ nes_instruction_boundary(0xB1FA, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B1FD:;
    /* $B1FD: 30 */ nes_instruction_boundary(0xB1FD, 2); if (g_cpu.N) goto label_B23D;
label_B1FF:;
    /* $B1FF: C9 */ nes_instruction_boundary(0xB1FF, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B201:;
    /* $B201: 90 */ nes_instruction_boundary(0xB201, 2); if (!g_cpu.C) goto label_B23D;
label_B203:;
    /* $B203: A9 */ nes_instruction_boundary(0xB203, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B205:;
    /* $B205: 9D */ nes_instruction_boundary(0xB205, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B208:;
    /* $B208: A9 */ nes_instruction_boundary(0xB208, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B20A:;
    /* $B20A: 9D */ nes_instruction_boundary(0xB20A, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B20D:;
    /* $B20D: FE */ nes_instruction_boundary(0xB20D, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B210:;
    /* $B210: 60 */ nes_instruction_boundary(0xB210, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B211:;
    /* $B211: BD */ nes_instruction_boundary(0xB211, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B214:;
    /* $B214: 38 */ nes_instruction_boundary(0xB214, 2); g_cpu.C = 1;
label_B215:;
    /* $B215: E9 */ nes_instruction_boundary(0xB215, 2); { uint8_t m=0x25; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B217:;
    /* $B217: 9D */ nes_instruction_boundary(0xB217, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B21A:;
    /* $B21A: BD */ nes_instruction_boundary(0xB21A, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B21D:;
    /* $B21D: E9 */ nes_instruction_boundary(0xB21D, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B21F:;
    /* $B21F: 9D */ nes_instruction_boundary(0xB21F, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B222:;
    /* $B222: 10 */ nes_instruction_boundary(0xB222, 2); if (!g_cpu.N) goto label_B23D;
label_B224:;
    /* $B224: 49 */ nes_instruction_boundary(0xB224, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B226:;
    /* $B226: 85 */ nes_instruction_boundary(0xB226, 3); nes_write(0x00, g_cpu.A);
label_B228:;
    /* $B228: E6 */ nes_instruction_boundary(0xB228, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B22A:;
    /* $B22A: A5 */ nes_instruction_boundary(0xB22A, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B22C:;
    /* $B22C: C9 */ nes_instruction_boundary(0xB22C, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B22E:;
    /* $B22E: 90 */ nes_instruction_boundary(0xB22E, 2); if (!g_cpu.C) goto label_B23D;
label_B230:;
    /* $B230: A9 */ nes_instruction_boundary(0xB230, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_B232:;
    /* $B232: 9D */ nes_instruction_boundary(0xB232, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B235:;
    /* $B235: A9 */ nes_instruction_boundary(0xB235, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B237:;
    /* $B237: 9D */ nes_instruction_boundary(0xB237, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B23A:;
    /* $B23A: FE */ nes_instruction_boundary(0xB23A, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B23D:;
    /* $B23D: 60 */ nes_instruction_boundary(0xB23D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC78_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC78_b19");
#endif
label_BC78:;
    /* $BC78: A6 */ nes_instruction_boundary(0xBC78, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BC7A:;
    /* $BC7A: A0 */ nes_instruction_boundary(0xBC7A, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_BC7C:;
    /* $BC7C: BD */ nes_instruction_boundary(0xBC7C, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC7F:;
    /* $BC7F: 48 */ nes_instruction_boundary(0xBC7F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BC80:;
    /* $BC80: F0 */ nes_instruction_boundary(0xBC80, 2); if (g_cpu.Z) goto label_BC89;
label_BC82:;
    /* $BC82: DE */ nes_instruction_boundary(0xBC82, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BC85:;
    /* $BC85: 29 */ nes_instruction_boundary(0xBC85, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_BC87:;
    /* $BC87: 4A */ nes_instruction_boundary(0xBC87, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BC88:;
    /* $BC88: A8 */ nes_instruction_boundary(0xBC88, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BC89:;
    /* $BC89: B9 */ nes_instruction_boundary(0xBC89, 4); g_cpu.A = nes_read((0xBC97 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC8C:;
    /* $BC8C: 9D */ nes_instruction_boundary(0xBC8C, 5); nes_write((0x6182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BC8F:;
    /* $BC8F: B9 */ nes_instruction_boundary(0xBC8F, 4); g_cpu.A = nes_read((0xBC99 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC92:;
    /* $BC92: 9D */ nes_instruction_boundary(0xBC92, 5); nes_write((0x6194 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BC95:;
    /* $BC95: 68 */ nes_instruction_boundary(0xBC95, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BC96:;
    /* $BC96: 60 */ nes_instruction_boundary(0xBC96, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B99F_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B99F_b19");
#endif
label_B99F:;
    /* $B99F: A6 */ nes_instruction_boundary(0xB99F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B9A1:;
    /* $B9A1: BD */ nes_instruction_boundary(0xB9A1, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B9A4:;
    /* $B9A4: 48 */ nes_instruction_boundary(0xB9A4, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B9A5:;
    /* $B9A5: BD */ nes_instruction_boundary(0xB9A5, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B9A8:;
    /* $B9A8: 48 */ nes_instruction_boundary(0xB9A8, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B9A9:;
    /* $B9A9: A9 */ nes_instruction_boundary(0xB9A9, 2); g_cpu.A = 0xAC; FLAG_NZ(g_cpu.A);
label_B9AB:;
    /* $B9AB: A2 */ nes_instruction_boundary(0xB9AB, 2); g_cpu.X = 0x97; FLAG_NZ(g_cpu.X);
label_B9AD:;
    /* $B9AD: 20 */ nes_instruction_boundary(0xB9AD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9B0:;
    /* $B9B0: A6 */ nes_instruction_boundary(0xB9B0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B9B2:;
    /* $B9B2: 68 */ nes_instruction_boundary(0xB9B2, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B9B3:;
    /* $B9B3: 9D */ nes_instruction_boundary(0xB9B3, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9B6:;
    /* $B9B6: 68 */ nes_instruction_boundary(0xB9B6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B9B7:;
    /* $B9B7: 9D */ nes_instruction_boundary(0xB9B7, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9BA:;
    /* $B9BA: 18 */ nes_instruction_boundary(0xB9BA, 2); g_cpu.C = 0;
label_B9BB:;
    /* $B9BB: 60 */ nes_instruction_boundary(0xB9BB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_97DA_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97DA_b19");
#endif
label_97DA:;
    /* $97DA: 60 */ nes_instruction_boundary(0x97DA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B7DA_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7DA_b19");
#endif
label_B7DA:;
    /* $B7DA: 86 */ nes_instruction_boundary(0xB7DA, 3); nes_write(0x60, g_cpu.X);
label_B7DC:;
    /* $B7DC: A0 */ nes_instruction_boundary(0xB7DC, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B7DE:;
    /* $B7DE: 98 */ nes_instruction_boundary(0xB7DE, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B7DF:;
    /* $B7DF: 60 */ nes_instruction_boundary(0xB7DF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B967_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B967_b19");
#endif
label_B967:;
    /* $B967: 20 */ nes_instruction_boundary(0xB967, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1969); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC69, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB967, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B96A:;
    /* $B96A: 20 */ nes_instruction_boundary(0xB96A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x196C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC78, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB96A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B96D:;
    /* $B96D: F0 */ nes_instruction_boundary(0xB96D, 2); if (g_cpu.Z) goto label_B972;
label_B96F:;
    /* $B96F: 4C */ nes_instruction_boundary(0xB96F, 3); nes_cpu_instruction_boundary(0xB99F, 2); call_by_address_tail(0xB99F, 19); return;
label_B972:;
    /* $B972: A9 */ nes_instruction_boundary(0xB972, 2); g_cpu.A = 0x94; FLAG_NZ(g_cpu.A);
label_B974:;
    /* $B974: A2 */ nes_instruction_boundary(0xB974, 2); g_cpu.X = 0x97; FLAG_NZ(g_cpu.X);
label_B976:;
    /* $B976: 20 */ nes_instruction_boundary(0xB976, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1978); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB976, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B979:;
    /* $B979: A6 */ nes_instruction_boundary(0xB979, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B97B:;
    /* $B97B: BD */ nes_instruction_boundary(0xB97B, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B97E:;
    /* $B97E: F0 */ nes_instruction_boundary(0xB97E, 2); if (g_cpu.Z) goto label_B99E;
label_B980:;
    /* $B980: 10 */ nes_instruction_boundary(0xB980, 2); if (!g_cpu.N) goto label_B98A;
label_B982:;
    /* $B982: FE */ nes_instruction_boundary(0xB982, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B985:;
    /* $B985: 20 */ nes_instruction_boundary(0xB985, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1987); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2B6(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB985, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B988:;
    /* $B988: 18 */ nes_instruction_boundary(0xB988, 2); g_cpu.C = 0;
label_B989:;
    /* $B989: 60 */ nes_instruction_boundary(0xB989, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B98A:;
    /* $B98A: A2 */ nes_instruction_boundary(0xB98A, 2); g_cpu.X = 0x18; FLAG_NZ(g_cpu.X);
label_B98C:;
    /* $B98C: A0 */ nes_instruction_boundary(0xB98C, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B98E:;
    /* $B98E: 20 */ nes_instruction_boundary(0xB98E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1990); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85B0, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB98E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B991:;
    /* $B991: A2 */ nes_instruction_boundary(0xB991, 2); g_cpu.X = 0x15; FLAG_NZ(g_cpu.X);
label_B993:;
    /* $B993: A0 */ nes_instruction_boundary(0xB993, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B995:;
    /* $B995: 20 */ nes_instruction_boundary(0xB995, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1997); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85B0, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB995, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B998:;
    /* $B998: A9 */ nes_instruction_boundary(0xB998, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_B99A:;
    /* $B99A: 20 */ nes_instruction_boundary(0xB99A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x199C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB99A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B99D:;
    /* $B99D: 18 */ nes_instruction_boundary(0xB99D, 2); g_cpu.C = 0;
label_B99E:;
    /* $B99E: 60 */ nes_instruction_boundary(0xB99E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B9FC_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B9FC_b19");
#endif
label_B9FC:;
    /* $B9FC: B0 */ nes_instruction_boundary(0xB9FC, 2); if (g_cpu.C) goto label_BA05;
label_B9FE:;
    /* $B9FE: 4A */ nes_instruction_boundary(0xB9FE, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B9FF:;
    /* $B9FF: 90 */ nes_instruction_boundary(0xB9FF, 2); if (!g_cpu.C) goto label_BA04;
label_BA01:;
    /* $BA01: 20 */ nes_instruction_boundary(0xBA01, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A03); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBCA6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA01, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA04:;
    /* $BA04: 60 */ nes_instruction_boundary(0xBA04, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BA05:;
    /* $BA05: A9 */ nes_instruction_boundary(0xBA05, 2); g_cpu.A = 0x0D; FLAG_NZ(g_cpu.A);
label_BA07:;
    /* $BA07: 20 */ nes_instruction_boundary(0xBA07, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A09); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA07, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA0A:;
    /* $BA0A: A0 */ nes_instruction_boundary(0xBA0A, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_BA0C:;
    /* $BA0C: 4C */ nes_instruction_boundary(0xBA0C, 3); nes_cpu_instruction_boundary(0xBB71, 2); call_by_address_tail(0xBB71, 19); return;
}

void func_B9BC_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B9BC_b19");
#endif
label_B9BC:;
    /* $B9BC: A6 */ nes_instruction_boundary(0xB9BC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B9BE:;
    /* $B9BE: BD */ nes_instruction_boundary(0xB9BE, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B9C1:;
    /* $B9C1: 48 */ nes_instruction_boundary(0xB9C1, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B9C2:;
    /* $B9C2: 18 */ nes_instruction_boundary(0xB9C2, 2); g_cpu.C = 0;
label_B9C3:;
    /* $B9C3: 69 */ nes_instruction_boundary(0xB9C3, 2); { uint16_t r = g_cpu.A + 0x80 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x80); g_cpu.A=r&0xFF; }
label_B9C5:;
    /* $B9C5: 9D */ nes_instruction_boundary(0xB9C5, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9C8:;
    /* $B9C8: A0 */ nes_instruction_boundary(0xB9C8, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_B9CA:;
    /* $B9CA: 20 */ nes_instruction_boundary(0xB9CA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19CC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9CA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9CD:;
    /* $B9CD: 85 */ nes_instruction_boundary(0xB9CD, 3); nes_write(0x10, g_cpu.A);
label_B9CF:;
    /* $B9CF: 68 */ nes_instruction_boundary(0xB9CF, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B9D0:;
    /* $B9D0: A6 */ nes_instruction_boundary(0xB9D0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B9D2:;
    /* $B9D2: 9D */ nes_instruction_boundary(0xB9D2, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9D5:;
    /* $B9D5: A5 */ nes_instruction_boundary(0xB9D5, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_B9D7:;
    /* $B9D7: 60 */ nes_instruction_boundary(0xB9D7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BCA6_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCA6_b19");
#endif
label_BCA6:;
    /* $BCA6: A6 */ nes_instruction_boundary(0xBCA6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BCA8:;
    /* $BCA8: A9 */ nes_instruction_boundary(0xBCA8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BCAA:;
    /* $BCAA: 9D */ nes_instruction_boundary(0xBCAA, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BCAD:;
    /* $BCAD: 9D */ nes_instruction_boundary(0xBCAD, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BCB0:;
    /* $BCB0: 60 */ nes_instruction_boundary(0xBCB0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BB71_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB71_b19");
#endif
label_BB71:;
    /* $BB71: B9 */ nes_instruction_boundary(0xBB71, 4); g_cpu.A = nes_read((0xBB7D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BB74:;
    /* $BB74: 48 */ nes_instruction_boundary(0xBB74, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BB75:;
    /* $BB75: B9 */ nes_instruction_boundary(0xBB75, 4); g_cpu.A = nes_read((0xBB84 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BB78:;
    /* $BB78: A8 */ nes_instruction_boundary(0xBB78, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BB79:;
    /* $BB79: 68 */ nes_instruction_boundary(0xBB79, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BB7A:;
    /* $BB7A: 4C */ nes_instruction_boundary(0xBB7A, 3); nes_cpu_instruction_boundary(0xCCA0, 2); call_by_address_tail(0xCCA0, -1); return;
}

void func_BC9B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC9B_b19");
#endif
label_BC9B:;
    /* $BC9B: A6 */ nes_instruction_boundary(0xBC9B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BC9D:;
    /* $BC9D: A9 */ nes_instruction_boundary(0xBC9D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BC9F:;
    /* $BC9F: 9D */ nes_instruction_boundary(0xBC9F, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BCA2:;
    /* $BCA2: 9D */ nes_instruction_boundary(0xBCA2, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BCA5:;
    /* $BCA5: 60 */ nes_instruction_boundary(0xBCA5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BB8B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB8B_b19");
#endif
label_BB8B:;
    /* $BB8B: A6 */ nes_instruction_boundary(0xBB8B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BB8D:;
    /* $BB8D: A0 */ nes_instruction_boundary(0xBB8D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BB8F:;
    /* $BB8F: BD */ nes_instruction_boundary(0xBB8F, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BB92:;
    /* $BB92: 10 */ nes_instruction_boundary(0xBB92, 2); if (!g_cpu.N) goto label_BB95;
label_BB94:;
    /* $BB94: C8 */ nes_instruction_boundary(0xBB94, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BB95:;
    /* $BB95: B9 */ nes_instruction_boundary(0xBB95, 4); g_cpu.A = nes_read((0xBB9E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BB98:;
    /* $BB98: BE */ nes_instruction_boundary(0xBB98, 4); g_cpu.X = nes_read((0xBBA0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_BB9B:;
    /* $BB9B: 4C */ nes_instruction_boundary(0xBB9B, 3); nes_cpu_instruction_boundary(0xE31D, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; } return;
}

void func_BB37_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB37_b19");
#endif
label_BB37:;
    /* $BB37: 20 */ nes_instruction_boundary(0xBB37, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B39); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB37, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB3A:;
    /* $BB3A: A9 */ nes_instruction_boundary(0xBB3A, 2); g_cpu.A = 0xC4; FLAG_NZ(g_cpu.A);
label_BB3C:;
    /* $BB3C: A2 */ nes_instruction_boundary(0xBB3C, 2); g_cpu.X = 0x97; FLAG_NZ(g_cpu.X);
label_BB3E:;
    /* $BB3E: 20 */ nes_instruction_boundary(0xBB3E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B40); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB3E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB41:;
    /* $BB41: 60 */ nes_instruction_boundary(0xBB41, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BCB1_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCB1_b19");
#endif
label_BCB1:;
    /* $BCB1: A6 */ nes_instruction_boundary(0xBCB1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BCB3:;
    /* $BCB3: A9 */ nes_instruction_boundary(0xBCB3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BCB5:;
    /* $BCB5: 9D */ nes_instruction_boundary(0xBCB5, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BCB8:;
    /* $BCB8: 9D */ nes_instruction_boundary(0xBCB8, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BCBB:;
    /* $BCBB: 9D */ nes_instruction_boundary(0xBCBB, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BCBE:;
    /* $BCBE: 9D */ nes_instruction_boundary(0xBCBE, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BCC1:;
    /* $BCC1: 60 */ nes_instruction_boundary(0xBCC1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_979A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_979A_b19");
#endif
label_979A:;
    /* $979A: B9 */ nes_instruction_boundary(0x979A, 4); g_cpu.A = nes_read((0xB7A1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_979D:;
    /* $979D: 9D */ nes_instruction_boundary(0x979D, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_97A0:;
    /* $97A0: 60 */ nes_instruction_boundary(0x97A0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B79A_b19_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B79C;
    }
label_B79A:;
    /* $B79A: 61 */ nes_instruction_boundary(0xB79A, 6); { uint8_t m=nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B79C:;
    /* $B79C: A6 */ nes_instruction_boundary(0xB79C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B79E:;
    /* $B79E: 18 */ nes_instruction_boundary(0xB79E, 2); g_cpu.C = 0;
label_B79F:;
    /* $B79F: 7D */ nes_instruction_boundary(0xB79F, 4); { uint8_t m=nes_read((0x6104 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B7A2:;
    /* $B7A2: 9D */ nes_instruction_boundary(0xB7A2, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B7A5:;
    /* $B7A5: BD */ nes_instruction_boundary(0xB7A5, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B7A8:;
    /* $B7A8: 69 */ nes_instruction_boundary(0xB7A8, 2); { uint16_t r = g_cpu.A + 0xFF + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xFF); g_cpu.A=r&0xFF; }
label_B7AA:;
    /* $B7AA: 9D */ nes_instruction_boundary(0xB7AA, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B7AD:;
    /* $B7AD: 60 */ nes_instruction_boundary(0xB7AD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B79A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B79A_b19");
#endif
    func_B79A_b19_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B79C_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B79C_b19");
#endif
    func_B79A_b19_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8520_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8520_b19");
#endif
label_8520:;
    /* $8520: 75 */ nes_instruction_boundary(0x8520, 4); { uint8_t m=nes_read((0x60 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8522:;
    /* $8522: 85 */ nes_instruction_boundary(0x8522, 3); nes_write(0x10, g_cpu.A);
label_8524:;
    /* $8524: B5 */ nes_instruction_boundary(0x8524, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8526:;
    /* $8526: ED */ nes_instruction_boundary(0x8526, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8529:;
    /* $8529: 85 */ nes_instruction_boundary(0x8529, 3); nes_write(0x11, g_cpu.A);
label_852B:;
    /* $852B: 20 */ nes_instruction_boundary(0x852B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x052D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x852B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_852E:;
    /* $852E: D0 */ nes_instruction_boundary(0x852E, 2); if (!g_cpu.Z) goto label_8552;
label_8530:;
    /* $8530: A5 */ nes_instruction_boundary(0x8530, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8532:;
    /* $8532: D9 */ nes_instruction_boundary(0x8532, 4); { uint8_t m=nes_read((0xA558 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8535:;
    /* $8535: B0 */ nes_instruction_boundary(0x8535, 2); if (g_cpu.C) goto label_8552;
label_8537:;
    /* $8537: B5 */ nes_instruction_boundary(0x8537, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8539:;
    /* $8539: 38 */ nes_instruction_boundary(0x8539, 2); g_cpu.C = 1;
label_853A:;
    /* $853A: ED */ nes_instruction_boundary(0x853A, 4); { uint8_t m=nes_read(0x6099); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_853D:;
    /* $853D: 85 */ nes_instruction_boundary(0x853D, 3); nes_write(0x10, g_cpu.A);
label_853F:;
    /* $853F: B5 */ nes_instruction_boundary(0x853F, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8541:;
    /* $8541: ED */ nes_instruction_boundary(0x8541, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8544:;
    /* $8544: 85 */ nes_instruction_boundary(0x8544, 3); nes_write(0x11, g_cpu.A);
label_8546:;
    /* $8546: 20 */ nes_instruction_boundary(0x8546, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0548); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8546, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8549:;
    /* $8549: D0 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.Z) goto label_8552;
label_854B:;
    /* $854B: A5 */ nes_instruction_boundary(0x854B, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_854D:;
    /* $854D: D9 */ nes_instruction_boundary(0x854D, 4); { uint8_t m=nes_read((0xA55A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8550:;
    /* $8550: 90 */ nes_instruction_boundary(0x8550, 2); if (!g_cpu.C) goto label_8553;
label_8552:;
    /* $8552: 60 */ nes_instruction_boundary(0x8552, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8553:;
    /* $8553: A0 */ nes_instruction_boundary(0x8553, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8555:;
    /* $8555: 4C */ nes_instruction_boundary(0x8555, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_A532_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A532_b19");
#endif
label_A532:;
    /* $A532: A6 */ nes_instruction_boundary(0xA532, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A534:;
    /* $A534: BD */ nes_instruction_boundary(0xA534, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A537:;
    /* $A537: F0 */ nes_instruction_boundary(0xA537, 2); if (g_cpu.Z) goto label_A540;
label_A539:;
    /* $A539: BD */ nes_instruction_boundary(0xA539, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53C:;
    /* $A53C: C9 */ nes_instruction_boundary(0xA53C, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A53E:;
    /* $A53E: B0 */ nes_instruction_boundary(0xA53E, 2); if (g_cpu.C) goto label_A54C;
label_A540:;
    /* $A540: BD */ nes_instruction_boundary(0xA540, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A543:;
    /* $A543: 10 */ nes_instruction_boundary(0xA543, 2); if (!g_cpu.N) goto label_A559;
label_A545:;
    /* $A545: BD */ nes_instruction_boundary(0xA545, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A548:;
    /* $A548: C9 */ nes_instruction_boundary(0xA548, 2); { int r=g_cpu.A-0xF0; g_cpu.C=(g_cpu.A>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_A54A:;
    /* $A54A: B0 */ nes_instruction_boundary(0xA54A, 2); if (g_cpu.C) goto label_A559;
label_A54C:;
    /* $A54C: A9 */ nes_instruction_boundary(0xA54C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A54E:;
    /* $A54E: 9D */ nes_instruction_boundary(0xA54E, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A551:;
    /* $A551: 20 */ nes_instruction_boundary(0xA551, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0553); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA551, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A554:;
    /* $A554: A9 */ nes_instruction_boundary(0xA554, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A556:;
    /* $A556: 9D */ nes_instruction_boundary(0xA556, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A559:;
    /* $A559: 60 */ nes_instruction_boundary(0xA559, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC69_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC69_b19");
#endif
label_BC69:;
    /* $BC69: 20 */ nes_instruction_boundary(0xBC69, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C6B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EF0, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC69, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC6C:;
    /* $BC6C: B0 */ nes_instruction_boundary(0xBC6C, 2); if (g_cpu.C) goto label_BC6F;
label_BC6E:;
    /* $BC6E: 60 */ nes_instruction_boundary(0xBC6E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BC6F:;
    /* $BC6F: 68 */ nes_instruction_boundary(0xBC6F, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BC70:;
    /* $BC70: 68 */ nes_instruction_boundary(0xBC70, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BC71:;
    /* $BC71: 68 */ nes_instruction_boundary(0xBC71, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BC72:;
    /* $BC72: 68 */ nes_instruction_boundary(0xBC72, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BC73:;
    /* $BC73: A6 */ nes_instruction_boundary(0xBC73, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BC75:;
    /* $BC75: 4C */ nes_instruction_boundary(0xBC75, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_A559_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A559_b19");
#endif
label_A559:;
    /* $A559: 60 */ nes_instruction_boundary(0xA559, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A554_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A554_b19");
#endif
label_A554:;
    /* $A554: A9 */ nes_instruction_boundary(0xA554, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A556:;
    /* $A556: 9D */ nes_instruction_boundary(0xA556, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A559:;
    /* $A559: 60 */ nes_instruction_boundary(0xA559, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D9A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D9A_b19");
#endif
label_8D9A:;
    /* $8D9A: 01 */ nes_instruction_boundary(0x8D9A, 6); g_cpu.A |= nes_read(nes_read16zp((0xAA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D9C:;
    /* $8D9C: BD */ nes_instruction_boundary(0x8D9C, 4); g_cpu.A = nes_read((0xAE45 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D9F:;
    /* $8D9F: A4 */ nes_instruction_boundary(0x8D9F, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_8DA1:;
    /* $8DA1: 99 */ nes_instruction_boundary(0x8DA1, 5); nes_write((0x61DC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DA4:;
    /* $8DA4: 60 */ nes_instruction_boundary(0x8DA4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D46_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D46_b19");
#endif
label_8D46:;
    /* $8D46: 04 */ nes_instruction_boundary(0x8D46, 3); (void)nes_read(0x61); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D48:;
    /* $8D48: B9 */ nes_instruction_boundary(0x8D48, 4); g_cpu.A = nes_read((0xAD63 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D4B:;
    /* $8D4B: 9D */ nes_instruction_boundary(0x8D4B, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D4E:;
    /* $8D4E: B9 */ nes_instruction_boundary(0x8D4E, 4); g_cpu.A = nes_read((0xAD67 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D51:;
    /* $8D51: 9D */ nes_instruction_boundary(0x8D51, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D54:;
    /* $8D54: B9 */ nes_instruction_boundary(0x8D54, 4); g_cpu.A = nes_read((0xAD6B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D57:;
    /* $8D57: 9D */ nes_instruction_boundary(0x8D57, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D5A:;
    /* $8D5A: 68 */ nes_instruction_boundary(0x8D5A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D5B:;
    /* $8D5B: 9D */ nes_instruction_boundary(0x8D5B, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D5E:;
    /* $8D5E: 60 */ nes_instruction_boundary(0x8D5E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D90_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D90_b19");
#endif
label_8D90:;
    /* $8D90: 0E */ nes_instruction_boundary(0x8D90, 6); { uint16_t a=0xE938; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D93:;
    /* $8D93: 0A */ nes_instruction_boundary(0x8D93, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D94:;
    /* $8D94: 0A */ nes_instruction_boundary(0x8D94, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D95:;
    /* $8D95: 0A */ nes_instruction_boundary(0x8D95, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D96:;
    /* $8D96: 0A */ nes_instruction_boundary(0x8D96, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D97:;
    /* $8D97: 0A */ nes_instruction_boundary(0x8D97, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8D98:;
    /* $8D98: 18 */ nes_instruction_boundary(0x8D98, 2); g_cpu.C = 0;
label_8D99:;
    /* $8D99: 65 */ nes_instruction_boundary(0x8D99, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8D9B:;
    /* $8D9B: AA */ nes_instruction_boundary(0x8D9B, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8D9C:;
    /* $8D9C: BD */ nes_instruction_boundary(0x8D9C, 4); g_cpu.A = nes_read((0xAE45 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D9F:;
    /* $8D9F: A4 */ nes_instruction_boundary(0x8D9F, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_8DA1:;
    /* $8DA1: 99 */ nes_instruction_boundary(0x8DA1, 5); nes_write((0x61DC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DA4:;
    /* $8DA4: 60 */ nes_instruction_boundary(0x8DA4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D3A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D3A_b19");
#endif
label_8D3A:;
    /* $8D3A: 05 */ nes_instruction_boundary(0x8D3A, 3); g_cpu.A |= nes_read(0x20); FLAG_NZ(g_cpu.A);
label_8D3C:;
    /* $8D3C: DC */ nes_instruction_boundary(0x8D3C, 4); (void)nes_read((0x9892 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8D3F:;
    /* $8D3F: 48 */ nes_instruction_boundary(0x8D3F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8D40:;
    /* $8D40: A6 */ nes_instruction_boundary(0x8D40, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D42:;
    /* $8D42: B9 */ nes_instruction_boundary(0x8D42, 4); g_cpu.A = nes_read((0xAD5F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D45:;
    /* $8D45: 9D */ nes_instruction_boundary(0x8D45, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D48:;
    /* $8D48: B9 */ nes_instruction_boundary(0x8D48, 4); g_cpu.A = nes_read((0xAD63 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D4B:;
    /* $8D4B: 9D */ nes_instruction_boundary(0x8D4B, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D4E:;
    /* $8D4E: B9 */ nes_instruction_boundary(0x8D4E, 4); g_cpu.A = nes_read((0xAD67 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D51:;
    /* $8D51: 9D */ nes_instruction_boundary(0x8D51, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D54:;
    /* $8D54: B9 */ nes_instruction_boundary(0x8D54, 4); g_cpu.A = nes_read((0xAD6B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D57:;
    /* $8D57: 9D */ nes_instruction_boundary(0x8D57, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D5A:;
    /* $8D5A: 68 */ nes_instruction_boundary(0x8D5A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D5B:;
    /* $8D5B: 9D */ nes_instruction_boundary(0x8D5B, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D5E:;
    /* $8D5E: 60 */ nes_instruction_boundary(0x8D5E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A961_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A961_b19");
#endif
label_A961:;
    /* $A961: 38 */ nes_instruction_boundary(0xA961, 2); g_cpu.C = 1;
label_A962:;
    /* $A962: 60 */ nes_instruction_boundary(0xA962, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8153_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8153_b19");
#endif
label_8153:;
    /* $8153: A2 */ nes_instruction_boundary(0x8153, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_8155:;
    /* $8155: 20 */ nes_instruction_boundary(0x8155, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0157); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8155, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8158:;
    /* $8158: B0 */ nes_instruction_boundary(0x8158, 2); if (g_cpu.C) goto label_8167;
label_815A:;
    /* $815A: 20 */ nes_instruction_boundary(0x815A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x015C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x815A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_815D:;
    /* $815D: B0 */ nes_instruction_boundary(0x815D, 2); if (g_cpu.C) goto label_8162;
label_815F:;
    /* $815F: 4A */ nes_instruction_boundary(0x815F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8160:;
    /* $8160: F0 */ nes_instruction_boundary(0x8160, 2); if (g_cpu.Z) goto label_8167;
label_8162:;
    /* $8162: A6 */ nes_instruction_boundary(0x8162, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8164:;
    /* $8164: 20 */ nes_instruction_boundary(0x8164, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0166); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8164, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8167:;
    /* $8167: 60 */ nes_instruction_boundary(0x8167, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B85A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B85A_b19");
#endif
label_B85A:;
    /* $B85A: D0 */ nes_instruction_boundary(0xB85A, 2); if (!g_cpu.Z) goto label_B85F;
label_B85C:;
    /* $B85C: BC */ nes_instruction_boundary(0xB85C, 4); g_cpu.Y = nes_read((0x53D4 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B85F:;
    /* $B85F: 8C */ nes_instruction_boundary(0xB85F, 4); nes_write(0x940E, g_cpu.Y);
label_B862:;
    /* $B862: 94 */ nes_instruction_boundary(0xB862, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_B864:;
    /* $B864: 94 */ nes_instruction_boundary(0xB864, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_B866:;
    /* $B866: D0 */ nes_instruction_boundary(0xB866, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x188F), 19); return; }
label_B868:;
    /* $B868: BC */ nes_instruction_boundary(0xB868, 4); g_cpu.Y = nes_read((0xD222 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B86B:;
    /* $B86B: 53 */ nes_instruction_boundary(0xB86B, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B86D:;
    /* $B86D: 1A */ nes_instruction_boundary(0xB86D, 2); /* NOP */
label_B86E:;
    /* $B86E: 92 */ nes_instruction_boundary(0xB86E, 2); /* ILLEGAL $92 — skip 1 */
label_B86F:;
    /* $B86F: 02 */ nes_instruction_boundary(0xB86F, 2); /* ILLEGAL $02 — skip 1 */
label_B870:;
    /* $B870: 61 */ nes_instruction_boundary(0xB870, 6); { uint8_t m=nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B872:;
    /* $B872: A1 */ nes_instruction_boundary(0xB872, 6); g_cpu.A = nes_read(nes_read16zp((0xA1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B874:;
    /* $B874: D0 */ nes_instruction_boundary(0xB874, 2); if (!g_cpu.Z) goto label_B8E7;
label_B876:;
    /* $B876: 8C */ nes_instruction_boundary(0xB876, 4); nes_write(0x0122, g_cpu.Y);
label_B879:;
    /* $B879: 00 */ nes_instruction_boundary(0xB879, 7); nes_brk_executed(0xB879); return;
label_B87A:;
    /* $B87A: D0 */ nes_instruction_boundary(0xB87A, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1860), 19); return; }
label_B87C:;
    /* $B87C: 8E */ nes_instruction_boundary(0xB87C, 4); nes_write(0x084E, g_cpu.X);
label_B87F:;
    /* $B87F: 1D */ nes_instruction_boundary(0xB87F, 4); g_cpu.A |= nes_read((0x27BA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B882:;
    /* $B882: 61 */ nes_instruction_boundary(0xB882, 6); { uint8_t m=nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B884:;
    /* $B884: A1 */ nes_instruction_boundary(0xB884, 6); g_cpu.A = nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B886:;
    /* $B886: 06 */ nes_instruction_boundary(0xB886, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B888:;
    /* $B888: 1E */ nes_instruction_boundary(0xB888, 7); { uint16_t a=(0x0B02 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B88B:;
    /* $B88B: 0B */ nes_instruction_boundary(0xB88B, 2); g_cpu.A &= 0xB8; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_B88D:;
    /* $B88D: 08 */ nes_instruction_boundary(0xB88D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B88E:;
    /* $B88E: 37 */ nes_instruction_boundary(0xB88E, 6); { uint16_t a=(0xBA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B890:;
    /* $B890: 27 */ nes_instruction_boundary(0xB890, 5); { uint16_t a=0x09; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B892:;
    /* $B892: D0 */ nes_instruction_boundary(0xB892, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x18E5), 19); return; }
label_B894:;
    /* $B894: 88 */ nes_instruction_boundary(0xB894, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B895:;
    /* $B895: 08 */ nes_instruction_boundary(0xB895, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B896:;
    /* $B896: 4E */ nes_instruction_boundary(0xB896, 6); { uint16_t a=0x27BA; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B899:;
    /* $B899: 0D */ nes_instruction_boundary(0xB899, 4); g_cpu.A |= nes_read(0x0A03); FLAG_NZ(g_cpu.A);
label_B89C:;
    /* $B89C: D0 */ nes_instruction_boundary(0xB89C, 2); if (!g_cpu.Z) goto label_B908;
label_B89E:;
    /* $B89E: E2 */ nes_instruction_boundary(0xB89E, 2); /* NOP */
label_B8A0:;
    /* $B8A0: 01 */ nes_instruction_boundary(0xB8A0, 6); g_cpu.A |= nes_read(nes_read16zp((0xC0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B8A2:;
    /* $B8A2: C0 */ nes_instruction_boundary(0xB8A2, 2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_B8A4:;
    /* $B8A4: 17 */ nes_instruction_boundary(0xB8A4, 6); { uint16_t a=(0xF3 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B8A6:;
    /* $B8A6: B8 */ nes_instruction_boundary(0xB8A6, 2); g_cpu.V = 0;
label_B8A7:;
    /* $B8A7: 08 */ nes_instruction_boundary(0xB8A7, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B8A8:;
    /* $B8A8: 70 */ nes_instruction_boundary(0xB8A8, 2); if (g_cpu.V) {
    nes_instruction_boundary(0xB864, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B864;
    }
label_B8AA:;
    /* $B8AA: 27 */ nes_instruction_boundary(0xB8AA, 5); { uint16_t a=0x0D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B8AC:;
    /* $B8AC: 03 */ nes_instruction_boundary(0xB8AC, 8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B8AE:;
    /* $B8AE: D0 */ nes_instruction_boundary(0xB8AE, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xB85A, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B85A;
    }
label_B8B0:;
    /* $B8B0: 8C */ nes_instruction_boundary(0xB8B0, 4); nes_write(0xFEC0, g_cpu.Y);
label_B8B3:;
    /* $B8B3: C0 */ nes_instruction_boundary(0xB8B3, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_B8B5:;
    /* $B8B5: FE */ nes_instruction_boundary(0xB8B5, 7); { uint16_t a=(0x0117 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B8B8:;
    /* $B8B8: B9 */ nes_instruction_boundary(0xB8B8, 4); g_cpu.A = nes_read((0x9008 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B8BB:;
    /* $B8BB: BA */ nes_instruction_boundary(0xB8BB, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B8BC:;
    /* $B8BC: 27 */ nes_instruction_boundary(0xB8BC, 5); { uint16_t a=0x0D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B8BE:;
    /* $B8BE: 03 */ nes_instruction_boundary(0xB8BE, 8); { uint16_t a=nes_read16zp((0x0E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B8C0:;
    /* $B8C0: D0 */ nes_instruction_boundary(0xB8C0, 2); if (!g_cpu.Z) goto label_B92C;
label_B8C2:;
    /* $B8C2: E2 */ nes_instruction_boundary(0xB8C2, 2); /* NOP */
label_B8C4:;
    /* $B8C4: 02 */ nes_instruction_boundary(0xB8C4, 2); /* ILLEGAL $02 — skip 1 */
label_B8C5:;
    /* $B8C5: C0 */ nes_instruction_boundary(0xB8C5, 2); { int r=g_cpu.Y-0x40; g_cpu.C=(g_cpu.Y>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_B8C7:;
    /* $B8C7: FE */ nes_instruction_boundary(0xB8C7, 7); { uint16_t a=(0xF317 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B8CA:;
    /* $B8CA: B8 */ nes_instruction_boundary(0xB8CA, 2); g_cpu.V = 0;
label_B8CB:;
    /* $B8CB: 08 */ nes_instruction_boundary(0xB8CB, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B8CC:;
    /* $B8CC: C5 */ nes_instruction_boundary(0xB8CC, 3); { uint8_t m=nes_read(0xBA); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B8CE:;
    /* $B8CE: 27 */ nes_instruction_boundary(0xB8CE, 5); { uint16_t a=0x0D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B8D0:;
    /* $B8D0: 03 */ nes_instruction_boundary(0xB8D0, 8); { uint16_t a=nes_read16zp((0x0E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B8D2:;
    /* $B8D2: D0 */ nes_instruction_boundary(0xB8D2, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x187E), 19); return; }
label_B8D4:;
    /* $B8D4: 8C */ nes_instruction_boundary(0xB8D4, 4); nes_write(0xFD80, g_cpu.Y);
label_B8D7:;
    /* $B8D7: C0 */ nes_instruction_boundary(0xB8D7, 2); { int r=g_cpu.Y-0x40; g_cpu.C=(g_cpu.Y>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_B8D9:;
    /* $B8D9: FE */ nes_instruction_boundary(0xB8D9, 7); { uint16_t a=(0x0117 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B8DC:;
    /* $B8DC: B9 */ nes_instruction_boundary(0xB8DC, 4); g_cpu.A = nes_read((0xC508 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B8DF:;
    /* $B8DF: BA */ nes_instruction_boundary(0xB8DF, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B8E0:;
    /* $B8E0: 27 */ nes_instruction_boundary(0xB8E0, 5); { uint16_t a=0x38; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B8E2:;
    /* $B8E2: C0 */ nes_instruction_boundary(0xB8E2, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B8E4:;
    /* $B8E4: FE */ nes_instruction_boundary(0xB8E4, 7); { uint16_t a=(0x53D0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B8E7:;
    /* $B8E7: 8C */ nes_instruction_boundary(0xB8E7, 4); nes_write(0x0606, g_cpu.Y);
label_B8EA:;
    /* $B8EA: 14 */ nes_instruction_boundary(0xB8EA, 4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B8EC:;
    /* $B8EC: 06 */ nes_instruction_boundary(0xB8EC, 5); { uint16_t a=0x14; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B8EE:;
    /* $B8EE: 90 */ nes_instruction_boundary(0xB8EE, 2); if (!g_cpu.C) goto label_B8F6;
label_B8F0:;
    /* $B8F0: 14 */ nes_instruction_boundary(0xB8F0, 4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B8F2:;
    /* $B8F2: 09 */ nes_instruction_boundary(0xB8F2, 2); g_cpu.A |= 0xD0; FLAG_NZ(g_cpu.A);
label_B8F4:;
    /* $B8F4: 53 */ nes_instruction_boundary(0xB8F4, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B8F6:;
    /* $B8F6: 0C */ nes_instruction_boundary(0xB8F6, 4); (void)nes_read(0x031F); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B8F9:;
    /* $B8F9: A0 */ nes_instruction_boundary(0xB8F9, 2); g_cpu.Y = 0x1F; FLAG_NZ(g_cpu.Y);
label_B8FB:;
    /* $B8FB: 03 */ nes_instruction_boundary(0xB8FB, 8); { uint16_t a=nes_read16zp((0xA0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B8FD:;
    /* $B8FD: 1F */ nes_instruction_boundary(0xB8FD, 7); { uint16_t a=(0xA003 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B900:;
    /* $B900: 09 */ nes_instruction_boundary(0xB900, 2); g_cpu.A |= 0xD0; FLAG_NZ(g_cpu.A);
label_B902:;
    /* $B902: 53 */ nes_instruction_boundary(0xB902, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B904:;
    /* $B904: 06 */ nes_instruction_boundary(0xB904, 5); { uint16_t a=0x1F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B906:;
    /* $B906: 03 */ nes_instruction_boundary(0xB906, 8); { uint16_t a=nes_read16zp((0x90 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B908:;
    /* $B908: 1F */ nes_instruction_boundary(0xB908, 7); { uint16_t a=(0x9003 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B90B:;
    /* $B90B: 1F */ nes_instruction_boundary(0xB90B, 7); { uint16_t a=(0x9003 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B90E:;
    /* $B90E: 09 */ nes_instruction_boundary(0xB90E, 2); g_cpu.A |= 0xD0; FLAG_NZ(g_cpu.A);
label_B910:;
    /* $B910: E8 */ nes_instruction_boundary(0xB910, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B911:;
    /* $B911: E6 */ nes_instruction_boundary(0xB911, 5); { uint16_t a=0xD0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B913:;
    /* $B913: AF */ nes_instruction_boundary(0xB913, 4); g_cpu.A = g_cpu.X = nes_read(0x0B8F); FLAG_NZ(g_cpu.A);
label_B916:;
    /* $B916: D0 */ nes_instruction_boundary(0xB916, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x18B7), 19); return; }
label_B918:;
    /* $B918: 85 */ nes_instruction_boundary(0xB918, 3); nes_write(0x18, g_cpu.A);
label_B91A:;
    /* $B91A: 00 */ nes_instruction_boundary(0xB91A, 7); nes_brk_executed(0xB91A); return;
label_B91B:;
    /* $B91B: D0 */ nes_instruction_boundary(0xB91B, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1901), 19); return; }
label_B91D:;
    /* $B91D: 8E */ nes_instruction_boundary(0xB91D, 4); nes_write(0x2040, g_cpu.X);
label_B920:;
    /* $B920: 89 */ nes_instruction_boundary(0xB920, 2); /* NOP */
label_B922:;
    /* $B922: 0D */ nes_instruction_boundary(0xB922, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_B925:;
    /* $B925: 08 */ nes_instruction_boundary(0xB925, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B926:;
    /* $B926: E0 */ nes_instruction_boundary(0xB926, 2); { int r=g_cpu.X-0xBA; g_cpu.C=(g_cpu.X>=0xBA)?1:0; FLAG_NZ(r&0xFF); }
label_B928:;
    /* $B928: 27 */ nes_instruction_boundary(0xB928, 5); { uint16_t a=0xD0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B92A:;
    /* $B92A: 51 */ nes_instruction_boundary(0xB92A, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B92C:;
    /* $B92C: D0 */ nes_instruction_boundary(0xB92C, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x18D8), 19); return; }
label_B92E:;
    /* $B92E: 8C */ nes_instruction_boundary(0xB92E, 4); nes_write(0xFF00, g_cpu.Y);
label_B931:;
    /* $B931: C0 */ nes_instruction_boundary(0xB931, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B933:;
    /* $B933: FD */ nes_instruction_boundary(0xB933, 4); { uint8_t m=nes_read((0x53D0 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B936:;
    /* $B936: 8C */ nes_instruction_boundary(0xB936, 4); nes_write(0x0924, g_cpu.Y);
label_B939:;
    /* $B939: D0 */ nes_instruction_boundary(0xB939, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x19B5), 19); return; }
label_B93B:;
    /* $B93B: 95 */ nes_instruction_boundary(0xB93B, 4); nes_write((0x01 + g_cpu.X) & 0xFF, g_cpu.A);
label_B93D:;
    /* $B93D: 00 */ nes_instruction_boundary(0xB93D, 7); nes_brk_executed(0xB93D); return;
label_B93E:; return;
label_B93F:; return;
label_B940:; return;
label_B941:; return;
label_B942:; return;
label_B943:; return;
label_B946:; return;
label_B947:; return;
label_B94A:; return;
label_B94B:; return;
label_B94E:; return;
label_B950:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B958:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B95F:; return;
label_B960:; return;
label_B963:; return;
label_B964:; return;
label_B965:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96D:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B976:; return;
label_B979:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B988:; return;
label_B989:; return;
label_B98A:; return;
label_B98C:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B998:; return;
label_B99A:; return;
label_B99D:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B2:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B7:; return;
label_B9BA:; return;
label_B9BB:; return;
label_B9BC:; return;
label_B9BE:; return;
label_B9C1:; return;
label_B9C2:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CA:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D2:; return;
label_B9D5:; return;
label_B9D7:; return;
label_B9D8:; return;
label_B9DB:; return;
label_B9DD:; return;
label_B9DF:; return;
label_B9E2:; return;
label_B9E4:; return;
label_B9E7:; return;
label_B9EA:; return;
label_B9EB:; return;
label_B9EE:; return;
label_B9F0:; return;
label_B9F2:; return;
label_B9F5:; return;
label_B9F8:; return;
label_B9FB:; return;
label_B9FC:; return;
label_B9FE:; return;
label_B9FF:; return;
label_BA01:; return;
label_BA04:; return;
label_BA05:; return;
label_BA07:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0F:; return;
label_BA12:; return;
label_BA13:; return;
label_BA14:; return;
label_BA17:; return;
label_BA18:; return;
label_BA19:; return;
label_BA1A:; return;
label_BA1D:; return;
label_BA20:; return;
label_BA22:; return;
label_BA24:; return;
label_BA27:; return;
label_BA29:; return;
label_BA2C:; return;
label_BA2E:; return;
label_BA31:; return;
label_BA33:; return;
label_BA36:; return;
label_BA37:; return;
label_BA3A:; return;
label_BA3C:; return;
label_BA3E:; return;
label_BA41:; return;
label_BA43:; return;
label_BA46:; return;
label_BA48:; return;
label_BA49:; return;
label_BA4B:; return;
label_BA4E:; return;
label_BA51:; return;
label_BA53:; return;
label_BA55:; return;
label_BA58:; return;
label_BA5A:; return;
label_BA5D:; return;
label_BA5F:; return;
label_BA60:; return;
label_BA62:; return;
label_BA65:; return;
label_BA66:; return;
label_BA68:; return;
label_BA6B:; return;
label_BA6D:; return;
label_BA70:; return;
label_BA73:; return;
label_BA75:; return;
label_BA77:; return;
label_BA7A:; return;
label_BA7D:; return;
label_BA7F:; return;
label_BA80:; return;
label_BA82:; return;
label_BA85:; return;
label_BA86:; return;
label_BA88:; return;
label_BA8B:; return;
label_BA8D:; return;
label_BA90:; return;
label_BA93:; return;
label_BA95:; return;
label_BA97:; return;
label_BA9A:; return;
label_BA9C:; return;
label_BA9F:; return;
label_BAA1:; return;
label_BAA2:; return;
label_BAA4:; return;
label_BAA7:; return;
label_BAA8:; return;
label_BAAA:; return;
label_BAAD:; return;
label_BAAF:; return;
label_BAB1:; return;
label_BAB4:; return;
label_BAB5:; return;
label_BAB7:; return;
label_BAB8:; return;
label_BABA:; return;
label_BABC:; return;
label_BABE:; return;
label_BAC0:; return;
label_BAC2:; return;
label_BAC5:; return;
label_BAC8:; return;
label_BACA:; return;
label_BACC:; return;
label_BACF:; return;
label_BAD2:; return;
label_BAD4:; return;
label_BAD5:; return;
label_BAD7:; return;
label_BADA:; return;
label_BADB:; return;
label_BADD:; return;
label_BAE0:; return;
label_BAE3:; return;
label_BAE6:; return;
label_BAE8:; return;
label_BAEA:; return;
label_BAED:; return;
label_BAEF:; return;
label_BAF2:; return;
label_BAF4:; return;
label_BAF6:; return;
label_BAF7:; return;
label_BAF9:; return;
label_BAFC:; return;
label_BAFD:; return;
label_BAFF:; return;
label_BB02:; return;
label_BB05:; return;
label_BB07:; return;
label_BB09:; return;
label_BB0C:; return;
label_BB0E:; return;
label_BB11:; return;
label_BB13:; return;
label_BB15:; return;
label_BB16:; return;
label_BB18:; return;
label_BB1B:; return;
label_BB1D:; return;
label_BB20:; return;
label_BB21:; return;
label_BB22:; return;
label_BB24:; return;
label_BB27:; return;
label_BB29:; return;
label_BB2A:; return;
label_BB2D:; return;
label_BB2F:; return;
label_BB32:; return;
label_BB34:; return;
label_BB37:; return;
label_BB3A:; return;
label_BB3C:; return;
label_BB3E:; return;
label_BB41:; return;
label_BB42:; return;
label_BB45:; return;
label_BB47:; return;
label_BB49:; return;
label_BB4C:; return;
label_BB4E:; return;
label_BB51:; return;
label_BB52:; return;
label_BB54:; return;
label_BB55:; return;
label_BB58:; return;
label_BB5B:; return;
label_BB5D:; return;
label_BB60:; return;
label_BB61:; return;
label_BB63:; return;
label_BB66:; return;
label_BB68:; return;
label_BB6A:; return;
label_BB6C:; return;
label_BB6F:; return;
label_BB72:; return;
label_BB75:; return;
label_BB78:; return;
label_BB79:; return;
label_BB7A:; return;
label_BB7D:; return;
label_BB7F:; return;
label_BB81:; return;
label_BB84:; return;
label_BB85:; return;
label_BB86:; return;
label_BB87:; return;
label_BB88:; return;
label_BB89:; return;
label_BB8C:; return;
label_BB8F:; return;
label_BB92:; return;
label_BB94:; return;
label_BB95:; return;
label_BB98:; return;
label_BB9B:; return;
label_BB9E:; return;
label_BBA0:; return;
label_BBA2:; return;
label_BBA4:; return;
label_BBA7:; return;
label_BBA8:; return;
label_BBAA:; return;
label_BBAB:; return;
label_BBAE:; return;
label_BBAF:; return;
label_BBB2:; return;
label_BBB4:; return;
label_BBB7:; return;
label_BBB9:; return;
label_BBBC:; return;
label_BBBD:; return;
label_BBBF:; return;
label_BBC0:; return;
label_BBC2:; return;
label_BBC3:; return;
label_BBC4:; return;
label_BBC5:; return;
label_BBC7:; return;
label_BBCA:; return;
label_BBCB:; return;
label_BBCD:; return;
label_BBCF:; return;
label_BBD1:; return;
label_BBD2:; return;
label_BBD4:; return;
label_BBD5:; return;
label_BBD7:; return;
label_BBD9:; return;
label_BBDB:; return;
label_BBDC:; return;
label_BBDE:; return;
label_BBE1:; return;
label_BBE4:; return;
label_BBE6:; return;
label_BBE9:; return;
label_BBEB:; return;
label_BBED:; return;
label_BBEF:; return;
label_BBF1:; return;
label_BBF4:; return;
label_BBF6:; return;
label_BBF8:; return;
label_BBFB:; return;
label_BBFE:; return;
label_BBFF:; return;
label_BC01:; return;
label_BC02:; return;
label_BC03:; return;
label_BC05:; return;
label_BC07:; return;
label_BC08:; return;
label_BC0B:; return;
label_BC0D:; return;
label_BC0F:; return;
label_BC12:; return;
label_BC14:; return;
label_BC16:; return;
label_BC19:; return;
label_BC1B:; return;
label_BC1D:; return;
label_BC1F:; return;
label_BC21:; return;
label_BC22:; return;
label_BC23:; return;
label_BC26:; return;
label_BC27:; return;
label_BC29:; return;
label_BC2B:; return;
label_BC2E:; return;
label_BC30:; return;
label_BC32:; return;
label_BC33:; return;
label_BC36:; return;
label_BC38:; return;
label_BC3A:; return;
label_BC3D:; return;
label_BC3F:; return;
label_BC41:; return;
label_BC44:; return;
label_BC46:; return;
label_BC48:; return;
label_BC4A:; return;
label_BC4C:; return;
label_BC4D:; return;
label_BC4F:; return;
label_BC51:; return;
label_BC52:; return;
label_BC55:; return;
label_BC56:; return;
label_BC58:; return;
label_BC5A:; return;
label_BC5D:; return;
label_BC5E:; return;
label_BC60:; return;
label_BC62:; return;
label_BC65:; return;
label_BC68:; return;
label_BC69:; return;
label_BC6C:; return;
label_BC6E:; return;
label_BC6F:; return;
label_BC70:; return;
label_BC71:; return;
label_BC72:; return;
label_BC73:; return;
label_BC75:; return;
label_BC78:; return;
label_BC7A:; return;
label_BC7C:; return;
label_BC7F:; return;
label_BC80:; return;
label_BC82:; return;
label_BC85:; return;
label_BC87:; return;
label_BC88:; return;
label_BC89:; return;
label_BC8C:; return;
label_BC8F:; return;
label_BC92:; return;
label_BC95:; return;
label_BC96:; return;
label_BC97:; return;
label_BC99:; return;
label_BC9C:; return;
label_BC9F:; return;
label_BCA2:; return;
label_BCA5:; return;
label_BCA6:; return;
label_BCA8:; return;
label_BCAA:; return;
label_BCAD:; return;
label_BCB0:; return;
label_BCB1:; return;
label_BCB3:; return;
label_BCB5:; return;
label_BCB8:; return;
label_BCBB:; return;
label_BCBE:; return;
label_BCC1:; return;
label_BCC2:; return;
label_BCC3:; return;
label_BCC4:; return;
label_BCC6:; return;
label_BCC9:; return;
label_BCCB:; return;
label_BCCC:; return;
label_BCCE:; return;
label_BCD0:; return;
label_BCD2:; return;
label_BCD4:; return;
label_BCD6:; return;
label_BCD8:; return;
label_BCDB:; return;
label_BCDC:; return;
label_BCDE:; return;
label_BCE0:; return;
label_BCE2:; return;
label_BCE5:; return;
label_BCE8:; return;
label_BCEB:; return;
label_BCED:; return;
label_BCEF:; return;
label_BCF1:; return;
label_BCF4:; return;
label_BCF7:; return;
label_BCF9:; return;
label_BCFB:; return;
label_BCFE:; return;
label_BD00:; return;
label_BD01:; return;
label_BD04:; return;
label_BD07:; return;
label_BD0A:; return;
label_BD0D:; return;
label_BD10:; return;
label_BD13:; return;
label_BD16:; return;
label_BD19:; return;
label_BD1C:; return;
label_BD1E:; return;
label_BD20:; return;
label_BD21:; return;
label_BD24:; return;
label_BD26:; return;
label_BD29:; return;
label_BD2C:; return;
label_BD2E:; return;
label_BD2F:; return;
label_BD30:; return;
label_BD33:; return;
label_BD35:; return;
label_BD38:; return;
label_BD39:; return;
label_BD3A:; return;
label_BD3C:; return;
label_BD3E:; return;
label_BD40:; return;
label_BD43:; return;
label_BD45:; return;
label_BD47:; return;
label_BD4A:; return;
label_BD4B:; return;
label_BD4D:; return;
label_BD4F:; return;
label_BD50:; return;
label_BD51:; return;
label_BD54:; return;
label_BD57:; return;
label_BD59:; return;
label_BD5B:; return;
label_BD5E:; return;
label_BD61:; return;
label_BD62:; return;
label_BD63:; return;
label_BD64:; return;
label_BD66:; return;
label_BD67:; return;
label_BD6A:; return;
label_BD6D:; return;
label_BD70:; return;
label_BD73:; return;
label_BD76:; return;
label_BD79:; return;
label_BD7C:; return;
label_BD7F:; return;
label_BD82:; return;
label_BD84:; return;
label_BD87:; return;
label_BD89:; return;
label_BD8C:; return;
label_BD8F:; return;
label_BD91:; return;
label_BD94:; return;
label_BD97:; return;
label_BD99:; return;
label_BD9C:; return;
label_BD9D:; return;
label_BD9E:; return;
label_BDA1:; return;
label_BDA2:; return;
label_BDA4:; return;
label_BDA6:; return;
label_BDA8:; return;
label_BDA9:; return;
label_BDAB:; return;
label_BDAC:; return;
label_BDAE:; return;
label_BDB0:; return;
label_BDB1:; return;
label_BDB2:; return;
label_BDB4:; return;
label_BDB5:; return;
label_BDB7:; return;
label_BDB8:; return;
label_BDBA:; return;
label_BDBB:; return;
label_BDBC:; return;
label_BDBD:; return;
label_BDBE:; return;
label_BDC0:; return;
label_BDC2:; return;
label_BDC3:; return;
label_BDC4:; return;
label_BDC6:; return;
label_BDC9:; return;
label_BDCA:; return;
label_BDCC:; return;
label_BDCD:; return;
label_BDCF:; return;
label_BDD1:; return;
label_BDD3:; return;
label_BDD4:; return;
label_BDD6:; return;
label_BDD7:; return;
label_BDD8:; return;
label_BDDA:; return;
label_BDDD:; return;
label_BDDE:; return;
label_BDDF:; return;
label_BDE0:; return;
label_BDE1:; return;
label_BDE2:; return;
label_BDE3:; return;
label_BDE4:; return;
label_BDE5:; return;
label_BDE7:; return;
label_BDE8:; return;
label_BDE9:; return;
label_BDEA:; return;
label_BDED:; return;
label_BDEE:; return;
label_BDEF:; return;
label_BDF0:; return;
label_BDF2:; return;
label_BDF3:; return;
label_BDF4:; return;
label_BDF5:; return;
label_BDF6:; return;
label_BDF8:; return;
label_BDF9:; return;
label_BDFB:; return;
label_BDFC:; return;
label_BDFD:; return;
label_BDFE:; return;
label_BDFF:; return;
label_BE00:; return;
label_BE02:; return;
label_BE04:; return;
label_BE05:; return;
label_BE07:; return;
label_BE09:; return;
label_BE0A:; return;
label_BE0B:; return;
label_BE0C:; return;
label_BE0D:; return;
label_BE0E:; return;
label_BE0F:; return;
label_BE10:; return;
label_BE12:; return;
label_BE14:; return;
label_BE16:; return;
label_BE17:; return;
label_BE18:; return;
label_BE19:; return;
label_BE1A:; return;
label_BE1C:; return;
label_BE1E:; return;
label_BE1F:; return;
label_BE21:; return;
label_BE22:; return;
label_BE23:; return;
label_BE24:; return;
label_BE25:; return;
label_BE27:; return;
label_BE28:; return;
label_BE2A:; return;
label_BE2B:; return;
label_BE2D:; return;
label_BE2E:; return;
label_BE31:; return;
label_BE33:; return;
label_BE35:; return;
label_BE36:; return;
label_BE37:; return;
label_BE39:; return;
label_BE3B:; return;
label_BE3D:; return;
label_BE3E:; return;
label_BE3F:; return;
label_BE40:; return;
label_BE42:; return;
label_BE43:; return;
label_BE44:; return;
label_BE45:; return;
label_BE47:; return;
label_BE48:; return;
label_BE49:; return;
label_BE4B:; return;
label_BE4D:; return;
label_BE4E:; return;
label_BE4F:; return;
label_BE50:; return;
label_BE51:; return;
label_BE52:; return;
label_BE54:; return;
label_BE56:; return;
label_BE58:; return;
label_BE5A:; return;
label_BE5C:; return;
label_BE5D:; return;
label_BE5F:; return;
label_BE60:; return;
label_BE62:; return;
label_BE63:; return;
label_BE64:; return;
label_BE65:; return;
label_BE67:; return;
label_BE68:; return;
label_BE6B:; return;
label_BE6D:; return;
label_BE6E:; return;
label_BE6F:; return;
label_BE71:; return;
label_BE73:; return;
label_BE75:; return;
label_BE77:; return;
label_BE79:; return;
label_BE7C:; return;
label_BE7E:; return;
label_BE80:; return;
label_BE81:; return;
label_BE82:; return;
label_BE84:; return;
label_BE85:; return;
label_BE86:; return;
label_BE88:; return;
label_BE8A:; return;
label_BE8B:; return;
label_BE8D:; return;
label_BE8F:; return;
label_BE90:; return;
label_BE92:; return;
label_BE94:; return;
label_BE95:; return;
label_BE96:; return;
label_BE97:; return;
label_BE98:; return;
label_BE9A:; return;
label_BE9C:; return;
label_BE9E:; return;
label_BEA0:; return;
label_BEA2:; return;
label_BEA3:; return;
label_BEA4:; return;
label_BEA6:; return;
label_BEA7:; return;
label_BEA9:; return;
label_BEAA:; return;
label_BEAB:; return;
label_BEAD:; return;
label_BEAE:; return;
label_BEAF:; return;
label_BEB1:; return;
label_BEB2:; return;
label_BEB3:; return;
label_BEB4:; return;
label_BEB5:; return;
label_BEB7:; return;
label_BEB9:; return;
label_BEBA:; return;
label_BEBC:; return;
label_BEBF:; return;
label_BEC0:; return;
label_BEC1:; return;
label_BEC3:; return;
label_BEC4:; return;
label_BEC6:; return;
label_BEC7:; return;
label_BEC8:; return;
label_BEC9:; return;
label_BECA:; return;
label_BECC:; return;
label_BECD:; return;
label_BECF:; return;
label_BED0:; return;
label_BED2:; return;
label_BED3:; return;
label_BED4:; return;
label_BED6:; return;
label_BED7:; return;
label_BED9:; return;
label_BEDB:; return;
label_BEDD:; return;
label_BEDF:; return;
label_BEE1:; return;
label_BEE2:; return;
label_BEE4:; return;
label_BEE6:; return;
label_BEE7:; return;
label_BEE8:; return;
label_BEE9:; return;
label_BEEB:; return;
label_BEEC:; return;
label_BEED:; return;
label_BEEF:; return;
label_BEF0:; return;
label_BEF2:; return;
label_BEF4:; return;
label_BEF5:; return;
label_BEF7:; return;
label_BEF8:; return;
label_BEF9:; return;
label_BEFA:; return;
label_BEFC:; return;
label_BEFD:; return;
label_BEFF:; return;
label_BF01:; return;
label_BF03:; return;
label_BF04:; return;
label_BF05:; return;
label_BF06:; return;
label_BF07:; return;
label_BF09:; return;
label_BF0B:; return;
label_BF0C:; return;
label_BF0E:; return;
label_BF0F:; return;
label_BF11:; return;
label_BF12:; return;
label_BF13:; return;
label_BF14:; return;
label_BF15:; return;
label_BF16:; return;
label_BF17:; return;
label_BF18:; return;
label_BF1A:; return;
label_BF1B:; return;
label_BF1C:; return;
label_BF1D:; return;
label_BF1E:; return;
label_BF20:; return;
label_BF21:; return;
label_BF23:; return;
label_BF24:; return;
label_BF25:; return;
label_BF26:; return;
label_BF27:; return;
label_BF28:; return;
label_BF29:; return;
label_BF2A:; return;
label_BF2B:; return;
label_BF2C:; return;
label_BF2E:; return;
label_BF2F:; return;
label_BF30:; return;
label_BF31:; return;
label_BF32:; return;
label_BF34:; return;
label_BF35:; return;
label_BF37:; return;
label_BF39:; return;
label_BF3B:; return;
label_BF3C:; return;
label_BF3E:; return;
label_BF3F:; return;
label_BF41:; return;
label_BF42:; return;
label_BF43:; return;
label_BF44:; return;
label_BF45:; return;
label_BF46:; return;
label_BF48:; return;
label_BF49:; return;
label_BF4A:; return;
label_BF4B:; return;
label_BF4D:; return;
label_BF4F:; return;
label_BF51:; return;
label_BF52:; return;
label_BF54:; return;
label_BF56:; return;
label_BF58:; return;
label_BF59:; return;
label_BF5B:; return;
label_BF5C:; return;
label_BF5E:; return;
label_BF60:; return;
label_BF62:; return;
label_BF65:; return;
label_BF67:; return;
label_BF68:; return;
label_BF6A:; return;
label_BF6C:; return;
label_BF6E:; return;
label_BF6F:; return;
label_BF70:; return;
label_BF71:; return;
label_BF72:; return;
label_BF75:; return;
label_BF76:; return;
label_BF78:; return;
label_BF7A:; return;
label_BF7C:; return;
label_BF7D:; return;
label_BF7F:; return;
label_BF80:; return;
label_BF81:; return;
label_BF82:; return;
label_BF84:; return;
label_BF86:; return;
label_BF87:; return;
label_BF89:; return;
label_BF8A:; return;
label_BF8C:; return;
label_BF8E:; return;
label_BF90:; return;
label_BF91:; return;
label_BF93:; return;
label_BF94:; return;
label_BF95:; return;
label_BF97:; return;
label_BF98:; return;
label_BF9A:; return;
label_BF9B:; return;
label_BF9C:; return;
label_BF9D:; return;
label_BF9E:; return;
label_BF9F:; return;
label_BFA1:; return;
label_BFA3:; return;
label_BFA4:; return;
label_BFA6:; return;
label_BFA9:; return;
label_BFAB:; return;
label_BFAC:; return;
label_BFAE:; return;
label_BFAF:; return;
label_BFB1:; return;
label_BFB3:; return;
label_BFB5:; return;
label_BFB7:; return;
label_BFB8:; return;
label_BFBA:; return;
label_BFBC:; return;
label_BFBD:; return;
label_BFBE:; return;
label_BFC0:; return;
label_BFC2:; return;
label_BFC3:; return;
label_BFC4:; return;
label_BFC5:; return;
label_BFC7:; return;
label_BFC8:; return;
label_BFCA:; return;
label_BFCC:; return;
label_BFCE:; return;
label_BFCF:; return;
label_BFD0:; return;
label_BFD2:; return;
label_BFD4:; return;
label_BFD5:; return;
label_BFD6:; return;
label_BFD7:; return;
label_BFD9:; return;
label_BFDB:; return;
label_BFDD:; return;
label_BFDE:; return;
label_BFE0:; return;
label_BFE1:; return;
label_BFE2:; return;
label_BFE4:; return;
label_BFE6:; return;
label_BFE7:; return;
label_BFE8:; return;
label_BFE9:; return;
label_BFEA:; return;
label_BFEB:; return;
label_BFEC:; return;
label_BFED:; return;
label_BFEF:; return;
label_BFF0:; return;
label_BFF1:; return;
label_BFF2:; return;
label_BFF3:; return;
label_BFF4:; return;
label_BFF7:; return;
label_BFF9:; return;
label_BFFB:; return;
label_BFFC:; return;
label_BFFF:; return;
label_C001:; return;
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
label_C057:; return;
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
label_C4DF:; return;
label_C4E2:; return;
label_C4E4:; return;
label_C4E7:; return;
label_C4E8:; return;
label_C4EA:; return;
label_C4EC:; return;
label_C4EE:; return;
label_C4F0:; return;
label_C4F2:; return;
label_C4F3:; return;
label_C4F4:; return;
label_C4F6:; return;
label_C4F8:; return;
label_C4FA:; return;
label_C4FC:; return;
label_C4FE:; return;
label_C500:; return;
label_C502:; return;
label_C504:; return;
label_C507:; return;
label_C50A:; return;
label_C50C:; return;
label_C50E:; return;
label_C510:; return;
label_C512:; return;
label_C513:; return;
label_C514:; return;
label_C517:; return;
label_C51A:; return;
label_C51C:; return;
label_C51E:; return;
label_C520:; return;
label_C521:; return;
label_C522:; return;
label_C524:; return;
label_C527:; return;
label_C529:; return;
label_C52B:; return;
label_C52D:; return;
label_C52F:; return;
label_C530:; return;
label_C531:; return;
label_C534:; return;
label_C536:; return;
label_C537:; return;
label_C539:; return;
label_C53B:; return;
label_C53D:; return;
label_C540:; return;
label_C542:; return;
label_C544:; return;
label_C546:; return;
label_C548:; return;
label_C549:; return;
label_C54A:; return;
label_C54D:; return;
label_C54F:; return;
label_C550:; return;
label_C552:; return;
label_C554:; return;
label_C555:; return;
label_C557:; return;
label_C558:; return;
label_C55A:; return;
label_C55C:; return;
label_C55E:; return;
label_C55F:; return;
label_C560:; return;
label_C561:; return;
label_C562:; return;
label_C564:; return;
label_C566:; return;
label_C568:; return;
label_C56A:; return;
label_C56B:; return;
label_C56D:; return;
label_C56F:; return;
label_C570:; return;
label_C571:; return;
label_C573:; return;
label_C574:; return;
label_C575:; return;
label_C577:; return;
label_C57A:; return;
label_C57D:; return;
label_C57F:; return;
label_C580:; return;
label_C582:; return;
label_C584:; return;
label_C585:; return;
label_C587:; return;
label_C58A:; return;
label_C58D:; return;
label_C58F:; return;
label_C590:; return;
label_C591:; return;
label_C593:; return;
label_C594:; return;
label_C595:; return;
label_C597:; return;
label_C598:; return;
label_C599:; return;
label_C59A:; return;
label_C59C:; return;
label_C59D:; return;
label_C59F:; return;
label_C5A1:; return;
label_C5A4:; return;
label_C5A6:; return;
label_C5A7:; return;
label_C5A9:; return;
label_C5AC:; return;
label_C5AF:; return;
label_C5B1:; return;
label_C5B2:; return;
label_C5B4:; return;
label_C5B6:; return;
label_C5B7:; return;
label_C5B8:; return;
label_C5B9:; return;
label_C5BB:; return;
label_C5BD:; return;
label_C5BF:; return;
label_C5C1:; return;
label_C5C3:; return;
label_C5C5:; return;
label_C5C7:; return;
label_C5C9:; return;
label_C5CB:; return;
label_C5CD:; return;
label_C5CF:; return;
label_C5D1:; return;
label_C5D3:; return;
label_C5D5:; return;
label_C5D7:; return;
label_C5D9:; return;
label_C5DB:; return;
label_C5DD:; return;
label_C5DF:; return;
label_C5E1:; return;
label_C5E3:; return;
label_C5E5:; return;
label_C5E7:; return;
label_C5E9:; return;
label_C5EB:; return;
label_C5ED:; return;
label_C5EF:; return;
label_C5F0:; return;
label_C5F1:; return;
label_C5F2:; return;
label_C5F3:; return;
label_C5F4:; return;
label_C5F5:; return;
label_C5F6:; return;
label_C5F7:; return;
label_C5F8:; return;
label_C5F9:; return;
label_C5FA:; return;
label_C5FB:; return;
label_C5FC:; return;
label_C5FD:; return;
label_C5FE:; return;
label_C5FF:; return;
label_C600:; return;
label_C601:; return;
label_C602:; return;
label_C603:; return;
label_C604:; return;
label_C605:; return;
label_C606:; return;
label_C607:; return;
label_C608:; return;
label_C609:; return;
label_C60A:; return;
label_C60B:; return;
label_C60C:; return;
label_C60D:; return;
label_C60E:; return;
label_C60F:; return;
label_C610:; return;
label_C611:; return;
label_C612:; return;
label_C613:; return;
label_C614:; return;
label_C615:; return;
label_C616:; return;
label_C617:; return;
label_C618:; return;
label_C619:; return;
label_C61B:; return;
label_C61D:; return;
label_C61F:; return;
label_C621:; return;
label_C623:; return;
label_C625:; return;
label_C627:; return;
label_C629:; return;
label_C62B:; return;
label_C62D:; return;
label_C62F:; return;
label_C631:; return;
label_C633:; return;
label_C635:; return;
label_C637:; return;
label_C639:; return;
label_C63B:; return;
label_C63D:; return;
label_C63F:; return;
label_C641:; return;
label_C643:; return;
label_C645:; return;
label_C647:; return;
label_C649:; return;
label_C64B:; return;
label_C64D:; return;
label_C64F:; return;
label_C651:; return;
label_C653:; return;
label_C655:; return;
label_C657:; return;
label_C659:; return;
label_C65B:; return;
label_C65D:; return;
label_C65F:; return;
label_C661:; return;
label_C663:; return;
label_C665:; return;
label_C667:; return;
label_C669:; return;
label_C66B:; return;
label_C66D:; return;
label_C66F:; return;
label_C671:; return;
label_C673:; return;
label_C675:; return;
label_C677:; return;
label_C679:; return;
label_C67B:; return;
label_C67D:; return;
label_C67F:; return;
label_C681:; return;
label_C683:; return;
label_C685:; return;
label_C687:; return;
label_C689:; return;
label_C68B:; return;
label_C68D:; return;
label_C68F:; return;
label_C691:; return;
label_C693:; return;
label_C695:; return;
label_C697:; return;
label_C699:; return;
label_C69B:; return;
label_C69D:; return;
label_C6A0:; return;
label_C6A2:; return;
label_C6A4:; return;
label_C6A6:; return;
label_C6A9:; return;
label_C6AB:; return;
label_C6AC:; return;
label_C6AE:; return;
label_C6B1:; return;
label_C6B3:; return;
label_C6B6:; return;
label_C6B8:; return;
label_C6BA:; return;
label_C6BD:; return;
label_C6BF:; return;
label_C6C1:; return;
label_C6C3:; return;
label_C6C5:; return;
label_C6C7:; return;
label_C6C9:; return;
label_C6CA:; return;
label_C6CC:; return;
label_C6CD:; return;
label_C6CF:; return;
label_C6D2:; return;
label_C6D4:; return;
label_C6D6:; return;
label_C6D9:; return;
label_C6DA:; return;
label_C6DC:; return;
label_C6DD:; return;
label_C6DE:; return;
label_C6DF:; return;
label_C6E0:; return;
label_C6E2:; return;
label_C6E5:; return;
label_C6E8:; return;
label_C6EB:; return;
label_C6EC:; return;
label_C6EE:; return;
label_C6F0:; return;
label_C6F2:; return;
label_C6F5:; return;
label_C6F8:; return;
label_C6FB:; return;
label_C6FD:; return;
label_C6FE:; return;
label_C701:; return;
label_C702:; return;
label_C705:; return;
label_C708:; return;
label_C70B:; return;
label_C70C:; return;
label_C70E:; return;
label_C710:; return;
label_C712:; return;
label_C715:; return;
label_C718:; return;
label_C71B:; return;
label_C71D:; return;
label_C71E:; return;
label_C71F:; return;
label_C721:; return;
label_C722:; return;
label_C725:; return;
label_C728:; return;
label_C72B:; return;
label_C72D:; return;
label_C72F:; return;
label_C730:; return;
label_C732:; return;
label_C735:; return;
label_C738:; return;
label_C73B:; return;
label_C73C:; return;
label_C73E:; return;
label_C73F:; return;
label_C741:; return;
label_C742:; return;
label_C745:; return;
label_C748:; return;
label_C74B:; return;
label_C74D:; return;
label_C74F:; return;
label_C750:; return;
label_C752:; return;
label_C755:; return;
label_C758:; return;
label_C75B:; return;
label_C75C:; return;
label_C75E:; return;
label_C760:; return;
label_C762:; return;
label_C765:; return;
label_C768:; return;
label_C76B:; return;
label_C76C:; return;
label_C76E:; return;
label_C770:; return;
label_C772:; return;
label_C775:; return;
label_C778:; return;
label_C77B:; return;
label_C77D:; return;
label_C77E:; return;
label_C780:; return;
label_C782:; return;
label_C785:; return;
label_C788:; return;
label_C78B:; return;
label_C78C:; return;
label_C78E:; return;
label_C790:; return;
label_C792:; return;
label_C795:; return;
label_C798:; return;
label_C79B:; return;
label_C79D:; return;
label_C79E:; return;
label_C7A0:; return;
label_C7A2:; return;
label_C7A5:; return;
label_C7A8:; return;
label_C7AB:; return;
label_C7AD:; return;
label_C7AF:; return;
label_C7B0:; return;
}

void func_8105_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8105_b19");
#endif
label_8105:;
    /* $8105: B9 */ nes_instruction_boundary(0x8105, 4); g_cpu.A = nes_read((0x6084 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: 4C */ nes_instruction_boundary(0x8108, 3); nes_cpu_instruction_boundary(0xA1BC, 2); call_by_address_tail(0xA1BC, 19); return;
}

void func_98C8_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98C8_b19");
#endif
label_98C8:;
    /* $98C8: EE */ nes_instruction_boundary(0x98C8, 6); { uint16_t a=0xC961; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98CB:;
    /* $98CB: FA */ nes_instruction_boundary(0x98CB, 2); /* NOP */
label_98CC:;
    /* $98CC: D0 */ nes_instruction_boundary(0x98CC, 2); if (!g_cpu.Z) goto label_98E9;
label_98CE:;
    /* $98CE: A9 */ nes_instruction_boundary(0x98CE, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_98D0:;
    /* $98D0: 9D */ nes_instruction_boundary(0x98D0, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_98D3:;
    /* $98D3: C0 */ nes_instruction_boundary(0x98D3, 2); { int r=g_cpu.Y-0x01; g_cpu.C=(g_cpu.Y>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_98D5:;
    /* $98D5: D0 */ nes_instruction_boundary(0x98D5, 2); if (!g_cpu.Z) goto label_98E0;
label_98D7:;
    /* $98D7: 20 */ nes_instruction_boundary(0x98D7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90A3, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98DA:;
    /* $98DA: 20 */ nes_instruction_boundary(0x98DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98DD:;
    /* $98DD: 20 */ nes_instruction_boundary(0x98DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84DB, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98E0:;
    /* $98E0: BD */ nes_instruction_boundary(0x98E0, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98E3:;
    /* $98E3: D0 */ nes_instruction_boundary(0x98E3, 2); if (!g_cpu.Z) goto label_98E8;
label_98E5:;
    /* $98E5: 20 */ nes_instruction_boundary(0x98E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7A3, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98E8:;
    /* $98E8: 60 */ nes_instruction_boundary(0x98E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_98E9:;
    /* $98E9: A6 */ nes_instruction_boundary(0x98E9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_98EB:;
    /* $98EB: BD */ nes_instruction_boundary(0x98EB, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98EE:;
    /* $98EE: F0 */ nes_instruction_boundary(0x98EE, 2); if (g_cpu.Z) goto label_98FE;
label_98F0:;
    /* $98F0: DE */ nes_instruction_boundary(0x98F0, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98F3:;
    /* $98F3: D0 */ nes_instruction_boundary(0x98F3, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x98E8, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_98E8;
    }
label_98F5:;
    /* $98F5: 20 */ nes_instruction_boundary(0x98F5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90A3, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98F8:;
    /* $98F8: 20 */ nes_instruction_boundary(0x98F8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7A3, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98F8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98FB:;
    /* $98FB: 4C */ nes_instruction_boundary(0x98FB, 3); nes_cpu_instruction_boundary(0x8829, 2); call_by_address_tail(0x8829, 19); return;
label_98FE:;
    /* $98FE: A6 */ nes_instruction_boundary(0x98FE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9900:;
    /* $9900: 98 */ nes_instruction_boundary(0x9900, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9901:;
    /* $9901: C9 */ nes_instruction_boundary(0x9901, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_9903:;
    /* $9903: B0 */ nes_instruction_boundary(0x9903, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x9903, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9903;
    }
label_9905:;
    /* $9905: 0A */ nes_instruction_boundary(0x9905, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9906:;
    /* $9906: A8 */ nes_instruction_boundary(0x9906, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9907:;
    /* $9907: B9 */ nes_instruction_boundary(0x9907, 4); g_cpu.A = nes_read((0xB916 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_990A:;
    /* $990A: 8D */ nes_instruction_boundary(0x990A, 4); nes_write(0x6038, g_cpu.A);
label_990D:;
    /* $990D: B9 */ nes_instruction_boundary(0x990D, 4); g_cpu.A = nes_read((0xB917 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9910:;
    /* $9910: 8D */ nes_instruction_boundary(0x9910, 4); nes_write(0x6039, g_cpu.A);
label_9913:;
    /* $9913: 6C */ nes_instruction_boundary(0x9913, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8461_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8461_b19");
#endif
label_8461:;
    /* $8461: 97 */ nes_instruction_boundary(0x8461, 4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8463:;
    /* $8463: 6E */ nes_instruction_boundary(0x8463, 6); { uint16_t a=0x00A0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8466:;
    /* $8466: B0 */ nes_instruction_boundary(0x8466, 2); if (g_cpu.C) goto label_8469;
label_8468:;
    /* $8468: 60 */ nes_instruction_boundary(0x8468, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8469:;
    /* $8469: A9 */ nes_instruction_boundary(0x8469, 2); g_cpu.A = 0x26; FLAG_NZ(g_cpu.A);
label_846B:;
    /* $846B: 8D */ nes_instruction_boundary(0x846B, 4); nes_write(0x6031, g_cpu.A);
label_846E:;
    /* $846E: B9 */ nes_instruction_boundary(0x846E, 4); g_cpu.A = nes_read((0xA47C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8471:;
    /* $8471: 48 */ nes_instruction_boundary(0x8471, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8472:;
    /* $8472: B9 */ nes_instruction_boundary(0x8472, 4); g_cpu.A = nes_read((0xA482 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8475:;
    /* $8475: A8 */ nes_instruction_boundary(0x8475, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8476:;
    /* $8476: 68 */ nes_instruction_boundary(0x8476, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8477:;
    /* $8477: A6 */ nes_instruction_boundary(0x8477, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8479:;
    /* $8479: 4C */ nes_instruction_boundary(0x8479, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A4C8_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4C8_b19");
#endif
label_A4C8:;
    /* $A4C8: A9 */ nes_instruction_boundary(0xA4C8, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_A4CA:;
    /* $A4CA: 8D */ nes_instruction_boundary(0xA4CA, 4); nes_write(0x602F, g_cpu.A);
label_A4CD:;
    /* $A4CD: A9 */ nes_instruction_boundary(0xA4CD, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_A4CF:;
    /* $A4CF: 8D */ nes_instruction_boundary(0xA4CF, 4); nes_write(0x6030, g_cpu.A);
label_A4D2:;
    /* $A4D2: C8 */ nes_instruction_boundary(0xA4D2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A4D3:;
    /* $A4D3: B1 */ nes_instruction_boundary(0xA4D3, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4D5:;
    /* $A4D5: 8D */ nes_instruction_boundary(0xA4D5, 4); nes_write(0x6023, g_cpu.A);
label_A4D8:;
    /* $A4D8: C8 */ nes_instruction_boundary(0xA4D8, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A4D9:;
    /* $A4D9: B1 */ nes_instruction_boundary(0xA4D9, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4DB:;
    /* $A4DB: AA */ nes_instruction_boundary(0xA4DB, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A4DC:;
    /* $A4DC: C8 */ nes_instruction_boundary(0xA4DC, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A4DD:;
    /* $A4DD: B1 */ nes_instruction_boundary(0xA4DD, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4DF:;
    /* $A4DF: A8 */ nes_instruction_boundary(0xA4DF, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A4E0:;
    /* $A4E0: A5 */ nes_instruction_boundary(0xA4E0, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A4E2:;
    /* $A4E2: 4C */ nes_instruction_boundary(0xA4E2, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_A4D7_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4D7_b19");
#endif
label_A4D7:;
    /* $A4D7: 60 */ nes_instruction_boundary(0xA4D7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4E0_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4E0_b19");
#endif
label_A4E0:;
    /* $A4E0: A5 */ nes_instruction_boundary(0xA4E0, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A4E2:;
    /* $A4E2: 4C */ nes_instruction_boundary(0xA4E2, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_AFAD_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFAD_b19");
#endif
label_AFAD:;
    /* $AFAD: 94 */ nes_instruction_boundary(0xAFAD, 4); nes_write((0xA9 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AFAF:;
    /* $AFAF: CA */ nes_instruction_boundary(0xAFAF, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_AFB0:;
    /* $AFB0: A0 */ nes_instruction_boundary(0xAFB0, 2); g_cpu.Y = 0xAE; FLAG_NZ(g_cpu.Y);
label_AFB2:;
    /* $AFB2: 4C */ nes_instruction_boundary(0xAFB2, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_AFBC_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFBC_b19");
#endif
label_AFBC:;
    /* $AFBC: D8 */ nes_instruction_boundary(0xAFBC, 2); g_cpu.D = 0;
label_AFBD:;
    /* $AFBD: 97 */ nes_instruction_boundary(0xAFBD, 4); nes_write((0xB0 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_AFBF:;
    /* $AFBF: 01 */ nes_instruction_boundary(0xAFBF, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFC1:;
    /* $AFC1: A9 */ nes_instruction_boundary(0xAFC1, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_AFC3:;
    /* $AFC3: 20 */ nes_instruction_boundary(0xAFC3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FC5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFC3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFC6:;
    /* $AFC6: A9 */ nes_instruction_boundary(0xAFC6, 2); g_cpu.A = 0xE3; FLAG_NZ(g_cpu.A);
label_AFC8:;
    /* $AFC8: A0 */ nes_instruction_boundary(0xAFC8, 2); g_cpu.Y = 0xAD; FLAG_NZ(g_cpu.Y);
label_AFCA:;
    /* $AFCA: 4C */ nes_instruction_boundary(0xAFCA, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_AFC2_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFC2_b19");
#endif
label_AFC2:;
    /* $AFC2: 0E */ nes_instruction_boundary(0xAFC2, 6); { uint16_t a=0x2620; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFC5:;
    /* $AFC5: F8 */ nes_instruction_boundary(0xAFC5, 2); g_cpu.D = 1;
label_AFC6:;
    /* $AFC6: A9 */ nes_instruction_boundary(0xAFC6, 2); g_cpu.A = 0xE3; FLAG_NZ(g_cpu.A);
label_AFC8:;
    /* $AFC8: A0 */ nes_instruction_boundary(0xAFC8, 2); g_cpu.Y = 0xAD; FLAG_NZ(g_cpu.Y);
label_AFCA:;
    /* $AFCA: 4C */ nes_instruction_boundary(0xAFCA, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_AFCB_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFCB_b19");
#endif
label_AFCB:;
    /* $AFCB: 71 */ nes_instruction_boundary(0xAFCB, 5); { uint8_t m=nes_read((nes_read16zp(0xB7) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AFCD:;
    /* $AFCD: A6 */ nes_instruction_boundary(0xAFCD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AFCF:;
    /* $AFCF: BD */ nes_instruction_boundary(0xAFCF, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD2:;
    /* $AFD2: C9 */ nes_instruction_boundary(0xAFD2, 2); { int r=g_cpu.A-0xFA; g_cpu.C=(g_cpu.A>=0xFA)?1:0; FLAG_NZ(r&0xFF); }
label_AFD4:;
    /* $AFD4: F0 */ nes_instruction_boundary(0xAFD4, 2); if (g_cpu.Z) goto label_AFF1;
label_AFD6:;
    /* $AFD6: BD */ nes_instruction_boundary(0xAFD6, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD9:;
    /* $AFD9: F0 */ nes_instruction_boundary(0xAFD9, 2); if (g_cpu.Z) goto label_AFE2;
label_AFDB:;
    /* $AFDB: A9 */ nes_instruction_boundary(0xAFDB, 2); g_cpu.A = 0xE3; FLAG_NZ(g_cpu.A);
label_AFDD:;
    /* $AFDD: A0 */ nes_instruction_boundary(0xAFDD, 2); g_cpu.Y = 0xAD; FLAG_NZ(g_cpu.Y);
label_AFDF:;
    /* $AFDF: 4C */ nes_instruction_boundary(0xAFDF, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
label_AFE2:;
    /* $AFE2: 20 */ nes_instruction_boundary(0xAFE2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FE4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFE2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFE5:;
    /* $AFE5: D0 */ nes_instruction_boundary(0xAFE5, 2); if (!g_cpu.Z) goto label_B010;
label_AFE7:;
    /* $AFE7: A9 */ nes_instruction_boundary(0xAFE7, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AFE9:;
    /* $AFE9: A0 */ nes_instruction_boundary(0xAFE9, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_AFEB:;
    /* $AFEB: 20 */ nes_instruction_boundary(0xAFEB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FED); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFEB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFEE:;
    /* $AFEE: B0 */ nes_instruction_boundary(0xAFEE, 2); if (g_cpu.C) goto label_B010;
label_AFF0:;
    /* $AFF0: 60 */ nes_instruction_boundary(0xAFF0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AFF1:;
    /* $AFF1: A9 */ nes_instruction_boundary(0xAFF1, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_AFF3:;
    /* $AFF3: 20 */ nes_instruction_boundary(0xAFF3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB78A, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFF6:;
    /* $AFF6: 20 */ nes_instruction_boundary(0xAFF6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FF8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFF6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFF9:;
    /* $AFF9: D0 */ nes_instruction_boundary(0xAFF9, 2); if (!g_cpu.Z) goto label_B010;
label_AFFB:;
    /* $AFFB: 20 */ nes_instruction_boundary(0xAFFB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FFD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFFB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFFE:;
    /* $AFFE: B0 */ nes_instruction_boundary(0xAFFE, 2); if (g_cpu.C) goto label_B004;
label_B000:;
    /* $B000: 4A */ nes_instruction_boundary(0xB000, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B001:;
    /* $B001: B0 */ nes_instruction_boundary(0xB001, 2); if (g_cpu.C) goto label_B010;
label_B003:;
    /* $B003: 60 */ nes_instruction_boundary(0xB003, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B004:;
    /* $B004: A9 */ nes_instruction_boundary(0xB004, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_B006:;
    /* $B006: 20 */ nes_instruction_boundary(0xB006, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1008); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB006, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B009:;
    /* $B009: 20 */ nes_instruction_boundary(0xB009, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x100B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB009, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B00C:;
    /* $B00C: 9D */ nes_instruction_boundary(0xB00C, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B00F:;
    /* $B00F: 60 */ nes_instruction_boundary(0xB00F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B010:;
    /* $B010: 4C */ nes_instruction_boundary(0xB010, 3); nes_cpu_instruction_boundary(0x9436, 2); call_by_address_tail(0x9436, 19); return;
}

void func_B643_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B643_b19");
#endif
label_B643:;
    /* $B643: 60 */ nes_instruction_boundary(0xB643, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B63D_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B63D_b19");
#endif
label_B63D:;
    /* $B63D: E0 */ nes_instruction_boundary(0xB63D, 2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_B63F:;
    /* $B63F: 49 */ nes_instruction_boundary(0xB63F, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B641:;
    /* $B641: 9D */ nes_instruction_boundary(0xB641, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B644:;
    /* $B644: FE */ nes_instruction_boundary(0xB644, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B647:;
    /* $B647: D0 */ nes_instruction_boundary(0xB647, 2); if (!g_cpu.Z) goto label_B64C;
label_B649:;
    /* $B649: FE */ nes_instruction_boundary(0xB649, 7); { uint16_t a=(0x60F2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B64C:;
    /* $B64C: BD */ nes_instruction_boundary(0xB64C, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B64F:;
    /* $B64F: 49 */ nes_instruction_boundary(0xB64F, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B651:;
    /* $B651: 9D */ nes_instruction_boundary(0xB651, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B654:;
    /* $B654: FE */ nes_instruction_boundary(0xB654, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B657:;
    /* $B657: 20 */ nes_instruction_boundary(0xB657, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1659); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB66E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB657, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B65A:;
    /* $B65A: D0 */ nes_instruction_boundary(0xB65A, 2); if (!g_cpu.Z) goto label_B665;
label_B65C:;
    /* $B65C: BD */ nes_instruction_boundary(0xB65C, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B65F:;
    /* $B65F: 09 */ nes_instruction_boundary(0xB65F, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_B661:;
    /* $B661: 9D */ nes_instruction_boundary(0xB661, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B664:;
    /* $B664: 60 */ nes_instruction_boundary(0xB664, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B665:;
    /* $B665: BD */ nes_instruction_boundary(0xB665, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B668:;
    /* $B668: 29 */ nes_instruction_boundary(0xB668, 2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_B66A:;
    /* $B66A: 9D */ nes_instruction_boundary(0xB66A, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B66D:;
    /* $B66D: 60 */ nes_instruction_boundary(0xB66D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B725_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B725_b19");
#endif
label_B725:;
    /* $B725: B1 */ nes_instruction_boundary(0xB725, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B727:;
    /* $B727: 48 */ nes_instruction_boundary(0xB727, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B728:;
    /* $B728: C8 */ nes_instruction_boundary(0xB728, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B729:;
    /* $B729: B1 */ nes_instruction_boundary(0xB729, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B72B:;
    /* $B72B: 8D */ nes_instruction_boundary(0xB72B, 4); nes_write(0x6023, g_cpu.A);
label_B72E:;
    /* $B72E: C8 */ nes_instruction_boundary(0xB72E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B72F:;
    /* $B72F: B1 */ nes_instruction_boundary(0xB72F, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B731:;
    /* $B731: 18 */ nes_instruction_boundary(0xB731, 2); g_cpu.C = 0;
label_B732:;
    /* $B732: 7D */ nes_instruction_boundary(0xB732, 4); { uint8_t m=nes_read((0x6212 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B735:;
    /* $B735: 8D */ nes_instruction_boundary(0xB735, 4); nes_write(0x6024, g_cpu.A);
label_B738:;
    /* $B738: 8D */ nes_instruction_boundary(0xB738, 4); nes_write(0x6027, g_cpu.A);
label_B73B:;
    /* $B73B: C8 */ nes_instruction_boundary(0xB73B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B73C:;
    /* $B73C: B1 */ nes_instruction_boundary(0xB73C, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B73E:;
    /* $B73E: 8D */ nes_instruction_boundary(0xB73E, 4); nes_write(0x6026, g_cpu.A);
label_B741:;
    /* $B741: 98 */ nes_instruction_boundary(0xB741, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B742:;
    /* $B742: 18 */ nes_instruction_boundary(0xB742, 2); g_cpu.C = 0;
label_B743:;
    /* $B743: 65 */ nes_instruction_boundary(0xB743, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B745:;
    /* $B745: 85 */ nes_instruction_boundary(0xB745, 3); nes_write(0x1E, g_cpu.A);
label_B747:;
    /* $B747: 90 */ nes_instruction_boundary(0xB747, 2); if (!g_cpu.C) goto label_B74B;
label_B749:;
    /* $B749: E6 */ nes_instruction_boundary(0xB749, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B74B:;
    /* $B74B: 8E */ nes_instruction_boundary(0xB74B, 4); nes_write(0x6025, g_cpu.X);
label_B74E:;
    /* $B74E: BD */ nes_instruction_boundary(0xB74E, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B751:;
    /* $B751: 8D */ nes_instruction_boundary(0xB751, 4); nes_write(0x602B, g_cpu.A);
label_B754:;
    /* $B754: BD */ nes_instruction_boundary(0xB754, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B757:;
    /* $B757: 8D */ nes_instruction_boundary(0xB757, 4); nes_write(0x602C, g_cpu.A);
label_B75A:;
    /* $B75A: BD */ nes_instruction_boundary(0xB75A, 4); g_cpu.A = nes_read((0x60BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B75D:;
    /* $B75D: 8D */ nes_instruction_boundary(0xB75D, 4); nes_write(0x602D, g_cpu.A);
label_B760:;
    /* $B760: BD */ nes_instruction_boundary(0xB760, 4); g_cpu.A = nes_read((0x60CE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B763:;
    /* $B763: 8D */ nes_instruction_boundary(0xB763, 4); nes_write(0x602E, g_cpu.A);
label_B766:;
    /* $B766: BC */ nes_instruction_boundary(0xB766, 4); g_cpu.Y = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B769:;
    /* $B769: BD */ nes_instruction_boundary(0xB769, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B76C:;
    /* $B76C: AA */ nes_instruction_boundary(0xB76C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B76D:;
    /* $B76D: 68 */ nes_instruction_boundary(0xB76D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B76E:;
    /* $B76E: 4C */ nes_instruction_boundary(0xB76E, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_B762_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B762_b19");
#endif
label_B762:;
    /* $B762: 60 */ nes_instruction_boundary(0xB762, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B73A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B73A_b19");
#endif
label_B73A:;
    /* $B73A: 60 */ nes_instruction_boundary(0xB73A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B741_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B741_b19");
#endif
label_B741:;
    /* $B741: 98 */ nes_instruction_boundary(0xB741, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B742:;
    /* $B742: 18 */ nes_instruction_boundary(0xB742, 2); g_cpu.C = 0;
label_B743:;
    /* $B743: 65 */ nes_instruction_boundary(0xB743, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B745:;
    /* $B745: 85 */ nes_instruction_boundary(0xB745, 3); nes_write(0x1E, g_cpu.A);
label_B747:;
    /* $B747: 90 */ nes_instruction_boundary(0xB747, 2); if (!g_cpu.C) goto label_B74B;
label_B749:;
    /* $B749: E6 */ nes_instruction_boundary(0xB749, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B74B:;
    /* $B74B: 8E */ nes_instruction_boundary(0xB74B, 4); nes_write(0x6025, g_cpu.X);
label_B74E:;
    /* $B74E: BD */ nes_instruction_boundary(0xB74E, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B751:;
    /* $B751: 8D */ nes_instruction_boundary(0xB751, 4); nes_write(0x602B, g_cpu.A);
label_B754:;
    /* $B754: BD */ nes_instruction_boundary(0xB754, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B757:;
    /* $B757: 8D */ nes_instruction_boundary(0xB757, 4); nes_write(0x602C, g_cpu.A);
label_B75A:;
    /* $B75A: BD */ nes_instruction_boundary(0xB75A, 4); g_cpu.A = nes_read((0x60BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B75D:;
    /* $B75D: 8D */ nes_instruction_boundary(0xB75D, 4); nes_write(0x602D, g_cpu.A);
label_B760:;
    /* $B760: BD */ nes_instruction_boundary(0xB760, 4); g_cpu.A = nes_read((0x60CE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B763:;
    /* $B763: 8D */ nes_instruction_boundary(0xB763, 4); nes_write(0x602E, g_cpu.A);
label_B766:;
    /* $B766: BC */ nes_instruction_boundary(0xB766, 4); g_cpu.Y = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B769:;
    /* $B769: BD */ nes_instruction_boundary(0xB769, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B76C:;
    /* $B76C: AA */ nes_instruction_boundary(0xB76C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B76D:;
    /* $B76D: 68 */ nes_instruction_boundary(0xB76D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B76E:;
    /* $B76E: 4C */ nes_instruction_boundary(0xB76E, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_B74B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B74B_b19");
#endif
label_B74B:;
    /* $B74B: 8E */ nes_instruction_boundary(0xB74B, 4); nes_write(0x6025, g_cpu.X);
label_B74E:;
    /* $B74E: BD */ nes_instruction_boundary(0xB74E, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B751:;
    /* $B751: 8D */ nes_instruction_boundary(0xB751, 4); nes_write(0x602B, g_cpu.A);
label_B754:;
    /* $B754: BD */ nes_instruction_boundary(0xB754, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B757:;
    /* $B757: 8D */ nes_instruction_boundary(0xB757, 4); nes_write(0x602C, g_cpu.A);
label_B75A:;
    /* $B75A: BD */ nes_instruction_boundary(0xB75A, 4); g_cpu.A = nes_read((0x60BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B75D:;
    /* $B75D: 8D */ nes_instruction_boundary(0xB75D, 4); nes_write(0x602D, g_cpu.A);
label_B760:;
    /* $B760: BD */ nes_instruction_boundary(0xB760, 4); g_cpu.A = nes_read((0x60CE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B763:;
    /* $B763: 8D */ nes_instruction_boundary(0xB763, 4); nes_write(0x602E, g_cpu.A);
label_B766:;
    /* $B766: BC */ nes_instruction_boundary(0xB766, 4); g_cpu.Y = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B769:;
    /* $B769: BD */ nes_instruction_boundary(0xB769, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B76C:;
    /* $B76C: AA */ nes_instruction_boundary(0xB76C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B76D:;
    /* $B76D: 68 */ nes_instruction_boundary(0xB76D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B76E:;
    /* $B76E: 4C */ nes_instruction_boundary(0xB76E, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_87D0_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_87D0_b19");
#endif
label_87D0:;
    /* $87D0: A2 */ nes_instruction_boundary(0x87D0, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_87D2:;
    /* $87D2: 20 */ nes_instruction_boundary(0x87D2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07D4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87D2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87D5:;
    /* $87D5: B0 */ nes_instruction_boundary(0x87D5, 2); if (g_cpu.C) goto label_87E3;
label_87D7:;
    /* $87D7: A0 */ nes_instruction_boundary(0x87D7, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_87D9:;
    /* $87D9: 20 */ nes_instruction_boundary(0x87D9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x07DB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D3, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x87D9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_87DC:;
    /* $87DC: B0 */ nes_instruction_boundary(0x87DC, 2); if (g_cpu.C) goto label_87E4;
label_87DE:;
    /* $87DE: 4A */ nes_instruction_boundary(0x87DE, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_87DF:;
    /* $87DF: B0 */ nes_instruction_boundary(0x87DF, 2); if (g_cpu.C) goto label_87E4;
label_87E1:;
    /* $87E1: D0 */ nes_instruction_boundary(0x87E1, 2); if (!g_cpu.Z) goto label_87E4;
label_87E3:;
    /* $87E3: 60 */ nes_instruction_boundary(0x87E3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_87E4:;
    /* $87E4: A6 */ nes_instruction_boundary(0x87E4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_87E6:;
    /* $87E6: 4C */ nes_instruction_boundary(0x87E6, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_BD0B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD0B_b19");
#endif
label_BD0B:;
    /* $BD0B: 51 */ nes_instruction_boundary(0xBD0B, 5); g_cpu.A ^= nes_read((nes_read16zp(0xBD) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD0D:;
    /* $BD0D: 9D */ nes_instruction_boundary(0xBD0D, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD10:;
    /* $BD10: B9 */ nes_instruction_boundary(0xBD10, 4); g_cpu.A = nes_read((0xBD4B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD13:;
    /* $BD13: 9D */ nes_instruction_boundary(0xBD13, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD16:;
    /* $BD16: B9 */ nes_instruction_boundary(0xBD16, 4); g_cpu.A = nes_read((0xBD4D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD19:;
    /* $BD19: BC */ nes_instruction_boundary(0xBD19, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD1C:;
    /* $BD1C: 10 */ nes_instruction_boundary(0xBD1C, 2); if (!g_cpu.N) goto label_BD30;
label_BD1E:;
    /* $BD1E: 49 */ nes_instruction_boundary(0xBD1E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BD20:;
    /* $BD20: A8 */ nes_instruction_boundary(0xBD20, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BD21:;
    /* $BD21: BD */ nes_instruction_boundary(0xBD21, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD24:;
    /* $BD24: 49 */ nes_instruction_boundary(0xBD24, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BD26:;
    /* $BD26: 9D */ nes_instruction_boundary(0xBD26, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD29:;
    /* $BD29: FE */ nes_instruction_boundary(0xBD29, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BD2C:;
    /* $BD2C: D0 */ nes_instruction_boundary(0xBD2C, 2); if (!g_cpu.Z) goto label_BD2F;
label_BD2E:;
    /* $BD2E: C8 */ nes_instruction_boundary(0xBD2E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BD2F:;
    /* $BD2F: 98 */ nes_instruction_boundary(0xBD2F, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BD30:;
    /* $BD30: 9D */ nes_instruction_boundary(0xBD30, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD33:;
    /* $BD33: A9 */ nes_instruction_boundary(0xBD33, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_BD35:;
    /* $BD35: 20 */ nes_instruction_boundary(0xBD35, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D37); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD35, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD38:;
    /* $BD38: 68 */ nes_instruction_boundary(0xBD38, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BD39:;
    /* $BD39: 4A */ nes_instruction_boundary(0xBD39, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BD3A:;
    /* $BD3A: D0 */ nes_instruction_boundary(0xBD3A, 2); if (!g_cpu.Z) goto label_BD3E;
label_BD3C:;
    /* $BD3C: 90 */ nes_instruction_boundary(0xBD3C, 2); if (!g_cpu.C) goto label_BD4A;
label_BD3E:;
    /* $BD3E: A9 */ nes_instruction_boundary(0xBD3E, 2); g_cpu.A = 0x22; FLAG_NZ(g_cpu.A);
label_BD40:;
    /* $BD40: 8D */ nes_instruction_boundary(0xBD40, 4); nes_write(0x6031, g_cpu.A);
label_BD43:;
    /* $BD43: A9 */ nes_instruction_boundary(0xBD43, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_BD45:;
    /* $BD45: A0 */ nes_instruction_boundary(0xBD45, 2); g_cpu.Y = 0x81; FLAG_NZ(g_cpu.Y);
label_BD47:;
    /* $BD47: 4C */ nes_instruction_boundary(0xBD47, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_BD4A:;
    /* $BD4A: 60 */ nes_instruction_boundary(0xBD4A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4A9_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4A9_b19");
#endif
label_A4A9:;
    /* $A4A9: CD */ nes_instruction_boundary(0xA4A9, 4); { uint8_t m=nes_read(0x078B); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4AC:;
    /* $A4AC: D0 */ nes_instruction_boundary(0xA4AC, 2); if (!g_cpu.Z) goto label_A4B3;
label_A4AE:;
    /* $A4AE: A9 */ nes_instruction_boundary(0xA4AE, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A4B0:;
    /* $A4B0: 8D */ nes_instruction_boundary(0xA4B0, 4); nes_write(0x0796, g_cpu.A);
label_A4B3:;
    /* $A4B3: 60 */ nes_instruction_boundary(0xA4B3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_848D_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_848D_b19");
#endif
label_848D:;
    /* $848D: A2 */ nes_instruction_boundary(0x848D, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_848F:;
    /* $848F: 20 */ nes_instruction_boundary(0x848F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0491); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x848F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8492:;
    /* $8492: 60 */ nes_instruction_boundary(0x8492, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A769_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A769_b19");
#endif
label_A769:;
    /* $A769: 60 */ nes_instruction_boundary(0xA769, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A76A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A76A_b19");
#endif
label_A76A:;
    /* $A76A: 20 */ nes_instruction_boundary(0xA76A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB788, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA76A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A76D:;
    /* $A76D: 20 */ nes_instruction_boundary(0xA76D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA76D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A770:;
    /* $A770: B0 */ nes_instruction_boundary(0xA770, 2); if (g_cpu.C) goto label_A773;
label_A772:;
    /* $A772: 60 */ nes_instruction_boundary(0xA772, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A773:;
    /* $A773: 20 */ nes_instruction_boundary(0xA773, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0775); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA773, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A776:;
    /* $A776: A9 */ nes_instruction_boundary(0xA776, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A778:;
    /* $A778: 20 */ nes_instruction_boundary(0xA778, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x077A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA778, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A77B:;
    /* $A77B: A9 */ nes_instruction_boundary(0xA77B, 2); g_cpu.A = 0x42; FLAG_NZ(g_cpu.A);
label_A77D:;
    /* $A77D: A0 */ nes_instruction_boundary(0xA77D, 2); g_cpu.Y = 0xA6; FLAG_NZ(g_cpu.Y);
label_A77F:;
    /* $A77F: 4C */ nes_instruction_boundary(0xA77F, 3); nes_cpu_instruction_boundary(0xB771, 2); call_by_address_tail(0xB771, 19); return;
}

void func_A734_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A734_b19");
#endif
label_A734:;
    /* $A734: 20 */ nes_instruction_boundary(0xA734, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0736); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA734, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A737:;
    /* $A737: D0 */ nes_instruction_boundary(0xA737, 2); if (!g_cpu.Z) goto label_A743;
label_A739:;
    /* $A739: A9 */ nes_instruction_boundary(0xA739, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A73B:;
    /* $A73B: A0 */ nes_instruction_boundary(0xA73B, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_A73D:;
    /* $A73D: 20 */ nes_instruction_boundary(0xA73D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x073F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA73D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A740:;
    /* $A740: 90 */ nes_instruction_boundary(0xA740, 2); if (!g_cpu.C) goto label_A743;
label_A742:;
    /* $A742: 60 */ nes_instruction_boundary(0xA742, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A743:;
    /* $A743: 4C */ nes_instruction_boundary(0xA743, 3); nes_cpu_instruction_boundary(0xB632, 2); call_by_address_tail(0xB632, 19); return;
}

void func_8820_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8820_b19");
#endif
label_8820:;
    /* $8820: 60 */ nes_instruction_boundary(0x8820, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAD7_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAD7_b19");
#endif
label_AAD7:;
    /* $AAD7: 0D */ nes_instruction_boundary(0xAAD7, 4); g_cpu.A |= nes_read(0x0503); FLAG_NZ(g_cpu.A);
label_AADA:;
    /* $AADA: D0 */ nes_instruction_boundary(0xAADA, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0ACC), 19); return; }
label_AADC:;
    /* $AADC: B5 */ nes_instruction_boundary(0xAADC, 4); g_cpu.A = nes_read((0x1E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AADE:;
    /* $AADE: 04 */ nes_instruction_boundary(0xAADE, 3); (void)nes_read(0x1D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAE0:;
    /* $AAE0: 08 */ nes_instruction_boundary(0xAAE0, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAE1:;
    /* $AAE1: D0 */ nes_instruction_boundary(0xAAE1, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B50), 19); return; }
label_AAE3:;
    /* $AAE3: 90 */ nes_instruction_boundary(0xAAE3, 2); if (!g_cpu.C) goto label_AAE5;
label_AAE5:;
    /* $AAE5: 02 */ nes_instruction_boundary(0xAAE5, 2); /* ILLEGAL $02 — skip 1 */
label_AAE6:;
    /* $AAE6: D6 */ nes_instruction_boundary(0xAAE6, 6); { uint16_t a=(0x5E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAE8:;
    /* $AAE8: 90 */ nes_instruction_boundary(0xAAE8, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A7E), 19); return; }
label_AAEA:;
    /* $AAEA: 94 */ nes_instruction_boundary(0xAAEA, 4); nes_write((0x92 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AAEC:;
    /* $AAEC: D0 */ nes_instruction_boundary(0xAAEC, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B5B), 19); return; }
label_AAEE:;
    /* $AAEE: 90 */ nes_instruction_boundary(0xAAEE, 2); if (!g_cpu.C) goto label_AAF0;
label_AAF0:;
    /* $AAF0: 01 */ nes_instruction_boundary(0xAAF0, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAF2:;
    /* $AAF2: 08 */ nes_instruction_boundary(0xAAF2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAF3:;
    /* $AAF3: 92 */ nes_instruction_boundary(0xAAF3, 2); /* ILLEGAL $92 — skip 1 */
label_AAF4:;
    /* $AAF4: D0 */ nes_instruction_boundary(0xAAF4, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B63), 19); return; }
label_AAF6:;
    /* $AAF6: 90 */ nes_instruction_boundary(0xAAF6, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A78), 19); return; }
label_AAF8:;
    /* $AAF8: 00 */ nes_instruction_boundary(0xAAF8, 7); nes_brk_executed(0xAAF8); return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB0E:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB17:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1E:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB25:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5A:; return;
label_AB5C:; return;
label_AB5D:; return;
label_AB60:; return;
label_AB62:; return;
label_AB64:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB70:; return;
label_AB73:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB84:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB98:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC14:; return;
label_AC15:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC22:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC41:; return;
label_AC44:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC61:; return;
label_AC64:; return;
label_AC67:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC71:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC83:; return;
label_AC84:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC7:; return;
label_ACCA:; return;
label_ACCC:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE7:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD04:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD64:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD8A:; return;
label_AD8C:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA3:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE31:; return;
label_AE33:; return;
label_AE35:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE54:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6E:; return;
label_AE71:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE81:; return;
label_AE84:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8E:; return;
label_AE90:; return;
label_AE92:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB1:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED4:; return;
label_AED5:; return;
label_AED6:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4C:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF54:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00C:; return;
label_B00F:; return;
label_B010:; return;
label_B013:; return;
label_B015:; return;
label_B018:; return;
label_B01B:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04C:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05F:; return;
label_B061:; return;
label_B064:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B082:; return;
label_B084:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A7:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B116:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B122:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B154:; return;
label_B155:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B15F:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B166:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16A:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B16F:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B176:; return;
label_B177:; return;
label_B178:; return;
label_B179:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B184:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B18A:; return;
label_B18D:; return;
label_B18E:; return;
label_B18F:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B210:; return;
label_B211:; return;
label_B214:; return;
label_B215:; return;
label_B217:; return;
label_B21A:; return;
label_B21D:; return;
label_B21F:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B237:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B23F:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B266:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D1:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F3:; return;
label_B2F6:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B31F:; return;
label_B320:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32E:; return;
label_B32F:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B333:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36B:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B371:; return;
label_B372:; return;
label_B373:; return;
label_B376:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37C:; return;
label_B37D:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3DA:; return;
label_B3DB:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B424:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B431:; return;
label_B434:; return;
label_B437:; return;
label_B43A:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B442:; return;
label_B443:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44C:; return;
label_B44D:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B451:; return;
label_B452:; return;
label_B453:; return;
label_B454:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B459:; return;
label_B45A:; return;
label_B45D:; return;
label_B45F:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AB:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B504:; return;
label_B506:; return;
label_B507:; return;
label_B508:; return;
label_B509:; return;
label_B50B:; return;
label_B50C:; return;
label_B50E:; return;
label_B510:; return;
label_B513:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54F:; return;
label_B552:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B571:; return;
label_B572:; return;
label_B574:; return;
label_B575:; return;
label_B576:; return;
label_B577:; return;
label_B57A:; return;
label_B57B:; return;
label_B57C:; return;
label_B57D:; return;
label_B57E:; return;
label_B57F:; return;
label_B580:; return;
label_B581:; return;
label_B582:; return;
label_B583:; return;
label_B584:; return;
label_B585:; return;
label_B586:; return;
label_B587:; return;
label_B588:; return;
label_B589:; return;
label_B58A:; return;
label_B58B:; return;
label_B58C:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B595:; return;
label_B596:; return;
label_B599:; return;
label_B59B:; return;
label_B59D:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B1:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C7:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D4:; return;
label_B5D5:; return;
label_B5D7:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E5:; return;
label_B5E8:; return;
label_B5E9:; return;
label_B5EC:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B600:; return;
label_B603:; return;
label_B606:; return;
label_B609:; return;
label_B60A:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B615:; return;
label_B618:; return;
label_B61B:; return;
label_B61C:; return;
label_B61E:; return;
label_B621:; return;
label_B624:; return;
label_B627:; return;
label_B62A:; return;
label_B62D:; return;
label_B62E:; return;
label_B62F:; return;
label_B631:; return;
label_B633:; return;
label_B636:; return;
label_B637:; return;
label_B639:; return;
label_B63C:; return;
label_B63F:; return;
label_B641:; return;
label_B644:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64F:; return;
label_B651:; return;
label_B654:; return;
label_B657:; return;
label_B65A:; return;
label_B65C:; return;
label_B65F:; return;
label_B661:; return;
label_B664:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66E:; return;
label_B670:; return;
label_B672:; return;
label_B675:; return;
label_B677:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68A:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B691:; return;
label_B693:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A1:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6B0:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B4:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BA:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CF:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B702:; return;
label_B703:; return;
label_B705:; return;
label_B708:; return;
label_B70B:; return;
label_B70E:; return;
label_B710:; return;
label_B713:; return;
label_B716:; return;
label_B717:; return;
label_B719:; return;
label_B71C:; return;
label_B71E:; return;
label_B721:; return;
label_B723:; return;
label_B725:; return;
label_B727:; return;
label_B728:; return;
label_B729:; return;
label_B72B:; return;
label_B72E:; return;
label_B72F:; return;
label_B731:; return;
label_B732:; return;
label_B735:; return;
label_B738:; return;
label_B73B:; return;
label_B73C:; return;
label_B73E:; return;
label_B741:; return;
label_B742:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B751:; return;
label_B754:; return;
label_B757:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B763:; return;
label_B766:; return;
label_B769:; return;
label_B76C:; return;
label_B76D:; return;
label_B76E:; return;
label_B771:; return;
label_B772:; return;
label_B773:; return;
label_B775:; return;
label_B778:; return;
label_B77B:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B784:; return;
label_B787:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78D:; return;
label_B790:; return;
label_B793:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79C:; return;
label_B79E:; return;
label_B79F:; return;
label_B7A2:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7AA:; return;
label_B7AD:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C7:; return;
label_B7CA:; return;
label_B7CC:; return;
label_B7CD:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D3:; return;
label_B7D6:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DE:; return;
label_B7DF:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E4:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EC:; return;
label_B7EE:; return;
label_B7EF:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FB:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B804:; return;
label_B807:; return;
label_B808:; return;
label_B80B:; return;
label_B80D:; return;
label_B810:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B866:; return;
label_B868:; return;
label_B86B:; return;
label_B86D:; return;
label_B86E:; return;
label_B86F:; return;
label_B870:; return;
label_B872:; return;
label_B874:; return;
label_B876:; return;
label_B879:; return;
label_B87A:; return;
label_B87C:; return;
label_B87F:; return;
label_B882:; return;
label_B884:; return;
label_B886:; return;
label_B888:; return;
label_B88B:; return;
label_B88D:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B894:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A0:; return;
label_B8A2:; return;
label_B8A4:; return;
label_B8A6:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B5:; return;
label_B8B8:; return;
label_B8BB:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C0:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CB:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E7:; return;
label_B8EA:; return;
label_B8EC:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F2:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F9:; return;
label_B8FB:; return;
label_B8FD:; return;
label_B900:; return;
label_B902:; return;
label_B904:; return;
label_B906:; return;
label_B908:; return;
label_B90B:; return;
label_B90E:; return;
label_B910:; return;
label_B911:; return;
label_B913:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91B:; return;
label_B91D:; return;
label_B920:; return;
label_B922:; return;
label_B925:; return;
label_B926:; return;
label_B928:; return;
label_B92A:; return;
label_B92C:; return;
label_B92E:; return;
label_B931:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93B:; return;
label_B93D:; return;
label_B93E:; return;
label_B93F:; return;
label_B940:; return;
label_B941:; return;
label_B942:; return;
label_B943:; return;
label_B946:; return;
label_B947:; return;
label_B94A:; return;
label_B94B:; return;
label_B94E:; return;
label_B950:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B958:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B95F:; return;
label_B960:; return;
label_B963:; return;
label_B964:; return;
label_B965:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96D:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B976:; return;
label_B979:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B988:; return;
label_B989:; return;
label_B98A:; return;
label_B98C:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B998:; return;
label_B99A:; return;
label_B99D:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B2:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B7:; return;
label_B9BA:; return;
label_B9BB:; return;
label_B9BC:; return;
label_B9BE:; return;
label_B9C1:; return;
label_B9C2:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CA:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D2:; return;
label_B9D5:; return;
label_B9D7:; return;
label_B9D8:; return;
label_B9DB:; return;
label_B9DD:; return;
label_B9DF:; return;
label_B9E2:; return;
label_B9E4:; return;
label_B9E7:; return;
label_B9EA:; return;
label_B9EB:; return;
label_B9EE:; return;
label_B9F0:; return;
label_B9F2:; return;
label_B9F5:; return;
label_B9F8:; return;
label_B9FB:; return;
label_B9FC:; return;
label_B9FE:; return;
label_B9FF:; return;
label_BA01:; return;
label_BA04:; return;
label_BA05:; return;
label_BA07:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0F:; return;
label_BA12:; return;
label_BA13:; return;
label_BA14:; return;
label_BA17:; return;
label_BA18:; return;
label_BA19:; return;
label_BA1A:; return;
label_BA1D:; return;
label_BA20:; return;
label_BA22:; return;
label_BA24:; return;
label_BA27:; return;
label_BA29:; return;
label_BA2C:; return;
label_BA2E:; return;
label_BA31:; return;
label_BA33:; return;
label_BA36:; return;
label_BA37:; return;
label_BA3A:; return;
label_BA3C:; return;
label_BA3E:; return;
label_BA41:; return;
label_BA43:; return;
label_BA46:; return;
label_BA48:; return;
label_BA49:; return;
label_BA4B:; return;
label_BA4E:; return;
label_BA51:; return;
label_BA53:; return;
label_BA55:; return;
label_BA58:; return;
label_BA5A:; return;
label_BA5D:; return;
label_BA5F:; return;
label_BA60:; return;
label_BA62:; return;
label_BA65:; return;
label_BA66:; return;
label_BA68:; return;
label_BA6B:; return;
label_BA6D:; return;
label_BA70:; return;
label_BA73:; return;
label_BA75:; return;
label_BA77:; return;
label_BA7A:; return;
label_BA7D:; return;
label_BA7F:; return;
label_BA80:; return;
label_BA82:; return;
label_BA85:; return;
label_BA86:; return;
label_BA88:; return;
label_BA8B:; return;
label_BA8D:; return;
label_BA90:; return;
label_BA93:; return;
label_BA95:; return;
label_BA97:; return;
label_BA9A:; return;
label_BA9C:; return;
label_BA9F:; return;
label_BAA1:; return;
label_BAA2:; return;
label_BAA4:; return;
label_BAA7:; return;
label_BAA8:; return;
label_BAAA:; return;
label_BAAD:; return;
label_BAAF:; return;
label_BAB1:; return;
label_BAB4:; return;
label_BAB5:; return;
label_BAB7:; return;
label_BAB8:; return;
label_BABA:; return;
label_BABC:; return;
label_BABE:; return;
label_BAC0:; return;
label_BAC2:; return;
label_BAC5:; return;
label_BAC8:; return;
label_BACA:; return;
label_BACC:; return;
label_BACF:; return;
label_BAD2:; return;
label_BAD4:; return;
label_BAD5:; return;
label_BAD7:; return;
label_BADA:; return;
label_BADB:; return;
label_BADD:; return;
label_BAE0:; return;
label_BAE3:; return;
label_BAE6:; return;
label_BAE8:; return;
label_BAEA:; return;
label_BAED:; return;
label_BAEF:; return;
label_BAF2:; return;
label_BAF4:; return;
label_BAF6:; return;
label_BAF7:; return;
label_BAF9:; return;
label_BAFC:; return;
label_BAFD:; return;
label_BAFF:; return;
label_BB02:; return;
label_BB05:; return;
label_BB07:; return;
label_BB09:; return;
label_BB0C:; return;
label_BB0E:; return;
label_BB11:; return;
label_BB13:; return;
label_BB15:; return;
label_BB16:; return;
label_BB18:; return;
label_BB1B:; return;
label_BB1D:; return;
label_BB20:; return;
label_BB21:; return;
label_BB22:; return;
label_BB24:; return;
label_BB27:; return;
label_BB29:; return;
label_BB2A:; return;
label_BB2D:; return;
label_BB2F:; return;
label_BB32:; return;
label_BB34:; return;
label_BB37:; return;
label_BB3A:; return;
label_BB3C:; return;
label_BB3E:; return;
label_BB41:; return;
label_BB42:; return;
label_BB45:; return;
label_BB47:; return;
label_BB49:; return;
label_BB4C:; return;
label_BB4E:; return;
label_BB51:; return;
label_BB52:; return;
label_BB54:; return;
label_BB55:; return;
label_BB58:; return;
label_BB5B:; return;
label_BB5D:; return;
label_BB60:; return;
label_BB61:; return;
label_BB63:; return;
label_BB66:; return;
label_BB68:; return;
label_BB6A:; return;
label_BB6C:; return;
label_BB6F:; return;
label_BB72:; return;
label_BB75:; return;
label_BB78:; return;
label_BB79:; return;
label_BB7A:; return;
label_BB7D:; return;
label_BB7F:; return;
label_BB81:; return;
label_BB84:; return;
label_BB85:; return;
label_BB86:; return;
label_BB87:; return;
label_BB88:; return;
label_BB89:; return;
label_BB8C:; return;
label_BB8F:; return;
label_BB92:; return;
label_BB94:; return;
label_BB95:; return;
label_BB98:; return;
label_BB9B:; return;
label_BB9E:; return;
label_BBA0:; return;
label_BBA2:; return;
}

void func_AA9B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA9B_b19");
#endif
label_AA9B:;
    /* $AA9B: 0D */ nes_instruction_boundary(0xAA9B, 4); g_cpu.A |= nes_read(0x0603); FLAG_NZ(g_cpu.A);
label_AA9E:;
    /* $AA9E: 0D */ nes_instruction_boundary(0xAA9E, 4); g_cpu.A |= nes_read(0x0009); FLAG_NZ(g_cpu.A);
label_AAA1:;
    /* $AAA1: D0 */ nes_instruction_boundary(0xAAA1, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A93), 19); return; }
label_AAA3:;
    /* $AAA3: B5 */ nes_instruction_boundary(0xAAA3, 4); g_cpu.A = nes_read((0x1E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AAA5:;
    /* $AAA5: 04 */ nes_instruction_boundary(0xAAA5, 3); (void)nes_read(0x1D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAA7:;
    /* $AAA7: 08 */ nes_instruction_boundary(0xAAA7, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAA8:;
    /* $AAA8: D0 */ nes_instruction_boundary(0xAAA8, 2); if (!g_cpu.Z) goto label_AB17;
label_AAAA:;
    /* $AAAA: 90 */ nes_instruction_boundary(0xAAAA, 2); if (!g_cpu.C) goto label_AAAC;
label_AAAC:;
    /* $AAAC: 02 */ nes_instruction_boundary(0xAAAC, 2); /* ILLEGAL $02 — skip 1 */
label_AAAD:;
    /* $AAAD: D6 */ nes_instruction_boundary(0xAAAD, 6); { uint16_t a=(0x5E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAAF:;
    /* $AAAF: 90 */ nes_instruction_boundary(0xAAAF, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A45), 19); return; }
label_AAB1:;
    /* $AAB1: 94 */ nes_instruction_boundary(0xAAB1, 4); nes_write((0x96 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AAB3:;
    /* $AAB3: 94 */ nes_instruction_boundary(0xAAB3, 4); nes_write((0xD0 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AAB5:;
    /* $AAB5: 6D */ nes_instruction_boundary(0xAAB5, 4); { uint8_t m=nes_read(0x0090); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAB8:;
    /* $AAB8: 01 */ nes_instruction_boundary(0xAAB8, 6); g_cpu.A |= nes_read(nes_read16zp((0x98 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AABA:;
    /* $AABA: 62 */ nes_instruction_boundary(0xAABA, 2); /* ILLEGAL $62 — skip 1 */
label_AABB:;
    /* $AABB: F6 */ nes_instruction_boundary(0xAABB, 6); { uint16_t a=(0xD0 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AABD:;
    /* $AABD: 6D */ nes_instruction_boundary(0xAABD, 4); { uint8_t m=nes_read(0x8090); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAC0:;
    /* $AAC0: 00 */ nes_instruction_boundary(0xAAC0, 7); nes_brk_executed(0xAAC0); return;
label_AAC1:;
    /* $AAC1: 06 */ nes_instruction_boundary(0xAAC1, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAC3:;
    /* $AAC3: D0 */ nes_instruction_boundary(0xAAC3, 2); if (!g_cpu.Z) goto label_AB32;
label_AAC5:;
    /* $AAC5: 90 */ nes_instruction_boundary(0xAAC5, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B07), 19); return; }
label_AAC7:;
    /* $AAC7: 00 */ nes_instruction_boundary(0xAAC7, 7); nes_brk_executed(0xAAC7); return;
label_AAC8:;
    /* $AAC8: 06 */ nes_instruction_boundary(0xAAC8, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AACA:;
    /* $AACA: 0D */ nes_instruction_boundary(0xAACA, 4); g_cpu.A |= nes_read(0x0003); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: 1E */ nes_instruction_boundary(0xAACD, 7); { uint16_t a=(0x1D08 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAD0:;
    /* $AAD0: 04 */ nes_instruction_boundary(0xAAD0, 3); (void)nes_read(0x0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAD2:;
    /* $AAD2: 08 */ nes_instruction_boundary(0xAAD2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAD3:;
    /* $AAD3: 3C */ nes_instruction_boundary(0xAAD3, 4); (void)nes_read((0x9417 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAD6:;
    /* $AAD6: AB */ nes_instruction_boundary(0xAAD6, 2); g_cpu.A = g_cpu.X = 0x0D; FLAG_NZ(g_cpu.A);
label_AAD8:;
    /* $AAD8: 03 */ nes_instruction_boundary(0xAAD8, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AADA:;
    /* $AADA: D0 */ nes_instruction_boundary(0xAADA, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0ACC), 19); return; }
label_AADC:;
    /* $AADC: B5 */ nes_instruction_boundary(0xAADC, 4); g_cpu.A = nes_read((0x1E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AADE:;
    /* $AADE: 04 */ nes_instruction_boundary(0xAADE, 3); (void)nes_read(0x1D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AAE0:;
    /* $AAE0: 08 */ nes_instruction_boundary(0xAAE0, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAE1:;
    /* $AAE1: D0 */ nes_instruction_boundary(0xAAE1, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B50), 19); return; }
label_AAE3:;
    /* $AAE3: 90 */ nes_instruction_boundary(0xAAE3, 2); if (!g_cpu.C) goto label_AAE5;
label_AAE5:;
    /* $AAE5: 02 */ nes_instruction_boundary(0xAAE5, 2); /* ILLEGAL $02 — skip 1 */
label_AAE6:;
    /* $AAE6: D6 */ nes_instruction_boundary(0xAAE6, 6); { uint16_t a=(0x5E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAE8:;
    /* $AAE8: 90 */ nes_instruction_boundary(0xAAE8, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A7E), 19); return; }
label_AAEA:;
    /* $AAEA: 94 */ nes_instruction_boundary(0xAAEA, 4); nes_write((0x92 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AAEC:;
    /* $AAEC: D0 */ nes_instruction_boundary(0xAAEC, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B5B), 19); return; }
label_AAEE:;
    /* $AAEE: 90 */ nes_instruction_boundary(0xAAEE, 2); if (!g_cpu.C) goto label_AAF0;
label_AAF0:;
    /* $AAF0: 01 */ nes_instruction_boundary(0xAAF0, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AAF2:;
    /* $AAF2: 08 */ nes_instruction_boundary(0xAAF2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AAF3:;
    /* $AAF3: 92 */ nes_instruction_boundary(0xAAF3, 2); /* ILLEGAL $92 — skip 1 */
label_AAF4:;
    /* $AAF4: D0 */ nes_instruction_boundary(0xAAF4, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B63), 19); return; }
label_AAF6:;
    /* $AAF6: 90 */ nes_instruction_boundary(0xAAF6, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A78), 19); return; }
label_AAF8:;
    /* $AAF8: 00 */ nes_instruction_boundary(0xAAF8, 7); nes_brk_executed(0xAAF8); return;
label_AAF9:;
    /* $AAF9: 06 */ nes_instruction_boundary(0xAAF9, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AAFB:;
    /* $AAFB: D0 */ nes_instruction_boundary(0xAAFB, 2); if (!g_cpu.Z) goto label_AB6A;
label_AAFD:;
    /* $AAFD: 90 */ nes_instruction_boundary(0xAAFD, 2); if (!g_cpu.C) goto label_AB3F;
label_AAFF:;
    /* $AAFF: 00 */ nes_instruction_boundary(0xAAFF, 7); nes_brk_executed(0xAAFF); return;
label_AB00:;
    /* $AB00: 06 */ nes_instruction_boundary(0xAB00, 5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB02:;
    /* $AB02: 38 */ nes_instruction_boundary(0xAB02, 2); g_cpu.C = 1;
label_AB03:;
    /* $AB03: 1E */ nes_instruction_boundary(0xAB03, 7); { uint16_t a=(0x1D08 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB06:;
    /* $AB06: 04 */ nes_instruction_boundary(0xAB06, 3); (void)nes_read(0x0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB08:;
    /* $AB08: 08 */ nes_instruction_boundary(0xAB08, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB09:;
    /* $AB09: 78 */ nes_instruction_boundary(0xAB09, 2); g_cpu.I = 1;
label_AB0A:;
    /* $AB0A: 0D */ nes_instruction_boundary(0xAB0A, 4); g_cpu.A |= nes_read(0x0009); FLAG_NZ(g_cpu.A);
label_AB0D:;
    /* $AB0D: 1A */ nes_instruction_boundary(0xAB0D, 2); /* NOP */
label_AB0E:;
    /* $AB0E: 7B */ nes_instruction_boundary(0xAB0E, 7); { uint16_t a=(0x3098 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AB11:;
    /* $AB11: D0 */ nes_instruction_boundary(0xAB11, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B71), 19); return; }
label_AB13:;
    /* $AB13: 90 */ nes_instruction_boundary(0xAB13, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B16), 19); return; }
label_AB15:;
    /* $AB15: 03 */ nes_instruction_boundary(0xAB15, 8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB17:;
    /* $AB17: 08 */ nes_instruction_boundary(0xAB17, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AB18:;
    /* $AB18: 96 */ nes_instruction_boundary(0xAB18, 4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AB1A:;
    /* $AB1A: 98 */ nes_instruction_boundary(0xAB1A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AB1B:;
    /* $AB1B: 96 */ nes_instruction_boundary(0xAB1B, 4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AB1D:;
    /* $AB1D: 60 */ nes_instruction_boundary(0xAB1D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB1E:;
    /* $AB1E: F6 */ nes_instruction_boundary(0xAB1E, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB20:;
    /* $AB20: 1A */ nes_instruction_boundary(0xAB20, 2); /* NOP */
label_AB21:;
    /* $AB21: 93 */ nes_instruction_boundary(0xAB21, 6); /* ILLEGAL $93 — skip 2 */
label_AB23:;
    /* $AB23: 30 */ nes_instruction_boundary(0xAB23, 2); if (g_cpu.N) {
    nes_instruction_boundary(0xAAF9, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AAF9;
    }
label_AB25:;
    /* $AB25: 0C */ nes_instruction_boundary(0xAB25, 4); (void)nes_read(0x94B6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB28:;
    /* $AB28: 01 */ nes_instruction_boundary(0xAB28, 6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB2A:;
    /* $AB2A: 92 */ nes_instruction_boundary(0xAB2A, 2); /* ILLEGAL $92 — skip 1 */
label_AB2B:;
    /* $AB2B: 92 */ nes_instruction_boundary(0xAB2B, 2); /* ILLEGAL $92 — skip 1 */
label_AB2C:;
    /* $AB2C: 60 */ nes_instruction_boundary(0xAB2C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB2D:;
    /* $AB2D: FC */ nes_instruction_boundary(0xAB2D, 4); (void)nes_read((0x6002 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB30:;
    /* $AB30: 04 */ nes_instruction_boundary(0xAB30, 3); (void)nes_read(0x91); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB32:;
    /* $AB32: 91 */ nes_instruction_boundary(0xAB32, 6); nes_write((nes_read16zp(0xD0) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB34:;
    /* $AB34: 6E */ nes_instruction_boundary(0xAB34, 6); { uint16_t a=0x10AB; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB37:;
    /* $AB37: 07 */ nes_instruction_boundary(0xAB37, 5); { uint16_t a=0x4E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB39:;
    /* $AB39: AB */ nes_instruction_boundary(0xAB39, 2); g_cpu.A = g_cpu.X = 0x56; FLAG_NZ(g_cpu.A);
label_AB3B:;
    /* $AB3B: AB */ nes_instruction_boundary(0xAB3B, 2); g_cpu.A = g_cpu.X = 0x5E; FLAG_NZ(g_cpu.A);
label_AB3D:;
    /* $AB3D: AB */ nes_instruction_boundary(0xAB3D, 2); g_cpu.A = g_cpu.X = 0x4E; FLAG_NZ(g_cpu.A);
label_AB3F:;
    /* $AB3F: AB */ nes_instruction_boundary(0xAB3F, 2); g_cpu.A = g_cpu.X = 0x56; FLAG_NZ(g_cpu.A);
label_AB41:;
    /* $AB41: AB */ nes_instruction_boundary(0xAB41, 2); g_cpu.A = g_cpu.X = 0x5E; FLAG_NZ(g_cpu.A);
label_AB43:;
    /* $AB43: AB */ nes_instruction_boundary(0xAB43, 2); g_cpu.A = g_cpu.X = 0x66; FLAG_NZ(g_cpu.A);
label_AB45:;
    /* $AB45: AB */ nes_instruction_boundary(0xAB45, 2); g_cpu.A = g_cpu.X = 0x91; FLAG_NZ(g_cpu.A);
label_AB47:;
    /* $AB47: 94 */ nes_instruction_boundary(0xAB47, 4); nes_write((0x90 + g_cpu.X) & 0xFF, g_cpu.Y);
label_AB49:;
    /* $AB49: 06 */ nes_instruction_boundary(0xAB49, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB4B:;
    /* $AB4B: 17 */ nes_instruction_boundary(0xAB4B, 6); { uint16_t a=(0x0D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB4D:;
    /* $AB4D: AB */ nes_instruction_boundary(0xAB4D, 2); g_cpu.A = g_cpu.X = 0xD0; FLAG_NZ(g_cpu.A);
label_AB4F:;
    /* $AB4F: 17 */ nes_instruction_boundary(0xAB4F, 6); { uint16_t a=(0xB7 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB51:;
    /* $AB51: 31 */ nes_instruction_boundary(0xAB51, 5); g_cpu.A &= nes_read((nes_read16zp(0x04) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB53:;
    /* $AB53: 00 */ nes_instruction_boundary(0xAB53, 7); nes_brk_executed(0xAB53); return;
label_AB54:;
    /* $AB54: 01 */ nes_instruction_boundary(0xAB54, 6); g_cpu.A |= nes_read(nes_read16zp((0x19 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB56:;
    /* $AB56: D0 */ nes_instruction_boundary(0xAB56, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B6F), 19); return; }
label_AB58:;
    /* $AB58: B7 */ nes_instruction_boundary(0xAB58, 4); g_cpu.A = g_cpu.X = nes_read((0x31 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB5A:;
    /* $AB5A: 04 */ nes_instruction_boundary(0xAB5A, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB5C:;
    /* $AB5C: 02 */ nes_instruction_boundary(0xAB5C, 2); /* ILLEGAL $02 — skip 1 */
label_AB5D:;
    /* $AB5D: 19 */ nes_instruction_boundary(0xAB5D, 4); g_cpu.A |= nes_read((0x17D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB60:;
    /* $AB60: B7 */ nes_instruction_boundary(0xAB60, 4); g_cpu.A = g_cpu.X = nes_read((0x31 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB62:;
    /* $AB62: 04 */ nes_instruction_boundary(0xAB62, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB64:;
    /* $AB64: 03 */ nes_instruction_boundary(0xAB64, 8); { uint16_t a=nes_read16zp((0x19 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AB66:;
    /* $AB66: D0 */ nes_instruction_boundary(0xAB66, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0B7F), 19); return; }
label_AB68:;
    /* $AB68: B7 */ nes_instruction_boundary(0xAB68, 4); g_cpu.A = g_cpu.X = nes_read((0x31 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB6A:;
    /* $AB6A: 04 */ nes_instruction_boundary(0xAB6A, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB6C:;
    /* $AB6C: 04 */ nes_instruction_boundary(0xAB6C, 3); (void)nes_read(0x19); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AB6E:;
    /* $AB6E: A6 */ nes_instruction_boundary(0xAB6E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AB70:;
    /* $AB70: BD */ nes_instruction_boundary(0xAB70, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB73:;
    /* $AB73: 48 */ nes_instruction_boundary(0xAB73, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_AB74:;
    /* $AB74: FE */ nes_instruction_boundary(0xAB74, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AB77:;
    /* $AB77: BD */ nes_instruction_boundary(0xAB77, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB7A:;
    /* $AB7A: C9 */ nes_instruction_boundary(0xAB7A, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_AB7C:;
    /* $AB7C: 90 */ nes_instruction_boundary(0xAB7C, 2); if (!g_cpu.C) goto label_AB80;
label_AB7E:;
    /* $AB7E: A9 */ nes_instruction_boundary(0xAB7E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AB80:;
    /* $AB80: 9D */ nes_instruction_boundary(0xAB80, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AB83:;
    /* $AB83: 68 */ nes_instruction_boundary(0xAB83, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_AB84:;
    /* $AB84: 60 */ nes_instruction_boundary(0xAB84, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB98:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC14:; return;
label_AC15:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC22:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC41:; return;
label_AC44:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC61:; return;
label_AC64:; return;
label_AC67:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC71:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC83:; return;
label_AC84:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC7:; return;
label_ACCA:; return;
label_ACCC:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE7:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD04:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD64:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD8A:; return;
label_AD8C:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA3:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE31:; return;
label_AE33:; return;
label_AE35:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE54:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6E:; return;
label_AE71:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE81:; return;
label_AE84:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8E:; return;
label_AE90:; return;
label_AE92:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB1:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED4:; return;
label_AED5:; return;
label_AED6:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4C:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF54:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00C:; return;
label_B00F:; return;
label_B010:; return;
label_B013:; return;
label_B015:; return;
label_B018:; return;
label_B01B:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04C:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05F:; return;
label_B061:; return;
label_B064:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B082:; return;
label_B084:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A7:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B116:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B122:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B154:; return;
label_B155:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B15F:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B166:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16A:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B16F:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B176:; return;
label_B177:; return;
label_B178:; return;
label_B179:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B184:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B18A:; return;
label_B18D:; return;
label_B18E:; return;
label_B18F:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B210:; return;
label_B211:; return;
label_B214:; return;
label_B215:; return;
label_B217:; return;
label_B21A:; return;
label_B21D:; return;
label_B21F:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B237:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B23F:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B266:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D1:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F3:; return;
label_B2F6:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B31F:; return;
label_B320:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32E:; return;
label_B32F:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B333:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36B:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B371:; return;
label_B372:; return;
label_B373:; return;
label_B376:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37C:; return;
label_B37D:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3DA:; return;
label_B3DB:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B424:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B431:; return;
label_B434:; return;
label_B437:; return;
label_B43A:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B442:; return;
label_B443:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44C:; return;
label_B44D:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B451:; return;
label_B452:; return;
label_B453:; return;
label_B454:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B459:; return;
label_B45A:; return;
label_B45D:; return;
label_B45F:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AB:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B504:; return;
label_B506:; return;
label_B507:; return;
label_B508:; return;
label_B509:; return;
label_B50B:; return;
label_B50C:; return;
label_B50E:; return;
label_B510:; return;
label_B513:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54F:; return;
label_B552:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B571:; return;
label_B572:; return;
label_B574:; return;
label_B575:; return;
label_B576:; return;
label_B577:; return;
label_B57A:; return;
label_B57B:; return;
label_B57C:; return;
label_B57D:; return;
label_B57E:; return;
label_B57F:; return;
label_B580:; return;
label_B581:; return;
label_B582:; return;
label_B583:; return;
label_B584:; return;
label_B585:; return;
label_B586:; return;
label_B587:; return;
label_B588:; return;
label_B589:; return;
label_B58A:; return;
label_B58B:; return;
label_B58C:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B595:; return;
label_B596:; return;
label_B599:; return;
label_B59B:; return;
label_B59D:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B1:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C7:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D4:; return;
label_B5D5:; return;
label_B5D7:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E5:; return;
label_B5E8:; return;
label_B5E9:; return;
label_B5EC:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B600:; return;
label_B603:; return;
label_B606:; return;
label_B609:; return;
label_B60A:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B615:; return;
label_B618:; return;
label_B61B:; return;
label_B61C:; return;
label_B61E:; return;
label_B621:; return;
label_B624:; return;
label_B627:; return;
label_B62A:; return;
label_B62D:; return;
label_B62E:; return;
label_B62F:; return;
label_B631:; return;
label_B633:; return;
label_B636:; return;
label_B637:; return;
label_B639:; return;
label_B63C:; return;
label_B63F:; return;
label_B641:; return;
label_B644:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64F:; return;
label_B651:; return;
label_B654:; return;
label_B657:; return;
label_B65A:; return;
label_B65C:; return;
label_B65F:; return;
label_B661:; return;
label_B664:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66E:; return;
label_B670:; return;
label_B672:; return;
label_B675:; return;
label_B677:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68A:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B691:; return;
label_B693:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A1:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6B0:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B4:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BA:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CF:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B702:; return;
label_B703:; return;
label_B705:; return;
label_B708:; return;
label_B70B:; return;
label_B70E:; return;
label_B710:; return;
label_B713:; return;
label_B716:; return;
label_B717:; return;
label_B719:; return;
label_B71C:; return;
label_B71E:; return;
label_B721:; return;
label_B723:; return;
label_B725:; return;
label_B727:; return;
label_B728:; return;
label_B729:; return;
label_B72B:; return;
label_B72E:; return;
label_B72F:; return;
label_B731:; return;
label_B732:; return;
label_B735:; return;
label_B738:; return;
label_B73B:; return;
label_B73C:; return;
label_B73E:; return;
label_B741:; return;
label_B742:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B751:; return;
label_B754:; return;
label_B757:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B763:; return;
label_B766:; return;
label_B769:; return;
label_B76C:; return;
label_B76D:; return;
label_B76E:; return;
label_B771:; return;
label_B772:; return;
label_B773:; return;
label_B775:; return;
label_B778:; return;
label_B77B:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B784:; return;
label_B787:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78D:; return;
label_B790:; return;
label_B793:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79C:; return;
label_B79E:; return;
label_B79F:; return;
label_B7A2:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7AA:; return;
label_B7AD:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C7:; return;
label_B7CA:; return;
label_B7CC:; return;
label_B7CD:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D3:; return;
label_B7D6:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DE:; return;
label_B7DF:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E4:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EC:; return;
label_B7EE:; return;
label_B7EF:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FB:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B804:; return;
label_B807:; return;
label_B808:; return;
label_B80B:; return;
label_B80D:; return;
label_B810:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B866:; return;
label_B868:; return;
label_B86B:; return;
label_B86D:; return;
label_B86E:; return;
label_B86F:; return;
label_B870:; return;
label_B872:; return;
label_B874:; return;
label_B876:; return;
label_B879:; return;
label_B87A:; return;
label_B87C:; return;
label_B87F:; return;
label_B882:; return;
label_B884:; return;
label_B886:; return;
label_B888:; return;
label_B88B:; return;
label_B88D:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B894:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A0:; return;
label_B8A2:; return;
label_B8A4:; return;
label_B8A6:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B5:; return;
label_B8B8:; return;
label_B8BB:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C0:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CB:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E7:; return;
label_B8EA:; return;
label_B8EC:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F2:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F9:; return;
label_B8FB:; return;
label_B8FD:; return;
label_B900:; return;
label_B902:; return;
label_B904:; return;
label_B906:; return;
label_B908:; return;
label_B90B:; return;
label_B90E:; return;
label_B910:; return;
label_B911:; return;
label_B913:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91B:; return;
label_B91D:; return;
label_B920:; return;
label_B922:; return;
label_B925:; return;
label_B926:; return;
label_B928:; return;
label_B92A:; return;
label_B92C:; return;
label_B92E:; return;
label_B931:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93B:; return;
label_B93D:; return;
label_B93E:; return;
label_B93F:; return;
label_B940:; return;
label_B941:; return;
label_B942:; return;
label_B943:; return;
label_B946:; return;
label_B947:; return;
label_B94A:; return;
label_B94B:; return;
label_B94E:; return;
label_B950:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B958:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B95F:; return;
label_B960:; return;
label_B963:; return;
label_B964:; return;
label_B965:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96D:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B976:; return;
label_B979:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B988:; return;
label_B989:; return;
label_B98A:; return;
label_B98C:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B998:; return;
label_B99A:; return;
label_B99D:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B2:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B7:; return;
label_B9BA:; return;
label_B9BB:; return;
label_B9BC:; return;
label_B9BE:; return;
label_B9C1:; return;
label_B9C2:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CA:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D2:; return;
label_B9D5:; return;
label_B9D7:; return;
label_B9D8:; return;
label_B9DB:; return;
label_B9DD:; return;
label_B9DF:; return;
label_B9E2:; return;
label_B9E4:; return;
label_B9E7:; return;
label_B9EA:; return;
label_B9EB:; return;
label_B9EE:; return;
label_B9F0:; return;
label_B9F2:; return;
label_B9F5:; return;
label_B9F8:; return;
label_B9FB:; return;
label_B9FC:; return;
label_B9FE:; return;
label_B9FF:; return;
label_BA01:; return;
label_BA04:; return;
label_BA05:; return;
label_BA07:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0F:; return;
label_BA12:; return;
label_BA13:; return;
label_BA14:; return;
label_BA17:; return;
label_BA18:; return;
label_BA19:; return;
label_BA1A:; return;
label_BA1D:; return;
label_BA20:; return;
label_BA22:; return;
label_BA24:; return;
label_BA27:; return;
label_BA29:; return;
label_BA2C:; return;
label_BA2E:; return;
label_BA31:; return;
label_BA33:; return;
label_BA36:; return;
label_BA37:; return;
label_BA3A:; return;
label_BA3C:; return;
label_BA3E:; return;
label_BA41:; return;
label_BA43:; return;
label_BA46:; return;
label_BA48:; return;
label_BA49:; return;
label_BA4B:; return;
label_BA4E:; return;
label_BA51:; return;
label_BA53:; return;
label_BA55:; return;
label_BA58:; return;
label_BA5A:; return;
label_BA5D:; return;
label_BA5F:; return;
label_BA60:; return;
label_BA62:; return;
label_BA65:; return;
label_BA66:; return;
label_BA68:; return;
label_BA6B:; return;
label_BA6D:; return;
label_BA70:; return;
label_BA73:; return;
label_BA75:; return;
label_BA77:; return;
label_BA7A:; return;
label_BA7D:; return;
label_BA7F:; return;
label_BA80:; return;
label_BA82:; return;
label_BA85:; return;
label_BA86:; return;
label_BA88:; return;
label_BA8B:; return;
label_BA8D:; return;
label_BA90:; return;
label_BA93:; return;
label_BA95:; return;
label_BA97:; return;
label_BA9A:; return;
label_BA9C:; return;
label_BA9F:; return;
label_BAA1:; return;
label_BAA2:; return;
label_BAA4:; return;
label_BAA7:; return;
label_BAA8:; return;
label_BAAA:; return;
label_BAAD:; return;
label_BAAF:; return;
label_BAB1:; return;
label_BAB4:; return;
label_BAB5:; return;
label_BAB7:; return;
label_BAB8:; return;
label_BABA:; return;
label_BABC:; return;
label_BABE:; return;
label_BAC0:; return;
label_BAC2:; return;
label_BAC5:; return;
label_BAC8:; return;
label_BACA:; return;
label_BACC:; return;
label_BACF:; return;
label_BAD2:; return;
label_BAD4:; return;
label_BAD5:; return;
label_BAD7:; return;
label_BADA:; return;
label_BADB:; return;
label_BADD:; return;
label_BAE0:; return;
label_BAE3:; return;
label_BAE6:; return;
label_BAE8:; return;
label_BAEA:; return;
label_BAED:; return;
label_BAEF:; return;
label_BAF2:; return;
label_BAF4:; return;
label_BAF6:; return;
label_BAF7:; return;
label_BAF9:; return;
label_BAFC:; return;
label_BAFD:; return;
label_BAFF:; return;
label_BB02:; return;
label_BB05:; return;
label_BB07:; return;
label_BB09:; return;
label_BB0C:; return;
label_BB0E:; return;
label_BB11:; return;
label_BB13:; return;
label_BB15:; return;
label_BB16:; return;
label_BB18:; return;
label_BB1B:; return;
label_BB1D:; return;
label_BB20:; return;
label_BB21:; return;
label_BB22:; return;
label_BB24:; return;
label_BB27:; return;
label_BB29:; return;
label_BB2A:; return;
label_BB2D:; return;
label_BB2F:; return;
label_BB32:; return;
label_BB34:; return;
label_BB37:; return;
label_BB3A:; return;
label_BB3C:; return;
label_BB3E:; return;
label_BB41:; return;
label_BB42:; return;
label_BB45:; return;
label_BB47:; return;
label_BB49:; return;
label_BB4C:; return;
label_BB4E:; return;
label_BB51:; return;
label_BB52:; return;
label_BB54:; return;
label_BB55:; return;
label_BB58:; return;
label_BB5B:; return;
label_BB5D:; return;
label_BB60:; return;
label_BB61:; return;
}

void func_AC52_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC52_b19");
#endif
label_AC52:;
    /* $AC52: 20 */ nes_instruction_boundary(0xAC52, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C54); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC52, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC55:;
    /* $AC55: D0 */ nes_instruction_boundary(0xAC55, 2); if (!g_cpu.Z) goto label_AC61;
label_AC57:;
    /* $AC57: A9 */ nes_instruction_boundary(0xAC57, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AC59:;
    /* $AC59: A0 */ nes_instruction_boundary(0xAC59, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_AC5B:;
    /* $AC5B: 20 */ nes_instruction_boundary(0xAC5B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C5D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC5B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC5E:;
    /* $AC5E: 90 */ nes_instruction_boundary(0xAC5E, 2); if (!g_cpu.C) goto label_AC61;
label_AC60:;
    /* $AC60: 60 */ nes_instruction_boundary(0xAC60, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AC61:;
    /* $AC61: 20 */ nes_instruction_boundary(0xAC61, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C63); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC61, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC64:;
    /* $AC64: 20 */ nes_instruction_boundary(0xAC64, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C66); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90B1, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC64, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC67:;
    /* $AC67: BD */ nes_instruction_boundary(0xAC67, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC6A:;
    /* $AC6A: 5D */ nes_instruction_boundary(0xAC6A, 4); g_cpu.A ^= nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC6D:;
    /* $AC6D: 0A */ nes_instruction_boundary(0xAC6D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AC6E:;
    /* $AC6E: A9 */ nes_instruction_boundary(0xAC6E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AC70:;
    /* $AC70: 2A */ nes_instruction_boundary(0xAC70, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_AC71:;
    /* $AC71: 9D */ nes_instruction_boundary(0xAC71, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AC74:;
    /* $AC74: 60 */ nes_instruction_boundary(0xAC74, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8C53_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C53_b19");
#endif
label_8C53:;
    /* $8C53: DD */ nes_instruction_boundary(0x8C53, 4); { uint8_t m=nes_read((0x9D00 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8C56:;
    /* $8C56: 74 */ nes_instruction_boundary(0x8C56, 4); (void)nes_read((0x60 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C58:;
    /* $8C58: 9D */ nes_instruction_boundary(0x8C58, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C5B:;
    /* $8C5B: AD */ nes_instruction_boundary(0x8C5B, 4); g_cpu.A = nes_read(0x00DE); FLAG_NZ(g_cpu.A);
label_8C5E:;
    /* $8C5E: 69 */ nes_instruction_boundary(0x8C5E, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8C60:;
    /* $8C60: 9D */ nes_instruction_boundary(0x8C60, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C63:;
    /* $8C63: 9D */ nes_instruction_boundary(0x8C63, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C66:;
    /* $8C66: A6 */ nes_instruction_boundary(0x8C66, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C68:;
    /* $8C68: AD */ nes_instruction_boundary(0x8C68, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_8C6B:;
    /* $8C6B: 9D */ nes_instruction_boundary(0x8C6B, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C6E:;
    /* $8C6E: 9D */ nes_instruction_boundary(0x8C6E, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C71:;
    /* $8C71: AD */ nes_instruction_boundary(0x8C71, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_8C74:;
    /* $8C74: 69 */ nes_instruction_boundary(0x8C74, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8C76:;
    /* $8C76: 9D */ nes_instruction_boundary(0x8C76, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C79:;
    /* $8C79: 9D */ nes_instruction_boundary(0x8C79, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C7C:;
    /* $8C7C: 60 */ nes_instruction_boundary(0x8C7C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9494_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9494_b19");
#endif
label_9494:;
    /* $9494: B4 */ nes_instruction_boundary(0x9494, 4); g_cpu.Y = nes_read((0x9D + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_9496:;
    /* $9496: E0 */ nes_instruction_boundary(0x9496, 2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_9498:;
    /* $9498: B9 */ nes_instruction_boundary(0x9498, 4); g_cpu.A = nes_read((0xB4A4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_949B:;
    /* $949B: 9D */ nes_instruction_boundary(0x949B, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_949E:;
    /* $949E: 60 */ nes_instruction_boundary(0x949E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8516_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8516_b19");
#endif
label_8516:;
    /* $8516: 3E */ nes_instruction_boundary(0x8516, 7); { uint16_t a=(0x6EA6 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8519:;
    /* $8519: BC */ nes_instruction_boundary(0x8519, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_851C:;
    /* $851C: B5 */ nes_instruction_boundary(0x851C, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_851E:;
    /* $851E: 38 */ nes_instruction_boundary(0x851E, 2); g_cpu.C = 1;
label_851F:;
    /* $851F: ED */ nes_instruction_boundary(0x851F, 4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8522:;
    /* $8522: 85 */ nes_instruction_boundary(0x8522, 3); nes_write(0x10, g_cpu.A);
label_8524:;
    /* $8524: B5 */ nes_instruction_boundary(0x8524, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8526:;
    /* $8526: ED */ nes_instruction_boundary(0x8526, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8529:;
    /* $8529: 85 */ nes_instruction_boundary(0x8529, 3); nes_write(0x11, g_cpu.A);
label_852B:;
    /* $852B: 20 */ nes_instruction_boundary(0x852B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x052D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x852B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_852E:;
    /* $852E: D0 */ nes_instruction_boundary(0x852E, 2); if (!g_cpu.Z) goto label_8552;
label_8530:;
    /* $8530: A5 */ nes_instruction_boundary(0x8530, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8532:;
    /* $8532: D9 */ nes_instruction_boundary(0x8532, 4); { uint8_t m=nes_read((0xA558 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8535:;
    /* $8535: B0 */ nes_instruction_boundary(0x8535, 2); if (g_cpu.C) goto label_8552;
label_8537:;
    /* $8537: B5 */ nes_instruction_boundary(0x8537, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8539:;
    /* $8539: 38 */ nes_instruction_boundary(0x8539, 2); g_cpu.C = 1;
label_853A:;
    /* $853A: ED */ nes_instruction_boundary(0x853A, 4); { uint8_t m=nes_read(0x6099); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_853D:;
    /* $853D: 85 */ nes_instruction_boundary(0x853D, 3); nes_write(0x10, g_cpu.A);
label_853F:;
    /* $853F: B5 */ nes_instruction_boundary(0x853F, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8541:;
    /* $8541: ED */ nes_instruction_boundary(0x8541, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8544:;
    /* $8544: 85 */ nes_instruction_boundary(0x8544, 3); nes_write(0x11, g_cpu.A);
label_8546:;
    /* $8546: 20 */ nes_instruction_boundary(0x8546, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0548); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8546, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8549:;
    /* $8549: D0 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.Z) goto label_8552;
label_854B:;
    /* $854B: A5 */ nes_instruction_boundary(0x854B, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_854D:;
    /* $854D: D9 */ nes_instruction_boundary(0x854D, 4); { uint8_t m=nes_read((0xA55A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8550:;
    /* $8550: 90 */ nes_instruction_boundary(0x8550, 2); if (!g_cpu.C) goto label_8553;
label_8552:;
    /* $8552: 60 */ nes_instruction_boundary(0x8552, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8553:;
    /* $8553: A0 */ nes_instruction_boundary(0x8553, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8555:;
    /* $8555: 4C */ nes_instruction_boundary(0x8555, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_8616_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8616_b19");
#endif
label_8616:;
    /* $8616: 60 */ nes_instruction_boundary(0x8616, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B100_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B100_b19");
#endif
label_B100:;
    /* $B100: 1E */ nes_instruction_boundary(0xB100, 7); { uint16_t a=(0xFF1B + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B103:;
    /* $B103: 26 */ nes_instruction_boundary(0xB103, 5); { uint16_t a=0xB4; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B105:;
    /* $B105: B5 */ nes_instruction_boundary(0xB105, 4); g_cpu.A = nes_read((0x27 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B107:;
    /* $B107: D0 */ nes_instruction_boundary(0xB107, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1114), 19); return; }
label_B109:;
    /* $B109: B1 */ nes_instruction_boundary(0xB109, 5); g_cpu.A = nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B10B:;
    /* $B10B: A6 */ nes_instruction_boundary(0xB10B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B10D:;
    /* $B10D: BC */ nes_instruction_boundary(0xB10D, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B110:;
    /* $B110: A9 */ nes_instruction_boundary(0xB110, 2); g_cpu.A = 0x43; FLAG_NZ(g_cpu.A);
label_B112:;
    /* $B112: 99 */ nes_instruction_boundary(0xB112, 5); nes_write((0x0784 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B115:;
    /* $B115: 60 */ nes_instruction_boundary(0xB115, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B116:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B122:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B154:; return;
label_B155:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B15F:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B166:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16A:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B16F:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B176:; return;
label_B177:; return;
label_B178:; return;
label_B179:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B184:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B18A:; return;
label_B18D:; return;
label_B18E:; return;
label_B18F:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B210:; return;
label_B211:; return;
label_B214:; return;
label_B215:; return;
label_B217:; return;
label_B21A:; return;
label_B21D:; return;
label_B21F:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B237:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B23F:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B266:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D1:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F3:; return;
label_B2F6:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B31F:; return;
label_B320:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32E:; return;
label_B32F:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B333:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36B:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B371:; return;
label_B372:; return;
label_B373:; return;
label_B376:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37C:; return;
label_B37D:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3DA:; return;
label_B3DB:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B424:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B431:; return;
label_B434:; return;
label_B437:; return;
label_B43A:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B442:; return;
label_B443:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44C:; return;
label_B44D:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B451:; return;
label_B452:; return;
label_B453:; return;
label_B454:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B459:; return;
label_B45A:; return;
label_B45D:; return;
label_B45F:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AB:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B504:; return;
label_B506:; return;
label_B507:; return;
label_B508:; return;
label_B509:; return;
label_B50B:; return;
label_B50C:; return;
label_B50E:; return;
label_B510:; return;
label_B513:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54F:; return;
label_B552:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B571:; return;
label_B572:; return;
label_B574:; return;
label_B575:; return;
label_B576:; return;
label_B577:; return;
label_B57A:; return;
label_B57B:; return;
label_B57C:; return;
label_B57D:; return;
label_B57E:; return;
label_B57F:; return;
label_B580:; return;
label_B581:; return;
label_B582:; return;
label_B583:; return;
label_B584:; return;
label_B585:; return;
label_B586:; return;
label_B587:; return;
label_B588:; return;
label_B589:; return;
label_B58A:; return;
label_B58B:; return;
label_B58C:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B595:; return;
label_B596:; return;
label_B599:; return;
label_B59B:; return;
label_B59D:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B1:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C7:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D4:; return;
label_B5D5:; return;
label_B5D7:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E5:; return;
label_B5E8:; return;
label_B5E9:; return;
label_B5EC:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B600:; return;
label_B603:; return;
label_B606:; return;
label_B609:; return;
label_B60A:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B615:; return;
label_B618:; return;
label_B61B:; return;
label_B61C:; return;
label_B61E:; return;
label_B621:; return;
label_B624:; return;
label_B627:; return;
label_B62A:; return;
label_B62D:; return;
label_B62E:; return;
label_B62F:; return;
label_B631:; return;
label_B633:; return;
label_B636:; return;
label_B637:; return;
label_B639:; return;
label_B63C:; return;
label_B63F:; return;
label_B641:; return;
label_B644:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64F:; return;
label_B651:; return;
label_B654:; return;
label_B657:; return;
label_B65A:; return;
label_B65C:; return;
label_B65F:; return;
label_B661:; return;
label_B664:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66E:; return;
label_B670:; return;
label_B672:; return;
label_B675:; return;
label_B677:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68A:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B691:; return;
label_B693:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A1:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6B0:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B4:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BA:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CF:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B702:; return;
label_B703:; return;
label_B705:; return;
label_B708:; return;
label_B70B:; return;
label_B70E:; return;
label_B710:; return;
label_B713:; return;
label_B716:; return;
label_B717:; return;
label_B719:; return;
label_B71C:; return;
label_B71E:; return;
label_B721:; return;
label_B723:; return;
label_B725:; return;
label_B727:; return;
label_B728:; return;
label_B729:; return;
label_B72B:; return;
label_B72E:; return;
label_B72F:; return;
label_B731:; return;
label_B732:; return;
label_B735:; return;
label_B738:; return;
label_B73B:; return;
label_B73C:; return;
label_B73E:; return;
label_B741:; return;
label_B742:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B751:; return;
label_B754:; return;
label_B757:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B763:; return;
label_B766:; return;
label_B769:; return;
label_B76C:; return;
label_B76D:; return;
label_B76E:; return;
label_B771:; return;
label_B772:; return;
label_B773:; return;
label_B775:; return;
label_B778:; return;
label_B77B:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B784:; return;
label_B787:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78D:; return;
label_B790:; return;
label_B793:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79C:; return;
label_B79E:; return;
label_B79F:; return;
label_B7A2:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7AA:; return;
label_B7AD:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C7:; return;
label_B7CA:; return;
label_B7CC:; return;
label_B7CD:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D3:; return;
label_B7D6:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DE:; return;
label_B7DF:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E4:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EC:; return;
label_B7EE:; return;
label_B7EF:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FB:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B804:; return;
label_B807:; return;
label_B808:; return;
label_B80B:; return;
label_B80D:; return;
label_B810:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B866:; return;
label_B868:; return;
label_B86B:; return;
label_B86D:; return;
label_B86E:; return;
label_B86F:; return;
label_B870:; return;
label_B872:; return;
label_B874:; return;
label_B876:; return;
label_B879:; return;
label_B87A:; return;
label_B87C:; return;
label_B87F:; return;
label_B882:; return;
label_B884:; return;
label_B886:; return;
label_B888:; return;
label_B88B:; return;
label_B88D:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B894:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A0:; return;
label_B8A2:; return;
label_B8A4:; return;
label_B8A6:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B5:; return;
label_B8B8:; return;
label_B8BB:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C0:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CB:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E7:; return;
label_B8EA:; return;
label_B8EC:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F2:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F9:; return;
label_B8FB:; return;
label_B8FD:; return;
label_B900:; return;
label_B902:; return;
label_B904:; return;
label_B906:; return;
label_B908:; return;
label_B90B:; return;
label_B90E:; return;
label_B910:; return;
label_B911:; return;
label_B913:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91B:; return;
label_B91D:; return;
label_B920:; return;
label_B922:; return;
label_B925:; return;
label_B926:; return;
label_B928:; return;
label_B92A:; return;
label_B92C:; return;
label_B92E:; return;
label_B931:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93B:; return;
label_B93D:; return;
label_B93E:; return;
label_B93F:; return;
label_B940:; return;
label_B941:; return;
label_B942:; return;
label_B943:; return;
label_B946:; return;
label_B947:; return;
label_B94A:; return;
label_B94B:; return;
label_B94E:; return;
label_B950:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B958:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B95F:; return;
label_B960:; return;
label_B963:; return;
label_B964:; return;
label_B965:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96D:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B976:; return;
label_B979:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B988:; return;
label_B989:; return;
label_B98A:; return;
label_B98C:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B998:; return;
label_B99A:; return;
label_B99D:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B2:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B7:; return;
label_B9BA:; return;
label_B9BB:; return;
label_B9BC:; return;
label_B9BE:; return;
label_B9C1:; return;
label_B9C2:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CA:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D2:; return;
label_B9D5:; return;
label_B9D7:; return;
label_B9D8:; return;
label_B9DB:; return;
label_B9DD:; return;
label_B9DF:; return;
label_B9E2:; return;
label_B9E4:; return;
label_B9E7:; return;
label_B9EA:; return;
label_B9EB:; return;
label_B9EE:; return;
label_B9F0:; return;
label_B9F2:; return;
label_B9F5:; return;
label_B9F8:; return;
label_B9FB:; return;
label_B9FC:; return;
label_B9FE:; return;
label_B9FF:; return;
label_BA01:; return;
label_BA04:; return;
label_BA05:; return;
label_BA07:; return;
label_BA0A:; return;
label_BA0C:; return;
label_BA0F:; return;
label_BA12:; return;
label_BA13:; return;
label_BA14:; return;
label_BA17:; return;
label_BA18:; return;
label_BA19:; return;
label_BA1A:; return;
label_BA1D:; return;
label_BA20:; return;
label_BA22:; return;
label_BA24:; return;
label_BA27:; return;
label_BA29:; return;
label_BA2C:; return;
label_BA2E:; return;
label_BA31:; return;
label_BA33:; return;
label_BA36:; return;
label_BA37:; return;
label_BA3A:; return;
label_BA3C:; return;
label_BA3E:; return;
label_BA41:; return;
label_BA43:; return;
label_BA46:; return;
label_BA48:; return;
label_BA49:; return;
label_BA4B:; return;
label_BA4E:; return;
label_BA51:; return;
label_BA53:; return;
label_BA55:; return;
label_BA58:; return;
label_BA5A:; return;
label_BA5D:; return;
label_BA5F:; return;
label_BA60:; return;
label_BA62:; return;
label_BA65:; return;
label_BA66:; return;
label_BA68:; return;
label_BA6B:; return;
label_BA6D:; return;
label_BA70:; return;
label_BA73:; return;
label_BA75:; return;
label_BA77:; return;
label_BA7A:; return;
label_BA7D:; return;
label_BA7F:; return;
label_BA80:; return;
label_BA82:; return;
label_BA85:; return;
label_BA86:; return;
label_BA88:; return;
label_BA8B:; return;
label_BA8D:; return;
label_BA90:; return;
label_BA93:; return;
label_BA95:; return;
label_BA97:; return;
label_BA9A:; return;
label_BA9C:; return;
label_BA9F:; return;
label_BAA1:; return;
label_BAA2:; return;
label_BAA4:; return;
label_BAA7:; return;
label_BAA8:; return;
label_BAAA:; return;
label_BAAD:; return;
label_BAAF:; return;
label_BAB1:; return;
label_BAB4:; return;
label_BAB5:; return;
label_BAB7:; return;
label_BAB8:; return;
label_BABA:; return;
label_BABC:; return;
label_BABE:; return;
label_BAC0:; return;
label_BAC2:; return;
label_BAC5:; return;
label_BAC8:; return;
label_BACA:; return;
label_BACC:; return;
label_BACF:; return;
label_BAD2:; return;
label_BAD4:; return;
label_BAD5:; return;
label_BAD7:; return;
label_BADA:; return;
label_BADB:; return;
label_BADD:; return;
label_BAE0:; return;
label_BAE3:; return;
label_BAE6:; return;
label_BAE8:; return;
label_BAEA:; return;
label_BAED:; return;
label_BAEF:; return;
label_BAF2:; return;
label_BAF4:; return;
label_BAF6:; return;
label_BAF7:; return;
label_BAF9:; return;
label_BAFC:; return;
label_BAFD:; return;
label_BAFF:; return;
label_BB02:; return;
label_BB05:; return;
label_BB07:; return;
label_BB09:; return;
label_BB0C:; return;
label_BB0E:; return;
label_BB11:; return;
label_BB13:; return;
label_BB15:; return;
label_BB16:; return;
label_BB18:; return;
label_BB1B:; return;
label_BB1D:; return;
label_BB20:; return;
label_BB21:; return;
label_BB22:; return;
label_BB24:; return;
label_BB27:; return;
label_BB29:; return;
label_BB2A:; return;
label_BB2D:; return;
label_BB2F:; return;
label_BB32:; return;
label_BB34:; return;
label_BB37:; return;
label_BB3A:; return;
label_BB3C:; return;
label_BB3E:; return;
label_BB41:; return;
label_BB42:; return;
label_BB45:; return;
label_BB47:; return;
label_BB49:; return;
label_BB4C:; return;
label_BB4E:; return;
label_BB51:; return;
label_BB52:; return;
label_BB54:; return;
label_BB55:; return;
label_BB58:; return;
label_BB5B:; return;
label_BB5D:; return;
label_BB60:; return;
label_BB61:; return;
label_BB63:; return;
label_BB66:; return;
label_BB68:; return;
label_BB6A:; return;
label_BB6C:; return;
label_BB6F:; return;
label_BB72:; return;
label_BB75:; return;
label_BB78:; return;
label_BB79:; return;
label_BB7A:; return;
label_BB7D:; return;
label_BB7F:; return;
label_BB81:; return;
label_BB84:; return;
label_BB85:; return;
label_BB86:; return;
label_BB87:; return;
label_BB88:; return;
label_BB89:; return;
label_BB8C:; return;
label_BB8F:; return;
label_BB92:; return;
label_BB94:; return;
label_BB95:; return;
label_BB98:; return;
label_BB9B:; return;
label_BB9E:; return;
label_BBA0:; return;
label_BBA2:; return;
label_BBA4:; return;
label_BBA7:; return;
label_BBA8:; return;
label_BBAA:; return;
label_BBAB:; return;
label_BBAE:; return;
label_BBAF:; return;
label_BBB2:; return;
label_BBB4:; return;
label_BBB7:; return;
label_BBB9:; return;
label_BBBC:; return;
label_BBBD:; return;
label_BBBF:; return;
label_BBC0:; return;
label_BBC2:; return;
label_BBC3:; return;
label_BBC4:; return;
label_BBC5:; return;
label_BBC7:; return;
label_BBCA:; return;
label_BBCB:; return;
label_BBCD:; return;
label_BBCF:; return;
label_BBD1:; return;
label_BBD2:; return;
label_BBD4:; return;
label_BBD5:; return;
label_BBD7:; return;
label_BBD9:; return;
label_BBDB:; return;
label_BBDC:; return;
label_BBDE:; return;
label_BBE1:; return;
label_BBE4:; return;
label_BBE6:; return;
label_BBE9:; return;
label_BBEB:; return;
label_BBED:; return;
label_BBEF:; return;
label_BBF1:; return;
label_BBF4:; return;
label_BBF6:; return;
label_BBF8:; return;
label_BBFB:; return;
label_BBFE:; return;
label_BBFF:; return;
label_BC01:; return;
label_BC02:; return;
label_BC03:; return;
label_BC05:; return;
label_BC07:; return;
label_BC08:; return;
label_BC0B:; return;
label_BC0D:; return;
label_BC0F:; return;
label_BC12:; return;
label_BC14:; return;
label_BC16:; return;
label_BC19:; return;
label_BC1B:; return;
label_BC1D:; return;
label_BC1F:; return;
label_BC21:; return;
label_BC22:; return;
label_BC23:; return;
label_BC26:; return;
label_BC27:; return;
label_BC29:; return;
label_BC2B:; return;
label_BC2E:; return;
label_BC30:; return;
label_BC32:; return;
label_BC33:; return;
label_BC36:; return;
label_BC38:; return;
label_BC3A:; return;
label_BC3D:; return;
label_BC3F:; return;
label_BC41:; return;
label_BC44:; return;
label_BC46:; return;
label_BC48:; return;
label_BC4A:; return;
label_BC4C:; return;
label_BC4D:; return;
label_BC4F:; return;
label_BC51:; return;
label_BC52:; return;
label_BC55:; return;
label_BC56:; return;
label_BC58:; return;
label_BC5A:; return;
label_BC5D:; return;
label_BC5E:; return;
label_BC60:; return;
label_BC62:; return;
label_BC65:; return;
label_BC68:; return;
label_BC69:; return;
label_BC6C:; return;
label_BC6E:; return;
label_BC6F:; return;
label_BC70:; return;
label_BC71:; return;
label_BC72:; return;
label_BC73:; return;
label_BC75:; return;
label_BC78:; return;
label_BC7A:; return;
label_BC7C:; return;
label_BC7F:; return;
label_BC80:; return;
label_BC82:; return;
label_BC85:; return;
label_BC87:; return;
label_BC88:; return;
label_BC89:; return;
label_BC8C:; return;
label_BC8F:; return;
label_BC92:; return;
label_BC95:; return;
label_BC96:; return;
label_BC97:; return;
label_BC99:; return;
label_BC9C:; return;
label_BC9F:; return;
label_BCA2:; return;
label_BCA5:; return;
label_BCA6:; return;
label_BCA8:; return;
label_BCAA:; return;
label_BCAD:; return;
label_BCB0:; return;
label_BCB1:; return;
label_BCB3:; return;
label_BCB5:; return;
label_BCB8:; return;
label_BCBB:; return;
label_BCBE:; return;
label_BCC1:; return;
label_BCC2:; return;
label_BCC3:; return;
label_BCC4:; return;
label_BCC6:; return;
label_BCC9:; return;
label_BCCB:; return;
label_BCCC:; return;
label_BCCE:; return;
label_BCD0:; return;
label_BCD2:; return;
label_BCD4:; return;
label_BCD6:; return;
label_BCD8:; return;
label_BCDB:; return;
label_BCDC:; return;
label_BCDE:; return;
label_BCE0:; return;
label_BCE2:; return;
label_BCE5:; return;
label_BCE8:; return;
label_BCEB:; return;
label_BCED:; return;
label_BCEF:; return;
label_BCF1:; return;
label_BCF4:; return;
label_BCF7:; return;
label_BCF9:; return;
label_BCFB:; return;
label_BCFE:; return;
label_BD00:; return;
label_BD01:; return;
label_BD04:; return;
label_BD07:; return;
label_BD0A:; return;
label_BD0D:; return;
label_BD10:; return;
label_BD13:; return;
label_BD16:; return;
label_BD19:; return;
label_BD1C:; return;
label_BD1E:; return;
label_BD20:; return;
label_BD21:; return;
label_BD24:; return;
label_BD26:; return;
label_BD29:; return;
label_BD2C:; return;
label_BD2E:; return;
label_BD2F:; return;
label_BD30:; return;
label_BD33:; return;
label_BD35:; return;
label_BD38:; return;
label_BD39:; return;
label_BD3A:; return;
label_BD3C:; return;
label_BD3E:; return;
label_BD40:; return;
label_BD43:; return;
label_BD45:; return;
label_BD47:; return;
label_BD4A:; return;
label_BD4B:; return;
label_BD4D:; return;
label_BD4F:; return;
label_BD50:; return;
label_BD51:; return;
label_BD54:; return;
label_BD57:; return;
label_BD59:; return;
label_BD5B:; return;
label_BD5E:; return;
label_BD61:; return;
label_BD62:; return;
label_BD63:; return;
label_BD64:; return;
label_BD66:; return;
label_BD67:; return;
label_BD6A:; return;
label_BD6D:; return;
label_BD70:; return;
label_BD73:; return;
label_BD76:; return;
label_BD79:; return;
label_BD7C:; return;
label_BD7F:; return;
label_BD82:; return;
label_BD84:; return;
label_BD87:; return;
label_BD89:; return;
label_BD8C:; return;
label_BD8F:; return;
label_BD91:; return;
label_BD94:; return;
label_BD97:; return;
label_BD99:; return;
label_BD9C:; return;
label_BD9D:; return;
label_BD9E:; return;
label_BDA1:; return;
label_BDA2:; return;
label_BDA4:; return;
label_BDA6:; return;
label_BDA8:; return;
label_BDA9:; return;
label_BDAB:; return;
label_BDAC:; return;
label_BDAE:; return;
label_BDB0:; return;
label_BDB1:; return;
label_BDB2:; return;
label_BDB4:; return;
label_BDB5:; return;
label_BDB7:; return;
label_BDB8:; return;
label_BDBA:; return;
label_BDBB:; return;
label_BDBC:; return;
label_BDBD:; return;
label_BDBE:; return;
label_BDC0:; return;
label_BDC2:; return;
label_BDC3:; return;
label_BDC4:; return;
label_BDC6:; return;
label_BDC9:; return;
label_BDCA:; return;
label_BDCC:; return;
label_BDCD:; return;
label_BDCF:; return;
label_BDD1:; return;
label_BDD3:; return;
label_BDD4:; return;
label_BDD6:; return;
label_BDD7:; return;
label_BDD8:; return;
label_BDDA:; return;
label_BDDD:; return;
label_BDDE:; return;
label_BDDF:; return;
label_BDE0:; return;
label_BDE1:; return;
label_BDE2:; return;
label_BDE3:; return;
label_BDE4:; return;
label_BDE5:; return;
label_BDE7:; return;
label_BDE8:; return;
label_BDE9:; return;
label_BDEA:; return;
label_BDED:; return;
label_BDEE:; return;
label_BDEF:; return;
label_BDF0:; return;
label_BDF2:; return;
label_BDF3:; return;
label_BDF4:; return;
label_BDF5:; return;
label_BDF6:; return;
label_BDF8:; return;
label_BDF9:; return;
label_BDFB:; return;
label_BDFC:; return;
label_BDFD:; return;
label_BDFE:; return;
label_BDFF:; return;
label_BE00:; return;
label_BE02:; return;
label_BE04:; return;
label_BE05:; return;
label_BE07:; return;
label_BE09:; return;
label_BE0A:; return;
label_BE0B:; return;
label_BE0C:; return;
label_BE0D:; return;
label_BE0E:; return;
label_BE0F:; return;
label_BE10:; return;
label_BE12:; return;
label_BE14:; return;
label_BE16:; return;
label_BE17:; return;
label_BE18:; return;
label_BE19:; return;
label_BE1A:; return;
label_BE1C:; return;
label_BE1E:; return;
label_BE1F:; return;
label_BE21:; return;
label_BE22:; return;
label_BE23:; return;
label_BE24:; return;
label_BE25:; return;
label_BE27:; return;
label_BE28:; return;
label_BE2A:; return;
label_BE2B:; return;
label_BE2D:; return;
label_BE2E:; return;
label_BE31:; return;
label_BE33:; return;
label_BE35:; return;
label_BE36:; return;
label_BE37:; return;
label_BE39:; return;
label_BE3B:; return;
label_BE3D:; return;
label_BE3E:; return;
label_BE3F:; return;
label_BE40:; return;
label_BE42:; return;
label_BE43:; return;
label_BE44:; return;
label_BE45:; return;
label_BE47:; return;
label_BE48:; return;
label_BE49:; return;
label_BE4B:; return;
label_BE4D:; return;
label_BE4E:; return;
label_BE4F:; return;
label_BE50:; return;
label_BE51:; return;
label_BE52:; return;
label_BE54:; return;
label_BE56:; return;
label_BE58:; return;
label_BE5A:; return;
label_BE5C:; return;
label_BE5D:; return;
label_BE5F:; return;
label_BE60:; return;
label_BE62:; return;
label_BE63:; return;
label_BE64:; return;
label_BE65:; return;
label_BE67:; return;
label_BE68:; return;
label_BE6B:; return;
label_BE6D:; return;
label_BE6E:; return;
label_BE6F:; return;
label_BE71:; return;
label_BE73:; return;
label_BE75:; return;
label_BE77:; return;
label_BE79:; return;
label_BE7C:; return;
label_BE7E:; return;
label_BE80:; return;
label_BE81:; return;
label_BE82:; return;
label_BE84:; return;
label_BE85:; return;
label_BE86:; return;
label_BE88:; return;
label_BE8A:; return;
label_BE8B:; return;
label_BE8D:; return;
label_BE8F:; return;
label_BE90:; return;
label_BE92:; return;
label_BE94:; return;
label_BE95:; return;
label_BE96:; return;
label_BE97:; return;
label_BE98:; return;
label_BE9A:; return;
label_BE9C:; return;
label_BE9E:; return;
label_BEA0:; return;
label_BEA2:; return;
label_BEA3:; return;
label_BEA4:; return;
label_BEA6:; return;
label_BEA7:; return;
label_BEA9:; return;
label_BEAA:; return;
label_BEAB:; return;
label_BEAD:; return;
label_BEAE:; return;
label_BEAF:; return;
label_BEB1:; return;
label_BEB2:; return;
label_BEB3:; return;
label_BEB4:; return;
label_BEB5:; return;
label_BEB7:; return;
label_BEB9:; return;
label_BEBA:; return;
label_BEBC:; return;
label_BEBF:; return;
label_BEC0:; return;
label_BEC1:; return;
label_BEC3:; return;
label_BEC4:; return;
label_BEC6:; return;
label_BEC7:; return;
label_BEC8:; return;
label_BEC9:; return;
label_BECA:; return;
label_BECC:; return;
label_BECD:; return;
label_BECF:; return;
label_BED0:; return;
label_BED2:; return;
label_BED3:; return;
label_BED4:; return;
label_BED6:; return;
label_BED7:; return;
label_BED9:; return;
label_BEDB:; return;
label_BEDD:; return;
label_BEDF:; return;
label_BEE1:; return;
label_BEE2:; return;
label_BEE4:; return;
label_BEE6:; return;
label_BEE7:; return;
label_BEE8:; return;
label_BEE9:; return;
label_BEEB:; return;
label_BEEC:; return;
label_BEED:; return;
label_BEEF:; return;
label_BEF0:; return;
label_BEF2:; return;
label_BEF4:; return;
label_BEF5:; return;
label_BEF7:; return;
label_BEF8:; return;
label_BEF9:; return;
label_BEFA:; return;
label_BEFC:; return;
label_BEFD:; return;
label_BEFF:; return;
label_BF01:; return;
label_BF03:; return;
label_BF04:; return;
label_BF05:; return;
label_BF06:; return;
label_BF07:; return;
label_BF09:; return;
label_BF0B:; return;
label_BF0C:; return;
label_BF0E:; return;
label_BF0F:; return;
label_BF11:; return;
label_BF12:; return;
label_BF13:; return;
label_BF14:; return;
label_BF15:; return;
label_BF16:; return;
label_BF17:; return;
label_BF18:; return;
label_BF1A:; return;
label_BF1B:; return;
label_BF1C:; return;
label_BF1D:; return;
label_BF1E:; return;
label_BF20:; return;
label_BF21:; return;
label_BF23:; return;
label_BF24:; return;
label_BF25:; return;
label_BF26:; return;
label_BF27:; return;
label_BF28:; return;
label_BF29:; return;
label_BF2A:; return;
label_BF2B:; return;
label_BF2C:; return;
label_BF2E:; return;
label_BF2F:; return;
label_BF30:; return;
label_BF31:; return;
label_BF32:; return;
label_BF34:; return;
label_BF35:; return;
label_BF37:; return;
label_BF39:; return;
label_BF3B:; return;
label_BF3C:; return;
label_BF3E:; return;
label_BF3F:; return;
label_BF41:; return;
label_BF42:; return;
label_BF43:; return;
label_BF44:; return;
label_BF45:; return;
label_BF46:; return;
label_BF48:; return;
label_BF49:; return;
label_BF4A:; return;
label_BF4B:; return;
label_BF4D:; return;
label_BF4F:; return;
label_BF51:; return;
label_BF52:; return;
label_BF54:; return;
label_BF56:; return;
label_BF58:; return;
label_BF59:; return;
label_BF5B:; return;
label_BF5C:; return;
label_BF5E:; return;
label_BF60:; return;
label_BF62:; return;
label_BF65:; return;
label_BF67:; return;
label_BF68:; return;
label_BF6A:; return;
label_BF6C:; return;
label_BF6E:; return;
label_BF6F:; return;
label_BF70:; return;
label_BF71:; return;
label_BF72:; return;
label_BF75:; return;
label_BF76:; return;
label_BF78:; return;
label_BF7A:; return;
label_BF7C:; return;
label_BF7D:; return;
label_BF7F:; return;
label_BF80:; return;
label_BF81:; return;
label_BF82:; return;
label_BF84:; return;
label_BF86:; return;
label_BF87:; return;
label_BF89:; return;
label_BF8A:; return;
label_BF8C:; return;
label_BF8E:; return;
label_BF90:; return;
label_BF91:; return;
label_BF93:; return;
label_BF94:; return;
label_BF95:; return;
label_BF97:; return;
label_BF98:; return;
label_BF9A:; return;
label_BF9B:; return;
label_BF9C:; return;
label_BF9D:; return;
label_BF9E:; return;
label_BF9F:; return;
label_BFA1:; return;
label_BFA3:; return;
label_BFA4:; return;
label_BFA6:; return;
label_BFA9:; return;
label_BFAB:; return;
label_BFAC:; return;
label_BFAE:; return;
label_BFAF:; return;
label_BFB1:; return;
label_BFB3:; return;
label_BFB5:; return;
label_BFB7:; return;
label_BFB8:; return;
label_BFBA:; return;
label_BFBC:; return;
label_BFBD:; return;
label_BFBE:; return;
label_BFC0:; return;
label_BFC2:; return;
label_BFC3:; return;
label_BFC4:; return;
label_BFC5:; return;
label_BFC7:; return;
label_BFC8:; return;
label_BFCA:; return;
label_BFCC:; return;
label_BFCE:; return;
label_BFCF:; return;
label_BFD0:; return;
label_BFD2:; return;
label_BFD4:; return;
label_BFD5:; return;
label_BFD6:; return;
label_BFD7:; return;
label_BFD9:; return;
label_BFDB:; return;
label_BFDD:; return;
label_BFDE:; return;
label_BFE0:; return;
label_BFE1:; return;
label_BFE2:; return;
label_BFE4:; return;
label_BFE6:; return;
label_BFE7:; return;
label_BFE8:; return;
label_BFE9:; return;
label_BFEA:; return;
label_BFEB:; return;
label_BFEC:; return;
label_BFED:; return;
label_BFEF:; return;
label_BFF0:; return;
label_BFF1:; return;
label_BFF2:; return;
label_BFF3:; return;
label_BFF4:; return;
label_BFF7:; return;
label_BFF9:; return;
label_BFFB:; return;
label_BFFC:; return;
label_BFFF:; return;
label_C001:; return;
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
label_C057:; return;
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
}

void func_A040_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A040_b19");
#endif
label_A040:;
    /* $A040: 16 */ nes_instruction_boundary(0xA040, 6); { uint16_t a=(0x9D + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A042:;
    /* $A042: 24 */ nes_instruction_boundary(0xA042, 3); { uint8_t m=nes_read(0x62); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A044:;
    /* $A044: C8 */ nes_instruction_boundary(0xA044, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A045:;
    /* $A045: B1 */ nes_instruction_boundary(0xA045, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A047:;
    /* $A047: 9D */ nes_instruction_boundary(0xA047, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A04A:;
    /* $A04A: C8 */ nes_instruction_boundary(0xA04A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A04B:;
    /* $A04B: B1 */ nes_instruction_boundary(0xA04B, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A04D:;
    /* $A04D: 9D */ nes_instruction_boundary(0xA04D, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A050:;
    /* $A050: 60 */ nes_instruction_boundary(0xA050, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8505_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8505_b19");
#endif
label_8505:;
    /* $8505: 29 */ nes_instruction_boundary(0x8505, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_8507:;
    /* $8507: 94 */ nes_instruction_boundary(0x8507, 4); nes_write((0x17 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8509:;
    /* $8509: 04 */ nes_instruction_boundary(0x8509, 3); (void)nes_read(0xA5); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_850B:;
    /* $850B: 20 */ nes_instruction_boundary(0x850B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x050D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA488, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x850B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_850E:;
    /* $850E: B0 */ nes_instruction_boundary(0x850E, 2); if (g_cpu.C) goto label_8552;
label_8510:;
    /* $8510: 20 */ nes_instruction_boundary(0x8510, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0512); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 19)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8510, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8513:;
    /* $8513: A0 */ nes_instruction_boundary(0x8513, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_8515:;
    /* $8515: 90 */ nes_instruction_boundary(0x8515, 2); if (!g_cpu.C) goto label_8555;
label_8517:;
    /* $8517: A6 */ nes_instruction_boundary(0x8517, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8519:;
    /* $8519: BC */ nes_instruction_boundary(0x8519, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_851C:;
    /* $851C: B5 */ nes_instruction_boundary(0x851C, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_851E:;
    /* $851E: 38 */ nes_instruction_boundary(0x851E, 2); g_cpu.C = 1;
label_851F:;
    /* $851F: ED */ nes_instruction_boundary(0x851F, 4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8522:;
    /* $8522: 85 */ nes_instruction_boundary(0x8522, 3); nes_write(0x10, g_cpu.A);
label_8524:;
    /* $8524: B5 */ nes_instruction_boundary(0x8524, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8526:;
    /* $8526: ED */ nes_instruction_boundary(0x8526, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8529:;
    /* $8529: 85 */ nes_instruction_boundary(0x8529, 3); nes_write(0x11, g_cpu.A);
label_852B:;
    /* $852B: 20 */ nes_instruction_boundary(0x852B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x052D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x852B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_852E:;
    /* $852E: D0 */ nes_instruction_boundary(0x852E, 2); if (!g_cpu.Z) goto label_8552;
label_8530:;
    /* $8530: A5 */ nes_instruction_boundary(0x8530, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8532:;
    /* $8532: D9 */ nes_instruction_boundary(0x8532, 4); { uint8_t m=nes_read((0xA558 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8535:;
    /* $8535: B0 */ nes_instruction_boundary(0x8535, 2); if (g_cpu.C) goto label_8552;
label_8537:;
    /* $8537: B5 */ nes_instruction_boundary(0x8537, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8539:;
    /* $8539: 38 */ nes_instruction_boundary(0x8539, 2); g_cpu.C = 1;
label_853A:;
    /* $853A: ED */ nes_instruction_boundary(0x853A, 4); { uint8_t m=nes_read(0x6099); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_853D:;
    /* $853D: 85 */ nes_instruction_boundary(0x853D, 3); nes_write(0x10, g_cpu.A);
label_853F:;
    /* $853F: B5 */ nes_instruction_boundary(0x853F, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8541:;
    /* $8541: ED */ nes_instruction_boundary(0x8541, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8544:;
    /* $8544: 85 */ nes_instruction_boundary(0x8544, 3); nes_write(0x11, g_cpu.A);
label_8546:;
    /* $8546: 20 */ nes_instruction_boundary(0x8546, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0548); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8546, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8549:;
    /* $8549: D0 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.Z) goto label_8552;
label_854B:;
    /* $854B: A5 */ nes_instruction_boundary(0x854B, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_854D:;
    /* $854D: D9 */ nes_instruction_boundary(0x854D, 4); { uint8_t m=nes_read((0xA55A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8550:;
    /* $8550: 90 */ nes_instruction_boundary(0x8550, 2); if (!g_cpu.C) goto label_8553;
label_8552:;
    /* $8552: 60 */ nes_instruction_boundary(0x8552, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8553:;
    /* $8553: A0 */ nes_instruction_boundary(0x8553, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8555:;
    /* $8555: 4C */ nes_instruction_boundary(0x8555, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_A048_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A048_b19");
#endif
label_A048:;
    /* $A048: 36 */ nes_instruction_boundary(0xA048, 6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A04A:;
    /* $A04A: C8 */ nes_instruction_boundary(0xA04A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A04B:;
    /* $A04B: B1 */ nes_instruction_boundary(0xA04B, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A04D:;
    /* $A04D: 9D */ nes_instruction_boundary(0xA04D, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A050:;
    /* $A050: 60 */ nes_instruction_boundary(0xA050, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A500_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A500_b19");
#endif
label_A500:;
    /* $A500: 50 */ nes_instruction_boundary(0xA500, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x050B), 19); return; }
label_A502:;
    /* $A502: 06 */ nes_instruction_boundary(0xA502, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A504:;
    /* $A504: 51 */ nes_instruction_boundary(0xA504, 5); g_cpu.A ^= nes_read((nes_read16zp(0x1D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A506:;
    /* $A506: 51 */ nes_instruction_boundary(0xA506, 5); g_cpu.A ^= nes_read((nes_read16zp(0x1B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A508:;
    /* $A508: 50 */ nes_instruction_boundary(0xA508, 2); if (!g_cpu.V) goto label_A523;
label_A50A:;
    /* $A50A: 06 */ nes_instruction_boundary(0xA50A, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A50C:;
    /* $A50C: 51 */ nes_instruction_boundary(0xA50C, 5); g_cpu.A ^= nes_read((nes_read16zp(0x1B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A50E:;
    /* $A50E: 51 */ nes_instruction_boundary(0xA50E, 5); g_cpu.A ^= nes_read((nes_read16zp(0x1D) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A510:;
    /* $A510: 51 */ nes_instruction_boundary(0xA510, 5); g_cpu.A ^= nes_read((nes_read16zp(0x1F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A512:;
    /* $A512: 51 */ nes_instruction_boundary(0xA512, 5); g_cpu.A ^= nes_read((nes_read16zp(0x21) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A514:;
    /* $A514: 51 */ nes_instruction_boundary(0xA514, 5); g_cpu.A ^= nes_read((nes_read16zp(0x76) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A516:;
    /* $A516: 54 */ nes_instruction_boundary(0xA516, 4); (void)nes_read((0x77 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A518:;
    /* $A518: 54 */ nes_instruction_boundary(0xA518, 4); (void)nes_read((0x78 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A51A:;
    /* $A51A: 50 */ nes_instruction_boundary(0xA51A, 2); if (!g_cpu.V) goto label_A592;
label_A51C:;
    /* $A51C: 06 */ nes_instruction_boundary(0xA51C, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A51E:;
    /* $A51E: 58 */ nes_instruction_boundary(0xA51E, 2); g_cpu.I = 0;
label_A51F:;
    /* $A51F: 2B */ nes_instruction_boundary(0xA51F, 2); g_cpu.A &= 0x58; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A521:;
    /* $A521: 33 */ nes_instruction_boundary(0xA521, 8); { uint16_t a=(nes_read16zp(0x52) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A523:;
    /* $A523: 35 */ nes_instruction_boundary(0xA523, 4); g_cpu.A &= nes_read((0xB0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A525:;
    /* $A525: 00 */ nes_instruction_boundary(0xA525, 7); nes_brk_executed(0xA525); return;
label_A526:;
    /* $A526: 02 */ nes_instruction_boundary(0xA526, 2); /* ILLEGAL $02 — skip 1 */
label_A527:;
    /* $A527: C0 */ nes_instruction_boundary(0xA527, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A529:;
    /* $A529: FA */ nes_instruction_boundary(0xA529, 2); /* NOP */
label_A52A:;
    /* $A52A: 06 */ nes_instruction_boundary(0xA52A, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A52C:;
    /* $A52C: 1E */ nes_instruction_boundary(0xA52C, 7); { uint16_t a=(0x0A07 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A52F:;
    /* $A52F: 2A */ nes_instruction_boundary(0xA52F, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A530:;
    /* $A530: A5 */ nes_instruction_boundary(0xA530, 3); g_cpu.A = nes_read(0x19); FLAG_NZ(g_cpu.A);
label_A532:;
    /* $A532: A6 */ nes_instruction_boundary(0xA532, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A534:;
    /* $A534: BD */ nes_instruction_boundary(0xA534, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A537:;
    /* $A537: F0 */ nes_instruction_boundary(0xA537, 2); if (g_cpu.Z) goto label_A540;
label_A539:;
    /* $A539: BD */ nes_instruction_boundary(0xA539, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53C:;
    /* $A53C: C9 */ nes_instruction_boundary(0xA53C, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A53E:;
    /* $A53E: B0 */ nes_instruction_boundary(0xA53E, 2); if (g_cpu.C) goto label_A54C;
label_A540:;
    /* $A540: BD */ nes_instruction_boundary(0xA540, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A543:;
    /* $A543: 10 */ nes_instruction_boundary(0xA543, 2); if (!g_cpu.N) goto label_A559;
label_A545:;
    /* $A545: BD */ nes_instruction_boundary(0xA545, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A548:;
    /* $A548: C9 */ nes_instruction_boundary(0xA548, 2); { int r=g_cpu.A-0xF0; g_cpu.C=(g_cpu.A>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_A54A:;
    /* $A54A: B0 */ nes_instruction_boundary(0xA54A, 2); if (g_cpu.C) goto label_A559;
label_A54C:;
    /* $A54C: A9 */ nes_instruction_boundary(0xA54C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A54E:;
    /* $A54E: 9D */ nes_instruction_boundary(0xA54E, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A551:;
    /* $A551: 20 */ nes_instruction_boundary(0xA551, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0553); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA551, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A554:;
    /* $A554: A9 */ nes_instruction_boundary(0xA554, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A556:;
    /* $A556: 9D */ nes_instruction_boundary(0xA556, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A559:;
    /* $A559: 60 */ nes_instruction_boundary(0xA559, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A55A:;
    /* $A55A: 1A */ nes_instruction_boundary(0xA55A, 2); /* NOP */
label_A55B:;
    /* $A55B: C9 */ nes_instruction_boundary(0xA55B, 2); { int r=g_cpu.A-0x94; g_cpu.C=(g_cpu.A>=0x94)?1:0; FLAG_NZ(r&0xFF); }
label_A55D:;
    /* $A55D: 30 */ nes_instruction_boundary(0xA55D, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0567), 19); return; }
label_A55F:;
    /* $A55F: 09 */ nes_instruction_boundary(0xA55F, 2); g_cpu.A |= 0xA7; FLAG_NZ(g_cpu.A);
label_A561:;
    /* $A561: 27 */ nes_instruction_boundary(0xA561, 5); { uint16_t a=0x0D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A563:;
    /* $A563: 06 */ nes_instruction_boundary(0xA563, 5); { uint16_t a=0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A565:;
    /* $A565: 1B */ nes_instruction_boundary(0xA565, 7); { uint16_t a=(0x2606 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A568:;
    /* $A568: B4 */ nes_instruction_boundary(0xA568, 4); g_cpu.Y = nes_read((0xB5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_A56A:;
    /* $A56A: 27 */ nes_instruction_boundary(0xA56A, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A56C:;
    /* $A56C: 04 */ nes_instruction_boundary(0xA56C, 3); (void)nes_read(0x29); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A56E:;
    /* $A56E: A6 */ nes_instruction_boundary(0xA56E, 3); g_cpu.X = nes_read(0xF3); FLAG_NZ(g_cpu.X);
label_A570:;
    /* $A570: A5 */ nes_instruction_boundary(0xA570, 3); g_cpu.A = nes_read(0xB6); FLAG_NZ(g_cpu.A);
label_A572:;
    /* $A572: A5 */ nes_instruction_boundary(0xA572, 3); g_cpu.A = nes_read(0x75); FLAG_NZ(g_cpu.A);
label_A574:;
    /* $A574: A5 */ nes_instruction_boundary(0xA574, 3); g_cpu.A = nes_read(0x0D); FLAG_NZ(g_cpu.A);
label_A576:;
    /* $A576: 03 */ nes_instruction_boundary(0xA576, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A578:;
    /* $A578: D0 */ nes_instruction_boundary(0xA578, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA56A, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A56A;
    }
label_A57A:;
    /* $A57A: B5 */ nes_instruction_boundary(0xA57A, 4); g_cpu.A = nes_read((0xD0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A57C:;
    /* $A57C: 6D */ nes_instruction_boundary(0xA57C, 4); { uint8_t m=nes_read(0x0090); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A57F:;
    /* $A57F: 02 */ nes_instruction_boundary(0xA57F, 2); /* ILLEGAL $02 — skip 1 */
label_A580:;
    /* $A580: D6 */ nes_instruction_boundary(0xA580, 6); { uint16_t a=(0x5E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A582:;
    /* $A582: 90 */ nes_instruction_boundary(0xA582, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xA518, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A518;
    }
label_A584:;
    /* $A584: 94 */ nes_instruction_boundary(0xA584, 4); nes_write((0x96 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A586:;
    /* $A586: 94 */ nes_instruction_boundary(0xA586, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A588:;
    /* $A588: 62 */ nes_instruction_boundary(0xA588, 2); /* ILLEGAL $62 — skip 1 */
label_A589:;
    /* $A589: F6 */ nes_instruction_boundary(0xA589, 6); { uint16_t a=(0xD0 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A58B:;
    /* $A58B: 6D */ nes_instruction_boundary(0xA58B, 4); { uint8_t m=nes_read(0x0090); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A58E:;
    /* $A58E: 01 */ nes_instruction_boundary(0xA58E, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A590:;
    /* $A590: 04 */ nes_instruction_boundary(0xA590, 3); (void)nes_read(0x96); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A592:;
    /* $A592: D0 */ nes_instruction_boundary(0xA592, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0601), 19); return; }
label_A594:;
    /* $A594: 90 */ nes_instruction_boundary(0xA594, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xA516, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A516;
    }
label_A596:;
    /* $A596: 00 */ nes_instruction_boundary(0xA596, 7); nes_brk_executed(0xA596); return;
label_A597:; return;
label_A599:; return;
label_A59A:; return;
label_A59C:; return;
label_A59E:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B2:; return;
label_A5B3:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BD:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C3:; return;
label_A5C5:; return;
label_A5C7:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CE:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D5:; return;
label_A5D7:; return;
label_A5D9:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DE:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E8:; return;
label_A5EA:; return;
label_A5EC:; return;
label_A5EF:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F4:; return;
label_A5F6:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FC:; return;
label_A5FE:; return;
label_A600:; return;
label_A602:; return;
label_A604:; return;
label_A606:; return;
label_A607:; return;
label_A608:; return;
label_A60A:; return;
label_A60C:; return;
label_A60F:; return;
label_A612:; return;
label_A614:; return;
label_A616:; return;
label_A618:; return;
label_A61A:; return;
label_A61C:; return;
label_A61E:; return;
label_A61F:; return;
label_A620:; return;
label_A621:; return;
label_A624:; return;
label_A625:; return;
label_A628:; return;
label_A62A:; return;
label_A62C:; return;
label_A62E:; return;
label_A630:; return;
label_A631:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A640:; return;
label_A642:; return;
label_A645:; return;
label_A648:; return;
label_A649:; return;
label_A64B:; return;
label_A64D:; return;
label_A650:; return;
label_A652:; return;
label_A654:; return;
label_A656:; return;
label_A657:; return;
label_A659:; return;
label_A65A:; return;
label_A65B:; return;
label_A65C:; return;
label_A65D:; return;
label_A65E:; return;
label_A65F:; return;
label_A661:; return;
label_A663:; return;
label_A664:; return;
label_A667:; return;
label_A668:; return;
label_A66A:; return;
label_A66C:; return;
label_A66F:; return;
label_A671:; return;
label_A673:; return;
label_A674:; return;
label_A675:; return;
label_A677:; return;
label_A679:; return;
label_A67C:; return;
label_A67F:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A687:; return;
label_A689:; return;
label_A68B:; return;
label_A68C:; return;
label_A68D:; return;
label_A68E:; return;
label_A691:; return;
label_A692:; return;
label_A695:; return;
label_A697:; return;
label_A698:; return;
label_A69A:; return;
label_A69D:; return;
label_A69E:; return;
label_A6A0:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B4:; return;
label_A6B6:; return;
label_A6B8:; return;
label_A6BB:; return;
label_A6BC:; return;
label_A6BE:; return;
label_A6C0:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C8:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6CF:; return;
label_A6D1:; return;
label_A6D2:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D8:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E3:; return;
label_A6E6:; return;
label_A6E9:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F4:; return;
label_A6F7:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A701:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A709:; return;
label_A70C:; return;
label_A70E:; return;
label_A711:; return;
label_A713:; return;
label_A715:; return;
label_A716:; return;
label_A717:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A723:; return;
label_A726:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A735:; return;
label_A738:; return;
label_A739:; return;
label_A73B:; return;
label_A73D:; return;
label_A740:; return;
label_A742:; return;
label_A743:; return;
label_A746:; return;
label_A749:; return;
label_A74B:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A755:; return;
label_A757:; return;
label_A75A:; return;
label_A75D:; return;
label_A760:; return;
label_A763:; return;
label_A766:; return;
label_A767:; return;
label_A768:; return;
label_A76B:; return;
label_A76C:; return;
label_A76E:; return;
label_A76F:; return;
label_A771:; return;
label_A773:; return;
label_A776:; return;
label_A778:; return;
label_A77B:; return;
label_A77D:; return;
label_A77F:; return;
label_A782:; return;
label_A785:; return;
label_A787:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A792:; return;
label_A794:; return;
label_A797:; return;
label_A799:; return;
label_A79B:; return;
label_A79D:; return;
label_A79F:; return;
label_A7A1:; return;
label_A7A3:; return;
label_A7A6:; return;
label_A7A7:; return;
label_A7A9:; return;
label_A7AC:; return;
label_A7AF:; return;
label_A7B2:; return;
label_A7B4:; return;
label_A7B7:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C3:; return;
label_A7C6:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DB:; return;
label_A7DE:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E8:; return;
label_A7EA:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F1:; return;
label_A7F3:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A800:; return;
label_A802:; return;
label_A805:; return;
label_A807:; return;
label_A80A:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A813:; return;
label_A815:; return;
label_A816:; return;
label_A818:; return;
label_A81A:; return;
label_A81C:; return;
label_A81E:; return;
label_A820:; return;
label_A822:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A830:; return;
label_A832:; return;
label_A834:; return;
label_A836:; return;
label_A838:; return;
label_A83A:; return;
label_A83C:; return;
label_A83F:; return;
label_A841:; return;
label_A843:; return;
label_A846:; return;
label_A848:; return;
label_A84A:; return;
label_A84D:; return;
label_A84F:; return;
label_A852:; return;
label_A853:; return;
label_A854:; return;
label_A855:; return;
label_A857:; return;
label_A85A:; return;
label_A85D:; return;
label_A85F:; return;
label_A861:; return;
label_A863:; return;
label_A864:; return;
label_A867:; return;
label_A868:; return;
label_A86A:; return;
label_A86C:; return;
label_A86F:; return;
label_A872:; return;
label_A874:; return;
label_A876:; return;
label_A877:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A880:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A88A:; return;
label_A88C:; return;
label_A88E:; return;
label_A890:; return;
label_A893:; return;
label_A895:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A8A0:; return;
label_A8A2:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A7:; return;
label_A8A9:; return;
label_A8AB:; return;
label_A8AD:; return;
label_A8AE:; return;
label_A8B1:; return;
label_A8B2:; return;
label_A8B3:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8B9:; return;
label_A8BB:; return;
label_A8BC:; return;
label_A8BD:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C5:; return;
label_A8C7:; return;
label_A8CA:; return;
label_A8CC:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D5:; return;
label_A8D7:; return;
label_A8D8:; return;
label_A8D9:; return;
label_A8DB:; return;
label_A8DD:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E8:; return;
label_A8E9:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8EF:; return;
label_A8F1:; return;
label_A8F3:; return;
label_A8F4:; return;
label_A8F6:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FC:; return;
label_A8FE:; return;
label_A901:; return;
label_A904:; return;
label_A906:; return;
label_A908:; return;
label_A909:; return;
label_A90A:; return;
label_A90B:; return;
label_A90D:; return;
label_A910:; return;
label_A912:; return;
label_A915:; return;
label_A918:; return;
label_A91A:; return;
label_A91D:; return;
label_A91F:; return;
label_A920:; return;
label_A921:; return;
label_A924:; return;
label_A926:; return;
label_A928:; return;
label_A92B:; return;
label_A92D:; return;
label_A92F:; return;
label_A932:; return;
label_A935:; return;
label_A937:; return;
label_A939:; return;
label_A93B:; return;
label_A93D:; return;
label_A93F:; return;
label_A942:; return;
label_A944:; return;
label_A946:; return;
label_A948:; return;
label_A94A:; return;
label_A94D:; return;
label_A94F:; return;
label_A952:; return;
label_A954:; return;
label_A957:; return;
label_A959:; return;
label_A95B:; return;
label_A95C:; return;
label_A95D:; return;
label_A960:; return;
label_A963:; return;
label_A966:; return;
label_A969:; return;
label_A976:; return;
label_A979:; return;
label_A97C:; return;
label_A97E:; return;
label_A97F:; return;
label_A981:; return;
label_A983:; return;
label_A986:; return;
label_A989:; return;
label_A98B:; return;
label_A98E:; return;
label_A98F:; return;
label_A992:; return;
label_A995:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99D:; return;
label_A99F:; return;
label_A9A0:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C6:; return;
label_A9C9:; return;
label_A9CA:; return;
label_A9CB:; return;
label_A9CC:; return;
label_A9CF:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D8:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FE:; return;
label_AA01:; return;
label_AA04:; return;
label_AA05:; return;
label_AA06:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0A:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA13:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA17:; return;
label_AA18:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2E:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3F:; return;
label_AA40:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA67:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA76:; return;
label_AA78:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA97:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABB:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC1:; return;
label_AAC3:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE6:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB0E:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB17:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1E:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB25:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5A:; return;
label_AB5C:; return;
label_AB5D:; return;
label_AB60:; return;
label_AB62:; return;
label_AB64:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB70:; return;
label_AB73:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB84:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB98:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC14:; return;
label_AC15:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC22:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC41:; return;
label_AC44:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC61:; return;
label_AC64:; return;
label_AC67:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC71:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC83:; return;
label_AC84:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC7:; return;
label_ACCA:; return;
label_ACCC:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE7:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD04:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD64:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD8A:; return;
label_AD8C:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA3:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE31:; return;
label_AE33:; return;
label_AE35:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE54:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6E:; return;
label_AE71:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE81:; return;
label_AE84:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8E:; return;
label_AE90:; return;
label_AE92:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB1:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED4:; return;
label_AED5:; return;
label_AED6:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4C:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF54:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00C:; return;
label_B00F:; return;
label_B010:; return;
label_B013:; return;
label_B015:; return;
label_B018:; return;
label_B01B:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04C:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05F:; return;
label_B061:; return;
label_B064:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B082:; return;
label_B084:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A7:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B116:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B122:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B154:; return;
label_B155:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B15F:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B166:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16A:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B16F:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B176:; return;
label_B177:; return;
label_B178:; return;
label_B179:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B184:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B18A:; return;
label_B18D:; return;
label_B18E:; return;
label_B18F:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B210:; return;
label_B211:; return;
label_B214:; return;
label_B215:; return;
label_B217:; return;
label_B21A:; return;
label_B21D:; return;
label_B21F:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B237:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B23F:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B266:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D1:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F3:; return;
label_B2F6:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B31F:; return;
label_B320:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32E:; return;
label_B32F:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B333:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36B:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B371:; return;
label_B372:; return;
label_B373:; return;
label_B376:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37C:; return;
label_B37D:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3DA:; return;
label_B3DB:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B424:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B431:; return;
label_B434:; return;
label_B437:; return;
label_B43A:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B442:; return;
label_B443:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44C:; return;
label_B44D:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B451:; return;
label_B452:; return;
label_B453:; return;
label_B454:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B459:; return;
label_B45A:; return;
label_B45D:; return;
label_B45F:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AB:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B504:; return;
label_B506:; return;
label_B507:; return;
label_B508:; return;
label_B509:; return;
label_B50B:; return;
label_B50C:; return;
label_B50E:; return;
label_B510:; return;
label_B513:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54F:; return;
label_B552:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
}

void func_85E2_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E2_b19");
#endif
label_85E2:;
    /* $85E2: 69 */ nes_instruction_boundary(0x85E2, 2); { uint16_t r = g_cpu.A + 0xA4 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xA4); g_cpu.A=r&0xFF; }
label_85E4:;
    /* $85E4: A9 */ nes_instruction_boundary(0x85E4, 2); g_cpu.A = 0xF4; FLAG_NZ(g_cpu.A);
label_85E6:;
    /* $85E6: A2 */ nes_instruction_boundary(0x85E6, 2); g_cpu.X = 0xA5; FLAG_NZ(g_cpu.X);
label_85E8:;
    /* $85E8: A0 */ nes_instruction_boundary(0x85E8, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_85EA:;
    /* $85EA: 20 */ nes_instruction_boundary(0x85EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8553, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85ED:;
    /* $85ED: A6 */ nes_instruction_boundary(0x85ED, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EF:;
    /* $85EF: 98 */ nes_instruction_boundary(0x85EF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_85F0:;
    /* $85F0: 9D */ nes_instruction_boundary(0x85F0, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85F3:;
    /* $85F3: 60 */ nes_instruction_boundary(0x85F3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85E3_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E3_b19");
#endif
label_85E3:;
    /* $85E3: A4 */ nes_instruction_boundary(0x85E3, 3); g_cpu.Y = nes_read(0xA9); FLAG_NZ(g_cpu.Y);
label_85E5:;
    /* $85E5: F4 */ nes_instruction_boundary(0x85E5, 4); (void)nes_read((0xA2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85E7:;
    /* $85E7: A5 */ nes_instruction_boundary(0x85E7, 3); g_cpu.A = nes_read(0xA0); FLAG_NZ(g_cpu.A);
label_85E9:;
    /* $85E9: 08 */ nes_instruction_boundary(0x85E9, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_85EA:;
    /* $85EA: 20 */ nes_instruction_boundary(0x85EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8553, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85ED:;
    /* $85ED: A6 */ nes_instruction_boundary(0x85ED, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EF:;
    /* $85EF: 98 */ nes_instruction_boundary(0x85EF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_85F0:;
    /* $85F0: 9D */ nes_instruction_boundary(0x85F0, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85F3:;
    /* $85F3: 60 */ nes_instruction_boundary(0x85F3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85E4_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E4_b19");
#endif
label_85E4:;
    /* $85E4: A9 */ nes_instruction_boundary(0x85E4, 2); g_cpu.A = 0xF4; FLAG_NZ(g_cpu.A);
label_85E6:;
    /* $85E6: A2 */ nes_instruction_boundary(0x85E6, 2); g_cpu.X = 0xA5; FLAG_NZ(g_cpu.X);
label_85E8:;
    /* $85E8: A0 */ nes_instruction_boundary(0x85E8, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_85EA:;
    /* $85EA: 20 */ nes_instruction_boundary(0x85EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8553, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85ED:;
    /* $85ED: A6 */ nes_instruction_boundary(0x85ED, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EF:;
    /* $85EF: 98 */ nes_instruction_boundary(0x85EF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_85F0:;
    /* $85F0: 9D */ nes_instruction_boundary(0x85F0, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85F3:;
    /* $85F3: 60 */ nes_instruction_boundary(0x85F3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA1E_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA1E_b19");
#endif
label_AA1E:;
    /* $AA1E: B7 */ nes_instruction_boundary(0xAA1E, 4); g_cpu.A = g_cpu.X = nes_read((0xD0 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA20:;
    /* $AA20: 0A */ nes_instruction_boundary(0xAA20, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AA21:;
    /* $AA21: A9 */ nes_instruction_boundary(0xAA21, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AA23:;
    /* $AA23: A0 */ nes_instruction_boundary(0xAA23, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_AA25:;
    /* $AA25: 20 */ nes_instruction_boundary(0xAA25, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A27); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA25, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA28:;
    /* $AA28: 90 */ nes_instruction_boundary(0xAA28, 2); if (!g_cpu.C) goto label_AA2B;
label_AA2A:;
    /* $AA2A: 60 */ nes_instruction_boundary(0xAA2A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA2B:;
    /* $AA2B: 4C */ nes_instruction_boundary(0xAA2B, 3); nes_cpu_instruction_boundary(0xB632, 2); call_by_address_tail(0xB632, 19); return;
}

void func_B060_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B060_b19");
#endif
label_B060:;
    /* $B060: AE */ nes_instruction_boundary(0xB060, 4); g_cpu.X = nes_read(0x714C); FLAG_NZ(g_cpu.X);
label_B063:;
    /* $B063: B7 */ nes_instruction_boundary(0xB063, 4); g_cpu.A = g_cpu.X = nes_read((0xA9 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B065:;
    /* $B065: 01 */ nes_instruction_boundary(0xB065, 6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B067:;
    /* $B067: 6C */ nes_instruction_boundary(0xB067, 5); { uint16_t _jt = nes_read16_jmpbug(0xA962); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8609_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8609_b19");
#endif
label_8609:;
    /* $8609: BD */ nes_instruction_boundary(0x8609, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_860C:;
    /* $860C: 0A */ nes_instruction_boundary(0x860C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 18 */ nes_instruction_boundary(0x860D, 2); g_cpu.C = 0;
label_860E:;
    /* $860E: 65 */ nes_instruction_boundary(0x860E, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8610:;
    /* $8610: A8 */ nes_instruction_boundary(0x8610, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8611:;
    /* $8611: B9 */ nes_instruction_boundary(0x8611, 4); g_cpu.A = nes_read((0xA61F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8614:;
    /* $8614: 9D */ nes_instruction_boundary(0x8614, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8617:;
    /* $8617: A9 */ nes_instruction_boundary(0x8617, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8619:;
    /* $8619: 9D */ nes_instruction_boundary(0x8619, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861C:;
    /* $861C: 60 */ nes_instruction_boundary(0x861C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A412_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A412_b19");
#endif
label_A412:;
    /* $A412: F0 */ nes_instruction_boundary(0xA412, 2); if (g_cpu.Z) goto label_A43A;
label_A414:;
    /* $A414: CE */ nes_instruction_boundary(0xA414, 6); { uint16_t a=0x0789; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A417:;
    /* $A417: AD */ nes_instruction_boundary(0xA417, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A41A:;
    /* $A41A: C9 */ nes_instruction_boundary(0xA41A, 2); { int r=g_cpu.A-0x42; g_cpu.C=(g_cpu.A>=0x42)?1:0; FLAG_NZ(r&0xFF); }
label_A41C:;
    /* $A41C: B0 */ nes_instruction_boundary(0xA41C, 2); if (g_cpu.C) goto label_A43A;
label_A41E:;
    /* $A41E: A6 */ nes_instruction_boundary(0xA41E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A420:;
    /* $A420: BC */ nes_instruction_boundary(0xA420, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A423:;
    /* $A423: B1 */ nes_instruction_boundary(0xA423, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A425:;
    /* $A425: 8D */ nes_instruction_boundary(0xA425, 4); nes_write(0x0789, g_cpu.A);
label_A428:;
    /* $A428: C9 */ nes_instruction_boundary(0xA428, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A42A:;
    /* $A42A: F0 */ nes_instruction_boundary(0xA42A, 2); if (g_cpu.Z) goto label_A43A;
label_A42C:;
    /* $A42C: 85 */ nes_instruction_boundary(0xA42C, 3); nes_write(0x00, g_cpu.A);
label_A42E:;
    /* $A42E: 98 */ nes_instruction_boundary(0xA42E, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A42F:;
    /* $A42F: 18 */ nes_instruction_boundary(0xA42F, 2); g_cpu.C = 0;
label_A430:;
    /* $A430: 69 */ nes_instruction_boundary(0xA430, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A432:;
    /* $A432: 9D */ nes_instruction_boundary(0xA432, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A435:;
    /* $A435: A2 */ nes_instruction_boundary(0xA435, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_A437:;
    /* $A437: 20 */ nes_instruction_boundary(0xA437, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0439); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA4B4, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA437, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A43A:;
    /* $A43A: AD */ nes_instruction_boundary(0xA43A, 4); g_cpu.A = nes_read(0x078A); FLAG_NZ(g_cpu.A);
label_A43D:;
    /* $A43D: F0 */ nes_instruction_boundary(0xA43D, 2); if (g_cpu.Z) goto label_A469;
label_A43F:;
    /* $A43F: C9 */ nes_instruction_boundary(0xA43F, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A441:;
    /* $A441: F0 */ nes_instruction_boundary(0xA441, 2); if (g_cpu.Z) goto label_A469;
label_A443:;
    /* $A443: CE */ nes_instruction_boundary(0xA443, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A446:;
    /* $A446: AD */ nes_instruction_boundary(0xA446, 4); g_cpu.A = nes_read(0x078A); FLAG_NZ(g_cpu.A);
label_A449:;
    /* $A449: C9 */ nes_instruction_boundary(0xA449, 2); { int r=g_cpu.A-0x42; g_cpu.C=(g_cpu.A>=0x42)?1:0; FLAG_NZ(r&0xFF); }
label_A44B:;
    /* $A44B: B0 */ nes_instruction_boundary(0xA44B, 2); if (g_cpu.C) goto label_A469;
label_A44D:;
    /* $A44D: A6 */ nes_instruction_boundary(0xA44D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A44F:;
    /* $A44F: BC */ nes_instruction_boundary(0xA44F, 4); g_cpu.Y = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A452:;
    /* $A452: B1 */ nes_instruction_boundary(0xA452, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A454:;
    /* $A454: 8D */ nes_instruction_boundary(0xA454, 4); nes_write(0x078A, g_cpu.A);
label_A457:;
    /* $A457: C9 */ nes_instruction_boundary(0xA457, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A459:;
    /* $A459: F0 */ nes_instruction_boundary(0xA459, 2); if (g_cpu.Z) goto label_A469;
label_A45B:;
    /* $A45B: 85 */ nes_instruction_boundary(0xA45B, 3); nes_write(0x00, g_cpu.A);
label_A45D:;
    /* $A45D: 98 */ nes_instruction_boundary(0xA45D, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A45E:;
    /* $A45E: 18 */ nes_instruction_boundary(0xA45E, 2); g_cpu.C = 0;
label_A45F:;
    /* $A45F: 69 */ nes_instruction_boundary(0xA45F, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A461:;
    /* $A461: 9D */ nes_instruction_boundary(0xA461, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A464:;
    /* $A464: A2 */ nes_instruction_boundary(0xA464, 2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_A466:;
    /* $A466: 20 */ nes_instruction_boundary(0xA466, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0468); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA4B4, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA466, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A469:;
    /* $A469: AD */ nes_instruction_boundary(0xA469, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A46C:;
    /* $A46C: F0 */ nes_instruction_boundary(0xA46C, 2); if (g_cpu.Z) goto label_A498;
label_A46E:;
    /* $A46E: C9 */ nes_instruction_boundary(0xA46E, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A470:;
    /* $A470: F0 */ nes_instruction_boundary(0xA470, 2); if (g_cpu.Z) goto label_A498;
label_A472:;
    /* $A472: CE */ nes_instruction_boundary(0xA472, 6); { uint16_t a=0x078B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A475:;
    /* $A475: AD */ nes_instruction_boundary(0xA475, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A478:;
    /* $A478: C9 */ nes_instruction_boundary(0xA478, 2); { int r=g_cpu.A-0x42; g_cpu.C=(g_cpu.A>=0x42)?1:0; FLAG_NZ(r&0xFF); }
label_A47A:;
    /* $A47A: B0 */ nes_instruction_boundary(0xA47A, 2); if (g_cpu.C) goto label_A498;
label_A47C:;
    /* $A47C: A6 */ nes_instruction_boundary(0xA47C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A47E:;
    /* $A47E: BC */ nes_instruction_boundary(0xA47E, 4); g_cpu.Y = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A481:;
    /* $A481: B1 */ nes_instruction_boundary(0xA481, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A483:;
    /* $A483: 8D */ nes_instruction_boundary(0xA483, 4); nes_write(0x078B, g_cpu.A);
label_A486:;
    /* $A486: C9 */ nes_instruction_boundary(0xA486, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_A488:;
    /* $A488: F0 */ nes_instruction_boundary(0xA488, 2); if (g_cpu.Z) goto label_A498;
label_A48A:;
    /* $A48A: 85 */ nes_instruction_boundary(0xA48A, 3); nes_write(0x00, g_cpu.A);
label_A48C:;
    /* $A48C: 98 */ nes_instruction_boundary(0xA48C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A48D:;
    /* $A48D: 18 */ nes_instruction_boundary(0xA48D, 2); g_cpu.C = 0;
label_A48E:;
    /* $A48E: 69 */ nes_instruction_boundary(0xA48E, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A490:;
    /* $A490: 9D */ nes_instruction_boundary(0xA490, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A493:;
    /* $A493: A2 */ nes_instruction_boundary(0xA493, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_A495:;
    /* $A495: 20 */ nes_instruction_boundary(0xA495, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0497); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA4B4, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA495, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A498:;
    /* $A498: A9 */ nes_instruction_boundary(0xA498, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A49A:;
    /* $A49A: CD */ nes_instruction_boundary(0xA49A, 4); { uint8_t m=nes_read(0x0788); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A49D:;
    /* $A49D: D0 */ nes_instruction_boundary(0xA49D, 2); if (!g_cpu.Z) goto label_A4B3;
label_A49F:;
    /* $A49F: CD */ nes_instruction_boundary(0xA49F, 4); { uint8_t m=nes_read(0x0789); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4A2:;
    /* $A4A2: D0 */ nes_instruction_boundary(0xA4A2, 2); if (!g_cpu.Z) goto label_A4B3;
label_A4A4:;
    /* $A4A4: CD */ nes_instruction_boundary(0xA4A4, 4); { uint8_t m=nes_read(0x078A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4A7:;
    /* $A4A7: D0 */ nes_instruction_boundary(0xA4A7, 2); if (!g_cpu.Z) goto label_A4B3;
label_A4A9:;
    /* $A4A9: CD */ nes_instruction_boundary(0xA4A9, 4); { uint8_t m=nes_read(0x078B); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A4AC:;
    /* $A4AC: D0 */ nes_instruction_boundary(0xA4AC, 2); if (!g_cpu.Z) goto label_A4B3;
label_A4AE:;
    /* $A4AE: A9 */ nes_instruction_boundary(0xA4AE, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A4B0:;
    /* $A4B0: 8D */ nes_instruction_boundary(0xA4B0, 4); nes_write(0x0796, g_cpu.A);
label_A4B3:;
    /* $A4B3: 60 */ nes_instruction_boundary(0xA4B3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BE12_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE12_b19");
#endif
label_BE12:;
    /* $BE12: 80 */ nes_instruction_boundary(0xBE12, 2); /* NOP */
label_BE14:;
    /* $BE14: 30 */ nes_instruction_boundary(0xBE14, 2); if (g_cpu.N) goto label_BE16;
label_BE16:;
    /* $BE16: 60 */ nes_instruction_boundary(0xBE16, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8460_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8460_b19");
#endif
label_8460:;
    /* $8460: D8 */ nes_instruction_boundary(0x8460, 2); g_cpu.D = 0;
label_8461:;
    /* $8461: 97 */ nes_instruction_boundary(0x8461, 4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8463:;
    /* $8463: 6E */ nes_instruction_boundary(0x8463, 6); { uint16_t a=0x00A0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8466:;
    /* $8466: B0 */ nes_instruction_boundary(0x8466, 2); if (g_cpu.C) goto label_8469;
label_8468:;
    /* $8468: 60 */ nes_instruction_boundary(0x8468, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8469:;
    /* $8469: A9 */ nes_instruction_boundary(0x8469, 2); g_cpu.A = 0x26; FLAG_NZ(g_cpu.A);
label_846B:;
    /* $846B: 8D */ nes_instruction_boundary(0x846B, 4); nes_write(0x6031, g_cpu.A);
label_846E:;
    /* $846E: B9 */ nes_instruction_boundary(0x846E, 4); g_cpu.A = nes_read((0xA47C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8471:;
    /* $8471: 48 */ nes_instruction_boundary(0x8471, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8472:;
    /* $8472: B9 */ nes_instruction_boundary(0x8472, 4); g_cpu.A = nes_read((0xA482 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8475:;
    /* $8475: A8 */ nes_instruction_boundary(0x8475, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8476:;
    /* $8476: 68 */ nes_instruction_boundary(0x8476, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8477:;
    /* $8477: A6 */ nes_instruction_boundary(0x8477, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8479:;
    /* $8479: 4C */ nes_instruction_boundary(0x8479, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8598_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8598_b19");
#endif
label_8598:;
    /* $8598: 69 */ nes_instruction_boundary(0x8598, 2); { uint16_t r = g_cpu.A + 0xA4 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xA4); g_cpu.A=r&0xFF; }
label_859A:;
    /* $859A: 20 */ nes_instruction_boundary(0x859A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x059C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA488, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x859A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_859D:;
    /* $859D: B0 */ nes_instruction_boundary(0x859D, 2); if (g_cpu.C) goto label_85A4;
label_859F:;
    /* $859F: 20 */ nes_instruction_boundary(0x859F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05A1); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 19)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x859F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85A2:;
    /* $85A2: 90 */ nes_instruction_boundary(0x85A2, 2); if (!g_cpu.C) goto label_85A5;
label_85A4:;
    /* $85A4: 60 */ nes_instruction_boundary(0x85A4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_85A5:;
    /* $85A5: A0 */ nes_instruction_boundary(0x85A5, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_85A7:;
    /* $85A7: 4C */ nes_instruction_boundary(0x85A7, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_85DC_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85DC_b19");
#endif
label_85DC:;
    /* $85DC: C8 */ nes_instruction_boundary(0x85DC, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_85DD:;
    /* $85DD: D0 */ nes_instruction_boundary(0x85DD, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05D7), 19); return; }
label_85DF:;
    /* $85DF: A0 */ nes_instruction_boundary(0x85DF, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_85E1:;
    /* $85E1: 4C */ nes_instruction_boundary(0x85E1, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_A52E_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A52E_b19");
#endif
label_A52E:;
    /* $A52E: 0A */ nes_instruction_boundary(0xA52E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A52F:;
    /* $A52F: 2A */ nes_instruction_boundary(0xA52F, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A530:;
    /* $A530: A5 */ nes_instruction_boundary(0xA530, 3); g_cpu.A = nes_read(0x19); FLAG_NZ(g_cpu.A);
label_A532:;
    /* $A532: A6 */ nes_instruction_boundary(0xA532, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A534:;
    /* $A534: BD */ nes_instruction_boundary(0xA534, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A537:;
    /* $A537: F0 */ nes_instruction_boundary(0xA537, 2); if (g_cpu.Z) goto label_A540;
label_A539:;
    /* $A539: BD */ nes_instruction_boundary(0xA539, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53C:;
    /* $A53C: C9 */ nes_instruction_boundary(0xA53C, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A53E:;
    /* $A53E: B0 */ nes_instruction_boundary(0xA53E, 2); if (g_cpu.C) goto label_A54C;
label_A540:;
    /* $A540: BD */ nes_instruction_boundary(0xA540, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A543:;
    /* $A543: 10 */ nes_instruction_boundary(0xA543, 2); if (!g_cpu.N) goto label_A559;
label_A545:;
    /* $A545: BD */ nes_instruction_boundary(0xA545, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A548:;
    /* $A548: C9 */ nes_instruction_boundary(0xA548, 2); { int r=g_cpu.A-0xF0; g_cpu.C=(g_cpu.A>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_A54A:;
    /* $A54A: B0 */ nes_instruction_boundary(0xA54A, 2); if (g_cpu.C) goto label_A559;
label_A54C:;
    /* $A54C: A9 */ nes_instruction_boundary(0xA54C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A54E:;
    /* $A54E: 9D */ nes_instruction_boundary(0xA54E, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A551:;
    /* $A551: 20 */ nes_instruction_boundary(0xA551, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0553); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA551, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A554:;
    /* $A554: A9 */ nes_instruction_boundary(0xA554, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A556:;
    /* $A556: 9D */ nes_instruction_boundary(0xA556, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A559:;
    /* $A559: 60 */ nes_instruction_boundary(0xA559, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85E0_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E0_b19");
#endif
label_85E0:;
    /* $85E0: 05 */ nes_instruction_boundary(0x85E0, 3); g_cpu.A |= nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_85E2:;
    /* $85E2: 69 */ nes_instruction_boundary(0x85E2, 2); { uint16_t r = g_cpu.A + 0xA4 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xA4); g_cpu.A=r&0xFF; }
label_85E4:;
    /* $85E4: A9 */ nes_instruction_boundary(0x85E4, 2); g_cpu.A = 0xF4; FLAG_NZ(g_cpu.A);
label_85E6:;
    /* $85E6: A2 */ nes_instruction_boundary(0x85E6, 2); g_cpu.X = 0xA5; FLAG_NZ(g_cpu.X);
label_85E8:;
    /* $85E8: A0 */ nes_instruction_boundary(0x85E8, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_85EA:;
    /* $85EA: 20 */ nes_instruction_boundary(0x85EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8553, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85ED:;
    /* $85ED: A6 */ nes_instruction_boundary(0x85ED, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EF:;
    /* $85EF: 98 */ nes_instruction_boundary(0x85EF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_85F0:;
    /* $85F0: 9D */ nes_instruction_boundary(0x85F0, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85F3:;
    /* $85F3: 60 */ nes_instruction_boundary(0x85F3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A512_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A512_b19");
#endif
label_A512:;
    /* $A512: 51 */ nes_instruction_boundary(0xA512, 5); g_cpu.A ^= nes_read((nes_read16zp(0x21) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A514:;
    /* $A514: 51 */ nes_instruction_boundary(0xA514, 5); g_cpu.A ^= nes_read((nes_read16zp(0x76) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A516:;
    /* $A516: 54 */ nes_instruction_boundary(0xA516, 4); (void)nes_read((0x77 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A518:;
    /* $A518: 54 */ nes_instruction_boundary(0xA518, 4); (void)nes_read((0x78 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A51A:;
    /* $A51A: 50 */ nes_instruction_boundary(0xA51A, 2); if (!g_cpu.V) goto label_A592;
label_A51C:;
    /* $A51C: 06 */ nes_instruction_boundary(0xA51C, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A51E:;
    /* $A51E: 58 */ nes_instruction_boundary(0xA51E, 2); g_cpu.I = 0;
label_A51F:;
    /* $A51F: 2B */ nes_instruction_boundary(0xA51F, 2); g_cpu.A &= 0x58; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A521:;
    /* $A521: 33 */ nes_instruction_boundary(0xA521, 8); { uint16_t a=(nes_read16zp(0x52) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A523:;
    /* $A523: 35 */ nes_instruction_boundary(0xA523, 4); g_cpu.A &= nes_read((0xB0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A525:;
    /* $A525: 00 */ nes_instruction_boundary(0xA525, 7); nes_brk_executed(0xA525); return;
label_A526:;
    /* $A526: 02 */ nes_instruction_boundary(0xA526, 2); /* ILLEGAL $02 — skip 1 */
label_A527:;
    /* $A527: C0 */ nes_instruction_boundary(0xA527, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A529:;
    /* $A529: FA */ nes_instruction_boundary(0xA529, 2); /* NOP */
label_A52A:;
    /* $A52A: 06 */ nes_instruction_boundary(0xA52A, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A52C:;
    /* $A52C: 1E */ nes_instruction_boundary(0xA52C, 7); { uint16_t a=(0x0A07 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A52F:;
    /* $A52F: 2A */ nes_instruction_boundary(0xA52F, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_A530:;
    /* $A530: A5 */ nes_instruction_boundary(0xA530, 3); g_cpu.A = nes_read(0x19); FLAG_NZ(g_cpu.A);
label_A532:;
    /* $A532: A6 */ nes_instruction_boundary(0xA532, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A534:;
    /* $A534: BD */ nes_instruction_boundary(0xA534, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A537:;
    /* $A537: F0 */ nes_instruction_boundary(0xA537, 2); if (g_cpu.Z) goto label_A540;
label_A539:;
    /* $A539: BD */ nes_instruction_boundary(0xA539, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53C:;
    /* $A53C: C9 */ nes_instruction_boundary(0xA53C, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A53E:;
    /* $A53E: B0 */ nes_instruction_boundary(0xA53E, 2); if (g_cpu.C) goto label_A54C;
label_A540:;
    /* $A540: BD */ nes_instruction_boundary(0xA540, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A543:;
    /* $A543: 10 */ nes_instruction_boundary(0xA543, 2); if (!g_cpu.N) goto label_A559;
label_A545:;
    /* $A545: BD */ nes_instruction_boundary(0xA545, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A548:;
    /* $A548: C9 */ nes_instruction_boundary(0xA548, 2); { int r=g_cpu.A-0xF0; g_cpu.C=(g_cpu.A>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_A54A:;
    /* $A54A: B0 */ nes_instruction_boundary(0xA54A, 2); if (g_cpu.C) goto label_A559;
label_A54C:;
    /* $A54C: A9 */ nes_instruction_boundary(0xA54C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A54E:;
    /* $A54E: 9D */ nes_instruction_boundary(0xA54E, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A551:;
    /* $A551: 20 */ nes_instruction_boundary(0xA551, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0553); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA551, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A554:;
    /* $A554: A9 */ nes_instruction_boundary(0xA554, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A556:;
    /* $A556: 9D */ nes_instruction_boundary(0xA556, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A559:;
    /* $A559: 60 */ nes_instruction_boundary(0xA559, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A55A:;
    /* $A55A: 1A */ nes_instruction_boundary(0xA55A, 2); /* NOP */
label_A55B:;
    /* $A55B: C9 */ nes_instruction_boundary(0xA55B, 2); { int r=g_cpu.A-0x94; g_cpu.C=(g_cpu.A>=0x94)?1:0; FLAG_NZ(r&0xFF); }
label_A55D:;
    /* $A55D: 30 */ nes_instruction_boundary(0xA55D, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0567), 19); return; }
label_A55F:;
    /* $A55F: 09 */ nes_instruction_boundary(0xA55F, 2); g_cpu.A |= 0xA7; FLAG_NZ(g_cpu.A);
label_A561:;
    /* $A561: 27 */ nes_instruction_boundary(0xA561, 5); { uint16_t a=0x0D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A563:;
    /* $A563: 06 */ nes_instruction_boundary(0xA563, 5); { uint16_t a=0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A565:;
    /* $A565: 1B */ nes_instruction_boundary(0xA565, 7); { uint16_t a=(0x2606 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A568:;
    /* $A568: B4 */ nes_instruction_boundary(0xA568, 4); g_cpu.Y = nes_read((0xB5 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_A56A:;
    /* $A56A: 27 */ nes_instruction_boundary(0xA56A, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A56C:;
    /* $A56C: 04 */ nes_instruction_boundary(0xA56C, 3); (void)nes_read(0x29); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A56E:;
    /* $A56E: A6 */ nes_instruction_boundary(0xA56E, 3); g_cpu.X = nes_read(0xF3); FLAG_NZ(g_cpu.X);
label_A570:;
    /* $A570: A5 */ nes_instruction_boundary(0xA570, 3); g_cpu.A = nes_read(0xB6); FLAG_NZ(g_cpu.A);
label_A572:;
    /* $A572: A5 */ nes_instruction_boundary(0xA572, 3); g_cpu.A = nes_read(0x75); FLAG_NZ(g_cpu.A);
label_A574:;
    /* $A574: A5 */ nes_instruction_boundary(0xA574, 3); g_cpu.A = nes_read(0x0D); FLAG_NZ(g_cpu.A);
label_A576:;
    /* $A576: 03 */ nes_instruction_boundary(0xA576, 8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A578:;
    /* $A578: D0 */ nes_instruction_boundary(0xA578, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA56A, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A56A;
    }
label_A57A:;
    /* $A57A: B5 */ nes_instruction_boundary(0xA57A, 4); g_cpu.A = nes_read((0xD0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A57C:;
    /* $A57C: 6D */ nes_instruction_boundary(0xA57C, 4); { uint8_t m=nes_read(0x0090); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A57F:;
    /* $A57F: 02 */ nes_instruction_boundary(0xA57F, 2); /* ILLEGAL $02 — skip 1 */
label_A580:;
    /* $A580: D6 */ nes_instruction_boundary(0xA580, 6); { uint16_t a=(0x5E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A582:;
    /* $A582: 90 */ nes_instruction_boundary(0xA582, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xA518, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A518;
    }
label_A584:;
    /* $A584: 94 */ nes_instruction_boundary(0xA584, 4); nes_write((0x96 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A586:;
    /* $A586: 94 */ nes_instruction_boundary(0xA586, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A588:;
    /* $A588: 62 */ nes_instruction_boundary(0xA588, 2); /* ILLEGAL $62 — skip 1 */
label_A589:;
    /* $A589: F6 */ nes_instruction_boundary(0xA589, 6); { uint16_t a=(0xD0 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A58B:;
    /* $A58B: 6D */ nes_instruction_boundary(0xA58B, 4); { uint8_t m=nes_read(0x0090); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A58E:;
    /* $A58E: 01 */ nes_instruction_boundary(0xA58E, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A590:;
    /* $A590: 04 */ nes_instruction_boundary(0xA590, 3); (void)nes_read(0x96); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A592:;
    /* $A592: D0 */ nes_instruction_boundary(0xA592, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0601), 19); return; }
label_A594:;
    /* $A594: 90 */ nes_instruction_boundary(0xA594, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xA516, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A516;
    }
label_A596:;
    /* $A596: 00 */ nes_instruction_boundary(0xA596, 7); nes_brk_executed(0xA596); return;
label_A597:; return;
label_A599:; return;
label_A59A:; return;
label_A59C:; return;
label_A59E:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B2:; return;
label_A5B3:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BD:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C3:; return;
label_A5C5:; return;
label_A5C7:; return;
label_A5C9:; return;
label_A5CC:; return;
label_A5CE:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D5:; return;
label_A5D7:; return;
label_A5D9:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DE:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E8:; return;
label_A5EA:; return;
label_A5EC:; return;
label_A5EF:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F4:; return;
label_A5F6:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FC:; return;
label_A5FE:; return;
label_A600:; return;
label_A602:; return;
label_A604:; return;
label_A606:; return;
label_A607:; return;
label_A608:; return;
label_A60A:; return;
label_A60C:; return;
label_A60F:; return;
label_A612:; return;
label_A614:; return;
label_A616:; return;
label_A618:; return;
label_A61A:; return;
label_A61C:; return;
label_A61E:; return;
label_A61F:; return;
label_A620:; return;
label_A621:; return;
label_A624:; return;
label_A625:; return;
label_A628:; return;
label_A62A:; return;
label_A62C:; return;
label_A62E:; return;
label_A630:; return;
label_A631:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A640:; return;
label_A642:; return;
label_A645:; return;
label_A648:; return;
label_A649:; return;
label_A64B:; return;
label_A64D:; return;
label_A650:; return;
label_A652:; return;
label_A654:; return;
label_A656:; return;
label_A657:; return;
label_A659:; return;
label_A65A:; return;
label_A65B:; return;
label_A65C:; return;
label_A65D:; return;
label_A65E:; return;
label_A65F:; return;
label_A661:; return;
label_A663:; return;
label_A664:; return;
label_A667:; return;
label_A668:; return;
label_A66A:; return;
label_A66C:; return;
label_A66F:; return;
label_A671:; return;
label_A673:; return;
label_A674:; return;
label_A675:; return;
label_A677:; return;
label_A679:; return;
label_A67C:; return;
label_A67F:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A687:; return;
label_A689:; return;
label_A68B:; return;
label_A68C:; return;
label_A68D:; return;
label_A68E:; return;
label_A691:; return;
label_A692:; return;
label_A695:; return;
label_A697:; return;
label_A698:; return;
label_A69A:; return;
label_A69D:; return;
label_A69E:; return;
label_A6A0:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A8:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AD:; return;
label_A6AF:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B4:; return;
label_A6B6:; return;
label_A6B8:; return;
label_A6BB:; return;
label_A6BC:; return;
label_A6BE:; return;
label_A6C0:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C8:; return;
label_A6CB:; return;
label_A6CD:; return;
label_A6CF:; return;
label_A6D1:; return;
label_A6D2:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D8:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DE:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E3:; return;
label_A6E6:; return;
label_A6E9:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F4:; return;
label_A6F7:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A701:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A709:; return;
label_A70C:; return;
label_A70E:; return;
label_A711:; return;
label_A713:; return;
label_A715:; return;
label_A716:; return;
label_A717:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A723:; return;
label_A726:; return;
label_A728:; return;
label_A72A:; return;
label_A72C:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A733:; return;
label_A735:; return;
label_A738:; return;
label_A739:; return;
label_A73B:; return;
label_A73D:; return;
label_A740:; return;
label_A742:; return;
label_A743:; return;
label_A746:; return;
label_A749:; return;
label_A74B:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A755:; return;
label_A757:; return;
label_A75A:; return;
label_A75D:; return;
label_A760:; return;
label_A763:; return;
label_A766:; return;
label_A767:; return;
label_A768:; return;
label_A76B:; return;
label_A76C:; return;
label_A76E:; return;
label_A76F:; return;
label_A771:; return;
label_A773:; return;
label_A776:; return;
label_A778:; return;
label_A77B:; return;
label_A77D:; return;
label_A77F:; return;
label_A782:; return;
label_A785:; return;
label_A787:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A790:; return;
label_A792:; return;
label_A794:; return;
label_A797:; return;
label_A799:; return;
label_A79B:; return;
label_A79D:; return;
label_A79F:; return;
label_A7A1:; return;
label_A7A3:; return;
label_A7A6:; return;
label_A7A7:; return;
label_A7A9:; return;
label_A7AC:; return;
label_A7AF:; return;
label_A7B2:; return;
label_A7B4:; return;
label_A7B7:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C3:; return;
label_A7C6:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D1:; return;
label_A7D4:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DB:; return;
label_A7DE:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E5:; return;
label_A7E8:; return;
label_A7EA:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F1:; return;
label_A7F3:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FD:; return;
label_A7FF:; return;
label_A800:; return;
label_A802:; return;
label_A805:; return;
label_A807:; return;
label_A80A:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A813:; return;
label_A815:; return;
label_A816:; return;
label_A818:; return;
label_A81A:; return;
label_A81C:; return;
label_A81E:; return;
label_A820:; return;
label_A822:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A830:; return;
label_A832:; return;
label_A834:; return;
label_A836:; return;
label_A838:; return;
label_A83A:; return;
label_A83C:; return;
label_A83F:; return;
label_A841:; return;
label_A843:; return;
label_A846:; return;
label_A848:; return;
label_A84A:; return;
label_A84D:; return;
label_A84F:; return;
label_A852:; return;
label_A853:; return;
label_A854:; return;
label_A855:; return;
label_A857:; return;
label_A85A:; return;
label_A85D:; return;
label_A85F:; return;
label_A861:; return;
label_A863:; return;
label_A864:; return;
label_A867:; return;
label_A868:; return;
label_A86A:; return;
label_A86C:; return;
label_A86F:; return;
label_A872:; return;
label_A874:; return;
label_A876:; return;
label_A877:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A880:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A88A:; return;
label_A88C:; return;
label_A88E:; return;
label_A890:; return;
label_A893:; return;
label_A895:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89D:; return;
label_A8A0:; return;
label_A8A2:; return;
label_A8A3:; return;
label_A8A5:; return;
label_A8A7:; return;
label_A8A9:; return;
label_A8AB:; return;
label_A8AD:; return;
label_A8AE:; return;
label_A8B1:; return;
label_A8B2:; return;
label_A8B3:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8B9:; return;
label_A8BB:; return;
label_A8BC:; return;
label_A8BD:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C4:; return;
label_A8C5:; return;
label_A8C7:; return;
label_A8CA:; return;
label_A8CC:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D5:; return;
label_A8D7:; return;
label_A8D8:; return;
label_A8D9:; return;
label_A8DB:; return;
label_A8DD:; return;
label_A8E0:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E8:; return;
label_A8E9:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8EF:; return;
label_A8F1:; return;
label_A8F3:; return;
label_A8F4:; return;
label_A8F6:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FC:; return;
label_A8FE:; return;
label_A901:; return;
label_A904:; return;
label_A906:; return;
label_A908:; return;
label_A909:; return;
label_A90A:; return;
label_A90B:; return;
label_A90D:; return;
label_A910:; return;
label_A912:; return;
label_A915:; return;
label_A918:; return;
label_A91A:; return;
label_A91D:; return;
label_A91F:; return;
label_A920:; return;
label_A921:; return;
label_A924:; return;
label_A926:; return;
label_A928:; return;
label_A92B:; return;
label_A92D:; return;
label_A92F:; return;
label_A932:; return;
label_A935:; return;
label_A937:; return;
label_A939:; return;
label_A93B:; return;
label_A93D:; return;
label_A93F:; return;
label_A942:; return;
label_A944:; return;
label_A946:; return;
label_A948:; return;
label_A94A:; return;
label_A94D:; return;
label_A94F:; return;
label_A952:; return;
label_A954:; return;
label_A957:; return;
label_A959:; return;
label_A95B:; return;
label_A95C:; return;
label_A95D:; return;
label_A960:; return;
label_A963:; return;
label_A966:; return;
label_A969:; return;
label_A976:; return;
label_A979:; return;
label_A97C:; return;
label_A97E:; return;
label_A97F:; return;
label_A981:; return;
label_A983:; return;
label_A986:; return;
label_A989:; return;
label_A98B:; return;
label_A98E:; return;
label_A98F:; return;
label_A992:; return;
label_A995:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99D:; return;
label_A99F:; return;
label_A9A0:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C6:; return;
label_A9C9:; return;
label_A9CA:; return;
label_A9CB:; return;
label_A9CC:; return;
label_A9CF:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D8:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FE:; return;
label_AA01:; return;
label_AA04:; return;
label_AA05:; return;
label_AA06:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0A:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA13:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA17:; return;
label_AA18:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2E:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3F:; return;
label_AA40:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA67:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA76:; return;
label_AA78:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA97:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABB:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC1:; return;
label_AAC3:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE6:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB0E:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB17:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1E:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB25:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5A:; return;
label_AB5C:; return;
label_AB5D:; return;
label_AB60:; return;
label_AB62:; return;
label_AB64:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB70:; return;
label_AB73:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB84:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB98:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC14:; return;
label_AC15:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC22:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC41:; return;
label_AC44:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC61:; return;
label_AC64:; return;
label_AC67:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC71:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC83:; return;
label_AC84:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC7:; return;
label_ACCA:; return;
label_ACCC:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE7:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD04:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD64:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD8A:; return;
label_AD8C:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA3:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE31:; return;
label_AE33:; return;
label_AE35:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE54:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6E:; return;
label_AE71:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE81:; return;
label_AE84:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8E:; return;
label_AE90:; return;
label_AE92:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB1:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED4:; return;
label_AED5:; return;
label_AED6:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4C:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF54:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00C:; return;
label_B00F:; return;
label_B010:; return;
label_B013:; return;
label_B015:; return;
label_B018:; return;
label_B01B:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04C:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05F:; return;
label_B061:; return;
label_B064:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B082:; return;
label_B084:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A7:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B116:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B122:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B154:; return;
label_B155:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B15F:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B166:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16A:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B16F:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B176:; return;
label_B177:; return;
label_B178:; return;
label_B179:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B184:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B18A:; return;
label_B18D:; return;
label_B18E:; return;
label_B18F:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B210:; return;
label_B211:; return;
label_B214:; return;
label_B215:; return;
label_B217:; return;
label_B21A:; return;
label_B21D:; return;
label_B21F:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B237:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B23F:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B266:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D1:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F3:; return;
label_B2F6:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B31F:; return;
label_B320:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32E:; return;
label_B32F:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B333:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36B:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B371:; return;
label_B372:; return;
label_B373:; return;
label_B376:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37C:; return;
label_B37D:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3DA:; return;
label_B3DB:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B424:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B431:; return;
label_B434:; return;
label_B437:; return;
label_B43A:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B442:; return;
label_B443:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44C:; return;
label_B44D:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B451:; return;
label_B452:; return;
label_B453:; return;
label_B454:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B459:; return;
label_B45A:; return;
label_B45D:; return;
label_B45F:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AB:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B504:; return;
label_B506:; return;
label_B507:; return;
label_B508:; return;
label_B509:; return;
label_B50B:; return;
label_B50C:; return;
label_B50E:; return;
label_B510:; return;
label_B513:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54F:; return;
label_B552:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
}

void func_85E1_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E1_b19");
#endif
label_85E1:;
    /* $85E1: 4C */ nes_instruction_boundary(0x85E1, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_A54C_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A54C_b19");
#endif
label_A54C:;
    /* $A54C: A9 */ nes_instruction_boundary(0xA54C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A54E:;
    /* $A54E: 9D */ nes_instruction_boundary(0xA54E, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A551:;
    /* $A551: 20 */ nes_instruction_boundary(0xA551, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0553); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA551, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A554:;
    /* $A554: A9 */ nes_instruction_boundary(0xA554, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A556:;
    /* $A556: 9D */ nes_instruction_boundary(0xA556, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A559:;
    /* $A559: 60 */ nes_instruction_boundary(0xA559, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9393_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9393_b19");
#endif
label_9393:;
    /* $9393: 90 */ nes_instruction_boundary(0x9393, 2); if (!g_cpu.C) goto label_93B5;
label_9395:;
    /* $9395: E6 */ nes_instruction_boundary(0x9395, 5); { uint16_t a=0x84; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9397:;
    /* $9397: 4C */ nes_instruction_boundary(0x9397, 3); nes_cpu_instruction_boundary(0xB380, 2); call_by_address_tail(0xB380, 19); return;
label_93B5:;
    /* $93B5: 01 */ nes_instruction_boundary(0x93B5, 6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_93B7:;
    /* $93B7: 12 */ nes_instruction_boundary(0x93B7, 2); /* ILLEGAL $12 — skip 1 */
label_93B8:;
    /* $93B8: 62 */ nes_instruction_boundary(0x93B8, 2); /* ILLEGAL $62 — skip 1 */
label_93B9:;
    /* $93B9: D0 */ nes_instruction_boundary(0x93B9, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1380), 19); return; }
label_93BB:;
    /* $93BB: BD */ nes_instruction_boundary(0x93BB, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93BE:;
    /* $93BE: F0 */ nes_instruction_boundary(0x93BE, 2); if (g_cpu.Z) goto label_93C8;
label_93C0:;
    /* $93C0: DE */ nes_instruction_boundary(0x93C0, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93C3:;
    /* $93C3: BD */ nes_instruction_boundary(0x93C3, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93C6:;
    /* $93C6: D0 */ nes_instruction_boundary(0x93C6, 2); if (!g_cpu.Z) goto label_940A;
label_93C8:;
    /* $93C8: 20 */ nes_instruction_boundary(0x93C8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93CB:;
    /* $93CB: A5 */ nes_instruction_boundary(0x93CB, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_93CD:;
    /* $93CD: D0 */ nes_instruction_boundary(0x93CD, 2); if (!g_cpu.Z) goto label_940A;
label_93CF:;
    /* $93CF: A5 */ nes_instruction_boundary(0x93CF, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_93D1:;
    /* $93D1: C9 */ nes_instruction_boundary(0x93D1, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_93D3:;
    /* $93D3: B0 */ nes_instruction_boundary(0x93D3, 2); if (g_cpu.C) goto label_940A;
label_93D5:;
    /* $93D5: BD */ nes_instruction_boundary(0x93D5, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93D8:;
    /* $93D8: D0 */ nes_instruction_boundary(0x93D8, 2); if (!g_cpu.Z) goto label_93E1;
label_93DA:;
    /* $93DA: A9 */ nes_instruction_boundary(0x93DA, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_93DC:;
    /* $93DC: 20 */ nes_instruction_boundary(0x93DC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13DE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93DC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93DF:;
    /* $93DF: F0 */ nes_instruction_boundary(0x93DF, 2); if (g_cpu.Z) goto label_93F5;
label_93E1:;
    /* $93E1: FE */ nes_instruction_boundary(0x93E1, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93E4:;
    /* $93E4: BD */ nes_instruction_boundary(0x93E4, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93E7:;
    /* $93E7: C9 */ nes_instruction_boundary(0x93E7, 2); { int r=g_cpu.A-0x21; g_cpu.C=(g_cpu.A>=0x21)?1:0; FLAG_NZ(r&0xFF); }
label_93E9:;
    /* $93E9: D0 */ nes_instruction_boundary(0x93E9, 2); if (!g_cpu.Z) goto label_9411;
label_93EB:;
    /* $93EB: A9 */ nes_instruction_boundary(0x93EB, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_93ED:;
    /* $93ED: 9D */ nes_instruction_boundary(0x93ED, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_93F0:;
    /* $93F0: 20 */ nes_instruction_boundary(0x93F0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93F3:;
    /* $93F3: F0 */ nes_instruction_boundary(0x93F3, 2); if (g_cpu.Z) goto label_9411;
label_93F5:;
    /* $93F5: A9 */ nes_instruction_boundary(0x93F5, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_93F7:;
    /* $93F7: A6 */ nes_instruction_boundary(0x93F7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_93F9:;
    /* $93F9: 9D */ nes_instruction_boundary(0x93F9, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_93FC:;
    /* $93FC: A9 */ nes_instruction_boundary(0x93FC, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_93FE:;
    /* $93FE: 9D */ nes_instruction_boundary(0x93FE, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9401:;
    /* $9401: 9D */ nes_instruction_boundary(0x9401, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9404:;
    /* $9404: A9 */ nes_instruction_boundary(0x9404, 2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_9406:;
    /* $9406: 9D */ nes_instruction_boundary(0x9406, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9409:;
    /* $9409: 60 */ nes_instruction_boundary(0x9409, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_940A:;
    /* $940A: A6 */ nes_instruction_boundary(0x940A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_940C:;
    /* $940C: A9 */ nes_instruction_boundary(0x940C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_940E:;
    /* $940E: 9D */ nes_instruction_boundary(0x940E, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9411:;
    /* $9411: A6 */ nes_instruction_boundary(0x9411, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9413:;
    /* $9413: FE */ nes_instruction_boundary(0x9413, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9416:;
    /* $9416: BD */ nes_instruction_boundary(0x9416, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9419:;
    /* $9419: C9 */ nes_instruction_boundary(0x9419, 2); { int r=g_cpu.A-0x4B; g_cpu.C=(g_cpu.A>=0x4B)?1:0; FLAG_NZ(r&0xFF); }
label_941B:;
    /* $941B: F0 */ nes_instruction_boundary(0x941B, 2); if (g_cpu.Z) goto label_942B;
label_941D:;
    /* $941D: C9 */ nes_instruction_boundary(0x941D, 2); { int r=g_cpu.A-0x5A; g_cpu.C=(g_cpu.A>=0x5A)?1:0; FLAG_NZ(r&0xFF); }
label_941F:;
    /* $941F: F0 */ nes_instruction_boundary(0x941F, 2); if (g_cpu.Z) goto label_942B;
label_9421:;
    /* $9421: C9 */ nes_instruction_boundary(0x9421, 2); { int r=g_cpu.A-0x69; g_cpu.C=(g_cpu.A>=0x69)?1:0; FLAG_NZ(r&0xFF); }
label_9423:;
    /* $9423: F0 */ nes_instruction_boundary(0x9423, 2); if (g_cpu.Z) goto label_942B;
label_9425:;
    /* $9425: C9 */ nes_instruction_boundary(0x9425, 2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_9427:;
    /* $9427: F0 */ nes_instruction_boundary(0x9427, 2); if (g_cpu.Z) goto label_943D;
label_9429:;
    /* $9429: D0 */ nes_instruction_boundary(0x9429, 2); if (!g_cpu.Z) goto label_9449;
label_942B:;
    /* $942B: A9 */ nes_instruction_boundary(0x942B, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_942D:;
    /* $942D: A6 */ nes_instruction_boundary(0x942D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_942F:;
    /* $942F: BC */ nes_instruction_boundary(0x942F, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9432:;
    /* $9432: F0 */ nes_instruction_boundary(0x9432, 2); if (g_cpu.Z) goto label_9436;
label_9434:;
    /* $9434: A9 */ nes_instruction_boundary(0x9434, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_9436:;
    /* $9436: 20 */ nes_instruction_boundary(0x9436, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1438); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9436, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9439:;
    /* $9439: C9 */ nes_instruction_boundary(0x9439, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_943B:;
    /* $943B: D0 */ nes_instruction_boundary(0x943B, 2); if (!g_cpu.Z) goto label_9449;
label_943D:;
    /* $943D: A6 */ nes_instruction_boundary(0x943D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_943F:;
    /* $943F: A9 */ nes_instruction_boundary(0x943F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9441:;
    /* $9441: 9D */ nes_instruction_boundary(0x9441, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9444:;
    /* $9444: A9 */ nes_instruction_boundary(0x9444, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9446:;
    /* $9446: 9D */ nes_instruction_boundary(0x9446, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9449:;
    /* $9449: 60 */ nes_instruction_boundary(0x9449, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8193_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8193_b19");
#endif
label_8193:;
    /* $8193: 9D */ nes_instruction_boundary(0x8193, 5); nes_write((0x60A1 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8196:;
    /* $8196: A6 */ nes_instruction_boundary(0x8196, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8198:;
    /* $8198: BD */ nes_instruction_boundary(0x8198, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_819B:;
    /* $819B: 30 */ nes_instruction_boundary(0x819B, 2); if (g_cpu.N) goto label_81B0;
label_819D:;
    /* $819D: A2 */ nes_instruction_boundary(0x819D, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_819F:;
    /* $819F: A0 */ nes_instruction_boundary(0x819F, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_81A1:;
    /* $81A1: 20 */ nes_instruction_boundary(0x81A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81A4:;
    /* $81A4: 20 */ nes_instruction_boundary(0x81A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81A7:;
    /* $81A7: 90 */ nes_instruction_boundary(0x81A7, 2); if (!g_cpu.C) goto label_81B0;
label_81A9:;
    /* $81A9: 68 */ nes_instruction_boundary(0x81A9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81AA:;
    /* $81AA: 68 */ nes_instruction_boundary(0x81AA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81AB:;
    /* $81AB: A0 */ nes_instruction_boundary(0x81AB, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81AD:;
    /* $81AD: 4C */ nes_instruction_boundary(0x81AD, 3); nes_cpu_instruction_boundary(0xA1BC, 2); call_by_address_tail(0xA1BC, 19); return;
label_81B0:;
    /* $81B0: A9 */ nes_instruction_boundary(0x81B0, 2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_81B2:;
    /* $81B2: A2 */ nes_instruction_boundary(0x81B2, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_81B4:;
    /* $81B4: 20 */ nes_instruction_boundary(0x81B4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B7:;
    /* $81B7: 90 */ nes_instruction_boundary(0x81B7, 2); if (!g_cpu.C) goto label_81BB;
label_81B9:;
    /* $81B9: 68 */ nes_instruction_boundary(0x81B9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81BA:;
    /* $81BA: 68 */ nes_instruction_boundary(0x81BA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81BB:;
    /* $81BB: 60 */ nes_instruction_boundary(0x81BB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A7AE_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A7AE_b19");
#endif
label_A7AE:;
    /* $A7AE: 60 */ nes_instruction_boundary(0xA7AE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A7B3_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A7B3_b19");
#endif
label_A7B3:;
    /* $A7B3: 01 */ nes_instruction_boundary(0xA7B3, 6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A7B5:;
    /* $A7B5: 94 */ nes_instruction_boundary(0xA7B5, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A7B7:;
    /* $A7B7: 9D */ nes_instruction_boundary(0xA7B7, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7BA:;
    /* $A7BA: A9 */ nes_instruction_boundary(0xA7BA, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A7BC:;
    /* $A7BC: 9D */ nes_instruction_boundary(0xA7BC, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7BF:;
    /* $A7BF: 9D */ nes_instruction_boundary(0xA7BF, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A7C2:;
    /* $A7C2: 60 */ nes_instruction_boundary(0xA7C2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8602_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8602_b19");
#endif
label_8602:;
    /* $8602: A8 */ nes_instruction_boundary(0x8602, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8603:;
    /* $8603: B9 */ nes_instruction_boundary(0x8603, 4); g_cpu.A = nes_read((0xA61D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8606:;
    /* $8606: 9D */ nes_instruction_boundary(0x8606, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8609:;
    /* $8609: BD */ nes_instruction_boundary(0x8609, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_860C:;
    /* $860C: 0A */ nes_instruction_boundary(0x860C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 18 */ nes_instruction_boundary(0x860D, 2); g_cpu.C = 0;
label_860E:;
    /* $860E: 65 */ nes_instruction_boundary(0x860E, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8610:;
    /* $8610: A8 */ nes_instruction_boundary(0x8610, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8611:;
    /* $8611: B9 */ nes_instruction_boundary(0x8611, 4); g_cpu.A = nes_read((0xA61F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8614:;
    /* $8614: 9D */ nes_instruction_boundary(0x8614, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8617:;
    /* $8617: A9 */ nes_instruction_boundary(0x8617, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8619:;
    /* $8619: 9D */ nes_instruction_boundary(0x8619, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861C:;
    /* $861C: 60 */ nes_instruction_boundary(0x861C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9066_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9066_b19");
#endif
label_9066:;
    /* $9066: 01 */ nes_instruction_boundary(0x9066, 6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9068:;
    /* $9068: 16 */ nes_instruction_boundary(0x9068, 6); { uint16_t a=(0x61 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_906A:;
    /* $906A: 60 */ nes_instruction_boundary(0x906A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B4EB_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4EB_b19");
#endif
label_B4EB:;
    /* $B4EB: 1D */ nes_instruction_boundary(0xB4EB, 4); g_cpu.A |= nes_read((0x60E3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4EE:;
    /* $B4EE: A6 */ nes_instruction_boundary(0xB4EE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B4F0:;
    /* $B4F0: 4C */ nes_instruction_boundary(0xB4F0, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_845A_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_845A_b19");
#endif
label_845A:;
    /* $845A: A9 */ nes_instruction_boundary(0x845A, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_845C:;
    /* $845C: 20 */ nes_instruction_boundary(0x845C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x045E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x845C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_845F:;
    /* $845F: 20 */ nes_instruction_boundary(0x845F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0461); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x845F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8462:;
    /* $8462: A6 */ nes_instruction_boundary(0x8462, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8464:;
    /* $8464: A0 */ nes_instruction_boundary(0x8464, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8466:;
    /* $8466: B0 */ nes_instruction_boundary(0x8466, 2); if (g_cpu.C) goto label_8469;
label_8468:;
    /* $8468: 60 */ nes_instruction_boundary(0x8468, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8469:;
    /* $8469: A9 */ nes_instruction_boundary(0x8469, 2); g_cpu.A = 0x26; FLAG_NZ(g_cpu.A);
label_846B:;
    /* $846B: 8D */ nes_instruction_boundary(0x846B, 4); nes_write(0x6031, g_cpu.A);
label_846E:;
    /* $846E: B9 */ nes_instruction_boundary(0x846E, 4); g_cpu.A = nes_read((0xA47C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8471:;
    /* $8471: 48 */ nes_instruction_boundary(0x8471, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8472:;
    /* $8472: B9 */ nes_instruction_boundary(0x8472, 4); g_cpu.A = nes_read((0xA482 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8475:;
    /* $8475: A8 */ nes_instruction_boundary(0x8475, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8476:;
    /* $8476: 68 */ nes_instruction_boundary(0x8476, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8477:;
    /* $8477: A6 */ nes_instruction_boundary(0x8477, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8479:;
    /* $8479: 4C */ nes_instruction_boundary(0x8479, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_B45E_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B45E_b19");
#endif
label_B45E:;
    /* $B45E: A4 */ nes_instruction_boundary(0xB45E, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_B460:;
    /* $B460: BE */ nes_instruction_boundary(0xB460, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B463:;
    /* $B463: BD */ nes_instruction_boundary(0xB463, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B466:;
    /* $B466: C9 */ nes_instruction_boundary(0xB466, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_B468:;
    /* $B468: F0 */ nes_instruction_boundary(0xB468, 2); if (g_cpu.Z) goto label_B489;
label_B46A:;
    /* $B46A: BD */ nes_instruction_boundary(0xB46A, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B46D:;
    /* $B46D: C9 */ nes_instruction_boundary(0xB46D, 2); { int r=g_cpu.A-0x42; g_cpu.C=(g_cpu.A>=0x42)?1:0; FLAG_NZ(r&0xFF); }
label_B46F:;
    /* $B46F: F0 */ nes_instruction_boundary(0xB46F, 2); if (g_cpu.Z) goto label_B489;
label_B471:;
    /* $B471: 20 */ nes_instruction_boundary(0xB471, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1473); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x91C6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB471, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B474:;
    /* $B474: BC */ nes_instruction_boundary(0xB474, 4); g_cpu.Y = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B477:;
    /* $B477: B9 */ nes_instruction_boundary(0xB477, 4); g_cpu.A = nes_read((0xB48E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B47A:;
    /* $B47A: C9 */ nes_instruction_boundary(0xB47A, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_B47C:;
    /* $B47C: F0 */ nes_instruction_boundary(0xB47C, 2); if (g_cpu.Z) goto label_B489;
label_B47E:;
    /* $B47E: 20 */ nes_instruction_boundary(0xB47E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1480); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9234, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB47E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B481:;
    /* $B481: A9 */ nes_instruction_boundary(0xB481, 2); g_cpu.A = 0xA6; FLAG_NZ(g_cpu.A);
label_B483:;
    /* $B483: A2 */ nes_instruction_boundary(0xB483, 2); g_cpu.X = 0xB4; FLAG_NZ(g_cpu.X);
label_B485:;
    /* $B485: 20 */ nes_instruction_boundary(0xB485, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1487); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB485, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B488:;
    /* $B488: 60 */ nes_instruction_boundary(0xB488, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B489:;
    /* $B489: A6 */ nes_instruction_boundary(0xB489, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B48B:;
    /* $B48B: 4C */ nes_instruction_boundary(0xB48B, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_A931_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A931_b19");
#endif
label_A931:;
    /* $A931: D1 */ nes_instruction_boundary(0xA931, 5); { uint8_t m=nes_read((nes_read16zp(0x5E) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A933:;
    /* $A933: 90 */ nes_instruction_boundary(0xA933, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x08C6), 19); return; }
label_A935:;
    /* $A935: 91 */ nes_instruction_boundary(0xA935, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A937:;
    /* $A937: 91 */ nes_instruction_boundary(0xA937, 6); nes_write((nes_read16zp(0x94) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A939:;
    /* $A939: 91 */ nes_instruction_boundary(0xA939, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A93B:;
    /* $A93B: 91 */ nes_instruction_boundary(0xA93B, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A93D:;
    /* $A93D: D0 */ nes_instruction_boundary(0xA93D, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x098A), 19); return; }
label_A93F:;
    /* $A93F: DE */ nes_instruction_boundary(0xA93F, 7); { uint16_t a=(0x9123 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A942:;
    /* $A942: 91 */ nes_instruction_boundary(0xA942, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A944:;
    /* $A944: 91 */ nes_instruction_boundary(0xA944, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A946:;
    /* $A946: 94 */ nes_instruction_boundary(0xA946, 4); nes_write((0x91 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A948:;
    /* $A948: 91 */ nes_instruction_boundary(0xA948, 6); nes_write((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A94A:;
    /* $A94A: 20 */ nes_instruction_boundary(0xA94A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB50E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA94A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94D:;
    /* $A94D: A6 */ nes_instruction_boundary(0xA94D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A94F:;
    /* $A94F: BD */ nes_instruction_boundary(0xA94F, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A952:;
    /* $A952: 10 */ nes_instruction_boundary(0xA952, 2); if (!g_cpu.N) goto label_A976;
label_A954:;
    /* $A954: BD */ nes_instruction_boundary(0xA954, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A957:;
    /* $A957: C9 */ nes_instruction_boundary(0xA957, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A959:;
    /* $A959: B0 */ nes_instruction_boundary(0xA959, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA959, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A959;
    }
label_A95B:;
    /* $A95B: 0A */ nes_instruction_boundary(0xA95B, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A95C:;
    /* $A95C: A8 */ nes_instruction_boundary(0xA95C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A95D:;
    /* $A95D: B9 */ nes_instruction_boundary(0xA95D, 4); g_cpu.A = nes_read((0xA96C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A960:;
    /* $A960: 8D */ nes_instruction_boundary(0xA960, 4); nes_write(0x6038, g_cpu.A);
label_A963:;
    /* $A963: B9 */ nes_instruction_boundary(0xA963, 4); g_cpu.A = nes_read((0xA96D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A966:;
    /* $A966: 8D */ nes_instruction_boundary(0xA966, 4); nes_write(0x6039, g_cpu.A);
label_A969:;
    /* $A969: 6C */ nes_instruction_boundary(0xA969, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_A976:;
    /* $A976: 20 */ nes_instruction_boundary(0xA976, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0978); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB788, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA976, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A979:;
    /* $A979: 20 */ nes_instruction_boundary(0xA979, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x097B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA979, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A97C:;
    /* $A97C: B0 */ nes_instruction_boundary(0xA97C, 2); if (g_cpu.C) goto label_A97F;
label_A97E:;
    /* $A97E: 60 */ nes_instruction_boundary(0xA97E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A97F:;
    /* $A97F: A6 */ nes_instruction_boundary(0xA97F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A981:;
    /* $A981: A9 */ nes_instruction_boundary(0xA981, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A983:;
    /* $A983: 9D */ nes_instruction_boundary(0xA983, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A986:;
    /* $A986: 20 */ nes_instruction_boundary(0xA986, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0988); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA986, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A989:;
    /* $A989: A9 */ nes_instruction_boundary(0xA989, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A98B:;
    /* $A98B: 20 */ nes_instruction_boundary(0xA98B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x098D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA98B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A98E:;
    /* $A98E: 60 */ nes_instruction_boundary(0xA98E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A98F:; return;
label_A992:; return;
label_A995:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99D:; return;
label_A99F:; return;
label_A9A0:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C6:; return;
label_A9C9:; return;
label_A9CA:; return;
label_A9CB:; return;
label_A9CC:; return;
label_A9CF:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D8:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FE:; return;
label_AA01:; return;
label_AA04:; return;
label_AA05:; return;
label_AA06:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0A:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA13:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA17:; return;
label_AA18:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2E:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3F:; return;
label_AA40:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA67:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA76:; return;
label_AA78:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA97:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABB:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC1:; return;
label_AAC3:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE6:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB0E:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB17:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1E:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB25:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5A:; return;
label_AB5C:; return;
label_AB5D:; return;
label_AB60:; return;
label_AB62:; return;
label_AB64:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB70:; return;
label_AB73:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB84:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB98:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC14:; return;
label_AC15:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC22:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC41:; return;
label_AC44:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC61:; return;
label_AC64:; return;
label_AC67:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC71:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC83:; return;
label_AC84:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC7:; return;
label_ACCA:; return;
label_ACCC:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE7:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD04:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD64:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD8A:; return;
label_AD8C:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA3:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE31:; return;
label_AE33:; return;
label_AE35:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE54:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6E:; return;
label_AE71:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE81:; return;
label_AE84:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8E:; return;
label_AE90:; return;
label_AE92:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB1:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED4:; return;
label_AED5:; return;
label_AED6:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4C:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF54:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00C:; return;
label_B00F:; return;
label_B010:; return;
label_B013:; return;
label_B015:; return;
label_B018:; return;
label_B01B:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04C:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05F:; return;
label_B061:; return;
label_B064:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B082:; return;
label_B084:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A7:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B116:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B122:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B154:; return;
label_B155:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B15F:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B166:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16A:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B16F:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B176:; return;
label_B177:; return;
label_B178:; return;
label_B179:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B184:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B18A:; return;
label_B18D:; return;
label_B18E:; return;
label_B18F:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B210:; return;
label_B211:; return;
label_B214:; return;
label_B215:; return;
label_B217:; return;
label_B21A:; return;
label_B21D:; return;
label_B21F:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B237:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B23F:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B266:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D1:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F3:; return;
label_B2F6:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B31F:; return;
label_B320:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32E:; return;
label_B32F:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B333:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36B:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B371:; return;
label_B372:; return;
label_B373:; return;
label_B376:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37C:; return;
label_B37D:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3DA:; return;
label_B3DB:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B424:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B431:; return;
label_B434:; return;
label_B437:; return;
label_B43A:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B442:; return;
label_B443:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44C:; return;
label_B44D:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B451:; return;
label_B452:; return;
label_B453:; return;
label_B454:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B459:; return;
label_B45A:; return;
label_B45D:; return;
label_B45F:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AB:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B504:; return;
label_B506:; return;
label_B507:; return;
label_B508:; return;
label_B509:; return;
label_B50B:; return;
label_B50C:; return;
label_B50E:; return;
label_B510:; return;
label_B513:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54F:; return;
label_B552:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B571:; return;
label_B572:; return;
label_B574:; return;
label_B575:; return;
label_B576:; return;
label_B577:; return;
label_B57A:; return;
label_B57B:; return;
label_B57C:; return;
label_B57D:; return;
label_B57E:; return;
label_B57F:; return;
label_B580:; return;
label_B581:; return;
label_B582:; return;
label_B583:; return;
label_B584:; return;
label_B585:; return;
label_B586:; return;
label_B587:; return;
label_B588:; return;
label_B589:; return;
label_B58A:; return;
label_B58B:; return;
label_B58C:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B595:; return;
label_B596:; return;
label_B599:; return;
label_B59B:; return;
label_B59D:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B1:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C7:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D4:; return;
label_B5D5:; return;
label_B5D7:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E5:; return;
label_B5E8:; return;
label_B5E9:; return;
label_B5EC:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B600:; return;
label_B603:; return;
label_B606:; return;
label_B609:; return;
label_B60A:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B615:; return;
label_B618:; return;
label_B61B:; return;
label_B61C:; return;
label_B61E:; return;
label_B621:; return;
label_B624:; return;
label_B627:; return;
label_B62A:; return;
label_B62D:; return;
label_B62E:; return;
label_B62F:; return;
label_B631:; return;
label_B633:; return;
label_B636:; return;
label_B637:; return;
label_B639:; return;
label_B63C:; return;
label_B63F:; return;
label_B641:; return;
label_B644:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64F:; return;
label_B651:; return;
label_B654:; return;
label_B657:; return;
label_B65A:; return;
label_B65C:; return;
label_B65F:; return;
label_B661:; return;
label_B664:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66E:; return;
label_B670:; return;
label_B672:; return;
label_B675:; return;
label_B677:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68A:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B691:; return;
label_B693:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A1:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6B0:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B4:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BA:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CF:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B702:; return;
label_B703:; return;
label_B705:; return;
label_B708:; return;
label_B70B:; return;
label_B70E:; return;
label_B710:; return;
label_B713:; return;
label_B716:; return;
label_B717:; return;
label_B719:; return;
label_B71C:; return;
label_B71E:; return;
label_B721:; return;
label_B723:; return;
label_B725:; return;
label_B727:; return;
label_B728:; return;
label_B729:; return;
label_B72B:; return;
label_B72E:; return;
label_B72F:; return;
label_B731:; return;
label_B732:; return;
label_B735:; return;
label_B738:; return;
label_B73B:; return;
label_B73C:; return;
label_B73E:; return;
label_B741:; return;
label_B742:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B751:; return;
label_B754:; return;
label_B757:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B763:; return;
label_B766:; return;
label_B769:; return;
label_B76C:; return;
label_B76D:; return;
label_B76E:; return;
label_B771:; return;
label_B772:; return;
label_B773:; return;
label_B775:; return;
label_B778:; return;
label_B77B:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B784:; return;
label_B787:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78D:; return;
label_B790:; return;
label_B793:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79C:; return;
label_B79E:; return;
label_B79F:; return;
label_B7A2:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7AA:; return;
label_B7AD:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C7:; return;
label_B7CA:; return;
label_B7CC:; return;
label_B7CD:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D3:; return;
label_B7D6:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DE:; return;
label_B7DF:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E4:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EC:; return;
label_B7EE:; return;
label_B7EF:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FB:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B804:; return;
label_B807:; return;
label_B808:; return;
label_B80B:; return;
label_B80D:; return;
label_B810:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B866:; return;
label_B868:; return;
label_B86B:; return;
label_B86D:; return;
label_B86E:; return;
label_B86F:; return;
label_B870:; return;
label_B872:; return;
label_B874:; return;
label_B876:; return;
label_B879:; return;
label_B87A:; return;
label_B87C:; return;
label_B87F:; return;
label_B882:; return;
label_B884:; return;
label_B886:; return;
label_B888:; return;
label_B88B:; return;
label_B88D:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B894:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A0:; return;
label_B8A2:; return;
label_B8A4:; return;
label_B8A6:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B5:; return;
label_B8B8:; return;
label_B8BB:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C0:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CB:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E7:; return;
label_B8EA:; return;
label_B8EC:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F2:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F9:; return;
label_B8FB:; return;
label_B8FD:; return;
label_B900:; return;
label_B902:; return;
label_B904:; return;
label_B906:; return;
label_B908:; return;
label_B90B:; return;
label_B90E:; return;
label_B910:; return;
label_B911:; return;
label_B913:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91B:; return;
label_B91D:; return;
label_B920:; return;
label_B922:; return;
label_B925:; return;
label_B926:; return;
label_B928:; return;
label_B92A:; return;
label_B92C:; return;
label_B92E:; return;
label_B931:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93B:; return;
label_B93D:; return;
label_B93E:; return;
label_B93F:; return;
label_B940:; return;
label_B941:; return;
label_B942:; return;
label_B943:; return;
label_B946:; return;
label_B947:; return;
label_B94A:; return;
label_B94B:; return;
label_B94E:; return;
label_B950:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B958:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B95F:; return;
label_B960:; return;
label_B963:; return;
label_B964:; return;
label_B965:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96D:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B976:; return;
label_B979:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B988:; return;
label_B989:; return;
label_B98A:; return;
label_B98C:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B998:; return;
label_B99A:; return;
label_B99D:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B2:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B7:; return;
label_B9BA:; return;
label_B9BB:; return;
label_B9BC:; return;
label_B9BE:; return;
label_B9C1:; return;
label_B9C2:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CA:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D2:; return;
label_B9D5:; return;
label_B9D7:; return;
label_B9D8:; return;
}

void func_8586_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8586_b19");
#endif
label_8586:;
    /* $8586: 20 */ nes_instruction_boundary(0x8586, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0588); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8586, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8589:;
    /* $8589: BD */ nes_instruction_boundary(0x8589, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_858C:;
    /* $858C: 49 */ nes_instruction_boundary(0x858C, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_858E:;
    /* $858E: 9D */ nes_instruction_boundary(0x858E, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8591:;
    /* $8591: 60 */ nes_instruction_boundary(0x8591, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A933_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A933_b19");
#endif
label_A933:;
    /* $A933: 90 */ nes_instruction_boundary(0xA933, 2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x08C6), 19); return; }
label_A935:;
    /* $A935: 91 */ nes_instruction_boundary(0xA935, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A937:;
    /* $A937: 91 */ nes_instruction_boundary(0xA937, 6); nes_write((nes_read16zp(0x94) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A939:;
    /* $A939: 91 */ nes_instruction_boundary(0xA939, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A93B:;
    /* $A93B: 91 */ nes_instruction_boundary(0xA93B, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A93D:;
    /* $A93D: D0 */ nes_instruction_boundary(0xA93D, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x098A), 19); return; }
label_A93F:;
    /* $A93F: DE */ nes_instruction_boundary(0xA93F, 7); { uint16_t a=(0x9123 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A942:;
    /* $A942: 91 */ nes_instruction_boundary(0xA942, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A944:;
    /* $A944: 91 */ nes_instruction_boundary(0xA944, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A946:;
    /* $A946: 94 */ nes_instruction_boundary(0xA946, 4); nes_write((0x91 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A948:;
    /* $A948: 91 */ nes_instruction_boundary(0xA948, 6); nes_write((nes_read16zp(0x19) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A94A:;
    /* $A94A: 20 */ nes_instruction_boundary(0xA94A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x094C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB50E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA94A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A94D:;
    /* $A94D: A6 */ nes_instruction_boundary(0xA94D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A94F:;
    /* $A94F: BD */ nes_instruction_boundary(0xA94F, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A952:;
    /* $A952: 10 */ nes_instruction_boundary(0xA952, 2); if (!g_cpu.N) goto label_A976;
label_A954:;
    /* $A954: BD */ nes_instruction_boundary(0xA954, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A957:;
    /* $A957: C9 */ nes_instruction_boundary(0xA957, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A959:;
    /* $A959: B0 */ nes_instruction_boundary(0xA959, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA959, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A959;
    }
label_A95B:;
    /* $A95B: 0A */ nes_instruction_boundary(0xA95B, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A95C:;
    /* $A95C: A8 */ nes_instruction_boundary(0xA95C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A95D:;
    /* $A95D: B9 */ nes_instruction_boundary(0xA95D, 4); g_cpu.A = nes_read((0xA96C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A960:;
    /* $A960: 8D */ nes_instruction_boundary(0xA960, 4); nes_write(0x6038, g_cpu.A);
label_A963:;
    /* $A963: B9 */ nes_instruction_boundary(0xA963, 4); g_cpu.A = nes_read((0xA96D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A966:;
    /* $A966: 8D */ nes_instruction_boundary(0xA966, 4); nes_write(0x6039, g_cpu.A);
label_A969:;
    /* $A969: 6C */ nes_instruction_boundary(0xA969, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_A976:;
    /* $A976: 20 */ nes_instruction_boundary(0xA976, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0978); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB788, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA976, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A979:;
    /* $A979: 20 */ nes_instruction_boundary(0xA979, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x097B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA979, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A97C:;
    /* $A97C: B0 */ nes_instruction_boundary(0xA97C, 2); if (g_cpu.C) goto label_A97F;
label_A97E:;
    /* $A97E: 60 */ nes_instruction_boundary(0xA97E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A97F:;
    /* $A97F: A6 */ nes_instruction_boundary(0xA97F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A981:;
    /* $A981: A9 */ nes_instruction_boundary(0xA981, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_A983:;
    /* $A983: 9D */ nes_instruction_boundary(0xA983, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A986:;
    /* $A986: 20 */ nes_instruction_boundary(0xA986, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0988); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA986, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A989:;
    /* $A989: A9 */ nes_instruction_boundary(0xA989, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A98B:;
    /* $A98B: 20 */ nes_instruction_boundary(0xA98B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x098D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA98B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A98E:;
    /* $A98E: 60 */ nes_instruction_boundary(0xA98E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A98F:; return;
label_A992:; return;
label_A995:; return;
label_A997:; return;
label_A99A:; return;
label_A99C:; return;
label_A99D:; return;
label_A99F:; return;
label_A9A0:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AD:; return;
label_A9AE:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B8:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C2:; return;
label_A9C3:; return;
label_A9C6:; return;
label_A9C9:; return;
label_A9CA:; return;
label_A9CB:; return;
label_A9CC:; return;
label_A9CF:; return;
label_A9D2:; return;
label_A9D5:; return;
label_A9D8:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9EE:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F6:; return;
label_A9F8:; return;
label_A9FA:; return;
label_A9FB:; return;
label_A9FE:; return;
label_AA01:; return;
label_AA04:; return;
label_AA05:; return;
label_AA06:; return;
label_AA07:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0A:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA13:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA17:; return;
label_AA18:; return;
label_AA19:; return;
label_AA1A:; return;
label_AA1B:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2E:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA36:; return;
label_AA38:; return;
label_AA3A:; return;
label_AA3C:; return;
label_AA3F:; return;
label_AA40:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA48:; return;
label_AA4B:; return;
label_AA4E:; return;
label_AA50:; return;
label_AA52:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA67:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA71:; return;
label_AA73:; return;
label_AA75:; return;
label_AA76:; return;
label_AA78:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA84:; return;
label_AA86:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA97:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA8:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAF:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB8:; return;
label_AABA:; return;
label_AABB:; return;
label_AABD:; return;
label_AAC0:; return;
label_AAC1:; return;
label_AAC3:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADE:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE6:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAF0:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFF:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0D:; return;
label_AB0E:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB17:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1E:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB25:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB37:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB54:; return;
label_AB56:; return;
label_AB58:; return;
label_AB5A:; return;
label_AB5C:; return;
label_AB5D:; return;
label_AB60:; return;
label_AB62:; return;
label_AB64:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB70:; return;
label_AB73:; return;
label_AB74:; return;
label_AB77:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB84:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB95:; return;
label_AB98:; return;
label_AB9B:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC1:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD5:; return;
label_ABD8:; return;
label_ABDB:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEA:; return;
label_ABED:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFE:; return;
label_ABFF:; return;
label_AC01:; return;
label_AC03:; return;
label_AC04:; return;
label_AC07:; return;
label_AC0A:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC14:; return;
label_AC15:; return;
label_AC16:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC22:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3E:; return;
label_AC41:; return;
label_AC44:; return;
label_AC45:; return;
label_AC48:; return;
label_AC4B:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC54:; return;
label_AC56:; return;
label_AC57:; return;
label_AC59:; return;
label_AC5B:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC61:; return;
label_AC64:; return;
label_AC67:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC71:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC83:; return;
label_AC84:; return;
label_AC87:; return;
label_AC89:; return;
label_AC8C:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC92:; return;
label_AC95:; return;
label_AC97:; return;
label_AC9A:; return;
label_AC9C:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACB0:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBC:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC7:; return;
label_ACCA:; return;
label_ACCC:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDE:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE7:; return;
label_ACEA:; return;
label_ACEB:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACFA:; return;
label_ACFD:; return;
label_ACFF:; return;
label_AD01:; return;
label_AD04:; return;
label_AD06:; return;
label_AD09:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD21:; return;
label_AD23:; return;
label_AD26:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3C:; return;
label_AD3E:; return;
label_AD41:; return;
label_AD43:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD50:; return;
label_AD52:; return;
label_AD54:; return;
label_AD56:; return;
label_AD58:; return;
label_AD5A:; return;
label_AD5C:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD64:; return;
label_AD66:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD74:; return;
label_AD76:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7E:; return;
label_AD80:; return;
label_AD82:; return;
label_AD85:; return;
label_AD87:; return;
label_AD8A:; return;
label_AD8C:; return;
label_AD8E:; return;
label_AD91:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA0:; return;
label_ADA3:; return;
label_ADA6:; return;
label_ADA8:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF5:; return;
label_ADF7:; return;
label_ADF9:; return;
label_ADFB:; return;
label_ADFD:; return;
label_AE00:; return;
label_AE01:; return;
label_AE04:; return;
label_AE07:; return;
label_AE0A:; return;
label_AE0D:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1B:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE25:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2C:; return;
label_AE2E:; return;
label_AE30:; return;
label_AE31:; return;
label_AE33:; return;
label_AE35:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3C:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE4A:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4E:; return;
label_AE51:; return;
label_AE54:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5C:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6E:; return;
label_AE71:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE81:; return;
label_AE84:; return;
label_AE87:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8E:; return;
label_AE90:; return;
label_AE92:; return;
label_AE95:; return;
label_AE97:; return;
label_AE98:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB1:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBF:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED4:; return;
label_AED5:; return;
label_AED6:; return;
label_AED8:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDE:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEED:; return;
label_AEF0:; return;
label_AEF3:; return;
label_AEF6:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFE:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0C:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF20:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF29:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF33:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF47:; return;
label_AF49:; return;
label_AF4C:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF54:; return;
label_AF57:; return;
label_AF5A:; return;
label_AF5C:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7B:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF87:; return;
label_AF8A:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF93:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFAB:; return;
label_AFAE:; return;
label_AFB0:; return;
label_AFB2:; return;
label_AFB5:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBB:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDB:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF6:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFE:; return;
label_B000:; return;
label_B001:; return;
label_B003:; return;
label_B004:; return;
label_B006:; return;
label_B009:; return;
label_B00C:; return;
label_B00F:; return;
label_B010:; return;
label_B013:; return;
label_B015:; return;
label_B018:; return;
label_B01B:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02E:; return;
label_B030:; return;
label_B033:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03C:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04C:; return;
label_B04F:; return;
label_B052:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05D:; return;
label_B05F:; return;
label_B061:; return;
label_B064:; return;
label_B066:; return;
label_B069:; return;
label_B06B:; return;
label_B06D:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B076:; return;
label_B078:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B082:; return;
label_B084:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B099:; return;
label_B09C:; return;
label_B09F:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A7:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D8:; return;
label_B0DA:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E8:; return;
label_B0E9:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B112:; return;
label_B115:; return;
label_B116:; return;
label_B117:; return;
label_B11A:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B122:; return;
label_B125:; return;
label_B127:; return;
label_B129:; return;
label_B12C:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B136:; return;
label_B139:; return;
label_B13C:; return;
label_B13F:; return;
label_B141:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B149:; return;
label_B14C:; return;
label_B14D:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B154:; return;
label_B155:; return;
label_B156:; return;
label_B158:; return;
label_B15A:; return;
label_B15C:; return;
label_B15D:; return;
label_B15E:; return;
label_B15F:; return;
label_B160:; return;
label_B161:; return;
label_B162:; return;
label_B163:; return;
label_B164:; return;
label_B165:; return;
label_B166:; return;
label_B167:; return;
label_B168:; return;
label_B169:; return;
label_B16A:; return;
label_B16B:; return;
label_B16C:; return;
label_B16D:; return;
label_B16E:; return;
label_B16F:; return;
label_B170:; return;
label_B172:; return;
label_B173:; return;
label_B176:; return;
label_B177:; return;
label_B178:; return;
label_B179:; return;
label_B17A:; return;
label_B17B:; return;
label_B17C:; return;
label_B17D:; return;
label_B17E:; return;
label_B17F:; return;
label_B180:; return;
label_B181:; return;
label_B182:; return;
label_B183:; return;
label_B184:; return;
label_B185:; return;
label_B186:; return;
label_B187:; return;
label_B188:; return;
label_B18A:; return;
label_B18D:; return;
label_B18E:; return;
label_B18F:; return;
label_B190:; return;
label_B193:; return;
label_B194:; return;
label_B195:; return;
label_B197:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AC:; return;
label_B1AE:; return;
label_B1B1:; return;
label_B1B3:; return;
label_B1B4:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BD:; return;
label_B1C0:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CE:; return;
label_B1D0:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DD:; return;
label_B1E0:; return;
label_B1E2:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B208:; return;
label_B20A:; return;
label_B20D:; return;
label_B210:; return;
label_B211:; return;
label_B214:; return;
label_B215:; return;
label_B217:; return;
label_B21A:; return;
label_B21D:; return;
label_B21F:; return;
label_B222:; return;
label_B224:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22C:; return;
label_B22E:; return;
label_B230:; return;
label_B232:; return;
label_B235:; return;
label_B237:; return;
label_B23A:; return;
label_B23D:; return;
label_B23E:; return;
label_B23F:; return;
label_B240:; return;
label_B241:; return;
label_B244:; return;
label_B245:; return;
label_B246:; return;
label_B247:; return;
label_B248:; return;
label_B24A:; return;
label_B24B:; return;
label_B24C:; return;
label_B24D:; return;
label_B24E:; return;
label_B24F:; return;
label_B250:; return;
label_B251:; return;
label_B252:; return;
label_B253:; return;
label_B254:; return;
label_B255:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25C:; return;
label_B25E:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B266:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B270:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28C:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29C:; return;
label_B29E:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A6:; return;
label_B2A8:; return;
label_B2AB:; return;
label_B2AE:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C4:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CC:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D1:; return;
label_B2D2:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DA:; return;
label_B2DB:; return;
label_B2DC:; return;
label_B2DD:; return;
label_B2DE:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E2:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2F0:; return;
label_B2F1:; return;
label_B2F3:; return;
label_B2F6:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FD:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B308:; return;
label_B30A:; return;
label_B30C:; return;
label_B30F:; return;
label_B311:; return;
label_B313:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31D:; return;
label_B31E:; return;
label_B31F:; return;
label_B320:; return;
label_B323:; return;
label_B326:; return;
label_B328:; return;
label_B32A:; return;
label_B32B:; return;
label_B32E:; return;
label_B32F:; return;
label_B330:; return;
label_B331:; return;
label_B332:; return;
label_B333:; return;
label_B334:; return;
label_B336:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B344:; return;
label_B346:; return;
label_B349:; return;
label_B34B:; return;
label_B34E:; return;
label_B350:; return;
label_B352:; return;
label_B354:; return;
label_B356:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B360:; return;
label_B362:; return;
label_B364:; return;
label_B366:; return;
label_B368:; return;
label_B36A:; return;
label_B36B:; return;
label_B36C:; return;
label_B36E:; return;
label_B370:; return;
label_B371:; return;
label_B372:; return;
label_B373:; return;
label_B376:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37C:; return;
label_B37D:; return;
label_B37F:; return;
label_B382:; return;
label_B384:; return;
label_B386:; return;
label_B389:; return;
label_B38B:; return;
label_B38E:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B397:; return;
label_B399:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D0:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3DA:; return;
label_B3DB:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DE:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E2:; return;
label_B3E3:; return;
label_B3E4:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E8:; return;
label_B3EB:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3EF:; return;
label_B3F1:; return;
label_B3F4:; return;
label_B3F7:; return;
label_B3F9:; return;
label_B3FB:; return;
label_B3FD:; return;
label_B3FF:; return;
label_B401:; return;
label_B404:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40B:; return;
label_B40E:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B41A:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B424:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B431:; return;
label_B434:; return;
label_B437:; return;
label_B43A:; return;
label_B43B:; return;
label_B43D:; return;
label_B440:; return;
label_B442:; return;
label_B443:; return;
label_B444:; return;
label_B445:; return;
label_B446:; return;
label_B447:; return;
label_B448:; return;
label_B449:; return;
label_B44A:; return;
label_B44B:; return;
label_B44C:; return;
label_B44D:; return;
label_B44E:; return;
label_B44F:; return;
label_B450:; return;
label_B451:; return;
label_B452:; return;
label_B453:; return;
label_B454:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B458:; return;
label_B459:; return;
label_B45A:; return;
label_B45D:; return;
label_B45F:; return;
label_B462:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B46F:; return;
label_B471:; return;
label_B474:; return;
label_B477:; return;
label_B47A:; return;
label_B47C:; return;
label_B47E:; return;
label_B481:; return;
label_B483:; return;
label_B485:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48E:; return;
label_B490:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B497:; return;
label_B498:; return;
label_B499:; return;
label_B49A:; return;
label_B49D:; return;
label_B49E:; return;
label_B4A0:; return;
label_B4A2:; return;
label_B4A4:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4A9:; return;
label_B4AA:; return;
label_B4AB:; return;
label_B4AC:; return;
label_B4AD:; return;
label_B4AE:; return;
label_B4AF:; return;
label_B4B0:; return;
label_B4B1:; return;
label_B4B2:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B6:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4B9:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C8:; return;
label_B4CB:; return;
label_B4CD:; return;
label_B4CF:; return;
label_B4D2:; return;
label_B4D4:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F3:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F8:; return;
label_B4F9:; return;
label_B4FA:; return;
label_B4FB:; return;
label_B4FE:; return;
label_B500:; return;
label_B501:; return;
label_B504:; return;
label_B506:; return;
label_B507:; return;
label_B508:; return;
label_B509:; return;
label_B50B:; return;
label_B50C:; return;
label_B50E:; return;
label_B510:; return;
label_B513:; return;
label_B515:; return;
label_B518:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B522:; return;
label_B524:; return;
label_B526:; return;
label_B529:; return;
label_B52A:; return;
label_B52C:; return;
label_B52F:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B544:; return;
label_B546:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54F:; return;
label_B552:; return;
label_B555:; return;
label_B558:; return;
label_B559:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55D:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B565:; return;
label_B567:; return;
label_B569:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B571:; return;
label_B572:; return;
label_B574:; return;
label_B575:; return;
label_B576:; return;
label_B577:; return;
label_B57A:; return;
label_B57B:; return;
label_B57C:; return;
label_B57D:; return;
label_B57E:; return;
label_B57F:; return;
label_B580:; return;
label_B581:; return;
label_B582:; return;
label_B583:; return;
label_B584:; return;
label_B585:; return;
label_B586:; return;
label_B587:; return;
label_B588:; return;
label_B589:; return;
label_B58A:; return;
label_B58B:; return;
label_B58C:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B595:; return;
label_B596:; return;
label_B599:; return;
label_B59B:; return;
label_B59D:; return;
label_B59E:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A9:; return;
label_B5AC:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B1:; return;
label_B5B4:; return;
label_B5B6:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C2:; return;
label_B5C4:; return;
label_B5C7:; return;
label_B5CA:; return;
label_B5CC:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D3:; return;
label_B5D4:; return;
label_B5D5:; return;
label_B5D7:; return;
label_B5DA:; return;
label_B5DC:; return;
label_B5DF:; return;
label_B5E2:; return;
label_B5E5:; return;
label_B5E8:; return;
label_B5E9:; return;
label_B5EC:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F2:; return;
label_B5F4:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FF:; return;
label_B600:; return;
label_B603:; return;
label_B606:; return;
label_B609:; return;
label_B60A:; return;
label_B60C:; return;
label_B60F:; return;
label_B612:; return;
label_B615:; return;
label_B618:; return;
label_B61B:; return;
label_B61C:; return;
label_B61E:; return;
label_B621:; return;
label_B624:; return;
label_B627:; return;
label_B62A:; return;
label_B62D:; return;
label_B62E:; return;
label_B62F:; return;
label_B631:; return;
label_B633:; return;
label_B636:; return;
label_B637:; return;
label_B639:; return;
label_B63C:; return;
label_B63F:; return;
label_B641:; return;
label_B644:; return;
label_B647:; return;
label_B649:; return;
label_B64C:; return;
label_B64F:; return;
label_B651:; return;
label_B654:; return;
label_B657:; return;
label_B65A:; return;
label_B65C:; return;
label_B65F:; return;
label_B661:; return;
label_B664:; return;
label_B665:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66E:; return;
label_B670:; return;
label_B672:; return;
label_B675:; return;
label_B677:; return;
label_B67A:; return;
label_B67D:; return;
label_B67F:; return;
label_B682:; return;
label_B683:; return;
label_B686:; return;
label_B688:; return;
label_B689:; return;
label_B68A:; return;
label_B68D:; return;
label_B68F:; return;
label_B690:; return;
label_B691:; return;
label_B693:; return;
label_B694:; return;
label_B696:; return;
label_B698:; return;
label_B69A:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A1:; return;
label_B6A4:; return;
label_B6A7:; return;
label_B6A9:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6B0:; return;
label_B6B2:; return;
label_B6B3:; return;
label_B6B4:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BA:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6CA:; return;
label_B6CC:; return;
label_B6CF:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DA:; return;
label_B6DC:; return;
label_B6DE:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E6:; return;
label_B6E8:; return;
label_B6EA:; return;
label_B6EC:; return;
label_B6EE:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FD:; return;
label_B6FF:; return;
label_B702:; return;
label_B703:; return;
label_B705:; return;
label_B708:; return;
label_B70B:; return;
label_B70E:; return;
label_B710:; return;
label_B713:; return;
label_B716:; return;
label_B717:; return;
label_B719:; return;
label_B71C:; return;
label_B71E:; return;
label_B721:; return;
label_B723:; return;
label_B725:; return;
label_B727:; return;
label_B728:; return;
label_B729:; return;
label_B72B:; return;
label_B72E:; return;
label_B72F:; return;
label_B731:; return;
label_B732:; return;
label_B735:; return;
label_B738:; return;
label_B73B:; return;
label_B73C:; return;
label_B73E:; return;
label_B741:; return;
label_B742:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B751:; return;
label_B754:; return;
label_B757:; return;
label_B75A:; return;
label_B75D:; return;
label_B760:; return;
label_B763:; return;
label_B766:; return;
label_B769:; return;
label_B76C:; return;
label_B76D:; return;
label_B76E:; return;
label_B771:; return;
label_B772:; return;
label_B773:; return;
label_B775:; return;
label_B778:; return;
label_B77B:; return;
label_B77C:; return;
label_B77F:; return;
label_B781:; return;
label_B784:; return;
label_B787:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78D:; return;
label_B790:; return;
label_B793:; return;
label_B796:; return;
label_B798:; return;
label_B79B:; return;
label_B79C:; return;
label_B79E:; return;
label_B79F:; return;
label_B7A2:; return;
label_B7A5:; return;
label_B7A8:; return;
label_B7AA:; return;
label_B7AD:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B4:; return;
label_B7B6:; return;
label_B7B7:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C7:; return;
label_B7CA:; return;
label_B7CC:; return;
label_B7CD:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D3:; return;
label_B7D6:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DE:; return;
label_B7DF:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E4:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EC:; return;
label_B7EE:; return;
label_B7EF:; return;
label_B7F1:; return;
label_B7F2:; return;
label_B7F5:; return;
label_B7F6:; return;
label_B7F8:; return;
label_B7F9:; return;
label_B7FB:; return;
label_B7FE:; return;
label_B800:; return;
label_B802:; return;
label_B804:; return;
label_B807:; return;
label_B808:; return;
label_B80B:; return;
label_B80D:; return;
label_B810:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B866:; return;
label_B868:; return;
label_B86B:; return;
label_B86D:; return;
label_B86E:; return;
label_B86F:; return;
label_B870:; return;
label_B872:; return;
label_B874:; return;
label_B876:; return;
label_B879:; return;
label_B87A:; return;
label_B87C:; return;
label_B87F:; return;
label_B882:; return;
label_B884:; return;
label_B886:; return;
label_B888:; return;
label_B88B:; return;
label_B88D:; return;
label_B88E:; return;
label_B890:; return;
label_B892:; return;
label_B894:; return;
label_B895:; return;
label_B896:; return;
label_B899:; return;
label_B89C:; return;
label_B89E:; return;
label_B8A0:; return;
label_B8A2:; return;
label_B8A4:; return;
label_B8A6:; return;
label_B8A7:; return;
label_B8A8:; return;
label_B8AA:; return;
label_B8AC:; return;
label_B8AE:; return;
label_B8B0:; return;
label_B8B3:; return;
label_B8B5:; return;
label_B8B8:; return;
label_B8BB:; return;
label_B8BC:; return;
label_B8BE:; return;
label_B8C0:; return;
label_B8C2:; return;
label_B8C4:; return;
label_B8C5:; return;
label_B8C7:; return;
label_B8CA:; return;
label_B8CB:; return;
label_B8CC:; return;
label_B8CE:; return;
label_B8D0:; return;
label_B8D2:; return;
label_B8D4:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DC:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E2:; return;
label_B8E4:; return;
label_B8E7:; return;
label_B8EA:; return;
label_B8EC:; return;
label_B8EE:; return;
label_B8F0:; return;
label_B8F2:; return;
label_B8F4:; return;
label_B8F6:; return;
label_B8F9:; return;
label_B8FB:; return;
label_B8FD:; return;
label_B900:; return;
label_B902:; return;
label_B904:; return;
label_B906:; return;
label_B908:; return;
label_B90B:; return;
label_B90E:; return;
label_B910:; return;
label_B911:; return;
label_B913:; return;
label_B916:; return;
label_B918:; return;
label_B91A:; return;
label_B91B:; return;
label_B91D:; return;
label_B920:; return;
label_B922:; return;
label_B925:; return;
label_B926:; return;
label_B928:; return;
label_B92A:; return;
label_B92C:; return;
label_B92E:; return;
label_B931:; return;
label_B933:; return;
label_B936:; return;
label_B939:; return;
label_B93B:; return;
label_B93D:; return;
label_B93E:; return;
label_B93F:; return;
label_B940:; return;
label_B941:; return;
label_B942:; return;
label_B943:; return;
label_B946:; return;
label_B947:; return;
label_B94A:; return;
label_B94B:; return;
label_B94E:; return;
label_B950:; return;
label_B953:; return;
label_B955:; return;
label_B956:; return;
label_B958:; return;
label_B95A:; return;
label_B95C:; return;
label_B95E:; return;
label_B95F:; return;
label_B960:; return;
label_B963:; return;
label_B964:; return;
label_B965:; return;
label_B966:; return;
label_B968:; return;
label_B96A:; return;
label_B96D:; return;
label_B96F:; return;
label_B972:; return;
label_B974:; return;
label_B976:; return;
label_B979:; return;
label_B97B:; return;
label_B97E:; return;
label_B980:; return;
label_B982:; return;
label_B985:; return;
label_B988:; return;
label_B989:; return;
label_B98A:; return;
label_B98C:; return;
label_B98E:; return;
label_B991:; return;
label_B993:; return;
label_B995:; return;
label_B998:; return;
label_B99A:; return;
label_B99D:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A1:; return;
label_B9A4:; return;
label_B9A5:; return;
label_B9A8:; return;
label_B9A9:; return;
label_B9AB:; return;
label_B9AD:; return;
label_B9B0:; return;
label_B9B2:; return;
label_B9B3:; return;
label_B9B6:; return;
label_B9B7:; return;
label_B9BA:; return;
label_B9BB:; return;
label_B9BC:; return;
label_B9BE:; return;
label_B9C1:; return;
label_B9C2:; return;
label_B9C3:; return;
label_B9C5:; return;
label_B9C8:; return;
label_B9CA:; return;
label_B9CD:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D2:; return;
label_B9D5:; return;
label_B9D7:; return;
label_B9D8:; return;
label_B9DB:; return;
}

void func_85FB_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85FB_b19");
#endif
label_85FB:;
    /* $85FB: 20 */ nes_instruction_boundary(0x85FB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05FD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85FB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85FE:;
    /* $85FE: A6 */ nes_instruction_boundary(0x85FE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8600:;
    /* $8600: 85 */ nes_instruction_boundary(0x8600, 3); nes_write(0x00, g_cpu.A);
label_8602:;
    /* $8602: A8 */ nes_instruction_boundary(0x8602, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8603:;
    /* $8603: B9 */ nes_instruction_boundary(0x8603, 4); g_cpu.A = nes_read((0xA61D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8606:;
    /* $8606: 9D */ nes_instruction_boundary(0x8606, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8609:;
    /* $8609: BD */ nes_instruction_boundary(0x8609, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_860C:;
    /* $860C: 0A */ nes_instruction_boundary(0x860C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 18 */ nes_instruction_boundary(0x860D, 2); g_cpu.C = 0;
label_860E:;
    /* $860E: 65 */ nes_instruction_boundary(0x860E, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8610:;
    /* $8610: A8 */ nes_instruction_boundary(0x8610, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8611:;
    /* $8611: B9 */ nes_instruction_boundary(0x8611, 4); g_cpu.A = nes_read((0xA61F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8614:;
    /* $8614: 9D */ nes_instruction_boundary(0x8614, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8617:;
    /* $8617: A9 */ nes_instruction_boundary(0x8617, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8619:;
    /* $8619: 9D */ nes_instruction_boundary(0x8619, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861C:;
    /* $861C: 60 */ nes_instruction_boundary(0x861C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85EF_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85EF_b19");
#endif
label_85EF:;
    /* $85EF: 98 */ nes_instruction_boundary(0x85EF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_85F0:;
    /* $85F0: 9D */ nes_instruction_boundary(0x85F0, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_85F3:;
    /* $85F3: 60 */ nes_instruction_boundary(0x85F3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85B1_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85B1_b19");
#endif
label_85B1:;
    /* $85B1: 85 */ nes_instruction_boundary(0x85B1, 3); nes_write(0x20, g_cpu.A);
label_85B3:;
    /* $85B3: D8 */ nes_instruction_boundary(0x85B3, 2); g_cpu.D = 0;
label_85B4:;
    /* $85B4: 97 */ nes_instruction_boundary(0x85B4, 4); nes_write((0xB0 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_85B6:;
    /* $85B6: 01 */ nes_instruction_boundary(0x85B6, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85B8:;
    /* $85B8: A9 */ nes_instruction_boundary(0x85B8, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_85BA:;
    /* $85BA: 20 */ nes_instruction_boundary(0x85BA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85BD:;
    /* $85BD: A0 */ nes_instruction_boundary(0x85BD, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_85BF:;
    /* $85BF: 4C */ nes_instruction_boundary(0x85BF, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_8540_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8540_b19");
#endif
label_8540:;
    /* $8540: CA */ nes_instruction_boundary(0x8540, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8541:;
    /* $8541: ED */ nes_instruction_boundary(0x8541, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8544:;
    /* $8544: 85 */ nes_instruction_boundary(0x8544, 3); nes_write(0x11, g_cpu.A);
label_8546:;
    /* $8546: 20 */ nes_instruction_boundary(0x8546, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0548); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8546, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8549:;
    /* $8549: D0 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.Z) goto label_8552;
label_854B:;
    /* $854B: A5 */ nes_instruction_boundary(0x854B, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_854D:;
    /* $854D: D9 */ nes_instruction_boundary(0x854D, 4); { uint8_t m=nes_read((0xA55A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8550:;
    /* $8550: 90 */ nes_instruction_boundary(0x8550, 2); if (!g_cpu.C) goto label_8553;
label_8552:;
    /* $8552: 60 */ nes_instruction_boundary(0x8552, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8553:;
    /* $8553: A0 */ nes_instruction_boundary(0x8553, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8555:;
    /* $8555: 4C */ nes_instruction_boundary(0x8555, 3); nes_cpu_instruction_boundary(0xA469, 2); call_by_address_tail(0xA469, 19); return;
}

void func_85F9_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85F9_b19");
#endif
label_85F9:;
    /* $85F9: A9 */ nes_instruction_boundary(0x85F9, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_85FB:;
    /* $85FB: 20 */ nes_instruction_boundary(0x85FB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05FD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85FB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85FE:;
    /* $85FE: A6 */ nes_instruction_boundary(0x85FE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8600:;
    /* $8600: 85 */ nes_instruction_boundary(0x8600, 3); nes_write(0x00, g_cpu.A);
label_8602:;
    /* $8602: A8 */ nes_instruction_boundary(0x8602, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8603:;
    /* $8603: B9 */ nes_instruction_boundary(0x8603, 4); g_cpu.A = nes_read((0xA61D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8606:;
    /* $8606: 9D */ nes_instruction_boundary(0x8606, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8609:;
    /* $8609: BD */ nes_instruction_boundary(0x8609, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_860C:;
    /* $860C: 0A */ nes_instruction_boundary(0x860C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 18 */ nes_instruction_boundary(0x860D, 2); g_cpu.C = 0;
label_860E:;
    /* $860E: 65 */ nes_instruction_boundary(0x860E, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8610:;
    /* $8610: A8 */ nes_instruction_boundary(0x8610, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8611:;
    /* $8611: B9 */ nes_instruction_boundary(0x8611, 4); g_cpu.A = nes_read((0xA61F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8614:;
    /* $8614: 9D */ nes_instruction_boundary(0x8614, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8617:;
    /* $8617: A9 */ nes_instruction_boundary(0x8617, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8619:;
    /* $8619: 9D */ nes_instruction_boundary(0x8619, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861C:;
    /* $861C: 60 */ nes_instruction_boundary(0x861C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA03_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA03_b19");
#endif
label_AA03:;
    /* $AA03: A8 */ nes_instruction_boundary(0xAA03, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA04:;
    /* $AA04: A8 */ nes_instruction_boundary(0xAA04, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA05:;
    /* $AA05: A8 */ nes_instruction_boundary(0xAA05, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA06:;
    /* $AA06: A8 */ nes_instruction_boundary(0xAA06, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA07:;
    /* $AA07: A8 */ nes_instruction_boundary(0xAA07, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA08:;
    /* $AA08: A8 */ nes_instruction_boundary(0xAA08, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA09:;
    /* $AA09: A8 */ nes_instruction_boundary(0xAA09, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA0A:;
    /* $AA0A: A8 */ nes_instruction_boundary(0xAA0A, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA0B:;
    /* $AA0B: A8 */ nes_instruction_boundary(0xAA0B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA0C:;
    /* $AA0C: A8 */ nes_instruction_boundary(0xAA0C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA0D:;
    /* $AA0D: A8 */ nes_instruction_boundary(0xAA0D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA0E:;
    /* $AA0E: A8 */ nes_instruction_boundary(0xAA0E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA0F:;
    /* $AA0F: A8 */ nes_instruction_boundary(0xAA0F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA10:;
    /* $AA10: A8 */ nes_instruction_boundary(0xAA10, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA11:;
    /* $AA11: A8 */ nes_instruction_boundary(0xAA11, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA12:;
    /* $AA12: A8 */ nes_instruction_boundary(0xAA12, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA13:;
    /* $AA13: A8 */ nes_instruction_boundary(0xAA13, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA14:;
    /* $AA14: A8 */ nes_instruction_boundary(0xAA14, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA15:;
    /* $AA15: A8 */ nes_instruction_boundary(0xAA15, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA16:;
    /* $AA16: A8 */ nes_instruction_boundary(0xAA16, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA17:;
    /* $AA17: A8 */ nes_instruction_boundary(0xAA17, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA18:;
    /* $AA18: A8 */ nes_instruction_boundary(0xAA18, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA19:;
    /* $AA19: A8 */ nes_instruction_boundary(0xAA19, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA1A:;
    /* $AA1A: A8 */ nes_instruction_boundary(0xAA1A, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA1B:;
    /* $AA1B: A8 */ nes_instruction_boundary(0xAA1B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA1C:;
    /* $AA1C: 20 */ nes_instruction_boundary(0xAA1C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7AE, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA1F:;
    /* $AA1F: D0 */ nes_instruction_boundary(0xAA1F, 2); if (!g_cpu.Z) goto label_AA2B;
label_AA21:;
    /* $AA21: A9 */ nes_instruction_boundary(0xAA21, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AA23:;
    /* $AA23: A0 */ nes_instruction_boundary(0xAA23, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_AA25:;
    /* $AA25: 20 */ nes_instruction_boundary(0xAA25, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A27); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA25, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA28:;
    /* $AA28: 90 */ nes_instruction_boundary(0xAA28, 2); if (!g_cpu.C) goto label_AA2B;
label_AA2A:;
    /* $AA2A: 60 */ nes_instruction_boundary(0xAA2A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA2B:;
    /* $AA2B: 4C */ nes_instruction_boundary(0xAA2B, 3); nes_cpu_instruction_boundary(0xB632, 2); call_by_address_tail(0xB632, 19); return;
}

void func_85D7_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85D7_b19");
#endif
label_85D7:;
    /* $85D7: 60 */ nes_instruction_boundary(0x85D7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9327_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9327_b19");
#endif
label_9327:;
    /* $9327: 20 */ nes_instruction_boundary(0x9327, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1329); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9327, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_932A:;
    /* $932A: A9 */ nes_instruction_boundary(0x932A, 2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_932C:;
    /* $932C: A2 */ nes_instruction_boundary(0x932C, 2); g_cpu.X = 0x90; FLAG_NZ(g_cpu.X);
label_932E:;
    /* $932E: 20 */ nes_instruction_boundary(0x932E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1330); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x932E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9331:;
    /* $9331: A6 */ nes_instruction_boundary(0x9331, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9333:;
    /* $9333: BD */ nes_instruction_boundary(0x9333, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9336:;
    /* $9336: C9 */ nes_instruction_boundary(0x9336, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9338:;
    /* $9338: F0 */ nes_instruction_boundary(0x9338, 2); if (g_cpu.Z) goto label_939A;
label_933A:;
    /* $933A: 20 */ nes_instruction_boundary(0x933A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x133C); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 19)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x933A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_933D:;
    /* $933D: B0 */ nes_instruction_boundary(0x933D, 2); if (g_cpu.C) goto label_9347;
label_933F:;
    /* $933F: A9 */ nes_instruction_boundary(0x933F, 2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_9341:;
    /* $9341: 20 */ nes_instruction_boundary(0x9341, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1343); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9341, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9344:;
    /* $9344: 4C */ nes_instruction_boundary(0x9344, 3); nes_cpu_instruction_boundary(0xB351, 2); call_by_address_tail(0xB351, 19); return;
label_9347:;
    /* $9347: A6 */ nes_instruction_boundary(0x9347, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9349:;
    /* $9349: A9 */ nes_instruction_boundary(0x9349, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_934B:;
    /* $934B: 9D */ nes_instruction_boundary(0x934B, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_934E:;
    /* $934E: 9D */ nes_instruction_boundary(0x934E, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9351:;
    /* $9351: A6 */ nes_instruction_boundary(0x9351, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9353:;
    /* $9353: BD */ nes_instruction_boundary(0x9353, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9356:;
    /* $9356: F0 */ nes_instruction_boundary(0x9356, 2); if (g_cpu.Z) goto label_93BB;
label_9358:;
    /* $9358: C9 */ nes_instruction_boundary(0x9358, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_935A:;
    /* $935A: F0 */ nes_instruction_boundary(0x935A, 2); if (g_cpu.Z) goto label_9381;
label_935C:;
    /* $935C: C9 */ nes_instruction_boundary(0x935C, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_935E:;
    /* $935E: F0 */ nes_instruction_boundary(0x935E, 2); if (g_cpu.Z) goto label_939A;
label_9360:;
    /* $9360: A6 */ nes_instruction_boundary(0x9360, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9362:;
    /* $9362: FE */ nes_instruction_boundary(0x9362, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9365:;
    /* $9365: BD */ nes_instruction_boundary(0x9365, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9368:;
    /* $9368: 29 */ nes_instruction_boundary(0x9368, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_936A:;
    /* $936A: F0 */ nes_instruction_boundary(0x936A, 2); if (g_cpu.Z) goto label_9380;
label_936C:;
    /* $936C: A9 */ nes_instruction_boundary(0x936C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_936E:;
    /* $936E: 9D */ nes_instruction_boundary(0x936E, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9371:;
    /* $9371: FE */ nes_instruction_boundary(0x9371, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9374:;
    /* $9374: BD */ nes_instruction_boundary(0x9374, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9377:;
    /* $9377: C9 */ nes_instruction_boundary(0x9377, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_9379:;
    /* $9379: 90 */ nes_instruction_boundary(0x9379, 2); if (!g_cpu.C) goto label_9380;
label_937B:;
    /* $937B: A9 */ nes_instruction_boundary(0x937B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_937D:;
    /* $937D: 9D */ nes_instruction_boundary(0x937D, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9380:;
    /* $9380: 60 */ nes_instruction_boundary(0x9380, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9381:;
    /* $9381: 20 */ nes_instruction_boundary(0x9381, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1383); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 19)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9381, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9384:;
    /* $9384: B0 */ nes_instruction_boundary(0x9384, 2); if (g_cpu.C) goto label_938D;
label_9386:;
    /* $9386: A6 */ nes_instruction_boundary(0x9386, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9388:;
    /* $9388: A9 */ nes_instruction_boundary(0x9388, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_938A:;
    /* $938A: 9D */ nes_instruction_boundary(0x938A, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_938D:;
    /* $938D: 29 */ nes_instruction_boundary(0x938D, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_938F:;
    /* $938F: F0 */ nes_instruction_boundary(0x938F, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x9380, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9380;
    }
label_9391:;
    /* $9391: 20 */ nes_instruction_boundary(0x9391, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1393); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90A3, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9391, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9394:;
    /* $9394: 20 */ nes_instruction_boundary(0x9394, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1396); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9394, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9397:;
    /* $9397: 4C */ nes_instruction_boundary(0x9397, 3); nes_cpu_instruction_boundary(0xB380, 2); call_by_address_tail(0xB380, 19); return;
label_939A:;
    /* $939A: A9 */ nes_instruction_boundary(0x939A, 2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_939C:;
    /* $939C: 20 */ nes_instruction_boundary(0x939C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x139E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x939C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_939F:;
    /* $939F: 20 */ nes_instruction_boundary(0x939F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13A1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x939F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93A2:;
    /* $93A2: 08 */ nes_instruction_boundary(0x93A2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_93A3:;
    /* $93A3: A6 */ nes_instruction_boundary(0x93A3, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_93A5:;
    /* $93A5: 29 */ nes_instruction_boundary(0x93A5, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_93A7:;
    /* $93A7: F0 */ nes_instruction_boundary(0x93A7, 2); if (g_cpu.Z) goto label_93AC;
label_93A9:;
    /* $93A9: 20 */ nes_instruction_boundary(0x93A9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13AB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9436, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93A9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93AC:;
    /* $93AC: 28 */ nes_instruction_boundary(0x93AC, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_93AD:;
    /* $93AD: 90 */ nes_instruction_boundary(0x93AD, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x9380, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9380;
    }
label_93AF:;
    /* $93AF: A9 */ nes_instruction_boundary(0x93AF, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_93B1:;
    /* $93B1: 20 */ nes_instruction_boundary(0x93B1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93B4:;
    /* $93B4: A9 */ nes_instruction_boundary(0x93B4, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_93B6:;
    /* $93B6: 9D */ nes_instruction_boundary(0x93B6, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_93B9:;
    /* $93B9: D0 */ nes_instruction_boundary(0x93B9, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9380, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9380;
    }
label_93BB:;
    /* $93BB: BD */ nes_instruction_boundary(0x93BB, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93BE:;
    /* $93BE: F0 */ nes_instruction_boundary(0x93BE, 2); if (g_cpu.Z) goto label_93C8;
label_93C0:;
    /* $93C0: DE */ nes_instruction_boundary(0x93C0, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93C3:;
    /* $93C3: BD */ nes_instruction_boundary(0x93C3, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93C6:;
    /* $93C6: D0 */ nes_instruction_boundary(0x93C6, 2); if (!g_cpu.Z) goto label_940A;
label_93C8:;
    /* $93C8: 20 */ nes_instruction_boundary(0x93C8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93CB:;
    /* $93CB: A5 */ nes_instruction_boundary(0x93CB, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_93CD:;
    /* $93CD: D0 */ nes_instruction_boundary(0x93CD, 2); if (!g_cpu.Z) goto label_940A;
label_93CF:;
    /* $93CF: A5 */ nes_instruction_boundary(0x93CF, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_93D1:;
    /* $93D1: C9 */ nes_instruction_boundary(0x93D1, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_93D3:;
    /* $93D3: B0 */ nes_instruction_boundary(0x93D3, 2); if (g_cpu.C) goto label_940A;
label_93D5:;
    /* $93D5: BD */ nes_instruction_boundary(0x93D5, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93D8:;
    /* $93D8: D0 */ nes_instruction_boundary(0x93D8, 2); if (!g_cpu.Z) goto label_93E1;
label_93DA:;
    /* $93DA: A9 */ nes_instruction_boundary(0x93DA, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_93DC:;
    /* $93DC: 20 */ nes_instruction_boundary(0x93DC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13DE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93DC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93DF:;
    /* $93DF: F0 */ nes_instruction_boundary(0x93DF, 2); if (g_cpu.Z) goto label_93F5;
label_93E1:;
    /* $93E1: FE */ nes_instruction_boundary(0x93E1, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_93E4:;
    /* $93E4: BD */ nes_instruction_boundary(0x93E4, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_93E7:;
    /* $93E7: C9 */ nes_instruction_boundary(0x93E7, 2); { int r=g_cpu.A-0x21; g_cpu.C=(g_cpu.A>=0x21)?1:0; FLAG_NZ(r&0xFF); }
label_93E9:;
    /* $93E9: D0 */ nes_instruction_boundary(0x93E9, 2); if (!g_cpu.Z) goto label_9411;
label_93EB:;
    /* $93EB: A9 */ nes_instruction_boundary(0x93EB, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_93ED:;
    /* $93ED: 9D */ nes_instruction_boundary(0x93ED, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_93F0:;
    /* $93F0: 20 */ nes_instruction_boundary(0x93F0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x93F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_93F3:;
    /* $93F3: F0 */ nes_instruction_boundary(0x93F3, 2); if (g_cpu.Z) goto label_9411;
label_93F5:;
    /* $93F5: A9 */ nes_instruction_boundary(0x93F5, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_93F7:;
    /* $93F7: A6 */ nes_instruction_boundary(0x93F7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_93F9:;
    /* $93F9: 9D */ nes_instruction_boundary(0x93F9, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_93FC:;
    /* $93FC: A9 */ nes_instruction_boundary(0x93FC, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_93FE:;
    /* $93FE: 9D */ nes_instruction_boundary(0x93FE, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9401:;
    /* $9401: 9D */ nes_instruction_boundary(0x9401, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9404:;
    /* $9404: A9 */ nes_instruction_boundary(0x9404, 2); g_cpu.A = 0xF0; FLAG_NZ(g_cpu.A);
label_9406:;
    /* $9406: 9D */ nes_instruction_boundary(0x9406, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9409:;
    /* $9409: 60 */ nes_instruction_boundary(0x9409, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_940A:;
    /* $940A: A6 */ nes_instruction_boundary(0x940A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_940C:;
    /* $940C: A9 */ nes_instruction_boundary(0x940C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_940E:;
    /* $940E: 9D */ nes_instruction_boundary(0x940E, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9411:;
    /* $9411: A6 */ nes_instruction_boundary(0x9411, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9413:;
    /* $9413: FE */ nes_instruction_boundary(0x9413, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9416:;
    /* $9416: BD */ nes_instruction_boundary(0x9416, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9419:;
    /* $9419: C9 */ nes_instruction_boundary(0x9419, 2); { int r=g_cpu.A-0x4B; g_cpu.C=(g_cpu.A>=0x4B)?1:0; FLAG_NZ(r&0xFF); }
label_941B:;
    /* $941B: F0 */ nes_instruction_boundary(0x941B, 2); if (g_cpu.Z) goto label_942B;
label_941D:;
    /* $941D: C9 */ nes_instruction_boundary(0x941D, 2); { int r=g_cpu.A-0x5A; g_cpu.C=(g_cpu.A>=0x5A)?1:0; FLAG_NZ(r&0xFF); }
label_941F:;
    /* $941F: F0 */ nes_instruction_boundary(0x941F, 2); if (g_cpu.Z) goto label_942B;
label_9421:;
    /* $9421: C9 */ nes_instruction_boundary(0x9421, 2); { int r=g_cpu.A-0x69; g_cpu.C=(g_cpu.A>=0x69)?1:0; FLAG_NZ(r&0xFF); }
label_9423:;
    /* $9423: F0 */ nes_instruction_boundary(0x9423, 2); if (g_cpu.Z) goto label_942B;
label_9425:;
    /* $9425: C9 */ nes_instruction_boundary(0x9425, 2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_9427:;
    /* $9427: F0 */ nes_instruction_boundary(0x9427, 2); if (g_cpu.Z) goto label_943D;
label_9429:;
    /* $9429: D0 */ nes_instruction_boundary(0x9429, 2); if (!g_cpu.Z) goto label_9449;
label_942B:;
    /* $942B: A9 */ nes_instruction_boundary(0x942B, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_942D:;
    /* $942D: A6 */ nes_instruction_boundary(0x942D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_942F:;
    /* $942F: BC */ nes_instruction_boundary(0x942F, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9432:;
    /* $9432: F0 */ nes_instruction_boundary(0x9432, 2); if (g_cpu.Z) goto label_9436;
label_9434:;
    /* $9434: A9 */ nes_instruction_boundary(0x9434, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_9436:;
    /* $9436: 20 */ nes_instruction_boundary(0x9436, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1438); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9436, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9439:;
    /* $9439: C9 */ nes_instruction_boundary(0x9439, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_943B:;
    /* $943B: D0 */ nes_instruction_boundary(0x943B, 2); if (!g_cpu.Z) goto label_9449;
label_943D:;
    /* $943D: A6 */ nes_instruction_boundary(0x943D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_943F:;
    /* $943F: A9 */ nes_instruction_boundary(0x943F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9441:;
    /* $9441: 9D */ nes_instruction_boundary(0x9441, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9444:;
    /* $9444: A9 */ nes_instruction_boundary(0x9444, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9446:;
    /* $9446: 9D */ nes_instruction_boundary(0x9446, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9449:;
    /* $9449: 60 */ nes_instruction_boundary(0x9449, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8BB9_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BB9_b19");
#endif
label_8BB9:;
    /* $8BB9: A9 */ nes_instruction_boundary(0x8BB9, 2); g_cpu.A = 0xE4; FLAG_NZ(g_cpu.A);
label_8BBB:;
    /* $8BBB: A2 */ nes_instruction_boundary(0x8BBB, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_8BBD:;
    /* $8BBD: 20 */ nes_instruction_boundary(0x8BBD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BBF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BBD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BC0:;
    /* $8BC0: A6 */ nes_instruction_boundary(0x8BC0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8BC2:;
    /* $8BC2: BD */ nes_instruction_boundary(0x8BC2, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BC5:;
    /* $8BC5: F0 */ nes_instruction_boundary(0x8BC5, 2); if (g_cpu.Z) goto label_8BCF;
label_8BC7:;
    /* $8BC7: DE */ nes_instruction_boundary(0x8BC7, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BCA:;
    /* $8BCA: D0 */ nes_instruction_boundary(0x8BCA, 2); if (!g_cpu.Z) goto label_8BCF;
label_8BCC:;
    /* $8BCC: DE */ nes_instruction_boundary(0x8BCC, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BCF:;
    /* $8BCF: 20 */ nes_instruction_boundary(0x8BCF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BD1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D1, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BCF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BD2:;
    /* $8BD2: A5 */ nes_instruction_boundary(0x8BD2, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8BD4:;
    /* $8BD4: 30 */ nes_instruction_boundary(0x8BD4, 2); if (g_cpu.N) goto label_8BF9;
label_8BD6:;
    /* $8BD6: 20 */ nes_instruction_boundary(0x8BD6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BD8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAD6F, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BD6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BD9:;
    /* $8BD9: A6 */ nes_instruction_boundary(0x8BD9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8BDB:;
    /* $8BDB: BD */ nes_instruction_boundary(0x8BDB, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BDE:;
    /* $8BDE: 0A */ nes_instruction_boundary(0x8BDE, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8BDF:;
    /* $8BDF: AA */ nes_instruction_boundary(0x8BDF, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8BE0:;
    /* $8BE0: BD */ nes_instruction_boundary(0x8BE0, 4); g_cpu.A = nes_read((0xABFA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BE3:;
    /* $8BE3: BC */ nes_instruction_boundary(0x8BE3, 4); g_cpu.Y = nes_read((0xABFB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8BE6:;
    /* $8BE6: 20 */ nes_instruction_boundary(0x8BE6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BE6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BE9:;
    /* $8BE9: 20 */ nes_instruction_boundary(0x8BE9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BEB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8829, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BE9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BEC:;
    /* $8BEC: 20 */ nes_instruction_boundary(0x8BEC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BEE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAF45, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BEC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BEF:;
    /* $8BEF: A9 */ nes_instruction_boundary(0x8BEF, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8BF1:;
    /* $8BF1: 9D */ nes_instruction_boundary(0x8BF1, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8BF4:;
    /* $8BF4: A9 */ nes_instruction_boundary(0x8BF4, 2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_8BF6:;
    /* $8BF6: 9D */ nes_instruction_boundary(0x8BF6, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8BF9:;
    /* $8BF9: 60 */ nes_instruction_boundary(0x8BF9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8BD9_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BD9_b19");
#endif
label_8BD9:;
    /* $8BD9: A6 */ nes_instruction_boundary(0x8BD9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8BDB:;
    /* $8BDB: BD */ nes_instruction_boundary(0x8BDB, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BDE:;
    /* $8BDE: 0A */ nes_instruction_boundary(0x8BDE, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8BDF:;
    /* $8BDF: AA */ nes_instruction_boundary(0x8BDF, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8BE0:;
    /* $8BE0: BD */ nes_instruction_boundary(0x8BE0, 4); g_cpu.A = nes_read((0xABFA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BE3:;
    /* $8BE3: BC */ nes_instruction_boundary(0x8BE3, 4); g_cpu.Y = nes_read((0xABFB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8BE6:;
    /* $8BE6: 20 */ nes_instruction_boundary(0x8BE6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BE6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BE9:;
    /* $8BE9: 20 */ nes_instruction_boundary(0x8BE9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BEB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8829, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BE9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BEC:;
    /* $8BEC: 20 */ nes_instruction_boundary(0x8BEC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BEE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAF45, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BEC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BEF:;
    /* $8BEF: A9 */ nes_instruction_boundary(0x8BEF, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8BF1:;
    /* $8BF1: 9D */ nes_instruction_boundary(0x8BF1, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8BF4:;
    /* $8BF4: A9 */ nes_instruction_boundary(0x8BF4, 2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_8BF6:;
    /* $8BF6: 9D */ nes_instruction_boundary(0x8BF6, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8BF9:;
    /* $8BF9: 60 */ nes_instruction_boundary(0x8BF9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8C81_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C81_b19");
#endif
label_8C81:;
    /* $8C81: A9 */ nes_instruction_boundary(0x8C81, 2); g_cpu.A = 0xE4; FLAG_NZ(g_cpu.A);
label_8C83:;
    /* $8C83: A2 */ nes_instruction_boundary(0x8C83, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_8C85:;
    /* $8C85: 20 */ nes_instruction_boundary(0x8C85, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C87); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C85, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C88:;
    /* $8C88: 20 */ nes_instruction_boundary(0x8C88, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C8A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9302, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C88, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C8B:;
    /* $8C8B: DE */ nes_instruction_boundary(0x8C8B, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C8E:;
    /* $8C8E: BD */ nes_instruction_boundary(0x8C8E, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C91:;
    /* $8C91: C9 */ nes_instruction_boundary(0x8C91, 2); { int r=g_cpu.A-0x14; g_cpu.C=(g_cpu.A>=0x14)?1:0; FLAG_NZ(r&0xFF); }
label_8C93:;
    /* $8C93: D0 */ nes_instruction_boundary(0x8C93, 2); if (!g_cpu.Z) goto label_8CE1;
label_8C95:;
    /* $8C95: 20 */ nes_instruction_boundary(0x8C95, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C97); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90FB, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C95, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C98:;
    /* $8C98: A5 */ nes_instruction_boundary(0x8C98, 3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_8C9A:;
    /* $8C9A: D0 */ nes_instruction_boundary(0x8C9A, 2); if (!g_cpu.Z) goto label_8CA2;
label_8C9C:;
    /* $8C9C: A5 */ nes_instruction_boundary(0x8C9C, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8C9E:;
    /* $8C9E: C9 */ nes_instruction_boundary(0x8C9E, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_8CA0:;
    /* $8CA0: 90 */ nes_instruction_boundary(0x8CA0, 2); if (!g_cpu.C) goto label_8CE1;
label_8CA2:;
    /* $8CA2: A5 */ nes_instruction_boundary(0x8CA2, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_8CA4:;
    /* $8CA4: D0 */ nes_instruction_boundary(0x8CA4, 2); if (!g_cpu.Z) goto label_8CC5;
label_8CA6:;
    /* $8CA6: BD */ nes_instruction_boundary(0x8CA6, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CA9:;
    /* $8CA9: 10 */ nes_instruction_boundary(0x8CA9, 2); if (!g_cpu.N) goto label_8CB8;
label_8CAB:;
    /* $8CAB: A9 */ nes_instruction_boundary(0x8CAB, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8CAD:;
    /* $8CAD: 9D */ nes_instruction_boundary(0x8CAD, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CB0:;
    /* $8CB0: A9 */ nes_instruction_boundary(0x8CB0, 2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_8CB2:;
    /* $8CB2: 9D */ nes_instruction_boundary(0x8CB2, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CB5:;
    /* $8CB5: 4C */ nes_instruction_boundary(0x8CB5, 3); nes_cpu_instruction_boundary(0xACE1, 2); call_by_address_tail(0xACE1, 19); return;
label_8CB8:;
    /* $8CB8: A9 */ nes_instruction_boundary(0x8CB8, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8CBA:;
    /* $8CBA: 9D */ nes_instruction_boundary(0x8CBA, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CBD:;
    /* $8CBD: A9 */ nes_instruction_boundary(0x8CBD, 2); g_cpu.A = 0xF3; FLAG_NZ(g_cpu.A);
label_8CBF:;
    /* $8CBF: 9D */ nes_instruction_boundary(0x8CBF, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CC2:;
    /* $8CC2: 4C */ nes_instruction_boundary(0x8CC2, 3); nes_cpu_instruction_boundary(0xACE1, 2); call_by_address_tail(0xACE1, 19); return;
label_8CC5:;
    /* $8CC5: BD */ nes_instruction_boundary(0x8CC5, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CC8:;
    /* $8CC8: 30 */ nes_instruction_boundary(0x8CC8, 2); if (g_cpu.N) goto label_8CD7;
label_8CCA:;
    /* $8CCA: A9 */ nes_instruction_boundary(0x8CCA, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8CCC:;
    /* $8CCC: 9D */ nes_instruction_boundary(0x8CCC, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CCF:;
    /* $8CCF: A9 */ nes_instruction_boundary(0x8CCF, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_8CD1:;
    /* $8CD1: 9D */ nes_instruction_boundary(0x8CD1, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CD4:;
    /* $8CD4: 4C */ nes_instruction_boundary(0x8CD4, 3); nes_cpu_instruction_boundary(0xACE1, 2); call_by_address_tail(0xACE1, 19); return;
label_8CD7:;
    /* $8CD7: A9 */ nes_instruction_boundary(0x8CD7, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8CD9:;
    /* $8CD9: 9D */ nes_instruction_boundary(0x8CD9, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CDC:;
    /* $8CDC: A9 */ nes_instruction_boundary(0x8CDC, 2); g_cpu.A = 0x0D; FLAG_NZ(g_cpu.A);
label_8CDE:;
    /* $8CDE: 9D */ nes_instruction_boundary(0x8CDE, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CE1:;
    /* $8CE1: BD */ nes_instruction_boundary(0x8CE1, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE4:;
    /* $8CE4: D0 */ nes_instruction_boundary(0x8CE4, 2); if (!g_cpu.Z) goto label_8CF7;
label_8CE6:;
    /* $8CE6: BD */ nes_instruction_boundary(0x8CE6, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE9:;
    /* $8CE9: 49 */ nes_instruction_boundary(0x8CE9, 2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_8CEB:;
    /* $8CEB: 9D */ nes_instruction_boundary(0x8CEB, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CEE:;
    /* $8CEE: A8 */ nes_instruction_boundary(0x8CEE, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8CEF:;
    /* $8CEF: A9 */ nes_instruction_boundary(0x8CEF, 2); g_cpu.A = 0x28; FLAG_NZ(g_cpu.A);
label_8CF1:;
    /* $8CF1: 9D */ nes_instruction_boundary(0x8CF1, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CF4:;
    /* $8CF4: 20 */ nes_instruction_boundary(0x8CF4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAD33, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CF7:;
    /* $8CF7: 60 */ nes_instruction_boundary(0x8CF7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8CF8_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CF8_b19");
#endif
label_8CF8:;
    /* $8CF8: A9 */ nes_instruction_boundary(0x8CF8, 2); g_cpu.A = 0xE4; FLAG_NZ(g_cpu.A);
label_8CFA:;
    /* $8CFA: A2 */ nes_instruction_boundary(0x8CFA, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_8CFC:;
    /* $8CFC: 20 */ nes_instruction_boundary(0x8CFC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CFE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CFC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CFF:;
    /* $8CFF: 20 */ nes_instruction_boundary(0x8CFF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D01); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9302, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CFF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D02:;
    /* $8D02: BD */ nes_instruction_boundary(0x8D02, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D05:;
    /* $8D05: 30 */ nes_instruction_boundary(0x8D05, 2); if (g_cpu.N) goto label_8D2F;
label_8D07:;
    /* $8D07: DE */ nes_instruction_boundary(0x8D07, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D0A:;
    /* $8D0A: D0 */ nes_instruction_boundary(0x8D0A, 2); if (!g_cpu.Z) goto label_8D2F;
label_8D0C:;
    /* $8D0C: BD */ nes_instruction_boundary(0x8D0C, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0F:;
    /* $8D0F: 49 */ nes_instruction_boundary(0x8D0F, 2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_8D11:;
    /* $8D11: 9D */ nes_instruction_boundary(0x8D11, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D14:;
    /* $8D14: A8 */ nes_instruction_boundary(0x8D14, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8D15:;
    /* $8D15: DE */ nes_instruction_boundary(0x8D15, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D18:;
    /* $8D18: 10 */ nes_instruction_boundary(0x8D18, 2); if (!g_cpu.N) goto label_8D28;
label_8D1A:;
    /* $8D1A: 98 */ nes_instruction_boundary(0x8D1A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8D1B:;
    /* $8D1B: D0 */ nes_instruction_boundary(0x8D1B, 2); if (!g_cpu.Z) goto label_8D22;
label_8D1D:;
    /* $8D1D: FE */ nes_instruction_boundary(0x8D1D, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D20:;
    /* $8D20: 10 */ nes_instruction_boundary(0x8D20, 2); if (!g_cpu.N) goto label_8D28;
label_8D22:;
    /* $8D22: A9 */ nes_instruction_boundary(0x8D22, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D24:;
    /* $8D24: 9D */ nes_instruction_boundary(0x8D24, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D27:;
    /* $8D27: 60 */ nes_instruction_boundary(0x8D27, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8D28:;
    /* $8D28: A9 */ nes_instruction_boundary(0x8D28, 2); g_cpu.A = 0x28; FLAG_NZ(g_cpu.A);
label_8D2A:;
    /* $8D2A: 9D */ nes_instruction_boundary(0x8D2A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D2D:;
    /* $8D2D: D0 */ nes_instruction_boundary(0x8D2D, 2); if (!g_cpu.Z) goto label_8D3E;
label_8D2F:;
    /* $8D2F: 60 */ nes_instruction_boundary(0x8D2F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8D30:;
    /* $8D30: 20 */ nes_instruction_boundary(0x8D30, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D32); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92DC, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D30, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D33:;
    /* $8D33: 98 */ nes_instruction_boundary(0x8D33, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8D34:;
    /* $8D34: 48 */ nes_instruction_boundary(0x8D34, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8D35:;
    /* $8D35: 18 */ nes_instruction_boundary(0x8D35, 2); g_cpu.C = 0;
label_8D36:;
    /* $8D36: 69 */ nes_instruction_boundary(0x8D36, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_8D38:;
    /* $8D38: A8 */ nes_instruction_boundary(0x8D38, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8D39:;
    /* $8D39: D0 */ nes_instruction_boundary(0x8D39, 2); if (!g_cpu.Z) goto label_8D40;
label_8D3B:;
    /* $8D3B: 20 */ nes_instruction_boundary(0x8D3B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D3D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92DC, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D3B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D3E:;
    /* $8D3E: 98 */ nes_instruction_boundary(0x8D3E, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8D3F:;
    /* $8D3F: 48 */ nes_instruction_boundary(0x8D3F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8D40:;
    /* $8D40: A6 */ nes_instruction_boundary(0x8D40, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D42:;
    /* $8D42: B9 */ nes_instruction_boundary(0x8D42, 4); g_cpu.A = nes_read((0xAD5F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D45:;
    /* $8D45: 9D */ nes_instruction_boundary(0x8D45, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D48:;
    /* $8D48: B9 */ nes_instruction_boundary(0x8D48, 4); g_cpu.A = nes_read((0xAD63 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D4B:;
    /* $8D4B: 9D */ nes_instruction_boundary(0x8D4B, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D4E:;
    /* $8D4E: B9 */ nes_instruction_boundary(0x8D4E, 4); g_cpu.A = nes_read((0xAD67 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D51:;
    /* $8D51: 9D */ nes_instruction_boundary(0x8D51, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D54:;
    /* $8D54: B9 */ nes_instruction_boundary(0x8D54, 4); g_cpu.A = nes_read((0xAD6B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D57:;
    /* $8D57: 9D */ nes_instruction_boundary(0x8D57, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D5A:;
    /* $8D5A: 68 */ nes_instruction_boundary(0x8D5A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D5B:;
    /* $8D5B: 9D */ nes_instruction_boundary(0x8D5B, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D5E:;
    /* $8D5E: 60 */ nes_instruction_boundary(0x8D5E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D30_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D30_b19");
#endif
label_8D30:;
    /* $8D30: 20 */ nes_instruction_boundary(0x8D30, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D32); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92DC, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D30, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D33:;
    /* $8D33: 98 */ nes_instruction_boundary(0x8D33, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8D34:;
    /* $8D34: 48 */ nes_instruction_boundary(0x8D34, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8D35:;
    /* $8D35: 18 */ nes_instruction_boundary(0x8D35, 2); g_cpu.C = 0;
label_8D36:;
    /* $8D36: 69 */ nes_instruction_boundary(0x8D36, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_8D38:;
    /* $8D38: A8 */ nes_instruction_boundary(0x8D38, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8D39:;
    /* $8D39: D0 */ nes_instruction_boundary(0x8D39, 2); if (!g_cpu.Z) goto label_8D40;
label_8D3B:;
    /* $8D3B: 20 */ nes_instruction_boundary(0x8D3B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D3D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92DC, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D3B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D3E:;
    /* $8D3E: 98 */ nes_instruction_boundary(0x8D3E, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8D3F:;
    /* $8D3F: 48 */ nes_instruction_boundary(0x8D3F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8D40:;
    /* $8D40: A6 */ nes_instruction_boundary(0x8D40, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D42:;
    /* $8D42: B9 */ nes_instruction_boundary(0x8D42, 4); g_cpu.A = nes_read((0xAD5F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D45:;
    /* $8D45: 9D */ nes_instruction_boundary(0x8D45, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D48:;
    /* $8D48: B9 */ nes_instruction_boundary(0x8D48, 4); g_cpu.A = nes_read((0xAD63 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D4B:;
    /* $8D4B: 9D */ nes_instruction_boundary(0x8D4B, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D4E:;
    /* $8D4E: B9 */ nes_instruction_boundary(0x8D4E, 4); g_cpu.A = nes_read((0xAD67 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D51:;
    /* $8D51: 9D */ nes_instruction_boundary(0x8D51, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D54:;
    /* $8D54: B9 */ nes_instruction_boundary(0x8D54, 4); g_cpu.A = nes_read((0xAD6B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D57:;
    /* $8D57: 9D */ nes_instruction_boundary(0x8D57, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D5A:;
    /* $8D5A: 68 */ nes_instruction_boundary(0x8D5A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D5B:;
    /* $8D5B: 9D */ nes_instruction_boundary(0x8D5B, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D5E:;
    /* $8D5E: 60 */ nes_instruction_boundary(0x8D5E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D3B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D3B_b19");
#endif
label_8D3B:;
    /* $8D3B: 20 */ nes_instruction_boundary(0x8D3B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D3D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92DC, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D3B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D3E:;
    /* $8D3E: 98 */ nes_instruction_boundary(0x8D3E, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8D3F:;
    /* $8D3F: 48 */ nes_instruction_boundary(0x8D3F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8D40:;
    /* $8D40: A6 */ nes_instruction_boundary(0x8D40, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D42:;
    /* $8D42: B9 */ nes_instruction_boundary(0x8D42, 4); g_cpu.A = nes_read((0xAD5F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D45:;
    /* $8D45: 9D */ nes_instruction_boundary(0x8D45, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D48:;
    /* $8D48: B9 */ nes_instruction_boundary(0x8D48, 4); g_cpu.A = nes_read((0xAD63 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D4B:;
    /* $8D4B: 9D */ nes_instruction_boundary(0x8D4B, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D4E:;
    /* $8D4E: B9 */ nes_instruction_boundary(0x8D4E, 4); g_cpu.A = nes_read((0xAD67 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D51:;
    /* $8D51: 9D */ nes_instruction_boundary(0x8D51, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D54:;
    /* $8D54: B9 */ nes_instruction_boundary(0x8D54, 4); g_cpu.A = nes_read((0xAD6B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D57:;
    /* $8D57: 9D */ nes_instruction_boundary(0x8D57, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D5A:;
    /* $8D5A: 68 */ nes_instruction_boundary(0x8D5A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8D5B:;
    /* $8D5B: 9D */ nes_instruction_boundary(0x8D5B, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D5E:;
    /* $8D5E: 60 */ nes_instruction_boundary(0x8D5E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8F9B_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F9B_b19");
#endif
label_8F9B:;
    /* $8F9B: 20 */ nes_instruction_boundary(0x8F9B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB01A, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F9E:;
    /* $8F9E: 4C */ nes_instruction_boundary(0x8F9E, 3); nes_cpu_instruction_boundary(0x8501, 2); call_by_address_tail(0x8501, 19); return;
}

void func_8FAA_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8FAA_b19");
#endif
label_8FAA:;
    /* $8FAA: 4C */ nes_instruction_boundary(0x8FAA, 3); nes_cpu_instruction_boundary(0xB01A, 2); call_by_address_tail(0xB01A, 19); return;
}

void func_8FB6_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8FB6_b19");
#endif
label_8FB6:;
    /* $8FB6: 20 */ nes_instruction_boundary(0x8FB6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB01A, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FB6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FB9:;
    /* $8FB9: 4C */ nes_instruction_boundary(0x8FB9, 3); nes_cpu_instruction_boundary(0x84E6, 2); call_by_address_tail(0x84E6, 19); return;
}

void func_8FCB_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8FCB_b19");
#endif
label_8FCB:;
    /* $8FCB: 20 */ nes_instruction_boundary(0x8FCB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FCD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB01A, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FCB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FCE:;
    /* $8FCE: 20 */ nes_instruction_boundary(0x8FCE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FD0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FCE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FD1:;
    /* $8FD1: 4C */ nes_instruction_boundary(0x8FD1, 3); nes_cpu_instruction_boundary(0x8501, 2); call_by_address_tail(0x8501, 19); return;
}

void func_8ADE_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8ADE_b19");
#endif
label_8ADE:;
    /* $8ADE: A9 */ nes_instruction_boundary(0x8ADE, 2); g_cpu.A = 0xE4; FLAG_NZ(g_cpu.A);
label_8AE0:;
    /* $8AE0: A2 */ nes_instruction_boundary(0x8AE0, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_8AE2:;
    /* $8AE2: 20 */ nes_instruction_boundary(0x8AE2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AE2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AE5:;
    /* $8AE5: A6 */ nes_instruction_boundary(0x8AE5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8AE7:;
    /* $8AE7: BD */ nes_instruction_boundary(0x8AE7, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AEA:;
    /* $8AEA: D0 */ nes_instruction_boundary(0x8AEA, 2); if (!g_cpu.Z) goto label_8B23;
label_8AEC:;
    /* $8AEC: 20 */ nes_instruction_boundary(0x8AEC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEE); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 19)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AEC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AEF:;
    /* $8AEF: 90 */ nes_instruction_boundary(0x8AEF, 2); if (!g_cpu.C) goto label_8B16;
label_8AF1:;
    /* $8AF1: 20 */ nes_instruction_boundary(0x8AF1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF4:;
    /* $8AF4: A5 */ nes_instruction_boundary(0x8AF4, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8AF6:;
    /* $8AF6: D0 */ nes_instruction_boundary(0x8AF6, 2); if (!g_cpu.Z) goto label_8B00;
label_8AF8:;
    /* $8AF8: A5 */ nes_instruction_boundary(0x8AF8, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8AFA:;
    /* $8AFA: C9 */ nes_instruction_boundary(0x8AFA, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_8AFC:;
    /* $8AFC: B0 */ nes_instruction_boundary(0x8AFC, 2); if (g_cpu.C) goto label_8B00;
label_8AFE:;
    /* $8AFE: 90 */ nes_instruction_boundary(0x8AFE, 2); if (!g_cpu.C) goto label_8B16;
label_8B00:;
    /* $8B00: 20 */ nes_instruction_boundary(0x8B00, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B02); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90FB, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B00, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B03:;
    /* $8B03: A6 */ nes_instruction_boundary(0x8B03, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B05:;
    /* $8B05: A5 */ nes_instruction_boundary(0x8B05, 3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_8B07:;
    /* $8B07: D0 */ nes_instruction_boundary(0x8B07, 2); if (!g_cpu.Z) goto label_8B23;
label_8B09:;
    /* $8B09: A5 */ nes_instruction_boundary(0x8B09, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8B0B:;
    /* $8B0B: C9 */ nes_instruction_boundary(0x8B0B, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_8B0D:;
    /* $8B0D: B0 */ nes_instruction_boundary(0x8B0D, 2); if (g_cpu.C) goto label_8B23;
label_8B0F:;
    /* $8B0F: AD */ nes_instruction_boundary(0x8B0F, 4); g_cpu.A = nes_read(0x003A); FLAG_NZ(g_cpu.A);
label_8B12:;
    /* $8B12: 29 */ nes_instruction_boundary(0x8B12, 2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_8B14:;
    /* $8B14: F0 */ nes_instruction_boundary(0x8B14, 2); if (g_cpu.Z) goto label_8B23;
label_8B16:;
    /* $8B16: A6 */ nes_instruction_boundary(0x8B16, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B18:;
    /* $8B18: FE */ nes_instruction_boundary(0x8B18, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B1B:;
    /* $8B1B: A9 */ nes_instruction_boundary(0x8B1B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8B1D:;
    /* $8B1D: 9D */ nes_instruction_boundary(0x8B1D, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B20:;
    /* $8B20: 9D */ nes_instruction_boundary(0x8B20, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B23:;
    /* $8B23: 60 */ nes_instruction_boundary(0x8B23, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9144_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9144_b19");
#endif
label_9144:;
    /* $9144: A9 */ nes_instruction_boundary(0x9144, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_9146:;
    /* $9146: A2 */ nes_instruction_boundary(0x9146, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_9148:;
    /* $9148: 20 */ nes_instruction_boundary(0x9148, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x114A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9148, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_914B:;
    /* $914B: 20 */ nes_instruction_boundary(0x914B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x114D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB166, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x914B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_914E:;
    /* $914E: 20 */ nes_instruction_boundary(0x914E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1150); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D1, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x914E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9151:;
    /* $9151: B0 */ nes_instruction_boundary(0x9151, 2); if (g_cpu.C) goto label_9157;
label_9153:;
    /* $9153: 29 */ nes_instruction_boundary(0x9153, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_9155:;
    /* $9155: F0 */ nes_instruction_boundary(0x9155, 2); if (g_cpu.Z) goto label_915A;
label_9157:;
    /* $9157: 20 */ nes_instruction_boundary(0x9157, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1159); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8501, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9157, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_915A:;
    /* $915A: 60 */ nes_instruction_boundary(0x915A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A17_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A17_b19");
#endif
label_9A17:;
    /* $9A17: A6 */ nes_instruction_boundary(0x9A17, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9A19:;
    /* $9A19: A0 */ nes_instruction_boundary(0x9A19, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9A1B:;
    /* $9A1B: BD */ nes_instruction_boundary(0x9A1B, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9A1E:;
    /* $9A1E: 10 */ nes_instruction_boundary(0x9A1E, 2); if (!g_cpu.N) goto label_9A21;
label_9A20:;
    /* $9A20: C8 */ nes_instruction_boundary(0x9A20, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9A21:;
    /* $9A21: B9 */ nes_instruction_boundary(0x9A21, 4); g_cpu.A = nes_read((0xBA53 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9A24:;
    /* $9A24: 9D */ nes_instruction_boundary(0x9A24, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9A27:;
    /* $9A27: A9 */ nes_instruction_boundary(0x9A27, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_9A29:;
    /* $9A29: 9D */ nes_instruction_boundary(0x9A29, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9A2C:;
    /* $9A2C: A9 */ nes_instruction_boundary(0x9A2C, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_9A2E:;
    /* $9A2E: 9D */ nes_instruction_boundary(0x9A2E, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9A31:;
    /* $9A31: BD */ nes_instruction_boundary(0x9A31, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9A34:;
    /* $9A34: AA */ nes_instruction_boundary(0x9A34, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9A35:;
    /* $9A35: A4 */ nes_instruction_boundary(0x9A35, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_9A37:;
    /* $9A37: BD */ nes_instruction_boundary(0x9A37, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9A3A:;
    /* $9A3A: D9 */ nes_instruction_boundary(0x9A3A, 4); { uint8_t m=nes_read((0x6236 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9A3D:;
    /* $9A3D: D0 */ nes_instruction_boundary(0x9A3D, 2); if (!g_cpu.Z) goto label_9A4C;
label_9A3F:;
    /* $9A3F: 20 */ nes_instruction_boundary(0x9A3F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A41); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x91C6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A3F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A42:;
    /* $9A42: BE */ nes_instruction_boundary(0x9A42, 4); g_cpu.X = nes_read((0x6212 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_9A45:;
    /* $9A45: B9 */ nes_instruction_boundary(0x9A45, 4); g_cpu.A = nes_read((0x6224 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9A48:;
    /* $9A48: 20 */ nes_instruction_boundary(0x9A48, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A4A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x91EB, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A48, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A4B:;
    /* $9A4B: 60 */ nes_instruction_boundary(0x9A4B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A4C:;
    /* $9A4C: A6 */ nes_instruction_boundary(0x9A4C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9A4E:;
    /* $9A4E: 4C */ nes_instruction_boundary(0x9A4E, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_BC59_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC59_b19");
#endif
label_BC59:;
    /* $BC59: A6 */ nes_instruction_boundary(0xBC59, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BC5B:;
    /* $BC5B: DE */ nes_instruction_boundary(0xBC5B, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BC5E:;
    /* $BC5E: 10 */ nes_instruction_boundary(0xBC5E, 2); if (!g_cpu.N) goto label_BC65;
label_BC60:;
    /* $BC60: A9 */ nes_instruction_boundary(0xBC60, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_BC62:;
    /* $BC62: 9D */ nes_instruction_boundary(0xBC62, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BC65:;
    /* $BC65: BD */ nes_instruction_boundary(0xBC65, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC68:;
    /* $BC68: 60 */ nes_instruction_boundary(0xBC68, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BBA2_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBA2_b19");
#endif
label_BBA2:;
    /* $BBA2: A9 */ nes_instruction_boundary(0xBBA2, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_BBA4:;
    /* $BBA4: 20 */ nes_instruction_boundary(0xBBA4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BA6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBA4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBA7:;
    /* $BBA7: 0A */ nes_instruction_boundary(0xBBA7, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BBA8:;
    /* $BBA8: A6 */ nes_instruction_boundary(0xBBA8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BBAA:;
    /* $BBAA: 18 */ nes_instruction_boundary(0xBBAA, 2); g_cpu.C = 0;
label_BBAB:;
    /* $BBAB: 7D */ nes_instruction_boundary(0xBBAB, 4); { uint8_t m=nes_read((0x0784 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BBAE:;
    /* $BBAE: A8 */ nes_instruction_boundary(0xBBAE, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BBAF:;
    /* $BBAF: B9 */ nes_instruction_boundary(0xBBAF, 4); g_cpu.A = nes_read((0xBBBD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BBB2:;
    /* $BBB2: 49 */ nes_instruction_boundary(0xBBB2, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_BBB4:;
    /* $BBB4: 9D */ nes_instruction_boundary(0xBBB4, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BBB7:;
    /* $BBB7: A9 */ nes_instruction_boundary(0xBBB7, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_BBB9:;
    /* $BBB9: 9D */ nes_instruction_boundary(0xBBB9, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BBBC:;
    /* $BBBC: 60 */ nes_instruction_boundary(0xBBBC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BBC5_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBC5_b19");
#endif
label_BBC5:;
    /* $BBC5: A6 */ nes_instruction_boundary(0xBBC5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BBC7:;
    /* $BBC7: BD */ nes_instruction_boundary(0xBBC7, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BBCA:;
    /* $BBCA: 48 */ nes_instruction_boundary(0xBBCA, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BBCB:;
    /* $BBCB: 49 */ nes_instruction_boundary(0xBBCB, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_BBCD:;
    /* $BBCD: 29 */ nes_instruction_boundary(0xBBCD, 2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_BBCF:;
    /* $BBCF: 85 */ nes_instruction_boundary(0xBBCF, 3); nes_write(0x10, g_cpu.A);
label_BBD1:;
    /* $BBD1: 68 */ nes_instruction_boundary(0xBBD1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BBD2:;
    /* $BBD2: 29 */ nes_instruction_boundary(0xBBD2, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_BBD4:;
    /* $BBD4: 38 */ nes_instruction_boundary(0xBBD4, 2); g_cpu.C = 1;
label_BBD5:;
    /* $BBD5: E9 */ nes_instruction_boundary(0xBBD5, 2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BBD7:;
    /* $BBD7: 10 */ nes_instruction_boundary(0xBBD7, 2); if (!g_cpu.N) goto label_BBDC;
label_BBD9:;
    /* $BBD9: A9 */ nes_instruction_boundary(0xBBD9, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_BBDB:;
    /* $BBDB: 60 */ nes_instruction_boundary(0xBBDB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BBDC:;
    /* $BBDC: 05 */ nes_instruction_boundary(0xBBDC, 3); g_cpu.A |= nes_read(0x10); FLAG_NZ(g_cpu.A);
label_BBDE:;
    /* $BBDE: 9D */ nes_instruction_boundary(0xBBDE, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BBE1:;
    /* $BBE1: 20 */ nes_instruction_boundary(0xBBE1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BE3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBE1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBE4:;
    /* $BBE4: A0 */ nes_instruction_boundary(0xBBE4, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_BBE6:;
    /* $BBE6: 20 */ nes_instruction_boundary(0xBBE6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8665, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBE6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBE9:;
    /* $BBE9: D0 */ nes_instruction_boundary(0xBBE9, 2); if (!g_cpu.Z) goto label_BBFB;
label_BBEB:;
    /* $BBEB: A5 */ nes_instruction_boundary(0xBBEB, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_BBED:;
    /* $BBED: C9 */ nes_instruction_boundary(0xBBED, 2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_BBEF:;
    /* $BBEF: B0 */ nes_instruction_boundary(0xBBEF, 2); if (g_cpu.C) goto label_BBFB;
label_BBF1:;
    /* $BBF1: BD */ nes_instruction_boundary(0xBBF1, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BBF4:;
    /* $BBF4: 29 */ nes_instruction_boundary(0xBBF4, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_BBF6:;
    /* $BBF6: 09 */ nes_instruction_boundary(0xBBF6, 2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_BBF8:;
    /* $BBF8: 9D */ nes_instruction_boundary(0xBBF8, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BBFB:;
    /* $BBFB: BD */ nes_instruction_boundary(0xBBFB, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BBFE:;
    /* $BBFE: 0A */ nes_instruction_boundary(0xBBFE, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BBFF:;
    /* $BBFF: A9 */ nes_instruction_boundary(0xBBFF, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BC01:;
    /* $BC01: 2A */ nes_instruction_boundary(0xBC01, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_BC02:;
    /* $BC02: 60 */ nes_instruction_boundary(0xBC02, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B9D8_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B9D8_b19");
#endif
label_B9D8:;
    /* $B9D8: 20 */ nes_instruction_boundary(0xB9D8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19DA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB967, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9D8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9DB:;
    /* $B9DB: B0 */ nes_instruction_boundary(0xB9DB, 2); if (g_cpu.C) goto label_B9EA;
label_B9DD:;
    /* $B9DD: A9 */ nes_instruction_boundary(0xB9DD, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_B9DF:;
    /* $B9DF: 20 */ nes_instruction_boundary(0xB9DF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9E2:;
    /* $B9E2: A0 */ nes_instruction_boundary(0xB9E2, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_B9E4:;
    /* $B9E4: 20 */ nes_instruction_boundary(0xB9E4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19E6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9E4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9E7:;
    /* $B9E7: 4C */ nes_instruction_boundary(0xB9E7, 3); nes_cpu_instruction_boundary(0xB9FC, 2); call_by_address_tail(0xB9FC, 19); return;
label_B9EA:;
    /* $B9EA: 60 */ nes_instruction_boundary(0xB9EA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B9EB_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B9EB_b19");
#endif
label_B9EB:;
    /* $B9EB: 20 */ nes_instruction_boundary(0xB9EB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19ED); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB967, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9EB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9EE:;
    /* $B9EE: B0 */ nes_instruction_boundary(0xB9EE, 2); if (g_cpu.C) goto label_B9FB;
label_B9F0:;
    /* $B9F0: A9 */ nes_instruction_boundary(0xB9F0, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_B9F2:;
    /* $B9F2: 20 */ nes_instruction_boundary(0xB9F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9F5:;
    /* $B9F5: 20 */ nes_instruction_boundary(0xB9F5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB9BC, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9F8:;
    /* $B9F8: 4C */ nes_instruction_boundary(0xB9F8, 3); nes_cpu_instruction_boundary(0xB9FC, 2); call_by_address_tail(0xB9FC, 19); return;
label_B9FB:;
    /* $B9FB: 60 */ nes_instruction_boundary(0xB9FB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC03_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC03_b19");
#endif
label_BC03:;
    /* $BC03: A6 */ nes_instruction_boundary(0xBC03, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BC05:;
    /* $BC05: B5 */ nes_instruction_boundary(0xBC05, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BC07:;
    /* $BC07: 38 */ nes_instruction_boundary(0xBC07, 2); g_cpu.C = 1;
label_BC08:;
    /* $BC08: ED */ nes_instruction_boundary(0xBC08, 4); { uint8_t m=nes_read(0x6099); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC0B:;
    /* $BC0B: 85 */ nes_instruction_boundary(0xBC0B, 3); nes_write(0x10, g_cpu.A);
label_BC0D:;
    /* $BC0D: B5 */ nes_instruction_boundary(0xBC0D, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BC0F:;
    /* $BC0F: ED */ nes_instruction_boundary(0xBC0F, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC12:;
    /* $BC12: 85 */ nes_instruction_boundary(0xBC12, 3); nes_write(0x11, g_cpu.A);
label_BC14:;
    /* $BC14: A0 */ nes_instruction_boundary(0xBC14, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BC16:;
    /* $BC16: 20 */ nes_instruction_boundary(0xBC16, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C18); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC16, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC19:;
    /* $BC19: D0 */ nes_instruction_boundary(0xBC19, 2); if (!g_cpu.Z) goto label_BC22;
label_BC1B:;
    /* $BC1B: A5 */ nes_instruction_boundary(0xBC1B, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_BC1D:;
    /* $BC1D: C9 */ nes_instruction_boundary(0xBC1D, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_BC1F:;
    /* $BC1F: B0 */ nes_instruction_boundary(0xBC1F, 2); if (g_cpu.C) goto label_BC22;
label_BC21:;
    /* $BC21: C8 */ nes_instruction_boundary(0xBC21, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BC22:;
    /* $BC22: 98 */ nes_instruction_boundary(0xBC22, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BC23:;
    /* $BC23: 9D */ nes_instruction_boundary(0xBC23, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BC26:;
    /* $BC26: 60 */ nes_instruction_boundary(0xBC26, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BA0F_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA0F_b19");
#endif
label_BA0F:;
    /* $BA0F: 20 */ nes_instruction_boundary(0xBA0F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A11); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA0F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA12:;
    /* $BA12: 0A */ nes_instruction_boundary(0xBA12, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BA13:;
    /* $BA13: 08 */ nes_instruction_boundary(0xBA13, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_BA14:;
    /* $BA14: BD */ nes_instruction_boundary(0xBA14, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BA17:;
    /* $BA17: 4A */ nes_instruction_boundary(0xBA17, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BA18:;
    /* $BA18: 28 */ nes_instruction_boundary(0xBA18, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_BA19:;
    /* $BA19: 2A */ nes_instruction_boundary(0xBA19, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_BA1A:;
    /* $BA1A: 9D */ nes_instruction_boundary(0xBA1A, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BA1D:;
    /* $BA1D: 20 */ nes_instruction_boundary(0xBA1D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A1F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB967, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA1D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA20:;
    /* $BA20: B0 */ nes_instruction_boundary(0xBA20, 2); if (g_cpu.C) goto label_BA36;
label_BA22:;
    /* $BA22: A9 */ nes_instruction_boundary(0xBA22, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_BA24:;
    /* $BA24: 20 */ nes_instruction_boundary(0xBA24, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A26); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA24, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA27:;
    /* $BA27: A0 */ nes_instruction_boundary(0xBA27, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_BA29:;
    /* $BA29: 20 */ nes_instruction_boundary(0xBA29, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A2B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA29, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA2C:;
    /* $BA2C: 90 */ nes_instruction_boundary(0xBA2C, 2); if (!g_cpu.C) goto label_BA36;
label_BA2E:;
    /* $BA2E: 20 */ nes_instruction_boundary(0xBA2E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A30); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC9B, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA2E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA31:;
    /* $BA31: A9 */ nes_instruction_boundary(0xBA31, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BA33:;
    /* $BA33: 9D */ nes_instruction_boundary(0xBA33, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BA36:;
    /* $BA36: 60 */ nes_instruction_boundary(0xBA36, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC27_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC27_b19");
#endif
label_BC27:;
    /* $BC27: A6 */ nes_instruction_boundary(0xBC27, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BC29:;
    /* $BC29: A0 */ nes_instruction_boundary(0xBC29, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_BC2B:;
    /* $BC2B: BD */ nes_instruction_boundary(0xBC2B, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC2E:;
    /* $BC2E: F0 */ nes_instruction_boundary(0xBC2E, 2); if (g_cpu.Z) goto label_BC52;
label_BC30:;
    /* $BC30: B5 */ nes_instruction_boundary(0xBC30, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BC32:;
    /* $BC32: 38 */ nes_instruction_boundary(0xBC32, 2); g_cpu.C = 1;
label_BC33:;
    /* $BC33: ED */ nes_instruction_boundary(0xBC33, 4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC36:;
    /* $BC36: 85 */ nes_instruction_boundary(0xBC36, 3); nes_write(0x10, g_cpu.A);
label_BC38:;
    /* $BC38: B5 */ nes_instruction_boundary(0xBC38, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_BC3A:;
    /* $BC3A: ED */ nes_instruction_boundary(0xBC3A, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BC3D:;
    /* $BC3D: 85 */ nes_instruction_boundary(0xBC3D, 3); nes_write(0x11, g_cpu.A);
label_BC3F:;
    /* $BC3F: A0 */ nes_instruction_boundary(0xBC3F, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_BC41:;
    /* $BC41: 20 */ nes_instruction_boundary(0xBC41, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C43); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBC41, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BC44:;
    /* $BC44: D0 */ nes_instruction_boundary(0xBC44, 2); if (!g_cpu.Z) goto label_BC52;
label_BC46:;
    /* $BC46: A5 */ nes_instruction_boundary(0xBC46, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_BC48:;
    /* $BC48: C9 */ nes_instruction_boundary(0xBC48, 2); { int r=g_cpu.A-0x50; g_cpu.C=(g_cpu.A>=0x50)?1:0; FLAG_NZ(r&0xFF); }
label_BC4A:;
    /* $BC4A: B0 */ nes_instruction_boundary(0xBC4A, 2); if (g_cpu.C) goto label_BC52;
label_BC4C:;
    /* $BC4C: 88 */ nes_instruction_boundary(0xBC4C, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BC4D:;
    /* $BC4D: C9 */ nes_instruction_boundary(0xBC4D, 2); { int r=g_cpu.A-0x30; g_cpu.C=(g_cpu.A>=0x30)?1:0; FLAG_NZ(r&0xFF); }
label_BC4F:;
    /* $BC4F: B0 */ nes_instruction_boundary(0xBC4F, 2); if (g_cpu.C) goto label_BC52;
label_BC51:;
    /* $BC51: 88 */ nes_instruction_boundary(0xBC51, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BC52:;
    /* $BC52: B9 */ nes_instruction_boundary(0xBC52, 4); g_cpu.A = nes_read((0xBC56 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BC55:;
    /* $BC55: 60 */ nes_instruction_boundary(0xBC55, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BA1D_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA1D_b19");
#endif
label_BA1D:;
    /* $BA1D: 20 */ nes_instruction_boundary(0xBA1D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A1F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB967, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA1D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA20:;
    /* $BA20: B0 */ nes_instruction_boundary(0xBA20, 2); if (g_cpu.C) goto label_BA36;
label_BA22:;
    /* $BA22: A9 */ nes_instruction_boundary(0xBA22, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_BA24:;
    /* $BA24: 20 */ nes_instruction_boundary(0xBA24, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A26); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA24, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA27:;
    /* $BA27: A0 */ nes_instruction_boundary(0xBA27, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_BA29:;
    /* $BA29: 20 */ nes_instruction_boundary(0xBA29, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A2B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA29, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA2C:;
    /* $BA2C: 90 */ nes_instruction_boundary(0xBA2C, 2); if (!g_cpu.C) goto label_BA36;
label_BA2E:;
    /* $BA2E: 20 */ nes_instruction_boundary(0xBA2E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A30); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC9B, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA2E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA31:;
    /* $BA31: A9 */ nes_instruction_boundary(0xBA31, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BA33:;
    /* $BA33: 9D */ nes_instruction_boundary(0xBA33, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BA36:;
    /* $BA36: 60 */ nes_instruction_boundary(0xBA36, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BD53_b19_body(int _entry) {
    switch (_entry) {
        case 1: goto label_BD66;
    }
label_BD53:;
    /* $BD53: A6 */ nes_instruction_boundary(0xBD53, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BD55:;
    /* $BD55: BD */ nes_instruction_boundary(0xBD55, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD58:;
    /* $BD58: 0A */ nes_instruction_boundary(0xBD58, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD59:;
    /* $BD59: 85 */ nes_instruction_boundary(0xBD59, 3); nes_write(0x10, g_cpu.A);
label_BD5B:;
    /* $BD5B: BC */ nes_instruction_boundary(0xBD5B, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD5E:;
    /* $BD5E: B9 */ nes_instruction_boundary(0xBD5E, 4); g_cpu.A = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD61:;
    /* $BD61: 0A */ nes_instruction_boundary(0xBD61, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD62:;
    /* $BD62: 0A */ nes_instruction_boundary(0xBD62, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_BD63:;
    /* $BD63: 18 */ nes_instruction_boundary(0xBD63, 2); g_cpu.C = 0;
label_BD64:;
    /* $BD64: 65 */ nes_instruction_boundary(0xBD64, 3); { uint8_t m=nes_read(0x10); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BD66:;
    /* $BD66: A8 */ nes_instruction_boundary(0xBD66, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BD67:;
    /* $BD67: B9 */ nes_instruction_boundary(0xBD67, 4); g_cpu.A = nes_read((0xBD9D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD6A:;
    /* $BD6A: 9D */ nes_instruction_boundary(0xBD6A, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD6D:;
    /* $BD6D: B9 */ nes_instruction_boundary(0xBD6D, 4); g_cpu.A = nes_read((0xBD9E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD70:;
    /* $BD70: 9D */ nes_instruction_boundary(0xBD70, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD73:;
    /* $BD73: B9 */ nes_instruction_boundary(0xBD73, 4); g_cpu.A = nes_read((0xBDA5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD76:;
    /* $BD76: 9D */ nes_instruction_boundary(0xBD76, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD79:;
    /* $BD79: B9 */ nes_instruction_boundary(0xBD79, 4); g_cpu.A = nes_read((0xBDA6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD7C:;
    /* $BD7C: 9D */ nes_instruction_boundary(0xBD7C, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD7F:;
    /* $BD7F: BC */ nes_instruction_boundary(0xBD7F, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD82:;
    /* $BD82: 10 */ nes_instruction_boundary(0xBD82, 2); if (!g_cpu.N) goto label_BD9C;
label_BD84:;
    /* $BD84: BD */ nes_instruction_boundary(0xBD84, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD87:;
    /* $BD87: 49 */ nes_instruction_boundary(0xBD87, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BD89:;
    /* $BD89: 9D */ nes_instruction_boundary(0xBD89, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD8C:;
    /* $BD8C: BD */ nes_instruction_boundary(0xBD8C, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD8F:;
    /* $BD8F: 49 */ nes_instruction_boundary(0xBD8F, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BD91:;
    /* $BD91: 9D */ nes_instruction_boundary(0xBD91, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD94:;
    /* $BD94: FE */ nes_instruction_boundary(0xBD94, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BD97:;
    /* $BD97: D0 */ nes_instruction_boundary(0xBD97, 2); if (!g_cpu.Z) goto label_BD9C;
label_BD99:;
    /* $BD99: FE */ nes_instruction_boundary(0xBD99, 7); { uint16_t a=(0x60F2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BD9C:;
    /* $BD9C: 60 */ nes_instruction_boundary(0xBD9C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BD53_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD53_b19");
#endif
    func_BD53_b19_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BD66_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD66_b19");
#endif
    func_BD53_b19_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BCE4_b19_body(int _entry) {
    switch (_entry) {
        case 1: goto label_BD13;
        case 2: goto label_BD10;
    }
label_BCE4:;
    /* $BCE4: A9 */ nes_instruction_boundary(0xBCE4, 2); g_cpu.A = 0xDC; FLAG_NZ(g_cpu.A);
label_BCE6:;
    /* $BCE6: A2 */ nes_instruction_boundary(0xBCE6, 2); g_cpu.X = 0x97; FLAG_NZ(g_cpu.X);
label_BCE8:;
    /* $BCE8: 20 */ nes_instruction_boundary(0xBCE8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1CEA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBCE8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BCEB:;
    /* $BCEB: B0 */ nes_instruction_boundary(0xBCEB, 2); if (g_cpu.C) goto label_BD4A;
label_BCED:;
    /* $BCED: A9 */ nes_instruction_boundary(0xBCED, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_BCEF:;
    /* $BCEF: A2 */ nes_instruction_boundary(0xBCEF, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_BCF1:;
    /* $BCF1: 20 */ nes_instruction_boundary(0xBCF1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1CF3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8520, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBCF1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BCF4:;
    /* $BCF4: 20 */ nes_instruction_boundary(0xBCF4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1CF6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBCF4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BCF7:;
    /* $BCF7: A6 */ nes_instruction_boundary(0xBCF7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BCF9:;
    /* $BCF9: 90 */ nes_instruction_boundary(0xBCF9, 2); if (!g_cpu.C) goto label_BD39;
label_BCFB:;
    /* $BCFB: DE */ nes_instruction_boundary(0xBCFB, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BCFE:;
    /* $BCFE: F0 */ nes_instruction_boundary(0xBCFE, 2); if (g_cpu.Z) goto label_BD3E;
label_BD00:;
    /* $BD00: 48 */ nes_instruction_boundary(0xBD00, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BD01:;
    /* $BD01: BC */ nes_instruction_boundary(0xBD01, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD04:;
    /* $BD04: B9 */ nes_instruction_boundary(0xBD04, 4); g_cpu.A = nes_read((0xBD4F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD07:;
    /* $BD07: 9D */ nes_instruction_boundary(0xBD07, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD0A:;
    /* $BD0A: B9 */ nes_instruction_boundary(0xBD0A, 4); g_cpu.A = nes_read((0xBD51 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD0D:;
    /* $BD0D: 9D */ nes_instruction_boundary(0xBD0D, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD10:;
    /* $BD10: B9 */ nes_instruction_boundary(0xBD10, 4); g_cpu.A = nes_read((0xBD4B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD13:;
    /* $BD13: 9D */ nes_instruction_boundary(0xBD13, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD16:;
    /* $BD16: B9 */ nes_instruction_boundary(0xBD16, 4); g_cpu.A = nes_read((0xBD4D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD19:;
    /* $BD19: BC */ nes_instruction_boundary(0xBD19, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD1C:;
    /* $BD1C: 10 */ nes_instruction_boundary(0xBD1C, 2); if (!g_cpu.N) goto label_BD30;
label_BD1E:;
    /* $BD1E: 49 */ nes_instruction_boundary(0xBD1E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BD20:;
    /* $BD20: A8 */ nes_instruction_boundary(0xBD20, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BD21:;
    /* $BD21: BD */ nes_instruction_boundary(0xBD21, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD24:;
    /* $BD24: 49 */ nes_instruction_boundary(0xBD24, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_BD26:;
    /* $BD26: 9D */ nes_instruction_boundary(0xBD26, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD29:;
    /* $BD29: FE */ nes_instruction_boundary(0xBD29, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BD2C:;
    /* $BD2C: D0 */ nes_instruction_boundary(0xBD2C, 2); if (!g_cpu.Z) goto label_BD2F;
label_BD2E:;
    /* $BD2E: C8 */ nes_instruction_boundary(0xBD2E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BD2F:;
    /* $BD2F: 98 */ nes_instruction_boundary(0xBD2F, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BD30:;
    /* $BD30: 9D */ nes_instruction_boundary(0xBD30, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD33:;
    /* $BD33: A9 */ nes_instruction_boundary(0xBD33, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_BD35:;
    /* $BD35: 20 */ nes_instruction_boundary(0xBD35, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D37); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD35, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD38:;
    /* $BD38: 68 */ nes_instruction_boundary(0xBD38, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BD39:;
    /* $BD39: 4A */ nes_instruction_boundary(0xBD39, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BD3A:;
    /* $BD3A: D0 */ nes_instruction_boundary(0xBD3A, 2); if (!g_cpu.Z) goto label_BD3E;
label_BD3C:;
    /* $BD3C: 90 */ nes_instruction_boundary(0xBD3C, 2); if (!g_cpu.C) goto label_BD4A;
label_BD3E:;
    /* $BD3E: A9 */ nes_instruction_boundary(0xBD3E, 2); g_cpu.A = 0x22; FLAG_NZ(g_cpu.A);
label_BD40:;
    /* $BD40: 8D */ nes_instruction_boundary(0xBD40, 4); nes_write(0x6031, g_cpu.A);
label_BD43:;
    /* $BD43: A9 */ nes_instruction_boundary(0xBD43, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_BD45:;
    /* $BD45: A0 */ nes_instruction_boundary(0xBD45, 2); g_cpu.Y = 0x81; FLAG_NZ(g_cpu.Y);
label_BD47:;
    /* $BD47: 4C */ nes_instruction_boundary(0xBD47, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_BD4A:;
    /* $BD4A: 60 */ nes_instruction_boundary(0xBD4A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BCE4_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCE4_b19");
#endif
    func_BCE4_b19_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BD13_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD13_b19");
#endif
    func_BCE4_b19_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BD10_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD10_b19");
#endif
    func_BCE4_b19_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_81A4_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_81A4_b19");
#endif
label_81A4:;
    /* $81A4: 20 */ nes_instruction_boundary(0x81A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81A7:;
    /* $81A7: 90 */ nes_instruction_boundary(0x81A7, 2); if (!g_cpu.C) goto label_81B0;
label_81A9:;
    /* $81A9: 68 */ nes_instruction_boundary(0x81A9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81AA:;
    /* $81AA: 68 */ nes_instruction_boundary(0x81AA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81AB:;
    /* $81AB: A0 */ nes_instruction_boundary(0x81AB, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81AD:;
    /* $81AD: 4C */ nes_instruction_boundary(0x81AD, 3); nes_cpu_instruction_boundary(0xA1BC, 2); call_by_address_tail(0xA1BC, 19); return;
label_81B0:;
    /* $81B0: A9 */ nes_instruction_boundary(0x81B0, 2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_81B2:;
    /* $81B2: A2 */ nes_instruction_boundary(0x81B2, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_81B4:;
    /* $81B4: 20 */ nes_instruction_boundary(0x81B4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B7:;
    /* $81B7: 90 */ nes_instruction_boundary(0x81B7, 2); if (!g_cpu.C) goto label_81BB;
label_81B9:;
    /* $81B9: 68 */ nes_instruction_boundary(0x81B9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81BA:;
    /* $81BA: 68 */ nes_instruction_boundary(0x81BA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_81BB:;
    /* $81BB: 60 */ nes_instruction_boundary(0x81BB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BA4E_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA4E_b19");
#endif
label_BA4E:;
    /* $BA4E: 20 */ nes_instruction_boundary(0xBA4E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A50); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB967, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA4E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA51:;
    /* $BA51: B0 */ nes_instruction_boundary(0xBA51, 2); if (g_cpu.C) goto label_BA65;
label_BA53:;
    /* $BA53: A9 */ nes_instruction_boundary(0xBA53, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_BA55:;
    /* $BA55: 20 */ nes_instruction_boundary(0xBA55, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A57); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA55, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA58:;
    /* $BA58: A0 */ nes_instruction_boundary(0xBA58, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_BA5A:;
    /* $BA5A: 20 */ nes_instruction_boundary(0xBA5A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A5C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA5A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA5D:;
    /* $BA5D: B0 */ nes_instruction_boundary(0xBA5D, 2); if (g_cpu.C) goto label_BA66;
label_BA5F:;
    /* $BA5F: 4A */ nes_instruction_boundary(0xBA5F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BA60:;
    /* $BA60: 90 */ nes_instruction_boundary(0xBA60, 2); if (!g_cpu.C) goto label_BA65;
label_BA62:;
    /* $BA62: 20 */ nes_instruction_boundary(0xBA62, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A64); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBCA6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA62, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA65:;
    /* $BA65: 60 */ nes_instruction_boundary(0xBA65, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BA66:;
    /* $BA66: A9 */ nes_instruction_boundary(0xBA66, 2); g_cpu.A = 0x0D; FLAG_NZ(g_cpu.A);
label_BA68:;
    /* $BA68: 20 */ nes_instruction_boundary(0xBA68, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A6A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA68, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA6B:;
    /* $BA6B: A0 */ nes_instruction_boundary(0xBA6B, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_BA6D:;
    /* $BA6D: 4C */ nes_instruction_boundary(0xBA6D, 3); nes_cpu_instruction_boundary(0xBB71, 2); call_by_address_tail(0xBB71, 19); return;
}

void func_BA70_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA70_b19");
#endif
label_BA70:;
    /* $BA70: 20 */ nes_instruction_boundary(0xBA70, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A72); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB967, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA70, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA73:;
    /* $BA73: B0 */ nes_instruction_boundary(0xBA73, 2); if (g_cpu.C) goto label_BA85;
label_BA75:;
    /* $BA75: A9 */ nes_instruction_boundary(0xBA75, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_BA77:;
    /* $BA77: 20 */ nes_instruction_boundary(0xBA77, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA7A:;
    /* $BA7A: 20 */ nes_instruction_boundary(0xBA7A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A7C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB9BC, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA7A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA7D:;
    /* $BA7D: B0 */ nes_instruction_boundary(0xBA7D, 2); if (g_cpu.C) goto label_BA86;
label_BA7F:;
    /* $BA7F: 4A */ nes_instruction_boundary(0xBA7F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BA80:;
    /* $BA80: 90 */ nes_instruction_boundary(0xBA80, 2); if (!g_cpu.C) goto label_BA85;
label_BA82:;
    /* $BA82: 20 */ nes_instruction_boundary(0xBA82, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A84); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBCA6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA82, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA85:;
    /* $BA85: 60 */ nes_instruction_boundary(0xBA85, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BA86:;
    /* $BA86: A9 */ nes_instruction_boundary(0xBA86, 2); g_cpu.A = 0x0D; FLAG_NZ(g_cpu.A);
label_BA88:;
    /* $BA88: 20 */ nes_instruction_boundary(0xBA88, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A8A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA88, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA8B:;
    /* $BA8B: A0 */ nes_instruction_boundary(0xBA8B, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BA8D:;
    /* $BA8D: 4C */ nes_instruction_boundary(0xBA8D, 3); nes_cpu_instruction_boundary(0xBB71, 2); call_by_address_tail(0xBB71, 19); return;
}

void func_BA90_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA90_b19");
#endif
label_BA90:;
    /* $BA90: 20 */ nes_instruction_boundary(0xBA90, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A92); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB967, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA90, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA93:;
    /* $BA93: B0 */ nes_instruction_boundary(0xBA93, 2); if (g_cpu.C) goto label_BAA7;
label_BA95:;
    /* $BA95: A9 */ nes_instruction_boundary(0xBA95, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_BA97:;
    /* $BA97: 20 */ nes_instruction_boundary(0xBA97, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A99); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA97, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA9A:;
    /* $BA9A: A0 */ nes_instruction_boundary(0xBA9A, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_BA9C:;
    /* $BA9C: 20 */ nes_instruction_boundary(0xBA9C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A9E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA9C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA9F:;
    /* $BA9F: B0 */ nes_instruction_boundary(0xBA9F, 2); if (g_cpu.C) goto label_BAA8;
label_BAA1:;
    /* $BAA1: 4A */ nes_instruction_boundary(0xBAA1, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BAA2:;
    /* $BAA2: 90 */ nes_instruction_boundary(0xBAA2, 2); if (!g_cpu.C) goto label_BAA7;
label_BAA4:;
    /* $BAA4: 20 */ nes_instruction_boundary(0xBAA4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AA6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBCA6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBAA4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BAA7:;
    /* $BAA7: 60 */ nes_instruction_boundary(0xBAA7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BAA8:;
    /* $BAA8: A9 */ nes_instruction_boundary(0xBAA8, 2); g_cpu.A = 0x0D; FLAG_NZ(g_cpu.A);
label_BAAA:;
    /* $BAAA: 20 */ nes_instruction_boundary(0xBAAA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AAC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBAAA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BAAD:;
    /* $BAAD: A6 */ nes_instruction_boundary(0xBAAD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BAAF:;
    /* $BAAF: A0 */ nes_instruction_boundary(0xBAAF, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_BAB1:;
    /* $BAB1: 20 */ nes_instruction_boundary(0xBAB1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AB3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8665, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBAB1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BAB4:;
    /* $BAB4: 08 */ nes_instruction_boundary(0xBAB4, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_BAB5:;
    /* $BAB5: A0 */ nes_instruction_boundary(0xBAB5, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_BAB7:;
    /* $BAB7: 28 */ nes_instruction_boundary(0xBAB7, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_BAB8:;
    /* $BAB8: D0 */ nes_instruction_boundary(0xBAB8, 2); if (!g_cpu.Z) goto label_BAC2;
label_BABA:;
    /* $BABA: A5 */ nes_instruction_boundary(0xBABA, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_BABC:;
    /* $BABC: C9 */ nes_instruction_boundary(0xBABC, 2); { int r=g_cpu.A-0x38; g_cpu.C=(g_cpu.A>=0x38)?1:0; FLAG_NZ(r&0xFF); }
label_BABE:;
    /* $BABE: B0 */ nes_instruction_boundary(0xBABE, 2); if (g_cpu.C) goto label_BAC2;
label_BAC0:;
    /* $BAC0: A0 */ nes_instruction_boundary(0xBAC0, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_BAC2:;
    /* $BAC2: 4C */ nes_instruction_boundary(0xBAC2, 3); nes_cpu_instruction_boundary(0xBB71, 2); call_by_address_tail(0xBB71, 19); return;
}

void func_BAC5_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BAC5_b19");
#endif
label_BAC5:;
    /* $BAC5: 20 */ nes_instruction_boundary(0xBAC5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AC7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB967, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBAC5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BAC8:;
    /* $BAC8: B0 */ nes_instruction_boundary(0xBAC8, 2); if (g_cpu.C) goto label_BADA;
label_BACA:;
    /* $BACA: A9 */ nes_instruction_boundary(0xBACA, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_BACC:;
    /* $BACC: 20 */ nes_instruction_boundary(0xBACC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1ACE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBACC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BACF:;
    /* $BACF: 20 */ nes_instruction_boundary(0xBACF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AD1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB9BC, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBACF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BAD2:;
    /* $BAD2: B0 */ nes_instruction_boundary(0xBAD2, 2); if (g_cpu.C) goto label_BADB;
label_BAD4:;
    /* $BAD4: 4A */ nes_instruction_boundary(0xBAD4, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BAD5:;
    /* $BAD5: 90 */ nes_instruction_boundary(0xBAD5, 2); if (!g_cpu.C) goto label_BADA;
label_BAD7:;
    /* $BAD7: 20 */ nes_instruction_boundary(0xBAD7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AD9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBCA6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBAD7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BADA:;
    /* $BADA: 60 */ nes_instruction_boundary(0xBADA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BADB:;
    /* $BADB: A0 */ nes_instruction_boundary(0xBADB, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BADD:;
    /* $BADD: 4C */ nes_instruction_boundary(0xBADD, 3); nes_cpu_instruction_boundary(0xBB71, 2); call_by_address_tail(0xBB71, 19); return;
}

void func_BA37_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA37_b19");
#endif
label_BA37:;
    /* $BA37: 20 */ nes_instruction_boundary(0xBA37, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A39); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB967, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA37, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA3A:;
    /* $BA3A: B0 */ nes_instruction_boundary(0xBA3A, 2); if (g_cpu.C) goto label_BA48;
label_BA3C:;
    /* $BA3C: A9 */ nes_instruction_boundary(0xBA3C, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_BA3E:;
    /* $BA3E: 20 */ nes_instruction_boundary(0xBA3E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A40); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA3E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA41:;
    /* $BA41: A0 */ nes_instruction_boundary(0xBA41, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_BA43:;
    /* $BA43: 20 */ nes_instruction_boundary(0xBA43, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A45); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBA43, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BA46:;
    /* $BA46: B0 */ nes_instruction_boundary(0xBA46, 2); if (g_cpu.C) goto label_BA49;
label_BA48:;
    /* $BA48: 60 */ nes_instruction_boundary(0xBA48, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BA49:;
    /* $BA49: A0 */ nes_instruction_boundary(0xBA49, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_BA4B:;
    /* $BA4B: 4C */ nes_instruction_boundary(0xBA4B, 3); nes_cpu_instruction_boundary(0xBB71, 2); call_by_address_tail(0xBB71, 19); return;
}

void func_BAE0_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BAE0_b19");
#endif
label_BAE0:;
    /* $BAE0: 20 */ nes_instruction_boundary(0xBAE0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AE2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBAE0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BAE3:;
    /* $BAE3: 20 */ nes_instruction_boundary(0xBAE3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AE5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBB8B, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBAE3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BAE6:;
    /* $BAE6: B0 */ nes_instruction_boundary(0xBAE6, 2); if (g_cpu.C) goto label_BAFC;
label_BAE8:;
    /* $BAE8: A9 */ nes_instruction_boundary(0xBAE8, 2); g_cpu.A = 0x1A; FLAG_NZ(g_cpu.A);
label_BAEA:;
    /* $BAEA: 20 */ nes_instruction_boundary(0xBAEA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AEC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBAEA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BAED:;
    /* $BAED: A0 */ nes_instruction_boundary(0xBAED, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_BAEF:;
    /* $BAEF: 20 */ nes_instruction_boundary(0xBAEF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AF1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBAEF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BAF2:;
    /* $BAF2: A6 */ nes_instruction_boundary(0xBAF2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BAF4:;
    /* $BAF4: B0 */ nes_instruction_boundary(0xBAF4, 2); if (g_cpu.C) goto label_BAFD;
label_BAF6:;
    /* $BAF6: 4A */ nes_instruction_boundary(0xBAF6, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BAF7:;
    /* $BAF7: 90 */ nes_instruction_boundary(0xBAF7, 2); if (!g_cpu.C) goto label_BAFC;
label_BAF9:;
    /* $BAF9: 20 */ nes_instruction_boundary(0xBAF9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AFB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBCA6, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBAF9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BAFC:;
    /* $BAFC: 60 */ nes_instruction_boundary(0xBAFC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BAFD:;
    /* $BAFD: A0 */ nes_instruction_boundary(0xBAFD, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_BAFF:;
    /* $BAFF: 4C */ nes_instruction_boundary(0xBAFF, 3); nes_cpu_instruction_boundary(0xBB71, 2); call_by_address_tail(0xBB71, 19); return;
}

void func_BB02_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB02_b19");
#endif
label_BB02:;
    /* $BB02: 20 */ nes_instruction_boundary(0xBB02, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B04); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBB37, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB02, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB05:;
    /* $BB05: B0 */ nes_instruction_boundary(0xBB05, 2); if (g_cpu.C) goto label_BB29;
label_BB07:;
    /* $BB07: A9 */ nes_instruction_boundary(0xBB07, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_BB09:;
    /* $BB09: 20 */ nes_instruction_boundary(0xBB09, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B0B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB09, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB0C:;
    /* $BB0C: A0 */ nes_instruction_boundary(0xBB0C, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_BB0E:;
    /* $BB0E: 20 */ nes_instruction_boundary(0xBB0E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B10); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB0E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB11:;
    /* $BB11: A6 */ nes_instruction_boundary(0xBB11, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BB13:;
    /* $BB13: 90 */ nes_instruction_boundary(0xBB13, 2); if (!g_cpu.C) goto label_BB21;
label_BB15:;
    /* $BB15: 48 */ nes_instruction_boundary(0xBB15, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_BB16:;
    /* $BB16: A9 */ nes_instruction_boundary(0xBB16, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_BB18:;
    /* $BB18: 9D */ nes_instruction_boundary(0xBB18, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BB1B:;
    /* $BB1B: A9 */ nes_instruction_boundary(0xBB1B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_BB1D:;
    /* $BB1D: 9D */ nes_instruction_boundary(0xBB1D, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BB20:;
    /* $BB20: 68 */ nes_instruction_boundary(0xBB20, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BB21:;
    /* $BB21: 4A */ nes_instruction_boundary(0xBB21, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BB22:;
    /* $BB22: B0 */ nes_instruction_boundary(0xBB22, 2); if (g_cpu.C) goto label_BB2A;
label_BB24:;
    /* $BB24: DE */ nes_instruction_boundary(0xBB24, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BB27:;
    /* $BB27: F0 */ nes_instruction_boundary(0xBB27, 2); if (g_cpu.Z) goto label_BB2A;
label_BB29:;
    /* $BB29: 60 */ nes_instruction_boundary(0xBB29, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BB2A:;
    /* $BB2A: 20 */ nes_instruction_boundary(0xBB2A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B2C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBCB1, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB2A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB2D:;
    /* $BB2D: A0 */ nes_instruction_boundary(0xBB2D, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_BB2F:;
    /* $BB2F: 20 */ nes_instruction_boundary(0xBB2F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B31); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB2F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB32:;
    /* $BB32: A0 */ nes_instruction_boundary(0xBB32, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_BB34:;
    /* $BB34: 4C */ nes_instruction_boundary(0xBB34, 3); nes_cpu_instruction_boundary(0xBB71, 2); call_by_address_tail(0xBB71, 19); return;
}

void func_86F4_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86F4_b19");
#endif
label_86F4:;
    /* $86F4: 20 */ nes_instruction_boundary(0x86F4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06F6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA7A9, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x86F4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_86F7:;
    /* $86F7: D0 */ nes_instruction_boundary(0x86F7, 2); if (!g_cpu.Z) goto label_8718;
label_86F9:;
    /* $86F9: A9 */ nes_instruction_boundary(0x86F9, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_86FB:;
    /* $86FB: A2 */ nes_instruction_boundary(0x86FB, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_86FD:;
    /* $86FD: 20 */ nes_instruction_boundary(0x86FD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06FF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x86FD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8700:;
    /* $8700: B0 */ nes_instruction_boundary(0x8700, 2); if (g_cpu.C) goto label_8712;
label_8702:;
    /* $8702: A2 */ nes_instruction_boundary(0x8702, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8704:;
    /* $8704: A0 */ nes_instruction_boundary(0x8704, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8706:;
    /* $8706: 20 */ nes_instruction_boundary(0x8706, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0708); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8706, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8709:;
    /* $8709: 20 */ nes_instruction_boundary(0x8709, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x070B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8709, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_870C:;
    /* $870C: A8 */ nes_instruction_boundary(0x870C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_870D:;
    /* $870D: B9 */ nes_instruction_boundary(0x870D, 4); g_cpu.A = nes_read((0x9F62 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8710:;
    /* $8710: F0 */ nes_instruction_boundary(0x8710, 2); if (g_cpu.Z) goto label_8713;
label_8712:;
    /* $8712: 60 */ nes_instruction_boundary(0x8712, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8713:;
    /* $8713: A0 */ nes_instruction_boundary(0x8713, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8715:;
    /* $8715: 4C */ nes_instruction_boundary(0x8715, 3); nes_cpu_instruction_boundary(0xA6DD, 2); call_by_address_tail(0xA6DD, 19); return;
label_8718:;
    /* $8718: A2 */ nes_instruction_boundary(0x8718, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_871A:;
    /* $871A: A0 */ nes_instruction_boundary(0x871A, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_871C:;
    /* $871C: 20 */ nes_instruction_boundary(0x871C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x071E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85B0, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x871C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_871F:;
    /* $871F: A0 */ nes_instruction_boundary(0x871F, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8721:;
    /* $8721: 4C */ nes_instruction_boundary(0x8721, 3); nes_cpu_instruction_boundary(0xA6DD, 2); call_by_address_tail(0xA6DD, 19); return;
}

void func_8724_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8724_b19");
#endif
label_8724:;
    /* $8724: 20 */ nes_instruction_boundary(0x8724, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0726); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA7A9, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8724, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8727:;
    /* $8727: D0 */ nes_instruction_boundary(0x8727, 2); if (!g_cpu.Z) goto label_874A;
label_8729:;
    /* $8729: A9 */ nes_instruction_boundary(0x8729, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_872B:;
    /* $872B: A2 */ nes_instruction_boundary(0x872B, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_872D:;
    /* $872D: 20 */ nes_instruction_boundary(0x872D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x072F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x872D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8730:;
    /* $8730: B0 */ nes_instruction_boundary(0x8730, 2); if (g_cpu.C) goto label_873A;
label_8732:;
    /* $8732: 20 */ nes_instruction_boundary(0x8732, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0734); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8732, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8735:;
    /* $8735: 20 */ nes_instruction_boundary(0x8735, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0737); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8735, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8738:;
    /* $8738: B0 */ nes_instruction_boundary(0x8738, 2); if (g_cpu.C) goto label_873B;
label_873A:;
    /* $873A: 60 */ nes_instruction_boundary(0x873A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_873B:;
    /* $873B: A0 */ nes_instruction_boundary(0x873B, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_873D:;
    /* $873D: A6 */ nes_instruction_boundary(0x873D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_873F:;
    /* $873F: A9 */ nes_instruction_boundary(0x873F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8741:;
    /* $8741: 9D */ nes_instruction_boundary(0x8741, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8744:;
    /* $8744: 9D */ nes_instruction_boundary(0x8744, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8747:;
    /* $8747: 4C */ nes_instruction_boundary(0x8747, 3); nes_cpu_instruction_boundary(0xA6DD, 2); call_by_address_tail(0xA6DD, 19); return;
label_874A:;
    /* $874A: A2 */ nes_instruction_boundary(0x874A, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_874C:;
    /* $874C: A0 */ nes_instruction_boundary(0x874C, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_874E:;
    /* $874E: 20 */ nes_instruction_boundary(0x874E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0750); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85B0, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x874E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8751:;
    /* $8751: A0 */ nes_instruction_boundary(0x8751, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_8753:;
    /* $8753: A6 */ nes_instruction_boundary(0x8753, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8755:;
    /* $8755: A9 */ nes_instruction_boundary(0x8755, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8757:;
    /* $8757: 9D */ nes_instruction_boundary(0x8757, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_875A:;
    /* $875A: A9 */ nes_instruction_boundary(0x875A, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_875C:;
    /* $875C: 9D */ nes_instruction_boundary(0x875C, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_875F:;
    /* $875F: 4C */ nes_instruction_boundary(0x875F, 3); nes_cpu_instruction_boundary(0xA6DD, 2); call_by_address_tail(0xA6DD, 19); return;
}

void func_8B2F_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B2F_b19");
#endif
label_8B2F:;
    /* $8B2F: A9 */ nes_instruction_boundary(0x8B2F, 2); g_cpu.A = 0xE4; FLAG_NZ(g_cpu.A);
label_8B31:;
    /* $8B31: A2 */ nes_instruction_boundary(0x8B31, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_8B33:;
    /* $8B33: 20 */ nes_instruction_boundary(0x8B33, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B35); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B33, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B36:;
    /* $8B36: A6 */ nes_instruction_boundary(0x8B36, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B38:;
    /* $8B38: BD */ nes_instruction_boundary(0x8B38, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B3B:;
    /* $8B3B: C9 */ nes_instruction_boundary(0x8B3B, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8B3D:;
    /* $8B3D: 90 */ nes_instruction_boundary(0x8B3D, 2); if (!g_cpu.C) goto label_8B40;
label_8B3F:;
    /* $8B3F: 60 */ nes_instruction_boundary(0x8B3F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8B40:;
    /* $8B40: FE */ nes_instruction_boundary(0x8B40, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B43:;
    /* $8B43: 29 */ nes_instruction_boundary(0x8B43, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8B45:;
    /* $8B45: D0 */ nes_instruction_boundary(0x8B45, 2); if (!g_cpu.Z) goto label_8B4A;
label_8B47:;
    /* $8B47: 20 */ nes_instruction_boundary(0x8B47, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B49); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8829, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B47, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B4A:;
    /* $8B4A: BD */ nes_instruction_boundary(0x8B4A, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B4D:;
    /* $8B4D: C9 */ nes_instruction_boundary(0x8B4D, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_8B4F:;
    /* $8B4F: 90 */ nes_instruction_boundary(0x8B4F, 2); if (!g_cpu.C) goto label_8B71;
label_8B51:;
    /* $8B51: A9 */ nes_instruction_boundary(0x8B51, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8B53:;
    /* $8B53: 9D */ nes_instruction_boundary(0x8B53, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B56:;
    /* $8B56: FE */ nes_instruction_boundary(0x8B56, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B59:;
    /* $8B59: BD */ nes_instruction_boundary(0x8B59, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B5C:;
    /* $8B5C: C9 */ nes_instruction_boundary(0x8B5C, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_8B5E:;
    /* $8B5E: 90 */ nes_instruction_boundary(0x8B5E, 2); if (!g_cpu.C) goto label_8B71;
label_8B60:;
    /* $8B60: A9 */ nes_instruction_boundary(0x8B60, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_8B62:;
    /* $8B62: 9D */ nes_instruction_boundary(0x8B62, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B65:;
    /* $8B65: A9 */ nes_instruction_boundary(0x8B65, 2); g_cpu.A = 0xE7; FLAG_NZ(g_cpu.A);
label_8B67:;
    /* $8B67: 9D */ nes_instruction_boundary(0x8B67, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B6A:;
    /* $8B6A: A9 */ nes_instruction_boundary(0x8B6A, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8B6C:;
    /* $8B6C: 9D */ nes_instruction_boundary(0x8B6C, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B6F:;
    /* $8B6F: 30 */ nes_instruction_boundary(0x8B6F, 2); if (g_cpu.N) goto label_8B98;
label_8B71:;
    /* $8B71: BD */ nes_instruction_boundary(0x8B71, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B74:;
    /* $8B74: 29 */ nes_instruction_boundary(0x8B74, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_8B76:;
    /* $8B76: D0 */ nes_instruction_boundary(0x8B76, 2); if (!g_cpu.Z) goto label_8B98;
label_8B78:;
    /* $8B78: A0 */ nes_instruction_boundary(0x8B78, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8B7A:;
    /* $8B7A: 20 */ nes_instruction_boundary(0x8B7A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B7C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x944C, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B7A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B7D:;
    /* $8B7D: 18 */ nes_instruction_boundary(0x8B7D, 2); g_cpu.C = 0;
label_8B7E:;
    /* $8B7E: 69 */ nes_instruction_boundary(0x8B7E, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8B80:;
    /* $8B80: 29 */ nes_instruction_boundary(0x8B80, 2); g_cpu.A &= 0xE0; FLAG_NZ(g_cpu.A);
label_8B82:;
    /* $8B82: AE */ nes_instruction_boundary(0x8B82, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_8B85:;
    /* $8B85: 9D */ nes_instruction_boundary(0x8B85, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B88:;
    /* $8B88: A9 */ nes_instruction_boundary(0x8B88, 2); g_cpu.A = 0x99; FLAG_NZ(g_cpu.A);
label_8B8A:;
    /* $8B8A: A2 */ nes_instruction_boundary(0x8B8A, 2); g_cpu.X = 0xAB; FLAG_NZ(g_cpu.X);
label_8B8C:;
    /* $8B8C: 20 */ nes_instruction_boundary(0x8B8C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B8E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x886F, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B8C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B8F:;
    /* $8B8F: A6 */ nes_instruction_boundary(0x8B8F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B91:;
    /* $8B91: E6 */ nes_instruction_boundary(0x8B91, 5); { uint16_t a=0x12; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B93:;
    /* $8B93: A5 */ nes_instruction_boundary(0x8B93, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_8B95:;
    /* $8B95: 9D */ nes_instruction_boundary(0x8B95, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B98:;
    /* $8B98: 60 */ nes_instruction_boundary(0x8B98, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_97C1_b19(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97C1_b19");
#endif
label_97C1:;
    /* $97C1: 20 */ nes_instruction_boundary(0x97C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 19)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97C4:;
    /* $97C4: A6 */ nes_instruction_boundary(0x97C4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_97C6:;
    /* $97C6: BD */ nes_instruction_boundary(0x97C6, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97C9:;
    /* $97C9: C9 */ nes_instruction_boundary(0x97C9, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_97CB:;
    /* $97CB: B0 */ nes_instruction_boundary(0x97CB, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x97CB, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_97CB;
    }
label_97CD:;
    /* $97CD: 0A */ nes_instruction_boundary(0x97CD, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_97CE:;
    /* $97CE: A8 */ nes_instruction_boundary(0x97CE, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_97CF:;
    /* $97CF: B9 */ nes_instruction_boundary(0x97CF, 4); g_cpu.A = nes_read((0xB7DE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97D2:;
    /* $97D2: 8D */ nes_instruction_boundary(0x97D2, 4); nes_write(0x6038, g_cpu.A);
label_97D5:;
    /* $97D5: B9 */ nes_instruction_boundary(0x97D5, 4); g_cpu.A = nes_read((0xB7DF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97D8:;
    /* $97D8: 8D */ nes_instruction_boundary(0x97D8, 4); nes_write(0x6039, g_cpu.A);
label_97DB:;
    /* $97DB: 6C */ nes_instruction_boundary(0x97DB, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}
