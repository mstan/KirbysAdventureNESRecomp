/* kirbys-adventure_full_bank18_part03.c — PRG bank 18 function bodies (sub-part 3).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_98A3_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98A3_b18");
#endif
label_98A3:;
    /* $98A3: 0D */ nes_instruction_boundary(0x98A3, 4); g_cpu.A |= nes_read(0xE2CD); FLAG_NZ(g_cpu.A);
label_98A6:;
    /* $98A6: 05 */ nes_instruction_boundary(0x98A6, 3); g_cpu.A |= nes_read(0xF0); FLAG_NZ(g_cpu.A);
label_98A8:;
    /* $98A8: 08 */ nes_instruction_boundary(0x98A8, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_98A9:;
    /* $98A9: 60 */ nes_instruction_boundary(0x98A9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_81E6_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_81E6_b18");
#endif
label_81E6:;
    /* $81E6: 20 */ nes_instruction_boundary(0x81E6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA282, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81E6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81E9:;
    /* $81E9: B0 */ nes_instruction_boundary(0x81E9, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_81FD; }
label_81EB:;
    /* $81EB: 20 */ nes_instruction_boundary(0x81EB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01ED); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81EB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81EE:;
    /* $81EE: 90 */ nes_instruction_boundary(0x81EE, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8214; }
label_81F0:;
    /* $81F0: 4A */ nes_instruction_boundary(0x81F0, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_81F1:;
    /* $81F1: 90 */ nes_instruction_boundary(0x81F1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_81F6; }
label_81F3:;
    /* $81F3: 20 */ nes_instruction_boundary(0x81F3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01F5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81F3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81F6:;
    /* $81F6: A6 */ nes_instruction_boundary(0x81F6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_81F8:;
    /* $81F8: DE */ nes_instruction_boundary(0x81F8, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81FB:;
    /* $81FB: F0 */ nes_instruction_boundary(0x81FB, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81FE; }
label_81FD:;
    /* $81FD: 60 */ nes_instruction_boundary(0x81FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_81FE:;
    /* $81FE: A9 */ nes_instruction_boundary(0x81FE, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_8200:;
    /* $8200: 20 */ nes_instruction_boundary(0x8200, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0202); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8200, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8203:;
    /* $8203: A6 */ nes_instruction_boundary(0x8203, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8205:;
    /* $8205: 9D */ nes_instruction_boundary(0x8205, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8208:;
    /* $8208: A9 */ nes_instruction_boundary(0x8208, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_820A:;
    /* $820A: 8D */ nes_instruction_boundary(0x820A, 4); nes_write(0x6031, g_cpu.A);
label_820D:;
    /* $820D: A9 */ nes_instruction_boundary(0x820D, 2); g_cpu.A = 0x7F; FLAG_NZ(g_cpu.A);
label_820F:;
    /* $820F: A0 */ nes_instruction_boundary(0x820F, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8211:;
    /* $8211: 4C */ nes_instruction_boundary(0x8211, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_8214:;
    /* $8214: A6 */ nes_instruction_boundary(0x8214, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8216:;
    /* $8216: A9 */ nes_instruction_boundary(0x8216, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8218:;
    /* $8218: 8D */ nes_instruction_boundary(0x8218, 4); nes_write(0x6031, g_cpu.A);
label_821B:;
    /* $821B: A9 */ nes_instruction_boundary(0x821B, 2); g_cpu.A = 0xDF; FLAG_NZ(g_cpu.A);
label_821D:;
    /* $821D: A0 */ nes_instruction_boundary(0x821D, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_821F:;
    /* $821F: 4C */ nes_instruction_boundary(0x821F, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_9809_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9809_b18");
#endif
label_9809:;
    /* $9809: 20 */ nes_instruction_boundary(0x9809, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x180B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8B8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9809, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_980C:;
    /* $980C: 90 */ nes_instruction_boundary(0x980C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_980F; }
label_980E:;
    /* $980E: 60 */ nes_instruction_boundary(0x980E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_980F:;
    /* $980F: 20 */ nes_instruction_boundary(0x980F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1811); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x980F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9812:;
    /* $9812: A6 */ nes_instruction_boundary(0x9812, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9814:;
    /* $9814: 90 */ nes_instruction_boundary(0x9814, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9854; }
label_9816:;
    /* $9816: 4A */ nes_instruction_boundary(0x9816, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9817:;
    /* $9817: 90 */ nes_instruction_boundary(0x9817, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_981C; }
label_9819:;
    /* $9819: 20 */ nes_instruction_boundary(0x9819, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x181B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9819, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_981C:;
    /* $981C: DE */ nes_instruction_boundary(0x981C, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_981F:;
    /* $981F: F0 */ nes_instruction_boundary(0x981F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9822; }
label_9821:;
    /* $9821: 60 */ nes_instruction_boundary(0x9821, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9822:;
    /* $9822: BD */ nes_instruction_boundary(0x9822, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9825:;
    /* $9825: D0 */ nes_instruction_boundary(0x9825, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9839; }
label_9827:;
    /* $9827: A9 */ nes_instruction_boundary(0x9827, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9829:;
    /* $9829: 20 */ nes_instruction_boundary(0x9829, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x182B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9829, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_982C:;
    /* $982C: F0 */ nes_instruction_boundary(0x982C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9840; }
label_982E:;
    /* $982E: A6 */ nes_instruction_boundary(0x982E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9830:;
    /* $9830: FE */ nes_instruction_boundary(0x9830, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9833:;
    /* $9833: A9 */ nes_instruction_boundary(0x9833, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_9835:;
    /* $9835: 9D */ nes_instruction_boundary(0x9835, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9838:;
    /* $9838: 60 */ nes_instruction_boundary(0x9838, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9839:;
    /* $9839: A9 */ nes_instruction_boundary(0x9839, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_983B:;
    /* $983B: 20 */ nes_instruction_boundary(0x983B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x183D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x983B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_983E:;
    /* $983E: F0 */ nes_instruction_boundary(0x983E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_984C; }
label_9840:;
    /* $9840: A9 */ nes_instruction_boundary(0x9840, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_9842:;
    /* $9842: 8D */ nes_instruction_boundary(0x9842, 4); nes_write(0x6031, g_cpu.A);
label_9845:;
    /* $9845: A9 */ nes_instruction_boundary(0x9845, 2); g_cpu.A = 0x9C; FLAG_NZ(g_cpu.A);
label_9847:;
    /* $9847: A0 */ nes_instruction_boundary(0x9847, 2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_9849:;
    /* $9849: 4C */ nes_instruction_boundary(0x9849, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_984C:;
    /* $984C: A6 */ nes_instruction_boundary(0x984C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_984E:;
    /* $984E: A9 */ nes_instruction_boundary(0x984E, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_9850:;
    /* $9850: 9D */ nes_instruction_boundary(0x9850, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9853:;
    /* $9853: 60 */ nes_instruction_boundary(0x9853, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9854:;
    /* $9854: A9 */ nes_instruction_boundary(0x9854, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_9856:;
    /* $9856: 8D */ nes_instruction_boundary(0x9856, 4); nes_write(0x6031, g_cpu.A);
label_9859:;
    /* $9859: A9 */ nes_instruction_boundary(0x9859, 2); g_cpu.A = 0x94; FLAG_NZ(g_cpu.A);
label_985B:;
    /* $985B: A0 */ nes_instruction_boundary(0x985B, 2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_985D:;
    /* $985D: A6 */ nes_instruction_boundary(0x985D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_985F:;
    /* $985F: 4C */ nes_instruction_boundary(0x985F, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A27A_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A27A_b18");
#endif
label_A27A:;
    /* $A27A: 20 */ nes_instruction_boundary(0xA27A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x027C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84A4, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA27A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A27D:;
    /* $A27D: BD */ nes_instruction_boundary(0xA27D, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A280:;
    /* $A280: 9D */ nes_instruction_boundary(0xA280, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A283:;
    /* $A283: A8 */ nes_instruction_boundary(0xA283, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A284:;
    /* $A284: A9 */ nes_instruction_boundary(0xA284, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A286:;
    /* $A286: C0 */ nes_instruction_boundary(0xA286, 2); { int r=g_cpu.Y-0x08; g_cpu.C=(g_cpu.Y>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A288:;
    /* $A288: F0 */ nes_instruction_boundary(0xA288, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A28D; }
label_A28A:;
    /* $A28A: 18 */ nes_instruction_boundary(0xA28A, 2); g_cpu.C = 0;
label_A28B:;
    /* $A28B: 69 */ nes_instruction_boundary(0xA28B, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A28D:;
    /* $A28D: 48 */ nes_instruction_boundary(0xA28D, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A28E:;
    /* $A28E: B9 */ nes_instruction_boundary(0xA28E, 4); g_cpu.A = nes_read((0xA2A3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A291:;
    /* $A291: 9D */ nes_instruction_boundary(0xA291, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A294:;
    /* $A294: A9 */ nes_instruction_boundary(0xA294, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A296:;
    /* $A296: 9D */ nes_instruction_boundary(0xA296, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A299:;
    /* $A299: A9 */ nes_instruction_boundary(0xA299, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A29B:;
    /* $A29B: 9D */ nes_instruction_boundary(0xA29B, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A29E:;
    /* $A29E: 20 */ nes_instruction_boundary(0xA29E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA29E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2A1:;
    /* $A2A1: 68 */ nes_instruction_boundary(0xA2A1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A2A2:;
    /* $A2A2: 60 */ nes_instruction_boundary(0xA2A2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8ED1_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8ED1_b18");
#endif
label_8ED1:;
    /* $8ED1: A9 */ nes_instruction_boundary(0x8ED1, 2); g_cpu.A = 0x84; FLAG_NZ(g_cpu.A);
label_8ED3:;
    /* $8ED3: A2 */ nes_instruction_boundary(0x8ED3, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_8ED5:;
    /* $8ED5: 20 */ nes_instruction_boundary(0x8ED5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ED7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8ED5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8ED8:;
    /* $8ED8: B0 */ nes_instruction_boundary(0x8ED8, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8EE6; }
label_8EDA:;
    /* $8EDA: A0 */ nes_instruction_boundary(0x8EDA, 2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_8EDC:;
    /* $8EDC: 20 */ nes_instruction_boundary(0x8EDC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EDE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D3, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EDC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EDF:;
    /* $8EDF: B0 */ nes_instruction_boundary(0x8EDF, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8EE6; }
label_8EE1:;
    /* $8EE1: C9 */ nes_instruction_boundary(0x8EE1, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8EE3:;
    /* $8EE3: D0 */ nes_instruction_boundary(0x8EE3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8EE6; }
label_8EE5:;
    /* $8EE5: 60 */ nes_instruction_boundary(0x8EE5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8EE6:;
    /* $8EE6: A6 */ nes_instruction_boundary(0x8EE6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EE8:;
    /* $8EE8: 4C */ nes_instruction_boundary(0x8EE8, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_8EEB_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EEB_b18");
#endif
label_8EEB:;
    /* $8EEB: A9 */ nes_instruction_boundary(0x8EEB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8EED:;
    /* $8EED: 85 */ nes_instruction_boundary(0x8EED, 3); nes_write(0x00, g_cpu.A);
label_8EEF:;
    /* $8EEF: A6 */ nes_instruction_boundary(0x8EEF, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EF1:;
    /* $8EF1: A9 */ nes_instruction_boundary(0x8EF1, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_8EF3:;
    /* $8EF3: BC */ nes_instruction_boundary(0x8EF3, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8EF6:;
    /* $8EF6: 10 */ nes_instruction_boundary(0x8EF6, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8EFC; }
label_8EF8:;
    /* $8EF8: A9 */ nes_instruction_boundary(0x8EF8, 2); g_cpu.A = 0xF8; FLAG_NZ(g_cpu.A);
label_8EFA:;
    /* $8EFA: C6 */ nes_instruction_boundary(0x8EFA, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EFC:;
    /* $8EFC: 18 */ nes_instruction_boundary(0x8EFC, 2); g_cpu.C = 0;
label_8EFD:;
    /* $8EFD: 75 */ nes_instruction_boundary(0x8EFD, 4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EFF:;
    /* $8EFF: 95 */ nes_instruction_boundary(0x8EFF, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F01:;
    /* $8F01: B5 */ nes_instruction_boundary(0x8F01, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8F03:;
    /* $8F03: 65 */ nes_instruction_boundary(0x8F03, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F05:;
    /* $8F05: 95 */ nes_instruction_boundary(0x8F05, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F07:;
    /* $8F07: 60 */ nes_instruction_boundary(0x8F07, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_84AE_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84AE_b18");
#endif
label_84AE:;
    /* $84AE: A0 */ nes_instruction_boundary(0x84AE, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_84B0:;
    /* $84B0: B1 */ nes_instruction_boundary(0x84B0, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84B2:;
    /* $84B2: 0A */ nes_instruction_boundary(0x84B2, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_84B3:;
    /* $84B3: 0A */ nes_instruction_boundary(0x84B3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_84B4:;
    /* $84B4: 0A */ nes_instruction_boundary(0x84B4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_84B5:;
    /* $84B5: 85 */ nes_instruction_boundary(0x84B5, 3); nes_write(0x00, g_cpu.A);
label_84B7:;
    /* $84B7: A6 */ nes_instruction_boundary(0x84B7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_84B9:;
    /* $84B9: BD */ nes_instruction_boundary(0x84B9, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84BC:;
    /* $84BC: 20 */ nes_instruction_boundary(0x84BC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x854B, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x84BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_84BF:;
    /* $84BF: 18 */ nes_instruction_boundary(0x84BF, 2); g_cpu.C = 0;
label_84C0:;
    /* $84C0: 65 */ nes_instruction_boundary(0x84C0, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_84C2:;
    /* $84C2: 9D */ nes_instruction_boundary(0x84C2, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_84C5:;
    /* $84C5: A0 */ nes_instruction_boundary(0x84C5, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_84C7:;
    /* $84C7: 4C */ nes_instruction_boundary(0x84C7, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 18); return;
}

void func_8A77_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8A7E;
    }
label_8A77:;
    /* $8A77: A6 */ nes_instruction_boundary(0x8A77, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8A79:;
    /* $8A79: BD */ nes_instruction_boundary(0x8A79, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A7C:;
    /* $8A7C: F0 */ nes_instruction_boundary(0x8A7C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8A83; }
label_8A7E:;
    /* $8A7E: DE */ nes_instruction_boundary(0x8A7E, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8A81:;
    /* $8A81: D0 */ nes_instruction_boundary(0x8A81, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8A89; }
label_8A83:;
    /* $8A83: 20 */ nes_instruction_boundary(0x8A83, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A85); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA95D, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A83, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A86:;
    /* $8A86: 90 */ nes_instruction_boundary(0x8A86, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8A89; }
label_8A88:;
    /* $8A88: 60 */ nes_instruction_boundary(0x8A88, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8A89:;
    /* $8A89: A0 */ nes_instruction_boundary(0x8A89, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8A8B:;
    /* $8A8B: 20 */ nes_instruction_boundary(0x8A8B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A8E:;
    /* $8A8E: B0 */ nes_instruction_boundary(0x8A8E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8A96; }
label_8A90:;
    /* $8A90: 20 */ nes_instruction_boundary(0x8A90, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A92); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8CE4, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A90, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A93:;
    /* $8A93: 4C */ nes_instruction_boundary(0x8A93, 3); nes_cpu_instruction_boundary(0x851C, 2); call_by_address_tail(0x851C, 18); return;
label_8A96:;
    /* $8A96: A6 */ nes_instruction_boundary(0x8A96, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8A98:;
    /* $8A98: A9 */ nes_instruction_boundary(0x8A98, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8A9A:;
    /* $8A9A: 8D */ nes_instruction_boundary(0x8A9A, 4); nes_write(0x6031, g_cpu.A);
label_8A9D:;
    /* $8A9D: A9 */ nes_instruction_boundary(0x8A9D, 2); g_cpu.A = 0xE5; FLAG_NZ(g_cpu.A);
label_8A9F:;
    /* $8A9F: A0 */ nes_instruction_boundary(0x8A9F, 2); g_cpu.Y = 0xA8; FLAG_NZ(g_cpu.Y);
label_8AA1:;
    /* $8AA1: 4C */ nes_instruction_boundary(0x8AA1, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8A77_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A77_b18");
#endif
    func_8A77_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8A7E_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A7E_b18");
#endif
    func_8A77_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9130_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9130_b18");
#endif
label_9130:;
    /* $9130: 20 */ nes_instruction_boundary(0x9130, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1132); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAF97, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9130, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9133:;
    /* $9133: 90 */ nes_instruction_boundary(0x9133, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9136; }
label_9135:;
    /* $9135: 60 */ nes_instruction_boundary(0x9135, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9136:;
    /* $9136: 20 */ nes_instruction_boundary(0x9136, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1138); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9136, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9139:;
    /* $9139: 4A */ nes_instruction_boundary(0x9139, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_913A:;
    /* $913A: 90 */ nes_instruction_boundary(0x913A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9146; }
label_913C:;
    /* $913C: A6 */ nes_instruction_boundary(0x913C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_913E:;
    /* $913E: A9 */ nes_instruction_boundary(0x913E, 2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_9140:;
    /* $9140: 9D */ nes_instruction_boundary(0x9140, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9143:;
    /* $9143: 20 */ nes_instruction_boundary(0x9143, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1145); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9143, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9146:;
    /* $9146: A6 */ nes_instruction_boundary(0x9146, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9148:;
    /* $9148: BD */ nes_instruction_boundary(0x9148, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_914B:;
    /* $914B: C9 */ nes_instruction_boundary(0x914B, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_914D:;
    /* $914D: D0 */ nes_instruction_boundary(0x914D, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9135, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9135;
    }
label_914F:;
    /* $914F: 4C */ nes_instruction_boundary(0x914F, 3); nes_cpu_instruction_boundary(0xB274, 2); call_by_address_tail(0xB274, 18); return;
}

void func_8B16_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B16_b18");
#endif
label_8B16:;
    /* $8B16: A9 */ nes_instruction_boundary(0x8B16, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8B18:;
    /* $8B18: 60 */ nes_instruction_boundary(0x8B18, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B2B5_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2B5_b18");
#endif
label_B2B5:;
    /* $B2B5: 20 */ nes_instruction_boundary(0xB2B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB3A4, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2B8:;
    /* $B2B8: A0 */ nes_instruction_boundary(0xB2B8, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B2BA:;
    /* $B2BA: B0 */ nes_instruction_boundary(0xB2BA, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B2D6; }
label_B2BC:;
    /* $B2BC: A9 */ nes_instruction_boundary(0xB2BC, 2); g_cpu.A = 0x4C; FLAG_NZ(g_cpu.A);
label_B2BE:;
    /* $B2BE: A2 */ nes_instruction_boundary(0xB2BE, 2); g_cpu.X = 0x8E; FLAG_NZ(g_cpu.X);
label_B2C0:;
    /* $B2C0: 20 */ nes_instruction_boundary(0xB2C0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12C2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2C0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2C3:;
    /* $B2C3: B0 */ nes_instruction_boundary(0xB2C3, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B2D5; }
label_B2C5:;
    /* $B2C5: 20 */ nes_instruction_boundary(0xB2C5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2C8:;
    /* $B2C8: 20 */ nes_instruction_boundary(0xB2C8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2CB:;
    /* $B2CB: A0 */ nes_instruction_boundary(0xB2CB, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B2CD:;
    /* $B2CD: B0 */ nes_instruction_boundary(0xB2CD, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B2D6; }
label_B2CF:;
    /* $B2CF: 4A */ nes_instruction_boundary(0xB2CF, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B2D0:;
    /* $B2D0: 90 */ nes_instruction_boundary(0xB2D0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B2D5; }
label_B2D2:;
    /* $B2D2: 20 */ nes_instruction_boundary(0xB2D2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12D4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2D2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2D5:;
    /* $B2D5: 60 */ nes_instruction_boundary(0xB2D5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B2D6:;
    /* $B2D6: 4C */ nes_instruction_boundary(0xB2D6, 3); nes_cpu_instruction_boundary(0xB30F, 2); call_by_address_tail(0xB30F, 18); return;
}

void func_BD6A_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD6A_b18");
#endif
label_BD6A:;
    /* $BD6A: A6 */ nes_instruction_boundary(0xBD6A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BD6C:;
    /* $BD6C: BC */ nes_instruction_boundary(0xBD6C, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD6F:;
    /* $BD6F: B9 */ nes_instruction_boundary(0xBD6F, 4); g_cpu.A = nes_read((0xBD7D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD72:;
    /* $BD72: 9D */ nes_instruction_boundary(0xBD72, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD75:;
    /* $BD75: A9 */ nes_instruction_boundary(0xBD75, 2); g_cpu.A = 0xF4; FLAG_NZ(g_cpu.A);
label_BD77:;
    /* $BD77: A2 */ nes_instruction_boundary(0xBD77, 2); g_cpu.X = 0x8E; FLAG_NZ(g_cpu.X);
label_BD79:;
    /* $BD79: 20 */ nes_instruction_boundary(0xBD79, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D7B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD79, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD7C:;
    /* $BD7C: 60 */ nes_instruction_boundary(0xBD7C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

