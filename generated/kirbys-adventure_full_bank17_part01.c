/* kirbys-adventure_full_bank17_part01.c — PRG bank 17 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_99DB_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_99DB_b17");
#endif
label_99DB:;
    /* $99DB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_99DD:;
    /* $99DD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99E0:;
    /* $99E0: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_99E2:;
    /* $99E2: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_99EC;
label_99E4:;
    /* $99E4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19E6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99E4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99E7:;
    /* $99E7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_99F1;
label_99E9:;
    /* $99E9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9A07, 17); return;
label_99EC:;
    /* $99EC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19EE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99EC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99EF:;
    /* $99EF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9A07;
label_99F1:;
    /* $99F1: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_99F3:;
    /* $99F3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19F5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99F3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99F6:;
    /* $99F6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_99F8:;
    /* $99F8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A02;
label_99FA:;
    /* $99FA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19FC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BD6, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99FA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99FD:;
    /* $99FD: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9A07;
label_99FF:;
    /* $99FF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9A26, 17); return;
label_9A02:;
    /* $9A02: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A04); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A02, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A05:;
    /* $9A05: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9A26;
label_9A07:;
    /* $9A07: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A09); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C8E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A07, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0A:;
    /* $9A0A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A0C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A0A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0D:;
    /* $9A0D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A0F:;
    /* $9A0F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x0D); FLAG_NZ(g_cpu.X);
label_9A11:;
    /* $9A11: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x08; g_cpu.C=(g_cpu.X>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9A13:;
    /* $9A13: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A19;
label_9A15:;
    /* $9A15: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x07; g_cpu.C=(g_cpu.X>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9A17:;
    /* $9A17: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9A1D;
label_9A19:;
    /* $9A19: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9A1B:;
    /* $9A1B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A1C:;
    /* $9A1C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A1D:;
    /* $9A1D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A1E:;
    /* $9A1E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A20:;
    /* $9A20: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A23;
label_9A22:;
    /* $9A22: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9A23:;
    /* $9A23: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9A25:;
    /* $9A25: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A26:;
    /* $9A26: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A27:;
    /* $9A27: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A29:;
    /* $9A29: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A2C;
label_9A2B:;
    /* $9A2B: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9A2C:;
    /* $9A2C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A2E:;
    /* $9A2E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9AC5_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9AC5_b17");
#endif
label_9AC5:;
    /* $9AC5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AC7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C42, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AC5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AC8:;
    /* $9AC8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1ACA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BA4, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AC8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9ACB:;
    /* $9ACB: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9ACC:;
    /* $9ACC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9ACE:;
    /* $9ACE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9ADC;
label_9AD0:;
    /* $9AD0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AD3:;
    /* $9AD3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_9AD5:;
    /* $9AD5: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9AD6:;
    /* $9AD6: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9AD8:;
    /* $9AD8: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_9ADA:;
    /* $9ADA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9ADC:;
    /* $9ADC: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9ADD:;
    /* $9ADD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9ACB_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9ACB_b17");
#endif
label_9ACB:;
    /* $9ACB: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9ACC:;
    /* $9ACC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9ACE:;
    /* $9ACE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9ADC;
label_9AD0:;
    /* $9AD0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AD3:;
    /* $9AD3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_9AD5:;
    /* $9AD5: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9AD6:;
    /* $9AD6: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9AD8:;
    /* $9AD8: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_9ADA:;
    /* $9ADA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9ADC:;
    /* $9ADC: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9ADD:;
    /* $9ADD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9617_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9620;
    }
label_9617:;
    /* $9617: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_9619:;
    /* $9619: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x161B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9619, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_961C:;
    /* $961C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_961E:;
    /* $961E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9621;
label_9620:;
    /* $9620: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9621:;
    /* $9621: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9623:;
    /* $9623: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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

void func_9A87_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A87_b17");
#endif
label_9A87:;
    /* $9A87: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A89:;
    /* $9A89: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9A8A:;
    /* $9A8A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A8B_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A8B_b17");
#endif
label_9A8B:;
    /* $9A8B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C42, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A8E:;
    /* $9A8E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A90); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B8B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A8E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A91:;
    /* $9A91: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9A92:;
    /* $9A92: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A94:;
    /* $9A94: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9AA2;
label_9A96:;
    /* $9A96: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A99:;
    /* $9A99: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_9A9B:;
    /* $9A9B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A9C:;
    /* $9A9C: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A9E:;
    /* $9A9E: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_9AA0:;
    /* $9AA0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9AA2:;
    /* $9AA2: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9AA3:;
    /* $9AA3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A91_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A91_b17");
#endif
label_9A91:;
    /* $9A91: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9A92:;
    /* $9A92: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A94:;
    /* $9A94: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9AA2;
label_9A96:;
    /* $9A96: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A99:;
    /* $9A99: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_9A9B:;
    /* $9A9B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A9C:;
    /* $9A9C: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A9E:;
    /* $9A9E: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_9AA0:;
    /* $9AA0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9AA2:;
    /* $9AA2: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9AA3:;
    /* $9AA3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A99_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A99_b17");
#endif
label_9A99:;
    /* $9A99: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_9A9B:;
    /* $9A9B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A9C:;
    /* $9A9C: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9A9E:;
    /* $9A9E: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_9AA0:;
    /* $9AA0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9AA2:;
    /* $9AA2: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9AA3:;
    /* $9AA3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9AD3_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9AD3_b17");
#endif
label_9AD3:;
    /* $9AD3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_9AD5:;
    /* $9AD5: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9AD6:;
    /* $9AD6: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9AD8:;
    /* $9AD8: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_9ADA:;
    /* $9ADA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9ADC:;
    /* $9ADC: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9ADD:;
    /* $9ADD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9B1B_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B1B_b17");
#endif
label_9B1B:;
    /* $9B1B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9B1D:;
    /* $9B1D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B1F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C62, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B1D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B20:;
    /* $9B20: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B22); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F241(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B20, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B23:;
    /* $9B23: 85 */ maybe_trigger_vblank(3); nes_write(0x0C, g_cpu.A);
