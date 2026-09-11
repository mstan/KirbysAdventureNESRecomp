/* kirbys-adventure_full_bank17_part02.c — PRG bank 17 function bodies (sub-part 2).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A5AC_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5AC_b17");
#endif
label_A5AC:;
    /* $A5AC: BD */ nes_instruction_boundary(0xA5AC, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5AF:;
    /* $A5AF: 30 */ nes_instruction_boundary(0xA5AF, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A5C1; }
label_A5B1:;
    /* $A5B1: BD */ nes_instruction_boundary(0xA5B1, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5B4:;
    /* $A5B4: 29 */ nes_instruction_boundary(0xA5B4, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A5B6:;
    /* $A5B6: C9 */ nes_instruction_boundary(0xA5B6, 2); { int r=g_cpu.A-0x32; g_cpu.C=(g_cpu.A>=0x32)?1:0; FLAG_NZ(r&0xFF); }
label_A5B8:;
    /* $A5B8: B0 */ nes_instruction_boundary(0xA5B8, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A5C1; }
label_A5BA:;
    /* $A5BA: 8A */ nes_instruction_boundary(0xA5BA, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A5BB:;
    /* $A5BB: 48 */ nes_instruction_boundary(0xA5BB, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A5BC:;
    /* $A5BC: 20 */ nes_instruction_boundary(0xA5BC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5BF:;
    /* $A5BF: 68 */ nes_instruction_boundary(0xA5BF, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5C0:;
    /* $A5C0: AA */ nes_instruction_boundary(0xA5C0, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A5C1:;
    /* $A5C1: E8 */ nes_instruction_boundary(0xA5C1, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A5C2:;
    /* $A5C2: E0 */ nes_instruction_boundary(0xA5C2, 2); { int r=g_cpu.X-0x06; g_cpu.C=(g_cpu.X>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_A5C4:;
    /* $A5C4: 90 */ nes_instruction_boundary(0xA5C4, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xA5AC, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A5AC;
    }
label_A5C6:;
    /* $A5C6: 60 */ nes_instruction_boundary(0xA5C6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8564_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8564_b17");
#endif
label_8564:;
    /* $8564: C8 */ nes_instruction_boundary(0x8564, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8565:;
    /* $8565: D1 */ nes_instruction_boundary(0x8565, 5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8567:;
    /* $8567: B0 */ nes_instruction_boundary(0x8567, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x8564, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8564;
    }
label_8569:;
    /* $8569: 48 */ nes_instruction_boundary(0x8569, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_856A:;
    /* $856A: 98 */ nes_instruction_boundary(0x856A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_856B:;
    /* $856B: AA */ nes_instruction_boundary(0x856B, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_856C:;
    /* $856C: 68 */ nes_instruction_boundary(0x856C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_856D:;
    /* $856D: 60 */ nes_instruction_boundary(0x856D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B3AA_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3AA_b17");
#endif
label_B3AA:;
    /* $B3AA: 94 */ nes_instruction_boundary(0xB3AA, 4); nes_write((0xB5 + g_cpu.X) & 0xFF, g_cpu.Y);
label_B3AC:;
    /* $B3AC: A6 */ nes_instruction_boundary(0xB3AC, 3); g_cpu.X = nes_read(0x38); FLAG_NZ(g_cpu.X);
label_B3AE:;
    /* $B3AE: E5 */ nes_instruction_boundary(0xB3AE, 3); { uint8_t m=nes_read(0xDF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B3B0:;
    /* $B3B0: 95 */ nes_instruction_boundary(0xB3B0, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_B3B2:;
    /* $B3B2: B5 */ nes_instruction_boundary(0xB3B2, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B3B4:;
    /* $B3B4: E5 */ nes_instruction_boundary(0xB3B4, 3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B3B6:;
    /* $B3B6: 95 */ nes_instruction_boundary(0xB3B6, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_B3B8:;
    /* $B3B8: B5 */ nes_instruction_boundary(0xB3B8, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B3BA:;
    /* $B3BA: E5 */ nes_instruction_boundary(0xB3BA, 3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B3BC:;
    /* $B3BC: 95 */ nes_instruction_boundary(0xB3BC, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_B3BE:;
    /* $B3BE: 60 */ nes_instruction_boundary(0xB3BE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_99A9_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_99A9_b17");
#endif
label_99A9:;
    /* $99A9: A0 */ nes_instruction_boundary(0x99A9, 2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_99AB:;
    /* $99AB: 20 */ nes_instruction_boundary(0x99AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99AE:;
    /* $99AE: A5 */ nes_instruction_boundary(0x99AE, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_99B0:;
    /* $99B0: F0 */ nes_instruction_boundary(0x99B0, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_99BA; }
label_99B2:;
    /* $99B2: 20 */ nes_instruction_boundary(0x99B2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99B5:;
    /* $99B5: 90 */ nes_instruction_boundary(0x99B5, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_99BF; }
label_99B7:;
    /* $99B7: 4C */ nes_instruction_boundary(0x99B7, 3); nes_cpu_instruction_boundary(0x99D5, 2); call_by_address_tail(0x99D5, 17); return;
label_99BA:;
    /* $99BA: 20 */ nes_instruction_boundary(0x99BA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B8B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99BD:;
    /* $99BD: B0 */ nes_instruction_boundary(0x99BD, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_99D5; }
label_99BF:;
    /* $99BF: A0 */ nes_instruction_boundary(0x99BF, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_99C1:;
    /* $99C1: 20 */ nes_instruction_boundary(0x99C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99C4:;
    /* $99C4: A5 */ nes_instruction_boundary(0x99C4, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_99C6:;
    /* $99C6: F0 */ nes_instruction_boundary(0x99C6, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_99D0; }
label_99C8:;
    /* $99C8: 20 */ nes_instruction_boundary(0x99C8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99CB:;
    /* $99CB: B0 */ nes_instruction_boundary(0x99CB, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_99D5; }
label_99CD:;
    /* $99CD: 4C */ nes_instruction_boundary(0x99CD, 3); nes_cpu_instruction_boundary(0x9A26, 2); call_by_address_tail(0x9A26, 17); return;
label_99D0:;
    /* $99D0: 20 */ nes_instruction_boundary(0x99D0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B8B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99D3:;
    /* $99D3: 90 */ nes_instruction_boundary(0x99D3, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_9A26; }
label_99D5:;
    /* $99D5: 20 */ nes_instruction_boundary(0x99D5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C6C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99D8:;
    /* $99D8: 4C */ nes_instruction_boundary(0x99D8, 3); nes_cpu_instruction_boundary(0x9A0A, 2); call_by_address_tail(0x9A0A, 17); return;
label_9A26:;
    /* $9A26: 18 */ nes_instruction_boundary(0x9A26, 2); g_cpu.C = 0;
label_9A27:;
    /* $9A27: A5 */ nes_instruction_boundary(0x9A27, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A29:;
    /* $9A29: F0 */ nes_instruction_boundary(0x9A29, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9A2C; }
label_9A2B:;
    /* $9A2B: 38 */ nes_instruction_boundary(0x9A2B, 2); g_cpu.C = 1;
label_9A2C:;
    /* $9A2C: A9 */ nes_instruction_boundary(0x9A2C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A2E:;
    /* $9A2E: 60 */ nes_instruction_boundary(0x9A2E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B3E0_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3E0_b17");
#endif
label_B3E0:;
    /* $B3E0: A4 */ nes_instruction_boundary(0xB3E0, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_B3E2:;
    /* $B3E2: BE */ nes_instruction_boundary(0xB3E2, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B3E5:;
    /* $B3E5: A9 */ nes_instruction_boundary(0xB3E5, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B3E7:;
    /* $B3E7: BC */ nes_instruction_boundary(0xB3E7, 4); g_cpu.Y = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B3EA:;
    /* $B3EA: 20 */ nes_instruction_boundary(0xB3EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3ED:;
    /* $B3ED: A4 */ nes_instruction_boundary(0xB3ED, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_B3EF:;
    /* $B3EF: BE */ nes_instruction_boundary(0xB3EF, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B3F2:;
    /* $B3F2: BD */ nes_instruction_boundary(0xB3F2, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3F5:;
    /* $B3F5: D0 */ nes_instruction_boundary(0xB3F5, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B3F8; }
label_B3F7:;
    /* $B3F7: 60 */ nes_instruction_boundary(0xB3F7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B3F8:;
    /* $B3F8: BD */ nes_instruction_boundary(0xB3F8, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3FB:;
    /* $B3FB: 29 */ nes_instruction_boundary(0xB3FB, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_B3FD:;
    /* $B3FD: 60 */ nes_instruction_boundary(0xB3FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8012_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8028;
    }
label_8012:;
    /* $8012: 20 */ nes_instruction_boundary(0x8012, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0014); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x802E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8012, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8015:;
    /* $8015: 90 */ nes_instruction_boundary(0x8015, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_802D; }
label_8017:;
    /* $8017: AE */ nes_instruction_boundary(0x8017, 4); g_cpu.X = nes_read(0x05E6); FLAG_NZ(g_cpu.X);
label_801A:;
    /* $801A: A4 */ nes_instruction_boundary(0x801A, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_801C:;
    /* $801C: B9 */ nes_instruction_boundary(0x801C, 4); g_cpu.A = nes_read((0x61CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_801F:;
    /* $801F: 20 */ nes_instruction_boundary(0x801F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0021); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3A7(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x801F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8022:;
    /* $8022: EE */ nes_instruction_boundary(0x8022, 6); { uint16_t a=0x05E6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8025:;
    /* $8025: CE */ nes_instruction_boundary(0x8025, 6); { uint16_t a=0x05E5; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8028:;
    /* $8028: A6 */ nes_instruction_boundary(0x8028, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_802A:;
    /* $802A: 4C */ nes_instruction_boundary(0x802A, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
label_802D:;
    /* $802D: 60 */ nes_instruction_boundary(0x802D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8012_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8012_b17");
#endif
    func_8012_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8028_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8028_b17");
#endif
    func_8012_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_802E_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8061;
    }
label_802E:;
    /* $802E: A6 */ nes_instruction_boundary(0x802E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8030:;
    /* $8030: B5 */ nes_instruction_boundary(0x8030, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8032:;
    /* $8032: 10 */ nes_instruction_boundary(0x8032, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8039; }
label_8034:;
    /* $8034: 49 */ nes_instruction_boundary(0x8034, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8036:;
    /* $8036: 18 */ nes_instruction_boundary(0x8036, 2); g_cpu.C = 0;
label_8037:;
    /* $8037: 69 */ nes_instruction_boundary(0x8037, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8039:;
    /* $8039: C9 */ nes_instruction_boundary(0x8039, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_803B:;
    /* $803B: B0 */ nes_instruction_boundary(0x803B, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_803F; }
label_803D:;
    /* $803D: 38 */ nes_instruction_boundary(0x803D, 2); g_cpu.C = 1;
label_803E:;
    /* $803E: 60 */ nes_instruction_boundary(0x803E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_803F:;
    /* $803F: B5 */ nes_instruction_boundary(0x803F, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8041:;
    /* $8041: 30 */ nes_instruction_boundary(0x8041, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8049; }
label_8043:;
    /* $8043: A9 */ nes_instruction_boundary(0x8043, 2); g_cpu.A = 0xD6; FLAG_NZ(g_cpu.A);
label_8045:;
    /* $8045: A0 */ nes_instruction_boundary(0x8045, 2); g_cpu.Y = 0xFF; FLAG_NZ(g_cpu.Y);
label_8047:;
    /* $8047: D0 */ nes_instruction_boundary(0x8047, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_804D; }
label_8049:;
    /* $8049: A9 */ nes_instruction_boundary(0x8049, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_804B:;
    /* $804B: A0 */ nes_instruction_boundary(0x804B, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_804D:;
    /* $804D: 18 */ nes_instruction_boundary(0x804D, 2); g_cpu.C = 0;
label_804E:;
    /* $804E: 7D */ nes_instruction_boundary(0x804E, 4); { uint8_t m=nes_read((0x60E0 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8051:;
    /* $8051: 9D */ nes_instruction_boundary(0x8051, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8054:;
    /* $8054: 98 */ nes_instruction_boundary(0x8054, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8055:;
    /* $8055: 7D */ nes_instruction_boundary(0x8055, 4); { uint8_t m=nes_read((0x60F2 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8058:;
    /* $8058: 9D */ nes_instruction_boundary(0x8058, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_805B:;
    /* $805B: B5 */ nes_instruction_boundary(0x805B, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_805D:;
    /* $805D: 10 */ nes_instruction_boundary(0x805D, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8063; }
label_805F:;
    /* $805F: 49 */ nes_instruction_boundary(0x805F, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8061:;
    /* $8061: 69 */ nes_instruction_boundary(0x8061, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8063:;
    /* $8063: 9D */ nes_instruction_boundary(0x8063, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8066:;
    /* $8066: A9 */ nes_instruction_boundary(0x8066, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8068:;
    /* $8068: 9D */ nes_instruction_boundary(0x8068, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_806B:;
    /* $806B: A0 */ nes_instruction_boundary(0x806B, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_806D:;
    /* $806D: 5E */ nes_instruction_boundary(0x806D, 7); { uint16_t a=(0x6116 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_8070:;
    /* $8070: 7E */ nes_instruction_boundary(0x8070, 7); { uint16_t a=(0x6104 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8073:;
    /* $8073: 88 */ nes_instruction_boundary(0x8073, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8074:;
    /* $8074: D0 */ nes_instruction_boundary(0x8074, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x806D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_806D;
    }
label_8076:;
    /* $8076: B5 */ nes_instruction_boundary(0x8076, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8078:;
    /* $8078: 30 */ nes_instruction_boundary(0x8078, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_808E; }
label_807A:;
    /* $807A: BD */ nes_instruction_boundary(0x807A, 4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_807D:;
    /* $807D: 49 */ nes_instruction_boundary(0x807D, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_807F:;
    /* $807F: 69 */ nes_instruction_boundary(0x807F, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8081:;
    /* $8081: 9D */ nes_instruction_boundary(0x8081, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8084:;
    /* $8084: BD */ nes_instruction_boundary(0x8084, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8087:;
    /* $8087: 49 */ nes_instruction_boundary(0x8087, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8089:;
    /* $8089: 69 */ nes_instruction_boundary(0x8089, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_808B:;
    /* $808B: 9D */ nes_instruction_boundary(0x808B, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_808E:;
    /* $808E: 18 */ nes_instruction_boundary(0x808E, 2); g_cpu.C = 0;
label_808F:;
    /* $808F: 60 */ nes_instruction_boundary(0x808F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_802E_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_802E_b17");
#endif
    func_802E_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8061_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8061_b17");
#endif
    func_802E_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8090_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8090_b17");
#endif
label_8090:;
    /* $8090: A6 */ nes_instruction_boundary(0x8090, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8092:;
    /* $8092: BD */ nes_instruction_boundary(0x8092, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8095:;
    /* $8095: 38 */ nes_instruction_boundary(0x8095, 2); g_cpu.C = 1;
label_8096:;
    /* $8096: ED */ nes_instruction_boundary(0x8096, 4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8099:;
    /* $8099: 95 */ nes_instruction_boundary(0x8099, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_809B:;
    /* $809B: BD */ nes_instruction_boundary(0x809B, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_809E:;
    /* $809E: ED */ nes_instruction_boundary(0x809E, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80A1:;
    /* $80A1: 95 */ nes_instruction_boundary(0x80A1, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_80A3:;
    /* $80A3: BD */ nes_instruction_boundary(0x80A3, 4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80A6:;
    /* $80A6: 38 */ nes_instruction_boundary(0x80A6, 2); g_cpu.C = 1;
label_80A7:;
    /* $80A7: ED */ nes_instruction_boundary(0x80A7, 4); { uint8_t m=nes_read(0x6099); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80AA:;
    /* $80AA: 95 */ nes_instruction_boundary(0x80AA, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_80AC:;
    /* $80AC: BD */ nes_instruction_boundary(0x80AC, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80AF:;
    /* $80AF: ED */ nes_instruction_boundary(0x80AF, 4); { uint8_t m=nes_read(0x60AB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80B2:;
    /* $80B2: 95 */ nes_instruction_boundary(0x80B2, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_80B4:;
    /* $80B4: 60 */ nes_instruction_boundary(0x80B4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8341_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8341_b17");
#endif
label_8341:;
    /* $8341: A9 */ nes_instruction_boundary(0x8341, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8343:;
    /* $8343: A0 */ nes_instruction_boundary(0x8343, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8345:;
    /* $8345: 48 */ nes_instruction_boundary(0x8345, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8346:;
    /* $8346: 98 */ nes_instruction_boundary(0x8346, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8347:;
    /* $8347: 48 */ nes_instruction_boundary(0x8347, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8348:;
    /* $8348: A2 */ nes_instruction_boundary(0x8348, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_834A:;
    /* $834A: A0 */ nes_instruction_boundary(0x834A, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_834C:;
    /* $834C: 20 */ nes_instruction_boundary(0x834C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x034E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x834C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_834F:;
    /* $834F: 20 */ nes_instruction_boundary(0x834F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0351); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x834F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8352:;
    /* $8352: B0 */ nes_instruction_boundary(0x8352, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8357; }
label_8354:;
    /* $8354: 68 */ nes_instruction_boundary(0x8354, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8355:;
    /* $8355: 68 */ nes_instruction_boundary(0x8355, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8356:;
    /* $8356: 60 */ nes_instruction_boundary(0x8356, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8357:;
    /* $8357: A6 */ nes_instruction_boundary(0x8357, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8359:;
    /* $8359: 68 */ nes_instruction_boundary(0x8359, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_835A:;
    /* $835A: 9D */ nes_instruction_boundary(0x835A, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_835D:;
    /* $835D: 68 */ nes_instruction_boundary(0x835D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_835E:;
    /* $835E: 30 */ nes_instruction_boundary(0x835E, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8363; }
label_8360:;
    /* $8360: 9D */ nes_instruction_boundary(0x8360, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8363:;
    /* $8363: 68 */ nes_instruction_boundary(0x8363, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8364:;
    /* $8364: 68 */ nes_instruction_boundary(0x8364, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8365:;
    /* $8365: A9 */ nes_instruction_boundary(0x8365, 2); g_cpu.A = 0x22; FLAG_NZ(g_cpu.A);
label_8367:;
    /* $8367: 8D */ nes_instruction_boundary(0x8367, 4); nes_write(0x6031, g_cpu.A);
label_836A:;
    /* $836A: A9 */ nes_instruction_boundary(0x836A, 2); g_cpu.A = 0x3B; FLAG_NZ(g_cpu.A);
label_836C:;
    /* $836C: A0 */ nes_instruction_boundary(0x836C, 2); g_cpu.Y = 0x83; FLAG_NZ(g_cpu.Y);
label_836E:;
    /* $836E: 4C */ nes_instruction_boundary(0x836E, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_859F_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_85AD;
    }
label_859F:;
    /* $859F: A0 */ nes_instruction_boundary(0x859F, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_85A1:;
    /* $85A1: B1 */ nes_instruction_boundary(0x85A1, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85A3:;
    /* $85A3: AA */ nes_instruction_boundary(0x85A3, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_85A4:;
    /* $85A4: C8 */ nes_instruction_boundary(0x85A4, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_85A5:;
    /* $85A5: B1 */ nes_instruction_boundary(0x85A5, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85A7:;
    /* $85A7: A8 */ nes_instruction_boundary(0x85A7, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_85A8:;
    /* $85A8: 20 */ nes_instruction_boundary(0x85A8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85B0, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85AB:;
    /* $85AB: A0 */ nes_instruction_boundary(0x85AB, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_85AD:;
    /* $85AD: 4C */ nes_instruction_boundary(0x85AD, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 17); return;
}

void func_859F_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_859F_b17");
#endif
    func_859F_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_85AD_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85AD_b17");
#endif
    func_859F_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_98D9_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98D9_b17");
#endif
label_98D9:;
    /* $98D9: 08 */ nes_instruction_boundary(0x98D9, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_98DA:;
    /* $98DA: 48 */ nes_instruction_boundary(0x98DA, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_98DB:;
    /* $98DB: A6 */ nes_instruction_boundary(0x98DB, 3); g_cpu.X = nes_read(0x0A); FLAG_NZ(g_cpu.X);
label_98DD:;
    /* $98DD: BD */ nes_instruction_boundary(0x98DD, 4); g_cpu.A = nes_read((0x98E5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98E0:;
    /* $98E0: 85 */ nes_instruction_boundary(0x98E0, 3); nes_write(0x00, g_cpu.A);
label_98E2:;
    /* $98E2: 68 */ nes_instruction_boundary(0x98E2, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_98E3:;
    /* $98E3: 28 */ nes_instruction_boundary(0x98E3, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_98E4:;
    /* $98E4: 60 */ nes_instruction_boundary(0x98E4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9919_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9920;
        case 2: goto label_9923;
    }
label_9919:;
    /* $9919: A5 */ nes_instruction_boundary(0x9919, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_991B:;
    /* $991B: F0 */ nes_instruction_boundary(0x991B, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9921; }
label_991D:;
    /* $991D: A9 */ nes_instruction_boundary(0x991D, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_991F:;
    /* $991F: 18 */ nes_instruction_boundary(0x991F, 2); g_cpu.C = 0;
label_9920:;
    /* $9920: 60 */ nes_instruction_boundary(0x9920, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9921:;
    /* $9921: A9 */ nes_instruction_boundary(0x9921, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9923:;
    /* $9923: 18 */ nes_instruction_boundary(0x9923, 2); g_cpu.C = 0;
label_9924:;
    /* $9924: 60 */ nes_instruction_boundary(0x9924, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9919_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9919_b17");
#endif
    func_9919_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9920_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9920_b17");
#endif
    func_9919_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9923_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9923_b17");
#endif
    func_9919_b17_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_99DB_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_99DB_b17");
#endif
label_99DB:;
    /* $99DB: A0 */ nes_instruction_boundary(0x99DB, 2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_99DD:;
    /* $99DD: 20 */ nes_instruction_boundary(0x99DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99E0:;
    /* $99E0: A5 */ nes_instruction_boundary(0x99E0, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_99E2:;
    /* $99E2: F0 */ nes_instruction_boundary(0x99E2, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_99EC; }
label_99E4:;
    /* $99E4: 20 */ nes_instruction_boundary(0x99E4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19E6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99E4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99E7:;
    /* $99E7: 90 */ nes_instruction_boundary(0x99E7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_99F1; }
label_99E9:;
    /* $99E9: 4C */ nes_instruction_boundary(0x99E9, 3); nes_cpu_instruction_boundary(0x9A07, 2); call_by_address_tail(0x9A07, 17); return;
label_99EC:;
    /* $99EC: 20 */ nes_instruction_boundary(0x99EC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19EE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99EC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99EF:;
    /* $99EF: B0 */ nes_instruction_boundary(0x99EF, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_9A07; }
label_99F1:;
    /* $99F1: A0 */ nes_instruction_boundary(0x99F1, 2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_99F3:;
    /* $99F3: 20 */ nes_instruction_boundary(0x99F3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19F5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99F3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99F6:;
    /* $99F6: A5 */ nes_instruction_boundary(0x99F6, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_99F8:;
    /* $99F8: F0 */ nes_instruction_boundary(0x99F8, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_9A02; }
label_99FA:;
    /* $99FA: 20 */ nes_instruction_boundary(0x99FA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19FC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99FA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99FD:;
    /* $99FD: B0 */ nes_instruction_boundary(0x99FD, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_9A07; }
label_99FF:;
    /* $99FF: 4C */ nes_instruction_boundary(0x99FF, 3); nes_cpu_instruction_boundary(0x9A26, 2); call_by_address_tail(0x9A26, 17); return;
label_9A02:;
    /* $9A02: 20 */ nes_instruction_boundary(0x9A02, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A04); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A02, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A05:;
    /* $9A05: 90 */ nes_instruction_boundary(0x9A05, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9A26; }
label_9A07:;
    /* $9A07: 20 */ nes_instruction_boundary(0x9A07, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A09); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C8E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A07, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0A:;
    /* $9A0A: 20 */ nes_instruction_boundary(0x9A0A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A0C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A0A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0D:;
    /* $9A0D: A9 */ nes_instruction_boundary(0x9A0D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A0F:;
    /* $9A0F: A6 */ nes_instruction_boundary(0x9A0F, 3); g_cpu.X = nes_read(0x0D); FLAG_NZ(g_cpu.X);
label_9A11:;
    /* $9A11: E0 */ nes_instruction_boundary(0x9A11, 2); { int r=g_cpu.X-0x08; g_cpu.C=(g_cpu.X>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9A13:;
    /* $9A13: F0 */ nes_instruction_boundary(0x9A13, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9A19; }
label_9A15:;
    /* $9A15: E0 */ nes_instruction_boundary(0x9A15, 2); { int r=g_cpu.X-0x07; g_cpu.C=(g_cpu.X>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9A17:;
    /* $9A17: D0 */ nes_instruction_boundary(0x9A17, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9A1D; }
label_9A19:;
    /* $9A19: A9 */ nes_instruction_boundary(0x9A19, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9A1B:;
    /* $9A1B: 18 */ nes_instruction_boundary(0x9A1B, 2); g_cpu.C = 0;
label_9A1C:;
    /* $9A1C: 60 */ nes_instruction_boundary(0x9A1C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A1D:;
    /* $9A1D: 18 */ nes_instruction_boundary(0x9A1D, 2); g_cpu.C = 0;
label_9A1E:;
    /* $9A1E: A5 */ nes_instruction_boundary(0x9A1E, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A20:;
    /* $9A20: F0 */ nes_instruction_boundary(0x9A20, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9A23; }
label_9A22:;
    /* $9A22: 38 */ nes_instruction_boundary(0x9A22, 2); g_cpu.C = 1;
label_9A23:;
    /* $9A23: A9 */ nes_instruction_boundary(0x9A23, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9A25:;
    /* $9A25: 60 */ nes_instruction_boundary(0x9A25, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A26:;
    /* $9A26: 18 */ nes_instruction_boundary(0x9A26, 2); g_cpu.C = 0;
label_9A27:;
    /* $9A27: A5 */ nes_instruction_boundary(0x9A27, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A29:;
    /* $9A29: F0 */ nes_instruction_boundary(0x9A29, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9A2C; }
label_9A2B:;
    /* $9A2B: 38 */ nes_instruction_boundary(0x9A2B, 2); g_cpu.C = 1;
label_9A2C:;
    /* $9A2C: A9 */ nes_instruction_boundary(0x9A2C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A2E:;
    /* $9A2E: 60 */ nes_instruction_boundary(0x9A2E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A5D_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A5D_b17");
#endif
label_9A5D:;
    /* $9A5D: A0 */ nes_instruction_boundary(0x9A5D, 2); g_cpu.Y = 0x0D; FLAG_NZ(g_cpu.Y);
label_9A5F:;
    /* $9A5F: 20 */ nes_instruction_boundary(0x9A5F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A61); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A5F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A62:;
    /* $9A62: 20 */ nes_instruction_boundary(0x9A62, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A64); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A62, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A65:;
    /* $9A65: B0 */ nes_instruction_boundary(0x9A65, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9A71; }
label_9A67:;
    /* $9A67: A0 */ nes_instruction_boundary(0x9A67, 2); g_cpu.Y = 0x0E; FLAG_NZ(g_cpu.Y);
label_9A69:;
    /* $9A69: 20 */ nes_instruction_boundary(0x9A69, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A6B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A69, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A6C:;
    /* $9A6C: 20 */ nes_instruction_boundary(0x9A6C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A6E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A6C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A6F:;
    /* $9A6F: 90 */ nes_instruction_boundary(0x9A6F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9A83; }
label_9A71:;
    /* $9A71: 20 */ nes_instruction_boundary(0x9A71, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A73); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A71, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A74:;
    /* $9A74: 20 */ nes_instruction_boundary(0x9A74, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A76); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C8E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A74, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A77:;
    /* $9A77: A2 */ nes_instruction_boundary(0x9A77, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_9A79:;
    /* $9A79: A4 */ nes_instruction_boundary(0x9A79, 3); g_cpu.Y = nes_read(0x0D); FLAG_NZ(g_cpu.Y);
label_9A7B:;
    /* $9A7B: C0 */ nes_instruction_boundary(0x9A7B, 2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9A7D:;
    /* $9A7D: F0 */ nes_instruction_boundary(0x9A7D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9A80; }
label_9A7F:;
    /* $9A7F: CA */ nes_instruction_boundary(0x9A7F, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9A80:;
    /* $9A80: 8A */ nes_instruction_boundary(0x9A80, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9A81:;
    /* $9A81: 18 */ nes_instruction_boundary(0x9A81, 2); g_cpu.C = 0;
label_9A82:;
    /* $9A82: 60 */ nes_instruction_boundary(0x9A82, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A83:;
    /* $9A83: A9 */ nes_instruction_boundary(0x9A83, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A85:;
    /* $9A85: 18 */ nes_instruction_boundary(0x9A85, 2); g_cpu.C = 0;
label_9A86:;
    /* $9A86: 60 */ nes_instruction_boundary(0x9A86, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9AC5_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9ACB;
        case 2: goto label_9AD3;
    }
label_9AC5:;
    /* $9AC5: 20 */ nes_instruction_boundary(0x9AC5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AC7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C42, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AC5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AC8:;
    /* $9AC8: 20 */ nes_instruction_boundary(0x9AC8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1ACA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AC8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9ACB:;
    /* $9ACB: A8 */ nes_instruction_boundary(0x9ACB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9ACC:;
    /* $9ACC: A9 */ nes_instruction_boundary(0x9ACC, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9ACE:;
    /* $9ACE: 90 */ nes_instruction_boundary(0x9ACE, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9ADC; }
label_9AD0:;
    /* $9AD0: 20 */ nes_instruction_boundary(0x9AD0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AD3:;
    /* $9AD3: A9 */ nes_instruction_boundary(0x9AD3, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_9AD5:;
    /* $9AD5: 18 */ nes_instruction_boundary(0x9AD5, 2); g_cpu.C = 0;
label_9AD6:;
    /* $9AD6: 65 */ nes_instruction_boundary(0x9AD6, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9AD8:;
    /* $9AD8: 85 */ nes_instruction_boundary(0x9AD8, 3); nes_write(0x0A, g_cpu.A);
label_9ADA:;
    /* $9ADA: A9 */ nes_instruction_boundary(0x9ADA, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9ADC:;
    /* $9ADC: 38 */ nes_instruction_boundary(0x9ADC, 2); g_cpu.C = 1;
label_9ADD:;
    /* $9ADD: 60 */ nes_instruction_boundary(0x9ADD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9AC5_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9AC5_b17");
#endif
    func_9AC5_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9ACB_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9ACB_b17");
#endif
    func_9AC5_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9AD3_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9AD3_b17");
#endif
    func_9AC5_b17_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9617_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9620;
    }
label_9617:;
    /* $9617: A9 */ nes_instruction_boundary(0x9617, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_9619:;
    /* $9619: 20 */ nes_instruction_boundary(0x9619, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x161B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9619, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_961C:;
    /* $961C: C9 */ nes_instruction_boundary(0x961C, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_961E:;
    /* $961E: D0 */ nes_instruction_boundary(0x961E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9621; }
label_9620:;
    /* $9620: 60 */ nes_instruction_boundary(0x9620, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9621:;
    /* $9621: A9 */ nes_instruction_boundary(0x9621, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9623:;
    /* $9623: 60 */ nes_instruction_boundary(0x9623, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9617_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9617_b17");
#endif
    func_9617_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9620_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9620_b17");
#endif
    func_9617_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9A87_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9A89;
    }
label_9A87:;
    /* $9A87: A9 */ nes_instruction_boundary(0x9A87, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A89:;
    /* $9A89: 38 */ nes_instruction_boundary(0x9A89, 2); g_cpu.C = 1;
label_9A8A:;
    /* $9A8A: 60 */ nes_instruction_boundary(0x9A8A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A87_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A87_b17");
#endif
    func_9A87_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9A89_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A89_b17");
#endif
    func_9A87_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9A8B_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9A91;
        case 2: goto label_9A99;
    }
label_9A8B:;
    /* $9A8B: 20 */ nes_instruction_boundary(0x9A8B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C42, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A8E:;
    /* $9A8E: 20 */ nes_instruction_boundary(0x9A8E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A90); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B8B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A8E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A91:;
    /* $9A91: A8 */ nes_instruction_boundary(0x9A91, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9A92:;
    /* $9A92: A9 */ nes_instruction_boundary(0x9A92, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A94:;
    /* $9A94: 90 */ nes_instruction_boundary(0x9A94, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9AA2; }
label_9A96:;
    /* $9A96: 20 */ nes_instruction_boundary(0x9A96, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A99:;
    /* $9A99: A9 */ nes_instruction_boundary(0x9A99, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_9A9B:;
    /* $9A9B: 18 */ nes_instruction_boundary(0x9A9B, 2); g_cpu.C = 0;
label_9A9C:;
    /* $9A9C: 65 */ nes_instruction_boundary(0x9A9C, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A9E:;
    /* $9A9E: 85 */ nes_instruction_boundary(0x9A9E, 3); nes_write(0x0A, g_cpu.A);
label_9AA0:;
    /* $9AA0: A9 */ nes_instruction_boundary(0x9AA0, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9AA2:;
    /* $9AA2: 38 */ nes_instruction_boundary(0x9AA2, 2); g_cpu.C = 1;
label_9AA3:;
    /* $9AA3: 60 */ nes_instruction_boundary(0x9AA3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A8B_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A8B_b17");
#endif
    func_9A8B_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9A91_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A91_b17");
#endif
    func_9A8B_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9A99_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A99_b17");
#endif
    func_9A8B_b17_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9C42_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C42_b17");
#endif
label_9C42:;
    /* $9C42: A4 */ nes_instruction_boundary(0x9C42, 3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_9C44:;
    /* $9C44: B9 */ nes_instruction_boundary(0x9C44, 4); g_cpu.A = nes_read((0x9C53 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C47:;
    /* $9C47: 18 */ nes_instruction_boundary(0x9C47, 2); g_cpu.C = 0;
label_9C48:;
    /* $9C48: 65 */ nes_instruction_boundary(0x9C48, 3); { uint8_t m=nes_read(0x0E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C4A:;
    /* $9C4A: 85 */ nes_instruction_boundary(0x9C4A, 3); nes_write(0x0E, g_cpu.A);
label_9C4C:;
    /* $9C4C: A9 */ nes_instruction_boundary(0x9C4C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9C4E:;
    /* $9C4E: 65 */ nes_instruction_boundary(0x9C4E, 3); { uint8_t m=nes_read(0x0F); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C50:;
    /* $9C50: 85 */ nes_instruction_boundary(0x9C50, 3); nes_write(0x0F, g_cpu.A);
label_9C52:;
    /* $9C52: 60 */ nes_instruction_boundary(0x9C52, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9925_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9925_b17");
#endif
label_9925:;
    /* $9925: A0 */ nes_instruction_boundary(0x9925, 2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_9927:;
    /* $9927: 20 */ nes_instruction_boundary(0x9927, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1929); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9927, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_992A:;
    /* $992A: A5 */ nes_instruction_boundary(0x992A, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_992C:;
    /* $992C: F0 */ nes_instruction_boundary(0x992C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9936; }
label_992E:;
    /* $992E: 20 */ nes_instruction_boundary(0x992E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1930); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x992E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9931:;
    /* $9931: 90 */ nes_instruction_boundary(0x9931, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_993B; }
label_9933:;
    /* $9933: 4C */ nes_instruction_boundary(0x9933, 3); nes_cpu_instruction_boundary(0x9951, 2); call_by_address_tail(0x9951, 17); return;
label_9936:;
    /* $9936: 20 */ nes_instruction_boundary(0x9936, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1938); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B8B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9936, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9939:;
    /* $9939: B0 */ nes_instruction_boundary(0x9939, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9951; }
label_993B:;
    /* $993B: A0 */ nes_instruction_boundary(0x993B, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_993D:;
    /* $993D: 20 */ nes_instruction_boundary(0x993D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x193F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x993D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9940:;
    /* $9940: A5 */ nes_instruction_boundary(0x9940, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_9942:;
    /* $9942: F0 */ nes_instruction_boundary(0x9942, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_994C; }
label_9944:;
    /* $9944: 20 */ nes_instruction_boundary(0x9944, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1946); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9944, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9947:;
    /* $9947: B0 */ nes_instruction_boundary(0x9947, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9951; }
label_9949:;
    /* $9949: 4C */ nes_instruction_boundary(0x9949, 3); nes_cpu_instruction_boundary(0x9995, 2); call_by_address_tail(0x9995, 17); return;
label_994C:;
    /* $994C: 20 */ nes_instruction_boundary(0x994C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x194E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B8B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x994C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_994F:;
    /* $994F: 90 */ nes_instruction_boundary(0x994F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9995; }
label_9951:;
    /* $9951: 20 */ nes_instruction_boundary(0x9951, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1953); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C6C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9951, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9954:;
    /* $9954: 4C */ nes_instruction_boundary(0x9954, 3); nes_cpu_instruction_boundary(0x9986, 2); call_by_address_tail(0x9986, 17); return;
label_9995:;
    /* $9995: A9 */ nes_instruction_boundary(0x9995, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9997:;
    /* $9997: A4 */ nes_instruction_boundary(0x9997, 3); g_cpu.Y = nes_read(0x0B); FLAG_NZ(g_cpu.Y);
label_9999:;
    /* $9999: F0 */ nes_instruction_boundary(0x9999, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_999D; }
label_999B:;
    /* $999B: A9 */ nes_instruction_boundary(0x999B, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_999D:;
    /* $999D: 18 */ nes_instruction_boundary(0x999D, 2); g_cpu.C = 0;
label_999E:;
    /* $999E: 60 */ nes_instruction_boundary(0x999E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BE57_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE57_b17");
#endif
label_BE57:;
    /* $BE57: 4C */ nes_instruction_boundary(0xBE57, 3); nes_cpu_instruction_boundary(0xBE67, 2); call_by_address_tail(0xBE67, 17); return;
}

void func_92DC_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92DC_b17");
#endif
label_92DC:;
    /* $92DC: A6 */ nes_instruction_boundary(0x92DC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_92DE:;
    /* $92DE: 20 */ nes_instruction_boundary(0x92DE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x92B5, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x92DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_92E1:;
    /* $92E1: A0 */ nes_instruction_boundary(0x92E1, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_92E3:;
    /* $92E3: A5 */ nes_instruction_boundary(0x92E3, 3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_92E5:;
    /* $92E5: C9 */ nes_instruction_boundary(0x92E5, 2); { int r=g_cpu.A-0x5C; g_cpu.C=(g_cpu.A>=0x5C)?1:0; FLAG_NZ(r&0xFF); }
label_92E7:;
    /* $92E7: 90 */ nes_instruction_boundary(0x92E7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_92EB; }
label_92E9:;
    /* $92E9: A0 */ nes_instruction_boundary(0x92E9, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_92EB:;
    /* $92EB: 60 */ nes_instruction_boundary(0x92EB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9302_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9307;
    }
label_9302:;
    /* $9302: A6 */ nes_instruction_boundary(0x9302, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9304:;
    /* $9304: BD */ nes_instruction_boundary(0x9304, 4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9307:;
    /* $9307: 18 */ nes_instruction_boundary(0x9307, 2); g_cpu.C = 0;
label_9308:;
    /* $9308: 7D */ nes_instruction_boundary(0x9308, 4); { uint8_t m=nes_read((0x625A + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_930B:;
    /* $930B: 9D */ nes_instruction_boundary(0x930B, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_930E:;
    /* $930E: BD */ nes_instruction_boundary(0x930E, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9311:;
    /* $9311: 7D */ nes_instruction_boundary(0x9311, 4); { uint8_t m=nes_read((0x626C + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9314:;
    /* $9314: 9D */ nes_instruction_boundary(0x9314, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9317:;
    /* $9317: 60 */ nes_instruction_boundary(0x9317, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9302_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9302_b17");
#endif
    func_9302_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9307_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9307_b17");
#endif
    func_9302_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_97D1_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_97D3;
    }
label_97D1:;
    /* $97D1: A0 */ nes_instruction_boundary(0x97D1, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_97D3:;
    /* $97D3: A2 */ nes_instruction_boundary(0x97D3, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_97D5:;
    /* $97D5: 4C */ nes_instruction_boundary(0x97D5, 3); nes_cpu_instruction_boundary(0x97DC, 2); call_by_address_tail(0x97DC, 17); return;
}

void func_97D1_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97D1_b17");
#endif
    func_97D1_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_97D3_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97D3_b17");
#endif
    func_97D1_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9A33_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A33_b17");
#endif
label_9A33:;
    /* $9A33: A0 */ nes_instruction_boundary(0x9A33, 2); g_cpu.Y = 0x0D; FLAG_NZ(g_cpu.Y);
label_9A35:;
    /* $9A35: 20 */ nes_instruction_boundary(0x9A35, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A37); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A35, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A38:;
    /* $9A38: 20 */ nes_instruction_boundary(0x9A38, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A3A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A38, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A3B:;
    /* $9A3B: B0 */ nes_instruction_boundary(0x9A3B, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9A47; }
label_9A3D:;
    /* $9A3D: A0 */ nes_instruction_boundary(0x9A3D, 2); g_cpu.Y = 0x0E; FLAG_NZ(g_cpu.Y);
label_9A3F:;
    /* $9A3F: 20 */ nes_instruction_boundary(0x9A3F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A41); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A3F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A42:;
    /* $9A42: 20 */ nes_instruction_boundary(0x9A42, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A44); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A42, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A45:;
    /* $9A45: 90 */ nes_instruction_boundary(0x9A45, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9A59; }
label_9A47:;
    /* $9A47: 20 */ nes_instruction_boundary(0x9A47, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A49); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A47, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A4A:;
    /* $9A4A: 20 */ nes_instruction_boundary(0x9A4A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A4C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C6C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A4A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A4D:;
    /* $9A4D: A2 */ nes_instruction_boundary(0x9A4D, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_9A4F:;
    /* $9A4F: A5 */ nes_instruction_boundary(0x9A4F, 3); g_cpu.A = nes_read(0x0D); FLAG_NZ(g_cpu.A);
label_9A51:;
    /* $9A51: C9 */ nes_instruction_boundary(0x9A51, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9A53:;
    /* $9A53: F0 */ nes_instruction_boundary(0x9A53, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9A56; }
label_9A55:;
    /* $9A55: CA */ nes_instruction_boundary(0x9A55, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9A56:;
    /* $9A56: 8A */ nes_instruction_boundary(0x9A56, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9A57:;
    /* $9A57: 18 */ nes_instruction_boundary(0x9A57, 2); g_cpu.C = 0;
label_9A58:;
    /* $9A58: 60 */ nes_instruction_boundary(0x9A58, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A59:;
    /* $9A59: A9 */ nes_instruction_boundary(0x9A59, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A5B:;
    /* $9A5B: 18 */ nes_instruction_boundary(0x9A5B, 2); g_cpu.C = 0;
label_9A5C:;
    /* $9A5C: 60 */ nes_instruction_boundary(0x9A5C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_96A2_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_96AF;
    }
label_96A2:;
    /* $96A2: 48 */ nes_instruction_boundary(0x96A2, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_96A3:;
    /* $96A3: A0 */ nes_instruction_boundary(0x96A3, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_96A5:;
    /* $96A5: B1 */ nes_instruction_boundary(0x96A5, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96A7:;
    /* $96A7: 85 */ nes_instruction_boundary(0x96A7, 3); nes_write(0x16, g_cpu.A);
label_96A9:;
    /* $96A9: C8 */ nes_instruction_boundary(0x96A9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_96AA:;
    /* $96AA: B1 */ nes_instruction_boundary(0x96AA, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96AC:;
    /* $96AC: 85 */ nes_instruction_boundary(0x96AC, 3); nes_write(0x17, g_cpu.A);
label_96AE:;
    /* $96AE: 68 */ nes_instruction_boundary(0x96AE, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_96AF:;
    /* $96AF: A6 */ nes_instruction_boundary(0x96AF, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_96B1:;
    /* $96B1: 9D */ nes_instruction_boundary(0x96B1, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_96B4:;
    /* $96B4: 98 */ nes_instruction_boundary(0x96B4, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96B5:;
    /* $96B5: 18 */ nes_instruction_boundary(0x96B5, 2); g_cpu.C = 0;
label_96B6:;
    /* $96B6: 65 */ nes_instruction_boundary(0x96B6, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_96B8:;
    /* $96B8: 85 */ nes_instruction_boundary(0x96B8, 3); nes_write(0x1E, g_cpu.A);
label_96BA:;
    /* $96BA: 90 */ nes_instruction_boundary(0x96BA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_96BE; }
label_96BC:;
    /* $96BC: E6 */ nes_instruction_boundary(0x96BC, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96BE:;
    /* $96BE: 20 */ nes_instruction_boundary(0x96BE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x96D5, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x96BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_96C1:;
    /* $96C1: FE */ nes_instruction_boundary(0x96C1, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96C4:;
    /* $96C4: 60 */ nes_instruction_boundary(0x96C4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_96A2_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96A2_b17");
#endif
    func_96A2_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_96AF_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96AF_b17");
#endif
    func_96A2_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_96C5_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96C5_b17");
#endif
label_96C5:;
    /* $96C5: A6 */ nes_instruction_boundary(0x96C5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_96C7:;
    /* $96C7: DE */ nes_instruction_boundary(0x96C7, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96CA:;
    /* $96CA: D0 */ nes_instruction_boundary(0x96CA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_9740; }
label_96CC:;
    /* $96CC: 85 */ nes_instruction_boundary(0x96CC, 3); nes_write(0x16, g_cpu.A);
label_96CE:;
    /* $96CE: 84 */ nes_instruction_boundary(0x96CE, 3); nes_write(0x17, g_cpu.Y);
label_96D0:;
    /* $96D0: FE */ nes_instruction_boundary(0x96D0, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96D3:;
    /* $96D3: A6 */ nes_instruction_boundary(0x96D3, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_96D5:;
    /* $96D5: BD */ nes_instruction_boundary(0x96D5, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96D8:;
    /* $96D8: 0A */ nes_instruction_boundary(0x96D8, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_96D9:;
    /* $96D9: A8 */ nes_instruction_boundary(0x96D9, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_96DA:;
    /* $96DA: B1 */ nes_instruction_boundary(0x96DA, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96DC:;
    /* $96DC: 10 */ nes_instruction_boundary(0x96DC, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); goto label_9737; }
label_96DE:;
    /* $96DE: C9 */ nes_instruction_boundary(0x96DE, 2); { int r=g_cpu.A-0xC0; g_cpu.C=(g_cpu.A>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_96E0:;
    /* $96E0: B0 */ nes_instruction_boundary(0x96E0, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_9728; }
label_96E2:;
    /* $96E2: 4A */ nes_instruction_boundary(0x96E2, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_96E3:;
    /* $96E3: B0 */ nes_instruction_boundary(0x96E3, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_971F; }
label_96E5:;
    /* $96E5: 4A */ nes_instruction_boundary(0x96E5, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_96E6:;
    /* $96E6: B0 */ nes_instruction_boundary(0x96E6, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_9711; }
label_96E8:;
    /* $96E8: 4A */ nes_instruction_boundary(0x96E8, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_96E9:;
    /* $96E9: B0 */ nes_instruction_boundary(0x96E9, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_96FE; }
label_96EB:;
    /* $96EB: FE */ nes_instruction_boundary(0x96EB, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96EE:;
    /* $96EE: C8 */ nes_instruction_boundary(0x96EE, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_96EF:;
    /* $96EF: B1 */ nes_instruction_boundary(0x96EF, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96F1:;
    /* $96F1: 9D */ nes_instruction_boundary(0x96F1, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_96F4:;
    /* $96F4: C8 */ nes_instruction_boundary(0x96F4, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_96F5:;
    /* $96F5: 20 */ nes_instruction_boundary(0x96F5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9741, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x96F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_96F8:;
    /* $96F8: A6 */ nes_instruction_boundary(0x96F8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_96FA:;
    /* $96FA: 9D */ nes_instruction_boundary(0x96FA, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_96FD:;
    /* $96FD: 60 */ nes_instruction_boundary(0x96FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_96FE:;
    /* $96FE: FE */ nes_instruction_boundary(0x96FE, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9701:;
    /* $9701: C8 */ nes_instruction_boundary(0x9701, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9702:;
    /* $9702: B1 */ nes_instruction_boundary(0x9702, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9704:;
    /* $9704: 9D */ nes_instruction_boundary(0x9704, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9707:;
    /* $9707: C8 */ nes_instruction_boundary(0x9707, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9708:;
    /* $9708: 20 */ nes_instruction_boundary(0x9708, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x170A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9741, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9708, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_970B:;
    /* $970B: A6 */ nes_instruction_boundary(0x970B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_970D:;
    /* $970D: 9D */ nes_instruction_boundary(0x970D, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9710:;
    /* $9710: 60 */ nes_instruction_boundary(0x9710, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9711:;
    /* $9711: FE */ nes_instruction_boundary(0x9711, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9714:;
    /* $9714: FE */ nes_instruction_boundary(0x9714, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9717:;
    /* $9717: C8 */ nes_instruction_boundary(0x9717, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9718:;
    /* $9718: C8 */ nes_instruction_boundary(0x9718, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9719:;
    /* $9719: 20 */ nes_instruction_boundary(0x9719, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x171B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9741, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9719, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_971C:;
    /* $971C: 4C */ nes_instruction_boundary(0x971C, 3); nes_cpu_instruction_boundary(0x96D3, 2); call_by_address_tail(0x96D3, 17); return;
label_971F:;
    /* $971F: C8 */ nes_instruction_boundary(0x971F, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9720:;
    /* $9720: B1 */ nes_instruction_boundary(0x9720, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9722:;
    /* $9722: 9D */ nes_instruction_boundary(0x9722, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9725:;
    /* $9725: 4C */ nes_instruction_boundary(0x9725, 3); nes_cpu_instruction_boundary(0x96D3, 2); call_by_address_tail(0x96D3, 17); return;
label_9728:;
    /* $9728: 29 */ nes_instruction_boundary(0x9728, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_972A:;
    /* $972A: 9D */ nes_instruction_boundary(0x972A, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_972D:;
    /* $972D: BD */ nes_instruction_boundary(0x972D, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9730:;
    /* $9730: 10 */ nes_instruction_boundary(0x9730, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_973A; }
label_9732:;
    /* $9732: FE */ nes_instruction_boundary(0x9732, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9735:;
    /* $9735: 10 */ nes_instruction_boundary(0x9735, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_973A; }
label_9737:;
    /* $9737: 9D */ nes_instruction_boundary(0x9737, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_973A:;
    /* $973A: C8 */ nes_instruction_boundary(0x973A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_973B:;
    /* $973B: B1 */ nes_instruction_boundary(0x973B, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_973D:;
    /* $973D: 9D */ nes_instruction_boundary(0x973D, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9740:;
    /* $9740: 60 */ nes_instruction_boundary(0x9740, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_966D_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_966D_b17");
#endif
label_966D:;
    /* $966D: 20 */ nes_instruction_boundary(0x966D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x166F); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 17)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x966D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9670:;
    /* $9670: 4A */ nes_instruction_boundary(0x9670, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9671:;
    /* $9671: B0 */ nes_instruction_boundary(0x9671, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_968E; }
label_9673:;
    /* $9673: A9 */ nes_instruction_boundary(0x9673, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9675:;
    /* $9675: A0 */ nes_instruction_boundary(0x9675, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_9677:;
    /* $9677: 20 */ nes_instruction_boundary(0x9677, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1679); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9677, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_967A:;
    /* $967A: 90 */ nes_instruction_boundary(0x967A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_967F; }
label_967C:;
    /* $967C: A9 */ nes_instruction_boundary(0x967C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_967E:;
    /* $967E: 60 */ nes_instruction_boundary(0x967E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_967F:;
    /* $967F: A9 */ nes_instruction_boundary(0x967F, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_9681:;
    /* $9681: A0 */ nes_instruction_boundary(0x9681, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_9683:;
    /* $9683: 20 */ nes_instruction_boundary(0x9683, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1685); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E99, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9683, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9686:;
    /* $9686: 90 */ nes_instruction_boundary(0x9686, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_968B; }
label_9688:;
    /* $9688: A9 */ nes_instruction_boundary(0x9688, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_968A:;
    /* $968A: 60 */ nes_instruction_boundary(0x968A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_968B:;
    /* $968B: A9 */ nes_instruction_boundary(0x968B, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_968D:;
    /* $968D: 60 */ nes_instruction_boundary(0x968D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_968E:;
    /* $968E: A9 */ nes_instruction_boundary(0x968E, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9690:;
    /* $9690: 60 */ nes_instruction_boundary(0x9690, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A20F_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A20F_b17");
#endif
label_A20F:;
    /* $A20F: AD */ nes_instruction_boundary(0xA20F, 4); g_cpu.A = nes_read(0x07F4); FLAG_NZ(g_cpu.A);
label_A212:;
    /* $A212: D0 */ nes_instruction_boundary(0xA212, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A25E; }
label_A214:;
    /* $A214: A6 */ nes_instruction_boundary(0xA214, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A216:;
    /* $A216: AD */ nes_instruction_boundary(0xA216, 4); g_cpu.A = nes_read(0x0558); FLAG_NZ(g_cpu.A);
label_A219:;
    /* $A219: C9 */ nes_instruction_boundary(0xA219, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A21B:;
    /* $A21B: D0 */ nes_instruction_boundary(0xA21B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A243; }
label_A21D:;
    /* $A21D: A9 */ nes_instruction_boundary(0xA21D, 2); g_cpu.A = 0x7D; FLAG_NZ(g_cpu.A);
label_A21F:;
    /* $A21F: 9D */ nes_instruction_boundary(0xA21F, 5); nes_write((0x615E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A222:;
    /* $A222: A9 */ nes_instruction_boundary(0xA222, 2); g_cpu.A = 0xD9; FLAG_NZ(g_cpu.A);
label_A224:;
    /* $A224: 9D */ nes_instruction_boundary(0xA224, 5); nes_write((0x6170 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A227:;
    /* $A227: A9 */ nes_instruction_boundary(0xA227, 2); g_cpu.A = 0xA8; FLAG_NZ(g_cpu.A);
label_A229:;
    /* $A229: 95 */ nes_instruction_boundary(0xA229, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_A22B:;
    /* $A22B: 9D */ nes_instruction_boundary(0xA22B, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A22E:;
    /* $A22E: A9 */ nes_instruction_boundary(0xA22E, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A230:;
    /* $A230: 95 */ nes_instruction_boundary(0xA230, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_A232:;
    /* $A232: 9D */ nes_instruction_boundary(0xA232, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A235:;
    /* $A235: A9 */ nes_instruction_boundary(0xA235, 2); g_cpu.A = 0x30; FLAG_NZ(g_cpu.A);
label_A237:;
    /* $A237: 95 */ nes_instruction_boundary(0xA237, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_A239:;
    /* $A239: 9D */ nes_instruction_boundary(0xA239, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A23C:;
    /* $A23C: A9 */ nes_instruction_boundary(0xA23C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A23E:;
    /* $A23E: 95 */ nes_instruction_boundary(0xA23E, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_A240:;
    /* $A240: 9D */ nes_instruction_boundary(0xA240, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A243:;
    /* $A243: AD */ nes_instruction_boundary(0xA243, 4); g_cpu.A = nes_read(0x0558); FLAG_NZ(g_cpu.A);
label_A246:;
    /* $A246: 0A */ nes_instruction_boundary(0xA246, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A247:;
    /* $A247: 38 */ nes_instruction_boundary(0xA247, 2); g_cpu.C = 1;
label_A248:;
    /* $A248: 7D */ nes_instruction_boundary(0xA248, 4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A24B:;
    /* $A24B: 9D */ nes_instruction_boundary(0xA24B, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A24E:;
    /* $A24E: A8 */ nes_instruction_boundary(0xA24E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A24F:;
    /* $A24F: B9 */ nes_instruction_boundary(0xA24F, 4); g_cpu.A = nes_read((0xA360 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A252:;
    /* $A252: D0 */ nes_instruction_boundary(0xA252, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A257; }
label_A254:;
    /* $A254: 4C */ nes_instruction_boundary(0xA254, 3); nes_cpu_instruction_boundary(0xA25F, 2); call_by_address_tail(0xA25F, 17); return;
label_A257:;
    /* $A257: C9 */ nes_instruction_boundary(0xA257, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_A259:;
    /* $A259: D0 */ nes_instruction_boundary(0xA259, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A25E; }
label_A25B:;
    /* $A25B: 4C */ nes_instruction_boundary(0xA25B, 3); nes_cpu_instruction_boundary(0xA295, 2); call_by_address_tail(0xA295, 17); return;
label_A25E:;
    /* $A25E: 60 */ nes_instruction_boundary(0xA25E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A043_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A043_b17");
#endif
label_A043:;
    /* $A043: 20 */ nes_instruction_boundary(0xA043, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0045); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85C5, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA043, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A046:;
    /* $A046: B0 */ nes_instruction_boundary(0xA046, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0A6; }
label_A048:;
    /* $A048: A9 */ nes_instruction_boundary(0xA048, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A04A:;
    /* $A04A: A2 */ nes_instruction_boundary(0xA04A, 2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_A04C:;
    /* $A04C: A0 */ nes_instruction_boundary(0xA04C, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_A04E:;
    /* $A04E: 20 */ nes_instruction_boundary(0xA04E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0050); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA148, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA04E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A051:;
    /* $A051: 90 */ nes_instruction_boundary(0xA051, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A054; }
label_A053:;
    /* $A053: 60 */ nes_instruction_boundary(0xA053, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A054:;
    /* $A054: 20 */ nes_instruction_boundary(0xA054, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0056); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA328, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA054, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A057:;
    /* $A057: A9 */ nes_instruction_boundary(0xA057, 2); g_cpu.A = 0x13; FLAG_NZ(g_cpu.A);
label_A059:;
    /* $A059: 20 */ nes_instruction_boundary(0xA059, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x005B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA059, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A05C:;
    /* $A05C: 20 */ nes_instruction_boundary(0xA05C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x005E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA1C1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA05C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A05F:;
    /* $A05F: AD */ nes_instruction_boundary(0xA05F, 4); g_cpu.A = nes_read(0x07F4); FLAG_NZ(g_cpu.A);
label_A062:;
    /* $A062: D0 */ nes_instruction_boundary(0xA062, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0BB; }
label_A064:;
    /* $A064: 20 */ nes_instruction_boundary(0xA064, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0066); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2E1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA064, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A067:;
    /* $A067: A6 */ nes_instruction_boundary(0xA067, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A069:;
    /* $A069: BC */ nes_instruction_boundary(0xA069, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A06C:;
    /* $A06C: B9 */ nes_instruction_boundary(0xA06C, 4); g_cpu.A = nes_read((0xA36F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A06F:;
    /* $A06F: 8D */ nes_instruction_boundary(0xA06F, 4); nes_write(0x07F1, g_cpu.A);
label_A072:;
    /* $A072: 8D */ nes_instruction_boundary(0xA072, 4); nes_write(0x050C, g_cpu.A);
label_A075:;
    /* $A075: B9 */ nes_instruction_boundary(0xA075, 4); g_cpu.A = nes_read((0xA0C2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A078:;
    /* $A078: 9D */ nes_instruction_boundary(0xA078, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A07B:;
    /* $A07B: 9D */ nes_instruction_boundary(0xA07B, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A07E:;
    /* $A07E: 85 */ nes_instruction_boundary(0xA07E, 3); nes_write(0x00, g_cpu.A);
label_A080:;
    /* $A080: A9 */ nes_instruction_boundary(0xA080, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A082:;
    /* $A082: 9D */ nes_instruction_boundary(0xA082, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A085:;
    /* $A085: A9 */ nes_instruction_boundary(0xA085, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A087:;
    /* $A087: A2 */ nes_instruction_boundary(0xA087, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_A089:;
    /* $A089: A4 */ nes_instruction_boundary(0xA089, 3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_A08B:;
    /* $A08B: 20 */ nes_instruction_boundary(0xA08B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x008D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x856E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA08B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A08E:;
    /* $A08E: A6 */ nes_instruction_boundary(0xA08E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A090:;
    /* $A090: 9D */ nes_instruction_boundary(0xA090, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A093:;
    /* $A093: A9 */ nes_instruction_boundary(0xA093, 2); g_cpu.A = 0x23; FLAG_NZ(g_cpu.A);
label_A095:;
    /* $A095: 8D */ nes_instruction_boundary(0xA095, 4); nes_write(0x6031, g_cpu.A);
label_A098:;
    /* $A098: A9 */ nes_instruction_boundary(0xA098, 2); g_cpu.A = 0xFA; FLAG_NZ(g_cpu.A);
label_A09A:;
    /* $A09A: A0 */ nes_instruction_boundary(0xA09A, 2); g_cpu.Y = 0xB0; FLAG_NZ(g_cpu.Y);
label_A09C:;
    /* $A09C: 20 */ nes_instruction_boundary(0xA09C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x009E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA09C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A09F:;
    /* $A09F: 20 */ nes_instruction_boundary(0xA09F, 6); /* trampoline $D805 (mmc3 $8000): target=$9CB3 raw_bank=$21 -> func_BCB3_b16 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0048];
  g_cpu.A=0x21; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D787(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; }
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  { uint16_t _swb=g_code_window_base; g_code_window_base=0x8000; uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_BCB3_b16(); int _ok=nes_jsr_stack_ok_after_call(_cbs, _irq_epoch); g_code_window_base=_swb; if (!_ok) return; }
  g_cpu.A=_sbank; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D787(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; } }
label_A0A5:;
    /* $A0A5: 60 */ nes_instruction_boundary(0xA0A5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A0A6:;
    /* $A0A6: AD */ nes_instruction_boundary(0xA0A6, 4); g_cpu.A = nes_read(0x0558); FLAG_NZ(g_cpu.A);
label_A0A9:;
    /* $A0A9: C9 */ nes_instruction_boundary(0xA0A9, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A0AB:;
    /* $A0AB: F0 */ nes_instruction_boundary(0xA0AB, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xA048, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A048;
    }
label_A0AD:;
    /* $A0AD: A9 */ nes_instruction_boundary(0xA0AD, 2); g_cpu.A = 0x23; FLAG_NZ(g_cpu.A);
label_A0AF:;
    /* $A0AF: 8D */ nes_instruction_boundary(0xA0AF, 4); nes_write(0x6031, g_cpu.A);
label_A0B2:;
    /* $A0B2: A9 */ nes_instruction_boundary(0xA0B2, 2); g_cpu.A = 0x3F; FLAG_NZ(g_cpu.A);
label_A0B4:;
    /* $A0B4: A0 */ nes_instruction_boundary(0xA0B4, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A0B6:;
    /* $A0B6: A6 */ nes_instruction_boundary(0xA0B6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A0B8:;
    /* $A0B8: 4C */ nes_instruction_boundary(0xA0B8, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_A0BB:;
    /* $A0BB: A9 */ nes_instruction_boundary(0xA0BB, 2); g_cpu.A = 0xF7; FLAG_NZ(g_cpu.A);
label_A0BD:;
    /* $A0BD: A0 */ nes_instruction_boundary(0xA0BD, 2); g_cpu.Y = 0xAD; FLAG_NZ(g_cpu.Y);
label_A0BF:;
    /* $A0BF: 4C */ nes_instruction_boundary(0xA0BF, 3); nes_cpu_instruction_boundary(0xCCA0, 2); call_by_address_tail(0xCCA0, -1); return;
}

void func_A0D1_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0D1_b17");
#endif
label_A0D1:;
    /* $A0D1: 20 */ nes_instruction_boundary(0xA0D1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00D3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD8A6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0D1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0D4:;
    /* $A0D4: A6 */ nes_instruction_boundary(0xA0D4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A0D6:;
    /* $A0D6: BD */ nes_instruction_boundary(0xA0D6, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0D9:;
    /* $A0D9: D0 */ nes_instruction_boundary(0xA0D9, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0DC; }
label_A0DB:;
    /* $A0DB: 60 */ nes_instruction_boundary(0xA0DB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A0DC:;
    /* $A0DC: A9 */ nes_instruction_boundary(0xA0DC, 2); g_cpu.A = 0x32; FLAG_NZ(g_cpu.A);
label_A0DE:;
    /* $A0DE: A0 */ nes_instruction_boundary(0xA0DE, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A0E0:;
    /* $A0E0: 4C */ nes_instruction_boundary(0xA0E0, 3); nes_cpu_instruction_boundary(0xCCA0, 2); call_by_address_tail(0xCCA0, -1); return;
}

void func_A13D_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A13D_b17");
#endif
label_A13D:;
    /* $A13D: A9 */ nes_instruction_boundary(0xA13D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A13F:;
    /* $A13F: 8D */ nes_instruction_boundary(0xA13F, 4); nes_write(0x056B, g_cpu.A);
label_A142:;
    /* $A142: A9 */ nes_instruction_boundary(0xA142, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A144:;
    /* $A144: 8D */ nes_instruction_boundary(0xA144, 4); nes_write(0x056A, g_cpu.A);
label_A147:;
    /* $A147: 60 */ nes_instruction_boundary(0xA147, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_974F_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9777;
    }
label_974F:;
    /* $974F: A0 */ nes_instruction_boundary(0x974F, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_9751:;
    /* $9751: A9 */ nes_instruction_boundary(0x9751, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9753:;
    /* $9753: 85 */ nes_instruction_boundary(0x9753, 3); nes_write(0x0A, g_cpu.A);
label_9755:;
    /* $9755: A9 */ nes_instruction_boundary(0x9755, 2); g_cpu.A = 0x98; FLAG_NZ(g_cpu.A);
label_9757:;
    /* $9757: 48 */ nes_instruction_boundary(0x9757, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9758:;
    /* $9758: A9 */ nes_instruction_boundary(0x9758, 2); g_cpu.A = 0xD8; FLAG_NZ(g_cpu.A);
label_975A:;
    /* $975A: 48 */ nes_instruction_boundary(0x975A, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_975B:;
    /* $975B: 20 */ nes_instruction_boundary(0x975B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x175D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CB0, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x975B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_975E:;
    /* $975E: 20 */ nes_instruction_boundary(0x975E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1760); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B1B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x975E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9761:;
    /* $9761: 90 */ nes_instruction_boundary(0x9761, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_978E; }
label_9763:;
    /* $9763: A5 */ nes_instruction_boundary(0x9763, 3); g_cpu.A = nes_read(0x0C); FLAG_NZ(g_cpu.A);
label_9765:;
    /* $9765: C9 */ nes_instruction_boundary(0x9765, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_9767:;
    /* $9767: 30 */ nes_instruction_boundary(0x9767, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_976D; }
label_9769:;
    /* $9769: C9 */ nes_instruction_boundary(0x9769, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_976B:;
    /* $976B: 30 */ nes_instruction_boundary(0x976B, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9791; }
label_976D:;
    /* $976D: 20 */ nes_instruction_boundary(0x976D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x176F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C0E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x976D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9770:;
    /* $9770: 20 */ nes_instruction_boundary(0x9770, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1772); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C2B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9770, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9773:;
    /* $9773: C9 */ nes_instruction_boundary(0x9773, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_9775:;
    /* $9775: B0 */ nes_instruction_boundary(0x9775, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x9775, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9775;
    }
label_9777:;
    /* $9777: 0A */ nes_instruction_boundary(0x9777, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9778:;
    /* $9778: A8 */ nes_instruction_boundary(0x9778, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9779:;
    /* $9779: B9 */ nes_instruction_boundary(0x9779, 4); g_cpu.A = nes_read((0x9788 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_977C:;
    /* $977C: 8D */ nes_instruction_boundary(0x977C, 4); nes_write(0x6038, g_cpu.A);
label_977F:;
    /* $977F: B9 */ nes_instruction_boundary(0x977F, 4); g_cpu.A = nes_read((0x9789 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9782:;
    /* $9782: 8D */ nes_instruction_boundary(0x9782, 4); nes_write(0x6039, g_cpu.A);
label_9785:;
    /* $9785: 6C */ nes_instruction_boundary(0x9785, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_978E:;
    /* $978E: 4C */ nes_instruction_boundary(0x978E, 3); nes_cpu_instruction_boundary(0x97CD, 2); call_by_address_tail(0x97CD, 17); return;
label_9791:;
    /* $9791: A9 */ nes_instruction_boundary(0x9791, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9793:;
    /* $9793: 38 */ nes_instruction_boundary(0x9793, 2); g_cpu.C = 1;
label_9794:;
    /* $9794: 60 */ nes_instruction_boundary(0x9794, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_974F_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_974F_b17");
#endif
    func_974F_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9777_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9777_b17");
#endif
    func_974F_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_957A_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_957A_b17");
#endif
label_957A:;
    /* $957A: A9 */ nes_instruction_boundary(0x957A, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_957C:;
    /* $957C: 8D */ nes_instruction_boundary(0x957C, 4); nes_write(0x602F, g_cpu.A);
label_957F:;
    /* $957F: A9 */ nes_instruction_boundary(0x957F, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_9581:;
    /* $9581: 8D */ nes_instruction_boundary(0x9581, 4); nes_write(0x6030, g_cpu.A);
label_9584:;
    /* $9584: A0 */ nes_instruction_boundary(0x9584, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_9586:;
    /* $9586: A6 */ nes_instruction_boundary(0x9586, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9588:;
    /* $9588: BD */ nes_instruction_boundary(0x9588, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_958B:;
    /* $958B: 8D */ nes_instruction_boundary(0x958B, 4); nes_write(0x6029, g_cpu.A);
label_958E:;
    /* $958E: B1 */ nes_instruction_boundary(0x958E, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9590:;
    /* $9590: 8D */ nes_instruction_boundary(0x9590, 4); nes_write(0x6023, g_cpu.A);
label_9593:;
    /* $9593: C8 */ nes_instruction_boundary(0x9593, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9594:;
    /* $9594: B1 */ nes_instruction_boundary(0x9594, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9596:;
    /* $9596: 18 */ nes_instruction_boundary(0x9596, 2); g_cpu.C = 0;
label_9597:;
    /* $9597: 7D */ nes_instruction_boundary(0x9597, 4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_959A:;
    /* $959A: 8D */ nes_instruction_boundary(0x959A, 4); nes_write(0x6024, g_cpu.A);
label_959D:;
    /* $959D: C8 */ nes_instruction_boundary(0x959D, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_959E:;
    /* $959E: 8E */ nes_instruction_boundary(0x959E, 4); nes_write(0x6025, g_cpu.X);
label_95A1:;
    /* $95A1: B1 */ nes_instruction_boundary(0x95A1, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95A3:;
    /* $95A3: 8D */ nes_instruction_boundary(0x95A3, 4); nes_write(0x6026, g_cpu.A);
label_95A6:;
    /* $95A6: C8 */ nes_instruction_boundary(0x95A6, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_95A7:;
    /* $95A7: B1 */ nes_instruction_boundary(0x95A7, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95A9:;
    /* $95A9: AE */ nes_instruction_boundary(0x95A9, 4); g_cpu.X = nes_read(0x6024); FLAG_NZ(g_cpu.X);
label_95AC:;
    /* $95AC: 10 */ nes_instruction_boundary(0x95AC, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_95B0; }
label_95AE:;
    /* $95AE: 49 */ nes_instruction_boundary(0x95AE, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_95B0:;
    /* $95B0: 8D */ nes_instruction_boundary(0x95B0, 4); nes_write(0x6027, g_cpu.A);
label_95B3:;
    /* $95B3: A6 */ nes_instruction_boundary(0x95B3, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_95B5:;
    /* $95B5: C8 */ nes_instruction_boundary(0x95B5, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_95B6:;
    /* $95B6: B1 */ nes_instruction_boundary(0x95B6, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95B8:;
    /* $95B8: 8D */ nes_instruction_boundary(0x95B8, 4); nes_write(0x6028, g_cpu.A);
label_95BB:;
    /* $95BB: BD */ nes_instruction_boundary(0x95BB, 4); g_cpu.A = nes_read((0x60BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95BE:;
    /* $95BE: 8D */ nes_instruction_boundary(0x95BE, 4); nes_write(0x602D, g_cpu.A);
label_95C1:;
    /* $95C1: A9 */ nes_instruction_boundary(0x95C1, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_95C3:;
    /* $95C3: 8D */ nes_instruction_boundary(0x95C3, 4); nes_write(0x602A, g_cpu.A);
label_95C6:;
    /* $95C6: 98 */ nes_instruction_boundary(0x95C6, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_95C7:;
    /* $95C7: 18 */ nes_instruction_boundary(0x95C7, 2); g_cpu.C = 0;
label_95C8:;
    /* $95C8: 65 */ nes_instruction_boundary(0x95C8, 3); { uint8_t m=nes_read(0x1E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95CA:;
    /* $95CA: 85 */ nes_instruction_boundary(0x95CA, 3); nes_write(0x1E, g_cpu.A);
label_95CC:;
    /* $95CC: 90 */ nes_instruction_boundary(0x95CC, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95D0; }
label_95CE:;
    /* $95CE: E6 */ nes_instruction_boundary(0x95CE, 5); { uint16_t a=0x1F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95D0:;
    /* $95D0: BD */ nes_instruction_boundary(0x95D0, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95D3:;
    /* $95D3: 8D */ nes_instruction_boundary(0x95D3, 4); nes_write(0x602B, g_cpu.A);
label_95D6:;
    /* $95D6: BD */ nes_instruction_boundary(0x95D6, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95D9:;
    /* $95D9: 8D */ nes_instruction_boundary(0x95D9, 4); nes_write(0x602C, g_cpu.A);
label_95DC:;
    /* $95DC: BD */ nes_instruction_boundary(0x95DC, 4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95DF:;
    /* $95DF: A8 */ nes_instruction_boundary(0x95DF, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_95E0:;
    /* $95E0: BD */ nes_instruction_boundary(0x95E0, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95E3:;
    /* $95E3: AA */ nes_instruction_boundary(0x95E3, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_95E4:;
    /* $95E4: A9 */ nes_instruction_boundary(0x95E4, 2); g_cpu.A = 0x59; FLAG_NZ(g_cpu.A);
label_95E6:;
    /* $95E6: 4C */ nes_instruction_boundary(0x95E6, 3); nes_cpu_instruction_boundary(0xCBA2, 2); call_by_address_tail(0xCBA2, -1); return;
}

void func_A0E3_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0E3_b17");
#endif
label_A0E3:;
    /* $A0E3: 20 */ nes_instruction_boundary(0xA0E3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD8A6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0E3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0E6:;
    /* $A0E6: A6 */ nes_instruction_boundary(0xA0E6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A0E8:;
    /* $A0E8: BC */ nes_instruction_boundary(0xA0E8, 4); g_cpu.Y = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A0EB:;
    /* $A0EB: B9 */ nes_instruction_boundary(0xA0EB, 4); g_cpu.A = nes_read((0x0070 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0EE:;
    /* $A0EE: 95 */ nes_instruction_boundary(0xA0EE, 4); nes_write((0x70 + g_cpu.X) & 0xFF, g_cpu.A);
label_A0F0:;
    /* $A0F0: B9 */ nes_instruction_boundary(0xA0F0, 4); g_cpu.A = nes_read((0x0082 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0F3:;
    /* $A0F3: 95 */ nes_instruction_boundary(0xA0F3, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_A0F5:;
    /* $A0F5: B9 */ nes_instruction_boundary(0xA0F5, 4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0F8:;
    /* $A0F8: 95 */ nes_instruction_boundary(0xA0F8, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_A0FA:;
    /* $A0FA: B9 */ nes_instruction_boundary(0xA0FA, 4); g_cpu.A = nes_read((0x00A6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0FD:;
    /* $A0FD: 95 */ nes_instruction_boundary(0xA0FD, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.A);
label_A0FF:;
    /* $A0FF: B9 */ nes_instruction_boundary(0xA0FF, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A102:;
    /* $A102: 95 */ nes_instruction_boundary(0xA102, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_A104:;
    /* $A104: B9 */ nes_instruction_boundary(0xA104, 4); g_cpu.A = nes_read((0x00CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A107:;
    /* $A107: 95 */ nes_instruction_boundary(0xA107, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_A109:;
    /* $A109: B9 */ nes_instruction_boundary(0xA109, 4); g_cpu.A = nes_read((0x6074 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A10C:;
    /* $A10C: 9D */ nes_instruction_boundary(0xA10C, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A10F:;
    /* $A10F: B9 */ nes_instruction_boundary(0xA10F, 4); g_cpu.A = nes_read((0x6086 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A112:;
    /* $A112: 9D */ nes_instruction_boundary(0xA112, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A115:;
    /* $A115: B9 */ nes_instruction_boundary(0xA115, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A118:;
    /* $A118: 9D */ nes_instruction_boundary(0xA118, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A11B:;
    /* $A11B: B9 */ nes_instruction_boundary(0xA11B, 4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A11E:;
    /* $A11E: 9D */ nes_instruction_boundary(0xA11E, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A121:;
    /* $A121: BD */ nes_instruction_boundary(0xA121, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A124:;
    /* $A124: D0 */ nes_instruction_boundary(0xA124, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A127; }
label_A126:;
    /* $A126: 60 */ nes_instruction_boundary(0xA126, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A127:;
    /* $A127: A9 */ nes_instruction_boundary(0xA127, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A129:;
    /* $A129: 8D */ nes_instruction_boundary(0xA129, 4); nes_write(0x07F1, g_cpu.A);
label_A12C:;
    /* $A12C: 8D */ nes_instruction_boundary(0xA12C, 4); nes_write(0x050C, g_cpu.A);
label_A12F:;
    /* $A12F: A9 */ nes_instruction_boundary(0xA12F, 2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_A131:;
    /* $A131: 8D */ nes_instruction_boundary(0xA131, 4); nes_write(0x6031, g_cpu.A);
label_A134:;
    /* $A134: A9 */ nes_instruction_boundary(0xA134, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A136:;
    /* $A136: A0 */ nes_instruction_boundary(0xA136, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A138:;
    /* $A138: A6 */ nes_instruction_boundary(0xA138, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A13A:;
    /* $A13A: 4C */ nes_instruction_boundary(0xA13A, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8414_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8416;
    }
label_8414:;
    /* $8414: A6 */ nes_instruction_boundary(0x8414, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8416:;
    /* $8416: BC */ nes_instruction_boundary(0x8416, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8419:;
    /* $8419: B9 */ nes_instruction_boundary(0x8419, 4); g_cpu.A = nes_read((0x6074 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_841C:;
    /* $841C: 95 */ nes_instruction_boundary(0x841C, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_841E:;
    /* $841E: 9D */ nes_instruction_boundary(0x841E, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8421:;
    /* $8421: B9 */ nes_instruction_boundary(0x8421, 4); g_cpu.A = nes_read((0x6086 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8424:;
    /* $8424: 95 */ nes_instruction_boundary(0x8424, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_8426:;
    /* $8426: 9D */ nes_instruction_boundary(0x8426, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8429:;
    /* $8429: B9 */ nes_instruction_boundary(0x8429, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_842C:;
    /* $842C: 95 */ nes_instruction_boundary(0x842C, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_842E:;
    /* $842E: 9D */ nes_instruction_boundary(0x842E, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8431:;
    /* $8431: B9 */ nes_instruction_boundary(0x8431, 4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8434:;
    /* $8434: 95 */ nes_instruction_boundary(0x8434, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_8436:;
    /* $8436: 9D */ nes_instruction_boundary(0x8436, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8439:;
    /* $8439: DE */ nes_instruction_boundary(0x8439, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_843C:;
    /* $843C: F0 */ nes_instruction_boundary(0x843C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_844F; }
label_843E:;
    /* $843E: BD */ nes_instruction_boundary(0x843E, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8441:;
    /* $8441: 29 */ nes_instruction_boundary(0x8441, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8443:;
    /* $8443: D0 */ nes_instruction_boundary(0x8443, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_844E; }
label_8445:;
    /* $8445: A9 */ nes_instruction_boundary(0x8445, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_8447:;
    /* $8447: A2 */ nes_instruction_boundary(0x8447, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8449:;
    /* $8449: A0 */ nes_instruction_boundary(0x8449, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_844B:;
    /* $844B: 20 */ nes_instruction_boundary(0x844B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x044D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x856E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x844B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_844E:;
    /* $844E: 60 */ nes_instruction_boundary(0x844E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_844F:;
    /* $844F: 4C */ nes_instruction_boundary(0x844F, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_8414_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8414_b17");
#endif
    func_8414_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8416_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8416_b17");
#endif
    func_8414_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9441_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9441_b17");
#endif
label_9441:;
    /* $9441: A9 */ nes_instruction_boundary(0x9441, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9443:;
    /* $9443: A6 */ nes_instruction_boundary(0x9443, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9445:;
    /* $9445: 9D */ nes_instruction_boundary(0x9445, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9448:;
    /* $9448: 9D */ nes_instruction_boundary(0x9448, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_944B:;
    /* $944B: 60 */ nes_instruction_boundary(0x944B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9ADE_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9AE7;
    }
label_9ADE:;
    /* $9ADE: 20 */ nes_instruction_boundary(0x9ADE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AE0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C42, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9ADE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AE1:;
    /* $9AE1: 20 */ nes_instruction_boundary(0x9AE1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AE3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AE1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AE4:;
    /* $9AE4: A8 */ nes_instruction_boundary(0x9AE4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9AE5:;
    /* $9AE5: A9 */ nes_instruction_boundary(0x9AE5, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9AE7:;
    /* $9AE7: 90 */ nes_instruction_boundary(0x9AE7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9AFD; }
label_9AE9:;
    /* $9AE9: C0 */ nes_instruction_boundary(0x9AE9, 2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_9AEB:;
    /* $9AEB: 30 */ nes_instruction_boundary(0x9AEB, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9AF1; }
label_9AED:;
    /* $9AED: C0 */ nes_instruction_boundary(0x9AED, 2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9AEF:;
    /* $9AEF: 10 */ nes_instruction_boundary(0x9AEF, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9AFD; }
label_9AF1:;
    /* $9AF1: 20 */ nes_instruction_boundary(0x9AF1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AF3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AF1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AF4:;
    /* $9AF4: A9 */ nes_instruction_boundary(0x9AF4, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_9AF6:;
    /* $9AF6: 18 */ nes_instruction_boundary(0x9AF6, 2); g_cpu.C = 0;
label_9AF7:;
    /* $9AF7: 65 */ nes_instruction_boundary(0x9AF7, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9AF9:;
    /* $9AF9: 85 */ nes_instruction_boundary(0x9AF9, 3); nes_write(0x0A, g_cpu.A);
label_9AFB:;
    /* $9AFB: A9 */ nes_instruction_boundary(0x9AFB, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9AFD:;
    /* $9AFD: 38 */ nes_instruction_boundary(0x9AFD, 2); g_cpu.C = 1;
label_9AFE:;
    /* $9AFE: 60 */ nes_instruction_boundary(0x9AFE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9ADE_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9ADE_b17");
#endif
    func_9ADE_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9AE7_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9AE7_b17");
#endif
    func_9ADE_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_88C9_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_88C9_b17");
#endif
label_88C9:;
    /* $88C9: 20 */ nes_instruction_boundary(0x88C9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8909, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88CC:;
    /* $88CC: A4 */ nes_instruction_boundary(0x88CC, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_88CE:;
    /* $88CE: 4C */ nes_instruction_boundary(0x88CE, 3); nes_cpu_instruction_boundary(0x89CA, 2); call_by_address_tail(0x89CA, 17); return;
}

void func_9425_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9425_b17");
#endif
label_9425:;
    /* $9425: A9 */ nes_instruction_boundary(0x9425, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9427:;
    /* $9427: A6 */ nes_instruction_boundary(0x9427, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9429:;
    /* $9429: 9D */ nes_instruction_boundary(0x9429, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_942C:;
    /* $942C: 9D */ nes_instruction_boundary(0x942C, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_942F:;
    /* $942F: 9D */ nes_instruction_boundary(0x942F, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9432:;
    /* $9432: 9D */ nes_instruction_boundary(0x9432, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9435:;
    /* $9435: 60 */ nes_instruction_boundary(0x9435, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9AA4_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9AA4_b17");
#endif
label_9AA4:;
    /* $9AA4: 20 */ nes_instruction_boundary(0x9AA4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AA6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C42, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AA4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AA7:;
    /* $9AA7: 20 */ nes_instruction_boundary(0x9AA7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AA9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AA7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AAA:;
    /* $9AAA: A8 */ nes_instruction_boundary(0x9AAA, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9AAB:;
    /* $9AAB: A9 */ nes_instruction_boundary(0x9AAB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9AAD:;
    /* $9AAD: 90 */ nes_instruction_boundary(0x9AAD, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9AC3; }
label_9AAF:;
    /* $9AAF: C0 */ nes_instruction_boundary(0x9AAF, 2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_9AB1:;
    /* $9AB1: 30 */ nes_instruction_boundary(0x9AB1, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9AB7; }
label_9AB3:;
    /* $9AB3: C0 */ nes_instruction_boundary(0x9AB3, 2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9AB5:;
    /* $9AB5: 10 */ nes_instruction_boundary(0x9AB5, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9AC3; }
label_9AB7:;
    /* $9AB7: 20 */ nes_instruction_boundary(0x9AB7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AB9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AB7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9ABA:;
    /* $9ABA: A9 */ nes_instruction_boundary(0x9ABA, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_9ABC:;
    /* $9ABC: 18 */ nes_instruction_boundary(0x9ABC, 2); g_cpu.C = 0;
label_9ABD:;
    /* $9ABD: 65 */ nes_instruction_boundary(0x9ABD, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9ABF:;
    /* $9ABF: 85 */ nes_instruction_boundary(0x9ABF, 3); nes_write(0x0A, g_cpu.A);
label_9AC1:;
    /* $9AC1: A9 */ nes_instruction_boundary(0x9AC1, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9AC3:;
    /* $9AC3: 38 */ nes_instruction_boundary(0x9AC3, 2); g_cpu.C = 1;
label_9AC4:;
    /* $9AC4: 60 */ nes_instruction_boundary(0x9AC4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