label_9B25:;
    /* $9B25: 84 */ maybe_trigger_vblank(3); nes_write(0x12, g_cpu.Y);
label_9B27:;
    /* $9B27: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9B29:;
    /* $9B29: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9B29;
    }
label_9B2B:;
    /* $9B2B: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9B2C:;
    /* $9B2C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9B2D:;
    /* $9B2D: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9B3C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B30:;
    /* $9B30: 8D */ maybe_trigger_vblank(4); nes_write(0x6038, g_cpu.A);
label_9B33:;
    /* $9B33: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9B3D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B36:;
    /* $9B36: 8D */ maybe_trigger_vblank(4); nes_write(0x6039, g_cpu.A);
label_9B39:;
    /* $9B39: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6038); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_9C42_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C42_b17");
#endif
label_9C42:;
    /* $9C42: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_9C44:;
    /* $9C44: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9C53 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9C47:;
    /* $9C47: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9C48:;
    /* $9C48: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0E); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C4A:;
    /* $9C4A: 85 */ maybe_trigger_vblank(3); nes_write(0x0E, g_cpu.A);
label_9C4C:;
    /* $9C4C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9C4E:;
    /* $9C4E: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0F); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9C50:;
    /* $9C50: 85 */ maybe_trigger_vblank(3); nes_write(0x0F, g_cpu.A);
label_9C52:;
    /* $9C52: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9925_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_994C;
    }
label_9925:;
    /* $9925: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_9927:;
    /* $9927: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1929); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9927, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_992A:;
    /* $992A: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_992C:;
    /* $992C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9936;
label_992E:;
    /* $992E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1930); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x992E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9931:;
    /* $9931: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_993B;
label_9933:;
    /* $9933: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9951, 17); return;
label_9936:;
    /* $9936: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1938); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B8B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9936, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9939:;
    /* $9939: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9951;
label_993B:;
    /* $993B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_993D:;
    /* $993D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x193F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x993D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9940:;
    /* $9940: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_9942:;
    /* $9942: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_994C;
label_9944:;
    /* $9944: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1946); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9944, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9947:;
    /* $9947: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9951;
label_9949:;
    /* $9949: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9995, 17); return;
label_994C:;
    /* $994C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x194E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B8B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x994C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_994F:;
    /* $994F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9995;
label_9951:;
    /* $9951: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1953); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C6C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9951, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9954:;
    /* $9954: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9986, 17); return;
label_9995:;
    /* $9995: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9997:;
    /* $9997: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x0B); FLAG_NZ(g_cpu.Y);
label_9999:;
    /* $9999: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_999D;
label_999B:;
    /* $999B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_999D:;
    /* $999D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_999E:;
    /* $999E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9925_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9925_b17");
#endif
    func_9925_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_994C_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_994C_b17");
#endif
    func_9925_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_BE57_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE57_b17");
#endif
label_BE57:;
    /* $BE57: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xBE67, 17); return;
}

void func_AA68_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA68_b17");
#endif
label_AA68:;
    /* $AA68: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA6A:;
    /* $AA6A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AA6D:;
    /* $AA6D: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA6F:;
    /* $AA6F: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AA70:;
    /* $AA70: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xAA8C + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA73:;
    /* $AA73: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_AA75:;
    /* $AA75: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA77:;
    /* $AA77: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xAA90 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA7A:;
    /* $AA7A: 95 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_AA7C:;
    /* $AA7C: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA7E:;
    /* $AA7E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AA7F:;
    /* $AA7F: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xAA94 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA82:;
    /* $AA82: 95 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_AA84:;
    /* $AA84: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA86:;
    /* $AA86: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xAA98 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA89:;
    /* $AA89: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_AA8B:;
    /* $AA8B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA1E_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA1E_b17");
#endif
label_AA1E:;
    /* $AA1E: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA20:;
    /* $AA20: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA23:;
    /* $AA23: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_AA24:;
    /* $AA24: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_AA26:;
    /* $AA26: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA27:;
    /* $AA27: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAA2F, 17); return;
}

void func_AA2A_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA2A_b17");
#endif
label_AA2A:;
    /* $AA2A: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA2C:;
    /* $AA2C: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AA2F:;
    /* $AA2F: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAA48 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA32:;
    /* $AA32: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA35:;
    /* $AA35: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAA50 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA38:;
    /* $AA38: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA3B:;
    /* $AA3B: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAA58 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA3E:;
    /* $AA3E: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA41:;
    /* $AA41: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAA60 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA44:;
    /* $AA44: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA47:;
    /* $AA47: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9BBD_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9BBD_b17");
#endif
label_9BBD:;
    /* $9BBD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9BBF:;
    /* $9BBF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BC1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C62, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BBF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BC2:;
    /* $9BC2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BC4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F4E2(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BC2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BC5:;
    /* $9BC5: 85 */ maybe_trigger_vblank(3); nes_write(0x0D, g_cpu.A);
label_9BC7:;
    /* $9BC7: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9BD4;
label_9BC9:;
    /* $9BC9: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9BCA:;
    /* $9BCA: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9BCB:;
    /* $9BCB: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_9BD4;
label_9BCD:;
    /* $9BCD: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x02; g_cpu.C=(g_cpu.X>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9BCF:;
    /* $9BCF: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_9BD4;
label_9BD1:;
    /* $9BD1: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9BD2:;
    /* $9BD2: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9BD3:;
    /* $9BD3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9BD4:;
    /* $9BD4: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9BD5:;
    /* $9BD5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_99D5_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_99D5_b17");
#endif
label_99D5:;
    /* $99D5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C6C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99D8:;
    /* $99D8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9A0A, 17); return;
}

void func_9A26_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A26_b17");
#endif
label_9A26:;
    /* $9A26: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A27:;
    /* $9A27: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A29:;
    /* $9A29: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A2C;
label_9A2B:;
    /* $9A2B: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9A2C:;
    /* $9A2C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A2E:;
    /* $9A2E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A0A_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A0A_b17");
#endif
label_9A0A:;
    /* $9A0A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A0C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A0A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0D:;
    /* $9A0D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A0F:;
    /* $9A0F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x0D); FLAG_NZ(g_cpu.X);
label_9A11:;
    /* $9A11: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x08; g_cpu.C=(g_cpu.X>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9A13:;
    /* $9A13: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A19;
label_9A15:;
    /* $9A15: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x07; g_cpu.C=(g_cpu.X>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9A17:;
    /* $9A17: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9A1D;
label_9A19:;
    /* $9A19: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9A1B:;
    /* $9A1B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A1C:;
    /* $9A1C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A1D:;
    /* $9A1D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A1E:;
    /* $9A1E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A20:;
    /* $9A20: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A23;
label_9A22:;
    /* $9A22: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9A23:;
    /* $9A23: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9A25:;
    /* $9A25: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A07_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A07_b17");
#endif
label_9A07:;
    /* $9A07: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A09); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C8E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A07, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0A:;
    /* $9A0A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A0C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BF1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A0A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A0D:;
    /* $9A0D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9A0F:;
    /* $9A0F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x0D); FLAG_NZ(g_cpu.X);
label_9A11:;
    /* $9A11: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x08; g_cpu.C=(g_cpu.X>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9A13:;
    /* $9A13: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A19;
label_9A15:;
    /* $9A15: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x07; g_cpu.C=(g_cpu.X>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9A17:;
    /* $9A17: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9A1D;
label_9A19:;
    /* $9A19: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9A1B:;
    /* $9A1B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A1C:;
    /* $9A1C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9A1D:;
    /* $9A1D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9A1E:;
    /* $9A1E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A20:;
    /* $9A20: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9A23;
label_9A22:;
    /* $9A22: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9A23:;
    /* $9A23: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9A25:;
    /* $9A25: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9951_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9951_b17");
#endif
label_9951:;
    /* $9951: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1953); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C6C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9951, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9954:;
    /* $9954: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9986, 17); return;
}

