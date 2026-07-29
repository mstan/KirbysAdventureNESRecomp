/* kirbys-adventure_full_bank18_part01.c — PRG bank 18 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8812_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8812_b18");
#endif
label_8812:;
    /* $8812: 20 */ nes_instruction_boundary(0x8812, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0814); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA766, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8812, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8815:;
    /* $8815: 90 */ nes_instruction_boundary(0x8815, 2); if (!g_cpu.C) goto label_8818;
label_8817:;
    /* $8817: 60 */ nes_instruction_boundary(0x8817, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8818:;
    /* $8818: 20 */ nes_instruction_boundary(0x8818, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x081A); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8818, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_881B:;
    /* $881B: 90 */ nes_instruction_boundary(0x881B, 2); if (!g_cpu.C) goto label_8824;
label_881D:;
    /* $881D: 4A */ nes_instruction_boundary(0x881D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_881E:;
    /* $881E: 90 */ nes_instruction_boundary(0x881E, 2); if (!g_cpu.C) goto label_8823;
label_8820:;
    /* $8820: 4C */ nes_instruction_boundary(0x8820, 3); nes_cpu_instruction_boundary(0x84B9, 2); call_by_address_tail(0x84B9, 18); return;
label_8823:;
    /* $8823: 60 */ nes_instruction_boundary(0x8823, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8824:;
    /* $8824: A6 */ nes_instruction_boundary(0x8824, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8826:;
    /* $8826: A9 */ nes_instruction_boundary(0x8826, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8828:;
    /* $8828: 8D */ nes_instruction_boundary(0x8828, 4); nes_write(0x6031, g_cpu.A);
label_882B:;
    /* $882B: A9 */ nes_instruction_boundary(0x882B, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_882D:;
    /* $882D: A0 */ nes_instruction_boundary(0x882D, 2); g_cpu.Y = 0xA7; FLAG_NZ(g_cpu.Y);
label_882F:;
    /* $882F: 4C */ nes_instruction_boundary(0x882F, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8832_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8832_b18");
#endif
label_8832:;
    /* $8832: A6 */ nes_instruction_boundary(0x8832, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8834:;
    /* $8834: A0 */ nes_instruction_boundary(0x8834, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8836:;
    /* $8836: 20 */ nes_instruction_boundary(0x8836, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0838); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86C5, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8836, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8839:;
    /* $8839: E0 */ nes_instruction_boundary(0x8839, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_883B:;
    /* $883B: D0 */ nes_instruction_boundary(0x883B, 2); if (!g_cpu.Z) goto label_884B;
label_883D:;
    /* $883D: C9 */ nes_instruction_boundary(0x883D, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_883F:;
    /* $883F: B0 */ nes_instruction_boundary(0x883F, 2); if (g_cpu.C) goto label_884B;
label_8841:;
    /* $8841: A9 */ nes_instruction_boundary(0x8841, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_8843:;
    /* $8843: 20 */ nes_instruction_boundary(0x8843, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0845); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8843, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8846:;
    /* $8846: D0 */ nes_instruction_boundary(0x8846, 2); if (!g_cpu.Z) goto label_884B;
label_8848:;
    /* $8848: A9 */ nes_instruction_boundary(0x8848, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_884A:;
    /* $884A: 60 */ nes_instruction_boundary(0x884A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_884B:;
    /* $884B: A9 */ nes_instruction_boundary(0x884B, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_884D:;
    /* $884D: 20 */ nes_instruction_boundary(0x884D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x084F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x884D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8850:;
    /* $8850: C9 */ nes_instruction_boundary(0x8850, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8852:;
    /* $8852: 90 */ nes_instruction_boundary(0x8852, 2); if (!g_cpu.C) goto label_8856;
label_8854:;
    /* $8854: A9 */ nes_instruction_boundary(0x8854, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_8856:;
    /* $8856: 60 */ nes_instruction_boundary(0x8856, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9809_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_983B;
    }
label_9809:;
    /* $9809: 20 */ nes_instruction_boundary(0x9809, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x180B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8B8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9809, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_980C:;
    /* $980C: 90 */ nes_instruction_boundary(0x980C, 2); if (!g_cpu.C) goto label_980F;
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
    /* $9814: 90 */ nes_instruction_boundary(0x9814, 2); if (!g_cpu.C) goto label_9854;
label_9816:;
    /* $9816: 4A */ nes_instruction_boundary(0x9816, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9817:;
    /* $9817: 90 */ nes_instruction_boundary(0x9817, 2); if (!g_cpu.C) goto label_981C;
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
    /* $981F: F0 */ nes_instruction_boundary(0x981F, 2); if (g_cpu.Z) goto label_9822;
label_9821:;
    /* $9821: 60 */ nes_instruction_boundary(0x9821, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9822:;
    /* $9822: BD */ nes_instruction_boundary(0x9822, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9825:;
    /* $9825: D0 */ nes_instruction_boundary(0x9825, 2); if (!g_cpu.Z) goto label_9839;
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
    /* $982C: F0 */ nes_instruction_boundary(0x982C, 2); if (g_cpu.Z) goto label_9840;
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
    /* $983E: F0 */ nes_instruction_boundary(0x983E, 2); if (g_cpu.Z) goto label_984C;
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

void func_9809_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9809_b18");
#endif
    func_9809_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_983B_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_983B_b18");
#endif
    func_9809_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_988C_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_988C_b18");
#endif
label_988C:;
    /* $988C: 20 */ nes_instruction_boundary(0x988C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x188E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x988C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_988F:;
    /* $988F: A9 */ nes_instruction_boundary(0x988F, 2); g_cpu.A = 0xE4; FLAG_NZ(g_cpu.A);
label_9891:;
    /* $9891: A2 */ nes_instruction_boundary(0x9891, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_9893:;
    /* $9893: 20 */ nes_instruction_boundary(0x9893, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1895); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9893, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9896:;
    /* $9896: B0 */ nes_instruction_boundary(0x9896, 2); if (g_cpu.C) goto label_98A9;
label_9898:;
    /* $9898: 20 */ nes_instruction_boundary(0x9898, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x189A); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9898, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_989B:;
    /* $989B: 90 */ nes_instruction_boundary(0x989B, 2); if (!g_cpu.C) goto label_98AA;
label_989D:;
    /* $989D: A9 */ nes_instruction_boundary(0x989D, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_989F:;
    /* $989F: CD */ nes_instruction_boundary(0x989F, 4); { uint8_t m=nes_read(0x05E3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_98A2:;
    /* $98A2: F0 */ nes_instruction_boundary(0x98A2, 2); if (g_cpu.Z) goto label_98B1;
label_98A4:;
    /* $98A4: CD */ nes_instruction_boundary(0x98A4, 4); { uint8_t m=nes_read(0x05E2); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_98A7:;
    /* $98A7: F0 */ nes_instruction_boundary(0x98A7, 2); if (g_cpu.Z) goto label_98B1;
label_98A9:;
    /* $98A9: 60 */ nes_instruction_boundary(0x98A9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_98AA:;
    /* $98AA: A9 */ nes_instruction_boundary(0x98AA, 2); g_cpu.A = 0x94; FLAG_NZ(g_cpu.A);
label_98AC:;
    /* $98AC: A0 */ nes_instruction_boundary(0x98AC, 2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_98AE:;
    /* $98AE: 4C */ nes_instruction_boundary(0x98AE, 3); nes_cpu_instruction_boundary(0xCCA0, 2); call_by_address_tail(0xCCA0, -1); return;
label_98B1:;
    /* $98B1: A9 */ nes_instruction_boundary(0x98B1, 2); g_cpu.A = 0x7E; FLAG_NZ(g_cpu.A);
label_98B3:;
    /* $98B3: A0 */ nes_instruction_boundary(0x98B3, 2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_98B5:;
    /* $98B5: 4C */ nes_instruction_boundary(0x98B5, 3); nes_cpu_instruction_boundary(0xCCA0, 2); call_by_address_tail(0xCCA0, -1); return;
}

void func_98C3_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_98C8;
    }
label_98C3:;
    /* $98C3: A9 */ nes_instruction_boundary(0x98C3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_98C5:;
    /* $98C5: CD */ nes_instruction_boundary(0x98C5, 4); { uint8_t m=nes_read(0x05E3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_98C8:;
    /* $98C8: F0 */ nes_instruction_boundary(0x98C8, 2); if (g_cpu.Z) goto label_98E4;
label_98CA:;
    /* $98CA: CD */ nes_instruction_boundary(0x98CA, 4); { uint8_t m=nes_read(0x05E2); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_98CD:;
    /* $98CD: F0 */ nes_instruction_boundary(0x98CD, 2); if (g_cpu.Z) goto label_98E4;
label_98CF:;
    /* $98CF: A6 */ nes_instruction_boundary(0x98CF, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_98D1:;
    /* $98D1: A0 */ nes_instruction_boundary(0x98D1, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_98D3:;
    /* $98D3: 20 */ nes_instruction_boundary(0x98D3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86C5, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98D6:;
    /* $98D6: E0 */ nes_instruction_boundary(0x98D6, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_98D8:;
    /* $98D8: D0 */ nes_instruction_boundary(0x98D8, 2); if (!g_cpu.Z) goto label_98E1;
label_98DA:;
    /* $98DA: C9 */ nes_instruction_boundary(0x98DA, 2); { int r=g_cpu.A-0x48; g_cpu.C=(g_cpu.A>=0x48)?1:0; FLAG_NZ(r&0xFF); }
label_98DC:;
    /* $98DC: B0 */ nes_instruction_boundary(0x98DC, 2); if (g_cpu.C) goto label_98E1;
label_98DE:;
    /* $98DE: A9 */ nes_instruction_boundary(0x98DE, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_98E0:;
    /* $98E0: 60 */ nes_instruction_boundary(0x98E0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_98E1:;
    /* $98E1: A9 */ nes_instruction_boundary(0x98E1, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_98E3:;
    /* $98E3: 60 */ nes_instruction_boundary(0x98E3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_98E4:;
    /* $98E4: A9 */ nes_instruction_boundary(0x98E4, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_98E6:;
    /* $98E6: 60 */ nes_instruction_boundary(0x98E6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_98C3_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98C3_b18");
#endif
    func_98C3_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_98C8_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98C8_b18");
#endif
    func_98C3_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9939_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9939_b18");
#endif
label_9939:;
    /* $9939: A9 */ nes_instruction_boundary(0x9939, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_993B:;
    /* $993B: A2 */ nes_instruction_boundary(0x993B, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_993D:;
    /* $993D: 20 */ nes_instruction_boundary(0x993D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x193F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x993D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9940:;
    /* $9940: B0 */ nes_instruction_boundary(0x9940, 2); if (g_cpu.C) goto label_9953;
label_9942:;
    /* $9942: A6 */ nes_instruction_boundary(0x9942, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9944:;
    /* $9944: BD */ nes_instruction_boundary(0x9944, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9947:;
    /* $9947: 18 */ nes_instruction_boundary(0x9947, 2); g_cpu.C = 0;
label_9948:;
    /* $9948: 69 */ nes_instruction_boundary(0x9948, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_994A:;
    /* $994A: C9 */ nes_instruction_boundary(0x994A, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_994C:;
    /* $994C: 90 */ nes_instruction_boundary(0x994C, 2); if (!g_cpu.C) goto label_9950;
label_994E:;
    /* $994E: E9 */ nes_instruction_boundary(0x994E, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9950:;
    /* $9950: 9D */ nes_instruction_boundary(0x9950, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9953:;
    /* $9953: 60 */ nes_instruction_boundary(0x9953, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9983_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9983_b18");
#endif
label_9983:;
    /* $9983: A6 */ nes_instruction_boundary(0x9983, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9985:;
    /* $9985: BC */ nes_instruction_boundary(0x9985, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9988:;
    /* $9988: B9 */ nes_instruction_boundary(0x9988, 4); g_cpu.A = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_998B:;
    /* $998B: A8 */ nes_instruction_boundary(0x998B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_998C:;
    /* $998C: BD */ nes_instruction_boundary(0x998C, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_998F:;
    /* $998F: 18 */ nes_instruction_boundary(0x998F, 2); g_cpu.C = 0;
label_9990:;
    /* $9990: 79 */ nes_instruction_boundary(0x9990, 4); { uint8_t m=nes_read((0xB9C0 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9993:;
    /* $9993: 9D */ nes_instruction_boundary(0x9993, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9996:;
    /* $9996: BD */ nes_instruction_boundary(0x9996, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9999:;
    /* $9999: 18 */ nes_instruction_boundary(0x9999, 2); g_cpu.C = 0;
label_999A:;
    /* $999A: 79 */ nes_instruction_boundary(0x999A, 4); { uint8_t m=nes_read((0xB9C5 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_999D:;
    /* $999D: 9D */ nes_instruction_boundary(0x999D, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A0:;
    /* $99A0: A9 */ nes_instruction_boundary(0x99A0, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_99A2:;
    /* $99A2: 9D */ nes_instruction_boundary(0x99A2, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99A5:;
    /* $99A5: A9 */ nes_instruction_boundary(0x99A5, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_99A7:;
    /* $99A7: 85 */ nes_instruction_boundary(0x99A7, 3); nes_write(0x10, g_cpu.A);
label_99A9:;
    /* $99A9: A9 */ nes_instruction_boundary(0x99A9, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_99AB:;
    /* $99AB: BC */ nes_instruction_boundary(0x99AB, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_99AE:;
    /* $99AE: 10 */ nes_instruction_boundary(0x99AE, 2); if (!g_cpu.N) goto label_99B4;
label_99B0:;
    /* $99B0: C6 */ nes_instruction_boundary(0x99B0, 5); { uint16_t a=0x10; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99B2:;
    /* $99B2: A9 */ nes_instruction_boundary(0x99B2, 2); g_cpu.A = 0xF2; FLAG_NZ(g_cpu.A);
label_99B4:;
    /* $99B4: 18 */ nes_instruction_boundary(0x99B4, 2); g_cpu.C = 0;
label_99B5:;
    /* $99B5: 75 */ nes_instruction_boundary(0x99B5, 4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_99B7:;
    /* $99B7: 95 */ nes_instruction_boundary(0x99B7, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_99B9:;
    /* $99B9: B5 */ nes_instruction_boundary(0x99B9, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_99BB:;
    /* $99BB: 65 */ nes_instruction_boundary(0x99BB, 3); { uint8_t m=nes_read(0x10); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_99BD:;
    /* $99BD: 95 */ nes_instruction_boundary(0x99BD, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_99BF:;
    /* $99BF: 60 */ nes_instruction_boundary(0x99BF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A8C_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A8C_b18");
#endif
label_9A8C:;
    /* $9A8C: AD */ nes_instruction_boundary(0x9A8C, 4); g_cpu.A = nes_read(0x0048); FLAG_NZ(g_cpu.A);
label_9A8F:;
    /* $9A8F: 48 */ nes_instruction_boundary(0x9A8F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9A90:;
    /* $9A90: A9 */ nes_instruction_boundary(0x9A90, 2); g_cpu.A = 0x21; FLAG_NZ(g_cpu.A);
label_9A92:;
    /* $9A92: 20 */ nes_instruction_boundary(0x9A92, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1A94); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD787, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9A92, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9A95:;
    /* $9A95: 8E */ nes_instruction_boundary(0x9A95, 4); nes_write(0x6026, g_cpu.X);
label_9A98:;
    /* $9A98: 8C */ nes_instruction_boundary(0x9A98, 4); nes_write(0x6027, g_cpu.Y);
label_9A9B:;
    /* $9A9B: A6 */ nes_instruction_boundary(0x9A9B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9A9D:;
    /* $9A9D: 8E */ nes_instruction_boundary(0x9A9D, 4); nes_write(0x6028, g_cpu.X);
label_9AA0:;
    /* $9AA0: BD */ nes_instruction_boundary(0x9AA0, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9AA3:;
    /* $9AA3: 8D */ nes_instruction_boundary(0x9AA3, 4); nes_write(0x602B, g_cpu.A);
label_9AA6:;
    /* $9AA6: BD */ nes_instruction_boundary(0x9AA6, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9AA9:;
    /* $9AA9: 8D */ nes_instruction_boundary(0x9AA9, 4); nes_write(0x602C, g_cpu.A);
label_9AAC:;
    /* $9AAC: BC */ nes_instruction_boundary(0x9AAC, 4); g_cpu.Y = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9AAF:;
    /* $9AAF: BD */ nes_instruction_boundary(0x9AAF, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9AB2:;
    /* $9AB2: AA */ nes_instruction_boundary(0x9AB2, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9AB3:;
    /* $9AB3: 20 */ nes_instruction_boundary(0x9AB3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AB5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9955, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AB3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AB6:;
    /* $9AB6: 68 */ nes_instruction_boundary(0x9AB6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9AB7:;
    /* $9AB7: 20 */ nes_instruction_boundary(0x9AB7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AB9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD787, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AB7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9ABA:;
    /* $9ABA: 60 */ nes_instruction_boundary(0x9ABA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A0AE_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A0C4;
        case 2: goto label_A0B3;
    }
label_A0AE:;
    /* $A0AE: 20 */ nes_instruction_boundary(0xA0AE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00B0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA242, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0AE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0B1:;
    /* $A0B1: A6 */ nes_instruction_boundary(0xA0B1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A0B3:;
    /* $A0B3: BC */ nes_instruction_boundary(0xA0B3, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A0B6:;
    /* $A0B6: B9 */ nes_instruction_boundary(0xA0B6, 4); g_cpu.A = nes_read((0xA0E0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0B9:;
    /* $A0B9: BE */ nes_instruction_boundary(0xA0B9, 4); g_cpu.X = nes_read((0xA0E3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A0BC:;
    /* $A0BC: 20 */ nes_instruction_boundary(0xA0BC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0BF:;
    /* $A0BF: B0 */ nes_instruction_boundary(0xA0BF, 2); if (g_cpu.C) goto label_A0CC;
label_A0C1:;
    /* $A0C1: 20 */ nes_instruction_boundary(0xA0C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00C3); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0C4:;
    /* $A0C4: 90 */ nes_instruction_boundary(0xA0C4, 2); if (!g_cpu.C) goto label_A0CD;
label_A0C6:;
    /* $A0C6: 4A */ nes_instruction_boundary(0xA0C6, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A0C7:;
    /* $A0C7: 90 */ nes_instruction_boundary(0xA0C7, 2); if (!g_cpu.C) goto label_A0CC;
label_A0C9:;
    /* $A0C9: 20 */ nes_instruction_boundary(0xA0C9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0CC:;
    /* $A0CC: 60 */ nes_instruction_boundary(0xA0CC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A0CD:;
    /* $A0CD: A6 */ nes_instruction_boundary(0xA0CD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A0CF:;
    /* $A0CF: A9 */ nes_instruction_boundary(0xA0CF, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A0D1:;
    /* $A0D1: BC */ nes_instruction_boundary(0xA0D1, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A0D4:;
    /* $A0D4: 10 */ nes_instruction_boundary(0xA0D4, 2); if (!g_cpu.N) goto label_A0D8;
label_A0D6:;
    /* $A0D6: A9 */ nes_instruction_boundary(0xA0D6, 2); g_cpu.A = 0x30; FLAG_NZ(g_cpu.A);
label_A0D8:;
    /* $A0D8: 9D */ nes_instruction_boundary(0xA0D8, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0DB:;
    /* $A0DB: A0 */ nes_instruction_boundary(0xA0DB, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A0DD:;
    /* $A0DD: 4C */ nes_instruction_boundary(0xA0DD, 3); nes_cpu_instruction_boundary(0xA257, 2); call_by_address_tail(0xA257, 18); return;
}

void func_A0AE_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0AE_b18");
#endif
    func_A0AE_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0C4_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0C4_b18");
#endif
    func_A0AE_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0B3_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0B3_b18");
#endif
    func_A0AE_b18_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0E6_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A110;
    }
label_A0E6:;
    /* $A0E6: 20 */ nes_instruction_boundary(0xA0E6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA242, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0E6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0E9:;
    /* $A0E9: A6 */ nes_instruction_boundary(0xA0E9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A0EB:;
    /* $A0EB: BC */ nes_instruction_boundary(0xA0EB, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A0EE:;
    /* $A0EE: B9 */ nes_instruction_boundary(0xA0EE, 4); g_cpu.A = nes_read((0xA123 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0F1:;
    /* $A0F1: BE */ nes_instruction_boundary(0xA0F1, 4); g_cpu.X = nes_read((0xA126 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A0F4:;
    /* $A0F4: 20 */ nes_instruction_boundary(0xA0F4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00F6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0F4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0F7:;
    /* $A0F7: 90 */ nes_instruction_boundary(0xA0F7, 2); if (!g_cpu.C) goto label_A0FA;
label_A0F9:;
    /* $A0F9: 60 */ nes_instruction_boundary(0xA0F9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A0FA:;
    /* $A0FA: 20 */ nes_instruction_boundary(0xA0FA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00FC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0FA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0FD:;
    /* $A0FD: B0 */ nes_instruction_boundary(0xA0FD, 2); if (g_cpu.C) goto label_A113;
label_A0FF:;
    /* $A0FF: 4A */ nes_instruction_boundary(0xA0FF, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A100:;
    /* $A100: 90 */ nes_instruction_boundary(0xA100, 2); if (!g_cpu.C) goto label_A110;
label_A102:;
    /* $A102: A6 */ nes_instruction_boundary(0xA102, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A104:;
    /* $A104: A9 */ nes_instruction_boundary(0xA104, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_A106:;
    /* $A106: BC */ nes_instruction_boundary(0xA106, 4); g_cpu.Y = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A109:;
    /* $A109: 30 */ nes_instruction_boundary(0xA109, 2); if (g_cpu.N) goto label_A10D;
label_A10B:;
    /* $A10B: A9 */ nes_instruction_boundary(0xA10B, 2); g_cpu.A = 0x1B; FLAG_NZ(g_cpu.A);
label_A10D:;
    /* $A10D: 9D */ nes_instruction_boundary(0xA10D, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A110:;
    /* $A110: 4C */ nes_instruction_boundary(0xA110, 3); nes_cpu_instruction_boundary(0xA2BB, 2); call_by_address_tail(0xA2BB, 18); return;
label_A113:;
    /* $A113: A6 */ nes_instruction_boundary(0xA113, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A115:;
    /* $A115: BC */ nes_instruction_boundary(0xA115, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A118:;
    /* $A118: D0 */ nes_instruction_boundary(0xA118, 2); if (!g_cpu.Z) goto label_A11D;
label_A11A:;
    /* $A11A: 4C */ nes_instruction_boundary(0xA11A, 3); nes_cpu_instruction_boundary(0xA257, 2); call_by_address_tail(0xA257, 18); return;
label_A11D:;
    /* $A11D: 20 */ nes_instruction_boundary(0xA11D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x011F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA129, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA11D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A120:;
    /* $A120: 4C */ nes_instruction_boundary(0xA120, 3); nes_cpu_instruction_boundary(0xA135, 2); call_by_address_tail(0xA135, 18); return;
}

void func_A0E6_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0E6_b18");
#endif
    func_A0E6_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A110_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A110_b18");
#endif
    func_A0E6_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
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
    /* $A288: F0 */ nes_instruction_boundary(0xA288, 2); if (g_cpu.Z) goto label_A28D;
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

void func_A585_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A585_b18");
#endif
label_A585:;
    /* $A585: 20 */ nes_instruction_boundary(0xA585, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0587); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA5B1, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA585, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A588:;
    /* $A588: B0 */ nes_instruction_boundary(0xA588, 2); if (g_cpu.C) goto label_A598;
label_A58A:;
    /* $A58A: 20 */ nes_instruction_boundary(0xA58A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA58A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A58D:;
    /* $A58D: 20 */ nes_instruction_boundary(0xA58D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA58D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A590:;
    /* $A590: B0 */ nes_instruction_boundary(0xA590, 2); if (g_cpu.C) goto label_A599;
label_A592:;
    /* $A592: 4A */ nes_instruction_boundary(0xA592, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A593:;
    /* $A593: 90 */ nes_instruction_boundary(0xA593, 2); if (!g_cpu.C) goto label_A598;
label_A595:;
    /* $A595: 20 */ nes_instruction_boundary(0xA595, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0597); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA595, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A598:;
    /* $A598: 60 */ nes_instruction_boundary(0xA598, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A599:;
    /* $A599: A9 */ nes_instruction_boundary(0xA599, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A59B:;
    /* $A59B: 20 */ nes_instruction_boundary(0xA59B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x059D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA59B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A59E:;
    /* $A59E: AE */ nes_instruction_boundary(0xA59E, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_A5A1:;
    /* $A5A1: A9 */ nes_instruction_boundary(0xA5A1, 2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_A5A3:;
    /* $A5A3: 8D */ nes_instruction_boundary(0xA5A3, 4); nes_write(0x6031, g_cpu.A);
label_A5A6:;
    /* $A5A6: A9 */ nes_instruction_boundary(0xA5A6, 2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_A5A8:;
    /* $A5A8: A0 */ nes_instruction_boundary(0xA5A8, 2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_A5AA:;
    /* $A5AA: 4C */ nes_instruction_boundary(0xA5AA, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8222_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8222_b18");
#endif
label_8222:;
    /* $8222: 20 */ nes_instruction_boundary(0x8222, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0224); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA282, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8222, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8225:;
    /* $8225: B0 */ nes_instruction_boundary(0x8225, 2); if (g_cpu.C) goto label_824E;
label_8227:;
    /* $8227: 20 */ nes_instruction_boundary(0x8227, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0229); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8227, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_822A:;
    /* $822A: B0 */ nes_instruction_boundary(0x822A, 2); if (g_cpu.C) goto label_8252;
label_822C:;
    /* $822C: 48 */ nes_instruction_boundary(0x822C, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_822D:;
    /* $822D: 4A */ nes_instruction_boundary(0x822D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_822E:;
    /* $822E: 90 */ nes_instruction_boundary(0x822E, 2); if (!g_cpu.C) goto label_8233;
label_8230:;
    /* $8230: 20 */ nes_instruction_boundary(0x8230, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0232); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8230, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8233:;
    /* $8233: 68 */ nes_instruction_boundary(0x8233, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: 29 */ nes_instruction_boundary(0x8234, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_8236:;
    /* $8236: F0 */ nes_instruction_boundary(0x8236, 2); if (g_cpu.Z) goto label_824F;
label_8238:;
    /* $8238: A6 */ nes_instruction_boundary(0x8238, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_823A:;
    /* $823A: A9 */ nes_instruction_boundary(0x823A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_823C:;
    /* $823C: 9D */ nes_instruction_boundary(0x823C, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_823F:;
    /* $823F: 9D */ nes_instruction_boundary(0x823F, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8242:;
    /* $8242: A4 */ nes_instruction_boundary(0x8242, 3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_8244:;
    /* $8244: C0 */ nes_instruction_boundary(0x8244, 2); { int r=g_cpu.Y-0x09; g_cpu.C=(g_cpu.Y>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_8246:;
    /* $8246: 10 */ nes_instruction_boundary(0x8246, 2); if (!g_cpu.N) goto label_824E;
label_8248:;
    /* $8248: 9D */ nes_instruction_boundary(0x8248, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_824B:;
    /* $824B: 9D */ nes_instruction_boundary(0x824B, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_824E:;
    /* $824E: 60 */ nes_instruction_boundary(0x824E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_824F:;
    /* $824F: 4C */ nes_instruction_boundary(0x824F, 3); nes_cpu_instruction_boundary(0x851C, 2); call_by_address_tail(0x851C, 18); return;
label_8252:;
    /* $8252: A9 */ nes_instruction_boundary(0x8252, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_8254:;
    /* $8254: 20 */ nes_instruction_boundary(0x8254, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0256); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8254, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8257:;
    /* $8257: A6 */ nes_instruction_boundary(0x8257, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8259:;
    /* $8259: B5 */ nes_instruction_boundary(0x8259, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_825B:;
    /* $825B: 9D */ nes_instruction_boundary(0x825B, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_825E:;
    /* $825E: B5 */ nes_instruction_boundary(0x825E, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8260:;
    /* $8260: 9D */ nes_instruction_boundary(0x8260, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8263:;
    /* $8263: A9 */ nes_instruction_boundary(0x8263, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8265:;
    /* $8265: 9D */ nes_instruction_boundary(0x8265, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8268:;
    /* $8268: 9D */ nes_instruction_boundary(0x8268, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_826B:;
    /* $826B: A9 */ nes_instruction_boundary(0x826B, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_826D:;
    /* $826D: 8D */ nes_instruction_boundary(0x826D, 4); nes_write(0x6031, g_cpu.A);
label_8270:;
    /* $8270: A9 */ nes_instruction_boundary(0x8270, 2); g_cpu.A = 0x62; FLAG_NZ(g_cpu.A);
label_8272:;
    /* $8272: A0 */ nes_instruction_boundary(0x8272, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8274:;
    /* $8274: 4C */ nes_instruction_boundary(0x8274, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8277_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8277_b18");
#endif
label_8277:;
    /* $8277: 20 */ nes_instruction_boundary(0x8277, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0279); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8277, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_827A:;
    /* $827A: A9 */ nes_instruction_boundary(0x827A, 2); g_cpu.A = 0x94; FLAG_NZ(g_cpu.A);
label_827C:;
    /* $827C: A2 */ nes_instruction_boundary(0x827C, 2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_827E:;
    /* $827E: 20 */ nes_instruction_boundary(0x827E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0280); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x827E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8281:;
    /* $8281: 60 */ nes_instruction_boundary(0x8281, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_828D_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_828D_b18");
#endif
label_828D:;
    /* $828D: 20 */ nes_instruction_boundary(0x828D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x028F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA282, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x828D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8290:;
    /* $8290: 90 */ nes_instruction_boundary(0x8290, 2); if (!g_cpu.C) goto label_8293;
label_8292:;
    /* $8292: 60 */ nes_instruction_boundary(0x8292, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8293:;
    /* $8293: 20 */ nes_instruction_boundary(0x8293, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0295); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8293, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8296:;
    /* $8296: B0 */ nes_instruction_boundary(0x8296, 2); if (g_cpu.C) goto label_82A4;
label_8298:;
    /* $8298: 4A */ nes_instruction_boundary(0x8298, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8299:;
    /* $8299: 90 */ nes_instruction_boundary(0x8299, 2); if (!g_cpu.C) goto label_829E;
label_829B:;
    /* $829B: 20 */ nes_instruction_boundary(0x829B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x029D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x829B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_829E:;
    /* $829E: 20 */ nes_instruction_boundary(0x829E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x829E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82A1:;
    /* $82A1: 4C */ nes_instruction_boundary(0x82A1, 3); nes_cpu_instruction_boundary(0x8CE4, 2); call_by_address_tail(0x8CE4, 18); return;
label_82A4:;
    /* $82A4: A6 */ nes_instruction_boundary(0x82A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_82A6:;
    /* $82A6: A9 */ nes_instruction_boundary(0x82A6, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_82A8:;
    /* $82A8: 8D */ nes_instruction_boundary(0x82A8, 4); nes_write(0x6031, g_cpu.A);
label_82AB:;
    /* $82AB: A9 */ nes_instruction_boundary(0x82AB, 2); g_cpu.A = 0x65; FLAG_NZ(g_cpu.A);
label_82AD:;
    /* $82AD: A0 */ nes_instruction_boundary(0x82AD, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_82AF:;
    /* $82AF: 4C */ nes_instruction_boundary(0x82AF, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_86F0_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86F0_b18");
#endif
label_86F0:;
    /* $86F0: A6 */ nes_instruction_boundary(0x86F0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_86F2:;
    /* $86F2: BD */ nes_instruction_boundary(0x86F2, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86F5:;
    /* $86F5: A0 */ nes_instruction_boundary(0x86F5, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_86F7:;
    /* $86F7: C9 */ nes_instruction_boundary(0x86F7, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_86F9:;
    /* $86F9: D0 */ nes_instruction_boundary(0x86F9, 2); if (!g_cpu.Z) goto label_86FC;
label_86FB:;
    /* $86FB: C8 */ nes_instruction_boundary(0x86FB, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86FC:;
    /* $86FC: B9 */ nes_instruction_boundary(0x86FC, 4); g_cpu.A = nes_read((0xA6EA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86FF:;
    /* $86FF: 9D */ nes_instruction_boundary(0x86FF, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8702:;
    /* $8702: 98 */ nes_instruction_boundary(0x8702, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8703:;
    /* $8703: 0A */ nes_instruction_boundary(0x8703, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8704:;
    /* $8704: A8 */ nes_instruction_boundary(0x8704, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8705:;
    /* $8705: B9 */ nes_instruction_boundary(0x8705, 4); g_cpu.A = nes_read((0xA6EC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8708:;
    /* $8708: 9D */ nes_instruction_boundary(0x8708, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_870B:;
    /* $870B: B9 */ nes_instruction_boundary(0x870B, 4); g_cpu.A = nes_read((0xA6ED + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_870E:;
    /* $870E: 9D */ nes_instruction_boundary(0x870E, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8711:;
    /* $8711: 60 */ nes_instruction_boundary(0x8711, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8712_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8712_b18");
#endif
label_8712:;
    /* $8712: A6 */ nes_instruction_boundary(0x8712, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8714:;
    /* $8714: BD */ nes_instruction_boundary(0x8714, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8717:;
    /* $8717: 0A */ nes_instruction_boundary(0x8717, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8718:;
    /* $8718: 7E */ nes_instruction_boundary(0x8718, 7); { uint16_t a=(0x60F2 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_871B:;
    /* $871B: 7E */ nes_instruction_boundary(0x871B, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_871E:;
    /* $871E: 60 */ nes_instruction_boundary(0x871E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_880C_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_882B;
    }
label_880C:;
    /* $880C: 20 */ nes_instruction_boundary(0x880C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x080E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA771, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x880C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_880F:;
    /* $880F: 90 */ nes_instruction_boundary(0x880F, 2); if (!g_cpu.C) goto label_8818;
label_8811:;
    /* $8811: 60 */ nes_instruction_boundary(0x8811, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8812:;
    /* $8812: 20 */ nes_instruction_boundary(0x8812, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0814); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA766, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8812, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8815:;
    /* $8815: 90 */ nes_instruction_boundary(0x8815, 2); if (!g_cpu.C) goto label_8818;
label_8817:;
    /* $8817: 60 */ nes_instruction_boundary(0x8817, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8818:;
    /* $8818: 20 */ nes_instruction_boundary(0x8818, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x081A); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8818, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_881B:;
    /* $881B: 90 */ nes_instruction_boundary(0x881B, 2); if (!g_cpu.C) goto label_8824;
label_881D:;
    /* $881D: 4A */ nes_instruction_boundary(0x881D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_881E:;
    /* $881E: 90 */ nes_instruction_boundary(0x881E, 2); if (!g_cpu.C) goto label_8823;
label_8820:;
    /* $8820: 4C */ nes_instruction_boundary(0x8820, 3); nes_cpu_instruction_boundary(0x84B9, 2); call_by_address_tail(0x84B9, 18); return;
label_8823:;
    /* $8823: 60 */ nes_instruction_boundary(0x8823, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8824:;
    /* $8824: A6 */ nes_instruction_boundary(0x8824, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8826:;
    /* $8826: A9 */ nes_instruction_boundary(0x8826, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8828:;
    /* $8828: 8D */ nes_instruction_boundary(0x8828, 4); nes_write(0x6031, g_cpu.A);
label_882B:;
    /* $882B: A9 */ nes_instruction_boundary(0x882B, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_882D:;
    /* $882D: A0 */ nes_instruction_boundary(0x882D, 2); g_cpu.Y = 0xA7; FLAG_NZ(g_cpu.Y);
label_882F:;
    /* $882F: 4C */ nes_instruction_boundary(0x882F, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_880C_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_880C_b18");
#endif
    func_880C_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_882B_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_882B_b18");
#endif
    func_880C_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_886A_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_886A_b18");
#endif
label_886A:;
    /* $886A: AE */ nes_instruction_boundary(0x886A, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_886D:;
    /* $886D: BD */ nes_instruction_boundary(0x886D, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8870:;
    /* $8870: 85 */ nes_instruction_boundary(0x8870, 3); nes_write(0x00, g_cpu.A);
label_8872:;
    /* $8872: BD */ nes_instruction_boundary(0x8872, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8875:;
    /* $8875: 85 */ nes_instruction_boundary(0x8875, 3); nes_write(0x01, g_cpu.A);
label_8877:;
    /* $8877: A9 */ nes_instruction_boundary(0x8877, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_8879:;
    /* $8879: 20 */ nes_instruction_boundary(0x8879, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x087B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8879, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_887C:;
    /* $887C: A0 */ nes_instruction_boundary(0x887C, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_887E:;
    /* $887E: 38 */ nes_instruction_boundary(0x887E, 2); g_cpu.C = 1;
label_887F:;
    /* $887F: E9 */ nes_instruction_boundary(0x887F, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8881:;
    /* $8881: B0 */ nes_instruction_boundary(0x8881, 2); if (g_cpu.C) goto label_8884;
label_8883:;
    /* $8883: 88 */ nes_instruction_boundary(0x8883, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8884:;
    /* $8884: 18 */ nes_instruction_boundary(0x8884, 2); g_cpu.C = 0;
label_8885:;
    /* $8885: 65 */ nes_instruction_boundary(0x8885, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8887:;
    /* $8887: 85 */ nes_instruction_boundary(0x8887, 3); nes_write(0x04, g_cpu.A);
label_8889:;
    /* $8889: 9D */ nes_instruction_boundary(0x8889, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_888C:;
    /* $888C: 98 */ nes_instruction_boundary(0x888C, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_888D:;
    /* $888D: 65 */ nes_instruction_boundary(0x888D, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_888F:;
    /* $888F: 85 */ nes_instruction_boundary(0x888F, 3); nes_write(0x05, g_cpu.A);
label_8891:;
    /* $8891: 9D */ nes_instruction_boundary(0x8891, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8894:;
    /* $8894: BD */ nes_instruction_boundary(0x8894, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8897:;
    /* $8897: 85 */ nes_instruction_boundary(0x8897, 3); nes_write(0x02, g_cpu.A);
label_8899:;
    /* $8899: BD */ nes_instruction_boundary(0x8899, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_889C:;
    /* $889C: 85 */ nes_instruction_boundary(0x889C, 3); nes_write(0x03, g_cpu.A);
label_889E:;
    /* $889E: A9 */ nes_instruction_boundary(0x889E, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_88A0:;
    /* $88A0: 20 */ nes_instruction_boundary(0x88A0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08A2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88A0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88A3:;
    /* $88A3: A0 */ nes_instruction_boundary(0x88A3, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_88A5:;
    /* $88A5: 38 */ nes_instruction_boundary(0x88A5, 2); g_cpu.C = 1;
label_88A6:;
    /* $88A6: E9 */ nes_instruction_boundary(0x88A6, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88A8:;
    /* $88A8: B0 */ nes_instruction_boundary(0x88A8, 2); if (g_cpu.C) goto label_88AB;
label_88AA:;
    /* $88AA: 88 */ nes_instruction_boundary(0x88AA, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_88AB:;
    /* $88AB: 18 */ nes_instruction_boundary(0x88AB, 2); g_cpu.C = 0;
label_88AC:;
    /* $88AC: 65 */ nes_instruction_boundary(0x88AC, 3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88AE:;
    /* $88AE: 85 */ nes_instruction_boundary(0x88AE, 3); nes_write(0x06, g_cpu.A);
label_88B0:;
    /* $88B0: 9D */ nes_instruction_boundary(0x88B0, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_88B3:;
    /* $88B3: 98 */ nes_instruction_boundary(0x88B3, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_88B4:;
    /* $88B4: 65 */ nes_instruction_boundary(0x88B4, 3); { uint8_t m=nes_read(0x03); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88B6:;
    /* $88B6: 85 */ nes_instruction_boundary(0x88B6, 3); nes_write(0x07, g_cpu.A);
label_88B8:;
    /* $88B8: 9D */ nes_instruction_boundary(0x88B8, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_88BB:;
    /* $88BB: 20 */ nes_instruction_boundary(0x88BB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08BD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E012(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88BB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88BE:;
    /* $88BE: 9D */ nes_instruction_boundary(0x88BE, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_88C1:;
    /* $88C1: 60 */ nes_instruction_boundary(0x88C1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8952_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8952_b18");
#endif
label_8952:;
    /* $8952: 20 */ nes_instruction_boundary(0x8952, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0954); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8952, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8955:;
    /* $8955: A9 */ nes_instruction_boundary(0x8955, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8957:;
    /* $8957: A2 */ nes_instruction_boundary(0x8957, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_8959:;
    /* $8959: 20 */ nes_instruction_boundary(0x8959, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x095B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8959, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_895C:;
    /* $895C: 60 */ nes_instruction_boundary(0x895C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8968_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8968_b18");
#endif
label_8968:;
    /* $8968: 20 */ nes_instruction_boundary(0x8968, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x096A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA95D, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8968, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_896B:;
    /* $896B: 90 */ nes_instruction_boundary(0x896B, 2); if (!g_cpu.C) goto label_896E;
label_896D:;
    /* $896D: 60 */ nes_instruction_boundary(0x896D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_896E:;
    /* $896E: A6 */ nes_instruction_boundary(0x896E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8970:;
    /* $8970: BD */ nes_instruction_boundary(0x8970, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8973:;
    /* $8973: F0 */ nes_instruction_boundary(0x8973, 2); if (g_cpu.Z) goto label_8993;
label_8975:;
    /* $8975: 20 */ nes_instruction_boundary(0x8975, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0977); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8975, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8978:;
    /* $8978: 90 */ nes_instruction_boundary(0x8978, 2); if (!g_cpu.C) goto label_8990;
label_897A:;
    /* $897A: 4A */ nes_instruction_boundary(0x897A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_897B:;
    /* $897B: 90 */ nes_instruction_boundary(0x897B, 2); if (!g_cpu.C) goto label_898A;
label_897D:;
    /* $897D: 20 */ nes_instruction_boundary(0x897D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x097F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x897D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8980:;
    /* $8980: A6 */ nes_instruction_boundary(0x8980, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8982:;
    /* $8982: A9 */ nes_instruction_boundary(0x8982, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8984:;
    /* $8984: 9D */ nes_instruction_boundary(0x8984, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8987:;
    /* $8987: 9D */ nes_instruction_boundary(0x8987, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_898A:;
    /* $898A: 20 */ nes_instruction_boundary(0x898A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x098C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAA4D, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x898A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_898D:;
    /* $898D: F0 */ nes_instruction_boundary(0x898D, 2); if (g_cpu.Z) goto label_8990;
label_898F:;
    /* $898F: 60 */ nes_instruction_boundary(0x898F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8990:;
    /* $8990: 4C */ nes_instruction_boundary(0x8990, 3); nes_cpu_instruction_boundary(0xAA15, 2); call_by_address_tail(0xAA15, 18); return;
label_8993:;
    /* $8993: BD */ nes_instruction_boundary(0x8993, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8996:;
    /* $8996: 9D */ nes_instruction_boundary(0x8996, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8999:;
    /* $8999: 20 */ nes_instruction_boundary(0x8999, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x099B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8999, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_899C:;
    /* $899C: B0 */ nes_instruction_boundary(0x899C, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x898A, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_898A;
    }
label_899E:;
    /* $899E: 48 */ nes_instruction_boundary(0x899E, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_899F:;
    /* $899F: 4A */ nes_instruction_boundary(0x899F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_89A0:;
    /* $89A0: 90 */ nes_instruction_boundary(0x89A0, 2); if (!g_cpu.C) goto label_89A5;
label_89A2:;
    /* $89A2: 20 */ nes_instruction_boundary(0x89A2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09A4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89A2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89A5:;
    /* $89A5: 68 */ nes_instruction_boundary(0x89A5, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_89A6:;
    /* $89A6: 29 */ nes_instruction_boundary(0x89A6, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_89A8:;
    /* $89A8: F0 */ nes_instruction_boundary(0x89A8, 2); if (g_cpu.Z) goto label_89AD;
label_89AA:;
    /* $89AA: 20 */ nes_instruction_boundary(0x89AA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09AC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89AA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89AD:;
    /* $89AD: A6 */ nes_instruction_boundary(0x89AD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_89AF:;
    /* $89AF: BD */ nes_instruction_boundary(0x89AF, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89B2:;
    /* $89B2: 10 */ nes_instruction_boundary(0x89B2, 2); if (!g_cpu.N) goto label_89FF;
label_89B4:;
    /* $89B4: 18 */ nes_instruction_boundary(0x89B4, 2); g_cpu.C = 0;
label_89B5:;
    /* $89B5: BD */ nes_instruction_boundary(0x89B5, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89B8:;
    /* $89B8: 69 */ nes_instruction_boundary(0x89B8, 2); { uint16_t r = g_cpu.A + 0x07 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x07); g_cpu.A=r&0xFF; }
label_89BA:;
    /* $89BA: A8 */ nes_instruction_boundary(0x89BA, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_89BB:;
    /* $89BB: BD */ nes_instruction_boundary(0x89BB, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89BE:;
    /* $89BE: 69 */ nes_instruction_boundary(0x89BE, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_89C0:;
    /* $89C0: 8D */ nes_instruction_boundary(0x89C0, 4); nes_write(0x004C, g_cpu.A);
label_89C3:;
    /* $89C3: BD */ nes_instruction_boundary(0x89C3, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89C6:;
    /* $89C6: 8D */ nes_instruction_boundary(0x89C6, 4); nes_write(0x004B, g_cpu.A);
label_89C9:;
    /* $89C9: BD */ nes_instruction_boundary(0x89C9, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89CC:;
    /* $89CC: AA */ nes_instruction_boundary(0x89CC, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_89CD:;
    /* $89CD: 20 */ nes_instruction_boundary(0x89CD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09CF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F241(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89CD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89D0:;
    /* $89D0: 85 */ nes_instruction_boundary(0x89D0, 3); nes_write(0x0C, g_cpu.A);
label_89D2:;
    /* $89D2: A6 */ nes_instruction_boundary(0x89D2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_89D4:;
    /* $89D4: B0 */ nes_instruction_boundary(0x89D4, 2); if (g_cpu.C) goto label_89E3;
label_89D6:;
    /* $89D6: AD */ nes_instruction_boundary(0x89D6, 4); g_cpu.A = nes_read(0x0579); FLAG_NZ(g_cpu.A);
label_89D9:;
    /* $89D9: 30 */ nes_instruction_boundary(0x89D9, 2); if (g_cpu.N) goto label_89EB;
label_89DB:;
    /* $89DB: C9 */ nes_instruction_boundary(0x89DB, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_89DD:;
    /* $89DD: B0 */ nes_instruction_boundary(0x89DD, 2); if (g_cpu.C) goto label_89E3;
label_89DF:;
    /* $89DF: A9 */ nes_instruction_boundary(0x89DF, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_89E1:;
    /* $89E1: F0 */ nes_instruction_boundary(0x89E1, 2); if (g_cpu.Z) goto label_89E5;
label_89E3:;
    /* $89E3: A9 */ nes_instruction_boundary(0x89E3, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_89E5:;
    /* $89E5: 9D */ nes_instruction_boundary(0x89E5, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_89E8:;
    /* $89E8: 4C */ nes_instruction_boundary(0x89E8, 3); nes_cpu_instruction_boundary(0xA9FF, 2); call_by_address_tail(0xA9FF, 18); return;
label_89EB:;
    /* $89EB: BD */ nes_instruction_boundary(0x89EB, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89EE:;
    /* $89EE: D0 */ nes_instruction_boundary(0x89EE, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x89E3, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_89E3;
    }
label_89F0:;
    /* $89F0: 20 */ nes_instruction_boundary(0x89F0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9EC3, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89F3:;
    /* $89F3: 90 */ nes_instruction_boundary(0x89F3, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x89E3, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_89E3;
    }
label_89F5:;
    /* $89F5: AD */ nes_instruction_boundary(0x89F5, 4); g_cpu.A = nes_read(0x0579); FLAG_NZ(g_cpu.A);
label_89F8:;
    /* $89F8: C9 */ nes_instruction_boundary(0x89F8, 2); { int r=g_cpu.A-0xF8; g_cpu.C=(g_cpu.A>=0xF8)?1:0; FLAG_NZ(r&0xFF); }
label_89FA:;
    /* $89FA: 90 */ nes_instruction_boundary(0x89FA, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x89E3, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_89E3;
    }
label_89FC:;
    /* $89FC: 4C */ nes_instruction_boundary(0x89FC, 3); nes_cpu_instruction_boundary(0xA98A, 2); call_by_address_tail(0xA98A, 18); return;
label_89FF:;
    /* $89FF: BD */ nes_instruction_boundary(0x89FF, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A02:;
    /* $8A02: 9D */ nes_instruction_boundary(0x8A02, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A05:;
    /* $8A05: A6 */ nes_instruction_boundary(0x8A05, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8A07:;
    /* $8A07: BD */ nes_instruction_boundary(0x8A07, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A0A:;
    /* $8A0A: C9 */ nes_instruction_boundary(0x8A0A, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8A0C:;
    /* $8A0C: 90 */ nes_instruction_boundary(0x8A0C, 2); if (!g_cpu.C) goto label_8A14;
label_8A0E:;
    /* $8A0E: 20 */ nes_instruction_boundary(0x8A0E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A10); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A0E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A11:;
    /* $8A11: 20 */ nes_instruction_boundary(0x8A11, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A13); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8CE4, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A11, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A14:;
    /* $8A14: 60 */ nes_instruction_boundary(0x8A14, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8ED8: B0 */ nes_instruction_boundary(0x8ED8, 2); if (g_cpu.C) goto label_8EE6;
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
    /* $8EDF: B0 */ nes_instruction_boundary(0x8EDF, 2); if (g_cpu.C) goto label_8EE6;
label_8EE1:;
    /* $8EE1: C9 */ nes_instruction_boundary(0x8EE1, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8EE3:;
    /* $8EE3: D0 */ nes_instruction_boundary(0x8EE3, 2); if (!g_cpu.Z) goto label_8EE6;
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
    /* $8EF6: 10 */ nes_instruction_boundary(0x8EF6, 2); if (!g_cpu.N) goto label_8EFC;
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

void func_8F21_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F21_b18");
#endif
label_8F21:;
    /* $8F21: A6 */ nes_instruction_boundary(0x8F21, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8F23:;
    /* $8F23: BC */ nes_instruction_boundary(0x8F23, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F26:;
    /* $8F26: B9 */ nes_instruction_boundary(0x8F26, 4); g_cpu.A = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F29:;
    /* $8F29: 29 */ nes_instruction_boundary(0x8F29, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8F2B:;
    /* $8F2B: A8 */ nes_instruction_boundary(0x8F2B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8F2C:;
    /* $8F2C: B5 */ nes_instruction_boundary(0x8F2C, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8F2E:;
    /* $8F2E: 18 */ nes_instruction_boundary(0x8F2E, 2); g_cpu.C = 0;
label_8F2F:;
    /* $8F2F: 79 */ nes_instruction_boundary(0x8F2F, 4); { uint8_t m=nes_read((0xAF3C + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F32:;
    /* $8F32: 95 */ nes_instruction_boundary(0x8F32, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F34:;
    /* $8F34: B5 */ nes_instruction_boundary(0x8F34, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8F36:;
    /* $8F36: 79 */ nes_instruction_boundary(0x8F36, 4); { uint8_t m=nes_read((0xAF40 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F39:;
    /* $8F39: 95 */ nes_instruction_boundary(0x8F39, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_8F3B:;
    /* $8F3B: 60 */ nes_instruction_boundary(0x8F3B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9862_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9862_b18");
#endif
label_9862:;
    /* $9862: 20 */ nes_instruction_boundary(0x9862, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1864); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8B8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9862, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9865:;
    /* $9865: 90 */ nes_instruction_boundary(0x9865, 2); if (!g_cpu.C) goto label_9868;
label_9867:;
    /* $9867: 60 */ nes_instruction_boundary(0x9867, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9868:;
    /* $9868: 20 */ nes_instruction_boundary(0x9868, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x186A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9868, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_986B:;
    /* $986B: B0 */ nes_instruction_boundary(0x986B, 2); if (g_cpu.C) goto label_9879;
label_986D:;
    /* $986D: 4A */ nes_instruction_boundary(0x986D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_986E:;
    /* $986E: 90 */ nes_instruction_boundary(0x986E, 2); if (!g_cpu.C) goto label_9873;
label_9870:;
    /* $9870: 20 */ nes_instruction_boundary(0x9870, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1872); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9870, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9873:;
    /* $9873: 20 */ nes_instruction_boundary(0x9873, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1875); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9873, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9876:;
    /* $9876: 4C */ nes_instruction_boundary(0x9876, 3); nes_cpu_instruction_boundary(0x8CE4, 2); call_by_address_tail(0x8CE4, 18); return;
label_9879:;
    /* $9879: A9 */ nes_instruction_boundary(0x9879, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_987B:;
    /* $987B: 20 */ nes_instruction_boundary(0x987B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x187D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x987B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_987E:;
    /* $987E: A6 */ nes_instruction_boundary(0x987E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9880:;
    /* $9880: A9 */ nes_instruction_boundary(0x9880, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_9882:;
    /* $9882: 8D */ nes_instruction_boundary(0x9882, 4); nes_write(0x6031, g_cpu.A);
label_9885:;
    /* $9885: A9 */ nes_instruction_boundary(0x9885, 2); g_cpu.A = 0x84; FLAG_NZ(g_cpu.A);
label_9887:;
    /* $9887: A0 */ nes_instruction_boundary(0x9887, 2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_9889:;
    /* $9889: 4C */ nes_instruction_boundary(0x9889, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_9954_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9954_b18");
#endif
label_9954:;
    /* $9954: A9 */ nes_instruction_boundary(0x9954, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_9956:;
    /* $9956: A2 */ nes_instruction_boundary(0x9956, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_9958:;
    /* $9958: 20 */ nes_instruction_boundary(0x9958, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x195A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9958, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_995B:;
    /* $995B: A0 */ nes_instruction_boundary(0x995B, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_995D:;
    /* $995D: 20 */ nes_instruction_boundary(0x995D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x195F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D3, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x995D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9960:;
    /* $9960: B0 */ nes_instruction_boundary(0x9960, 2); if (g_cpu.C) goto label_997E;
label_9962:;
    /* $9962: C9 */ nes_instruction_boundary(0x9962, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_9964:;
    /* $9964: D0 */ nes_instruction_boundary(0x9964, 2); if (!g_cpu.Z) goto label_997E;
label_9966:;
    /* $9966: AD */ nes_instruction_boundary(0x9966, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_9969:;
    /* $9969: 4A */ nes_instruction_boundary(0x9969, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_996A:;
    /* $996A: 90 */ nes_instruction_boundary(0x996A, 2); if (!g_cpu.C) goto label_997D;
label_996C:;
    /* $996C: A6 */ nes_instruction_boundary(0x996C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_996E:;
    /* $996E: BD */ nes_instruction_boundary(0x996E, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9971:;
    /* $9971: 18 */ nes_instruction_boundary(0x9971, 2); g_cpu.C = 0;
label_9972:;
    /* $9972: 69 */ nes_instruction_boundary(0x9972, 2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_9974:;
    /* $9974: C9 */ nes_instruction_boundary(0x9974, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9976:;
    /* $9976: 90 */ nes_instruction_boundary(0x9976, 2); if (!g_cpu.C) goto label_997A;
label_9978:;
    /* $9978: E9 */ nes_instruction_boundary(0x9978, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_997A:;
    /* $997A: 9D */ nes_instruction_boundary(0x997A, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_997D:;
    /* $997D: 60 */ nes_instruction_boundary(0x997D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_997E:;
    /* $997E: A6 */ nes_instruction_boundary(0x997E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9980:;
    /* $9980: 4C */ nes_instruction_boundary(0x9980, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_99CA_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_99CA_b18");
#endif
label_99CA:;
    /* $99CA: A0 */ nes_instruction_boundary(0x99CA, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_99CC:;
    /* $99CC: 20 */ nes_instruction_boundary(0x99CC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8698, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99CC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99CF:;
    /* $99CF: A6 */ nes_instruction_boundary(0x99CF, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_99D1:;
    /* $99D1: BC */ nes_instruction_boundary(0x99D1, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_99D4:;
    /* $99D4: 10 */ nes_instruction_boundary(0x99D4, 2); if (!g_cpu.N) goto label_99E9;
label_99D6:;
    /* $99D6: C9 */ nes_instruction_boundary(0x99D6, 2); { int r=g_cpu.A-0xCC; g_cpu.C=(g_cpu.A>=0xCC)?1:0; FLAG_NZ(r&0xFF); }
label_99D8:;
    /* $99D8: 90 */ nes_instruction_boundary(0x99D8, 2); if (!g_cpu.C) goto label_99DF;
label_99DA:;
    /* $99DA: A9 */ nes_instruction_boundary(0x99DA, 2); g_cpu.A = 0xCC; FLAG_NZ(g_cpu.A);
label_99DC:;
    /* $99DC: 4C */ nes_instruction_boundary(0x99DC, 3); nes_cpu_instruction_boundary(0xB9E5, 2); call_by_address_tail(0xB9E5, 18); return;
label_99DF:;
    /* $99DF: C9 */ nes_instruction_boundary(0x99DF, 2); { int r=g_cpu.A-0xB4; g_cpu.C=(g_cpu.A>=0xB4)?1:0; FLAG_NZ(r&0xFF); }
label_99E1:;
    /* $99E1: B0 */ nes_instruction_boundary(0x99E1, 2); if (g_cpu.C) goto label_99E5;
label_99E3:;
    /* $99E3: A9 */ nes_instruction_boundary(0x99E3, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_99E5:;
    /* $99E5: 9D */ nes_instruction_boundary(0x99E5, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99E8:;
    /* $99E8: 60 */ nes_instruction_boundary(0x99E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_99E9:;
    /* $99E9: C9 */ nes_instruction_boundary(0x99E9, 2); { int r=g_cpu.A-0x4C; g_cpu.C=(g_cpu.A>=0x4C)?1:0; FLAG_NZ(r&0xFF); }
label_99EB:;
    /* $99EB: 90 */ nes_instruction_boundary(0x99EB, 2); if (!g_cpu.C) goto label_99F2;
label_99ED:;
    /* $99ED: A9 */ nes_instruction_boundary(0x99ED, 2); g_cpu.A = 0x4C; FLAG_NZ(g_cpu.A);
label_99EF:;
    /* $99EF: 4C */ nes_instruction_boundary(0x99EF, 3); nes_cpu_instruction_boundary(0xB9F8, 2); call_by_address_tail(0xB9F8, 18); return;
label_99F2:;
    /* $99F2: C9 */ nes_instruction_boundary(0x99F2, 2); { int r=g_cpu.A-0x34; g_cpu.C=(g_cpu.A>=0x34)?1:0; FLAG_NZ(r&0xFF); }
label_99F4:;
    /* $99F4: B0 */ nes_instruction_boundary(0x99F4, 2); if (g_cpu.C) goto label_99F8;
label_99F6:;
    /* $99F6: A9 */ nes_instruction_boundary(0x99F6, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_99F8:;
    /* $99F8: 9D */ nes_instruction_boundary(0x99F8, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99FB:;
    /* $99FB: 60 */ nes_instruction_boundary(0x99FB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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

void func_8538_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_854B;
        case 2: goto label_853F;
    }
label_8538:;
    /* $8538: 20 */ nes_instruction_boundary(0x8538, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x053A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA524, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8538, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_853B:;
    /* $853B: A2 */ nes_instruction_boundary(0x853B, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_853D:;
    /* $853D: A0 */ nes_instruction_boundary(0x853D, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_853F:;
    /* $853F: 20 */ nes_instruction_boundary(0x853F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0541); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x853F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8542:;
    /* $8542: 20 */ nes_instruction_boundary(0x8542, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0544); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8542, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8545:;
    /* $8545: A8 */ nes_instruction_boundary(0x8545, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8546:;
    /* $8546: B9 */ nes_instruction_boundary(0x8546, 4); g_cpu.A = nes_read((0x9F73 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8549:;
    /* $8549: D0 */ nes_instruction_boundary(0x8549, 2); if (!g_cpu.Z) goto label_854C;
label_854B:;
    /* $854B: 60 */ nes_instruction_boundary(0x854B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_854C:;
    /* $854C: A9 */ nes_instruction_boundary(0x854C, 2); g_cpu.A = 0x7F; FLAG_NZ(g_cpu.A);
label_854E:;
    /* $854E: A0 */ nes_instruction_boundary(0x854E, 2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_8550:;
    /* $8550: 4C */ nes_instruction_boundary(0x8550, 3); nes_cpu_instruction_boundary(0xCCA0, 2); call_by_address_tail(0xCCA0, -1); return;
}

void func_8538_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8538_b18");
#endif
    func_8538_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_854B_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_854B_b18");
#endif
    func_8538_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_853F_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_853F_b18");
#endif
    func_8538_b18_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8444_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8461;
    }
label_8444:;
    /* $8444: A0 */ nes_instruction_boundary(0x8444, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8446:;
    /* $8446: 20 */ nes_instruction_boundary(0x8446, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0448); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8698, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8446, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8449:;
    /* $8449: 18 */ nes_instruction_boundary(0x8449, 2); g_cpu.C = 0;
label_844A:;
    /* $844A: 69 */ nes_instruction_boundary(0x844A, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_844C:;
    /* $844C: 20 */ nes_instruction_boundary(0x844C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x044E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x854B, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x844C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_844F:;
    /* $844F: 48 */ nes_instruction_boundary(0x844F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8450:;
    /* $8450: A6 */ nes_instruction_boundary(0x8450, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8452:;
    /* $8452: BD */ nes_instruction_boundary(0x8452, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8455:;
    /* $8455: 20 */ nes_instruction_boundary(0x8455, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0457); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x854B, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8455, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8458:;
    /* $8458: AA */ nes_instruction_boundary(0x8458, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8459:;
    /* $8459: A9 */ nes_instruction_boundary(0x8459, 2); g_cpu.A = 0x7A; FLAG_NZ(g_cpu.A);
label_845B:;
    /* $845B: 18 */ nes_instruction_boundary(0x845B, 2); g_cpu.C = 0;
label_845C:;
    /* $845C: 7D */ nes_instruction_boundary(0x845C, 4); { uint8_t m=nes_read((0xA4A2 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_845F:;
    /* $845F: 85 */ nes_instruction_boundary(0x845F, 3); nes_write(0x00, g_cpu.A);
label_8461:;
    /* $8461: A9 */ nes_instruction_boundary(0x8461, 2); g_cpu.A = 0xA4; FLAG_NZ(g_cpu.A);
label_8463:;
    /* $8463: 69 */ nes_instruction_boundary(0x8463, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8465:;
    /* $8465: 85 */ nes_instruction_boundary(0x8465, 3); nes_write(0x01, g_cpu.A);
label_8467:;
    /* $8467: 68 */ nes_instruction_boundary(0x8467, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8468:;
    /* $8468: A8 */ nes_instruction_boundary(0x8468, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8469:;
    /* $8469: B1 */ nes_instruction_boundary(0x8469, 5); g_cpu.A = nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_846B:;
    /* $846B: C9 */ nes_instruction_boundary(0x846B, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_846D:;
    /* $846D: F0 */ nes_instruction_boundary(0x846D, 2); if (g_cpu.Z) goto label_8477;
label_846F:;
    /* $846F: A6 */ nes_instruction_boundary(0x846F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8471:;
    /* $8471: 9D */ nes_instruction_boundary(0x8471, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8474:;
    /* $8474: A9 */ nes_instruction_boundary(0x8474, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8476:;
    /* $8476: 60 */ nes_instruction_boundary(0x8476, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8477:;
    /* $8477: A9 */ nes_instruction_boundary(0x8477, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8479:;
    /* $8479: 60 */ nes_instruction_boundary(0x8479, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8444_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8444_b18");
#endif
    func_8444_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8461_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8461_b18");
#endif
    func_8444_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8A77_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A77_b18");
#endif
label_8A77:;
    /* $8A77: A6 */ nes_instruction_boundary(0x8A77, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8A79:;
    /* $8A79: BD */ nes_instruction_boundary(0x8A79, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A7C:;
    /* $8A7C: F0 */ nes_instruction_boundary(0x8A7C, 2); if (g_cpu.Z) goto label_8A83;
label_8A7E:;
    /* $8A7E: DE */ nes_instruction_boundary(0x8A7E, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8A81:;
    /* $8A81: D0 */ nes_instruction_boundary(0x8A81, 2); if (!g_cpu.Z) goto label_8A89;
label_8A83:;
    /* $8A83: 20 */ nes_instruction_boundary(0x8A83, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A85); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA95D, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A83, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A86:;
    /* $8A86: 90 */ nes_instruction_boundary(0x8A86, 2); if (!g_cpu.C) goto label_8A89;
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
    /* $8A8E: B0 */ nes_instruction_boundary(0x8A8E, 2); if (g_cpu.C) goto label_8A96;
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

void func_8B4F_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B4F_b18");
#endif
label_8B4F:;
    /* $8B4F: A9 */ nes_instruction_boundary(0x8B4F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8B51:;
    /* $8B51: 20 */ nes_instruction_boundary(0x8B51, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B53); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAB44, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B51, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B54:;
    /* $8B54: 90 */ nes_instruction_boundary(0x8B54, 2); if (!g_cpu.C) goto label_8B57;
label_8B56:;
    /* $8B56: 60 */ nes_instruction_boundary(0x8B56, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8B57:;
    /* $8B57: A0 */ nes_instruction_boundary(0x8B57, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8B59:;
    /* $8B59: 20 */ nes_instruction_boundary(0x8B59, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B5B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B59, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B5C:;
    /* $8B5C: 4A */ nes_instruction_boundary(0x8B5C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8B5D:;
    /* $8B5D: B0 */ nes_instruction_boundary(0x8B5D, 2); if (g_cpu.C) goto label_8B67;
label_8B5F:;
    /* $8B5F: A0 */ nes_instruction_boundary(0x8B5F, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8B61:;
    /* $8B61: 20 */ nes_instruction_boundary(0x8B61, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B63); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B61, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B64:;
    /* $8B64: 90 */ nes_instruction_boundary(0x8B64, 2); if (!g_cpu.C) goto label_8B7E;
label_8B66:;
    /* $8B66: 60 */ nes_instruction_boundary(0x8B66, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8B67:;
    /* $8B67: A6 */ nes_instruction_boundary(0x8B67, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B69:;
    /* $8B69: BD */ nes_instruction_boundary(0x8B69, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B6C:;
    /* $8B6C: 18 */ nes_instruction_boundary(0x8B6C, 2); g_cpu.C = 0;
label_8B6D:;
    /* $8B6D: 69 */ nes_instruction_boundary(0x8B6D, 2); { uint16_t r = g_cpu.A + 0x80 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x80); g_cpu.A=r&0xFF; }
label_8B6F:;
    /* $8B6F: 9D */ nes_instruction_boundary(0x8B6F, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B72:;
    /* $8B72: A9 */ nes_instruction_boundary(0x8B72, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8B74:;
    /* $8B74: 8D */ nes_instruction_boundary(0x8B74, 4); nes_write(0x6031, g_cpu.A);
label_8B77:;
    /* $8B77: A9 */ nes_instruction_boundary(0x8B77, 2); g_cpu.A = 0xB9; FLAG_NZ(g_cpu.A);
label_8B79:;
    /* $8B79: A0 */ nes_instruction_boundary(0x8B79, 2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_8B7B:;
    /* $8B7B: 4C */ nes_instruction_boundary(0x8B7B, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_8B7E:;
    /* $8B7E: A6 */ nes_instruction_boundary(0x8B7E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B80:;
    /* $8B80: A9 */ nes_instruction_boundary(0x8B80, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8B82:;
    /* $8B82: 8D */ nes_instruction_boundary(0x8B82, 4); nes_write(0x6031, g_cpu.A);
label_8B85:;
    /* $8B85: A9 */ nes_instruction_boundary(0x8B85, 2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_8B87:;
    /* $8B87: A0 */ nes_instruction_boundary(0x8B87, 2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_8B89:;
    /* $8B89: 4C */ nes_instruction_boundary(0x8B89, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8F9F_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F9F_b18");
#endif
label_8F9F:;
    /* $8F9F: 20 */ nes_instruction_boundary(0x8F9F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FA1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAF97, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F9F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FA2:;
    /* $8FA2: 90 */ nes_instruction_boundary(0x8FA2, 2); if (!g_cpu.C) goto label_8FA5;
label_8FA4:;
    /* $8FA4: 60 */ nes_instruction_boundary(0x8FA4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8FA5:;
    /* $8FA5: 20 */ nes_instruction_boundary(0x8FA5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FA7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB013, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FA5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FA8:;
    /* $8FA8: 08 */ nes_instruction_boundary(0x8FA8, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8FA9:;
    /* $8FA9: A6 */ nes_instruction_boundary(0x8FA9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8FAB:;
    /* $8FAB: BD */ nes_instruction_boundary(0x8FAB, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8FAE:;
    /* $8FAE: C9 */ nes_instruction_boundary(0x8FAE, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_8FB0:;
    /* $8FB0: 90 */ nes_instruction_boundary(0x8FB0, 2); if (!g_cpu.C) goto label_8FBF;
label_8FB2:;
    /* $8FB2: 28 */ nes_instruction_boundary(0x8FB2, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8FB3:;
    /* $8FB3: A9 */ nes_instruction_boundary(0x8FB3, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8FB5:;
    /* $8FB5: 8D */ nes_instruction_boundary(0x8FB5, 4); nes_write(0x6031, g_cpu.A);
label_8FB8:;
    /* $8FB8: A9 */ nes_instruction_boundary(0x8FB8, 2); g_cpu.A = 0x89; FLAG_NZ(g_cpu.A);
label_8FBA:;
    /* $8FBA: A0 */ nes_instruction_boundary(0x8FBA, 2); g_cpu.Y = 0xAF; FLAG_NZ(g_cpu.Y);
label_8FBC:;
    /* $8FBC: 4C */ nes_instruction_boundary(0x8FBC, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_8FBF:;
    /* $8FBF: 28 */ nes_instruction_boundary(0x8FBF, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8FC0:;
    /* $8FC0: 90 */ nes_instruction_boundary(0x8FC0, 2); if (!g_cpu.C) goto label_8FC3;
label_8FC2:;
    /* $8FC2: 60 */ nes_instruction_boundary(0x8FC2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8FC3:;
    /* $8FC3: A5 */ nes_instruction_boundary(0x8FC3, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_8FC5:;
    /* $8FC5: D0 */ nes_instruction_boundary(0x8FC5, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8FC2, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8FC2;
    }
label_8FC7:;
    /* $8FC7: A5 */ nes_instruction_boundary(0x8FC7, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_8FC9:;
    /* $8FC9: D0 */ nes_instruction_boundary(0x8FC9, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8FC2, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8FC2;
    }
label_8FCB:;
    /* $8FCB: A6 */ nes_instruction_boundary(0x8FCB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8FCD:;
    /* $8FCD: A9 */ nes_instruction_boundary(0x8FCD, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8FCF:;
    /* $8FCF: 8D */ nes_instruction_boundary(0x8FCF, 4); nes_write(0x6031, g_cpu.A);
label_8FD2:;
    /* $8FD2: A9 */ nes_instruction_boundary(0x8FD2, 2); g_cpu.A = 0x79; FLAG_NZ(g_cpu.A);
label_8FD4:;
    /* $8FD4: A0 */ nes_instruction_boundary(0x8FD4, 2); g_cpu.Y = 0xAF; FLAG_NZ(g_cpu.Y);
label_8FD6:;
    /* $8FD6: 4C */ nes_instruction_boundary(0x8FD6, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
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
    /* $9133: 90 */ nes_instruction_boundary(0x9133, 2); if (!g_cpu.C) goto label_9136;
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
    /* $913A: 90 */ nes_instruction_boundary(0x913A, 2); if (!g_cpu.C) goto label_9146;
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
    nes_instruction_boundary(0x9135, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9135;
    }
label_914F:;
    /* $914F: 4C */ nes_instruction_boundary(0x914F, 3); nes_cpu_instruction_boundary(0xB274, 2); call_by_address_tail(0xB274, 18); return;
}

void func_9AC8_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9AC8_b18");
#endif
label_9AC8:;
    /* $9AC8: A9 */ nes_instruction_boundary(0x9AC8, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_9ACA:;
    /* $9ACA: 20 */ nes_instruction_boundary(0x9ACA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1ACC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9ACA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9ACD:;
    /* $9ACD: 48 */ nes_instruction_boundary(0x9ACD, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9ACE:;
    /* $9ACE: A9 */ nes_instruction_boundary(0x9ACE, 2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_9AD0:;
    /* $9AD0: 20 */ nes_instruction_boundary(0x9AD0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AD2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AD0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AD3:;
    /* $9AD3: 48 */ nes_instruction_boundary(0x9AD3, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9AD4:;
    /* $9AD4: A9 */ nes_instruction_boundary(0x9AD4, 2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_9AD6:;
    /* $9AD6: 20 */ nes_instruction_boundary(0x9AD6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1AD8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9AD6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9AD9:;
    /* $9AD9: A6 */ nes_instruction_boundary(0x9AD9, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9ADB:;
    /* $9ADB: 18 */ nes_instruction_boundary(0x9ADB, 2); g_cpu.C = 0;
label_9ADC:;
    /* $9ADC: 75 */ nes_instruction_boundary(0x9ADC, 4); { uint8_t m=nes_read((0xB8 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9ADE:;
    /* $9ADE: 85 */ nes_instruction_boundary(0x9ADE, 3); nes_write(0x10, g_cpu.A);
label_9AE0:;
    /* $9AE0: B5 */ nes_instruction_boundary(0x9AE0, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9AE2:;
    /* $9AE2: 69 */ nes_instruction_boundary(0x9AE2, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_9AE4:;
    /* $9AE4: 85 */ nes_instruction_boundary(0x9AE4, 3); nes_write(0x11, g_cpu.A);
label_9AE6:;
    /* $9AE6: A5 */ nes_instruction_boundary(0x9AE6, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_9AE8:;
    /* $9AE8: 38 */ nes_instruction_boundary(0x9AE8, 2); g_cpu.C = 1;
label_9AE9:;
    /* $9AE9: E9 */ nes_instruction_boundary(0x9AE9, 2); { uint8_t m=0x0C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9AEB:;
    /* $9AEB: 95 */ nes_instruction_boundary(0x9AEB, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_9AED:;
    /* $9AED: A5 */ nes_instruction_boundary(0x9AED, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_9AEF:;
    /* $9AEF: E9 */ nes_instruction_boundary(0x9AEF, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9AF1:;
    /* $9AF1: 95 */ nes_instruction_boundary(0x9AF1, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_9AF3:;
    /* $9AF3: 68 */ nes_instruction_boundary(0x9AF3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9AF4:;
    /* $9AF4: 18 */ nes_instruction_boundary(0x9AF4, 2); g_cpu.C = 0;
label_9AF5:;
    /* $9AF5: 75 */ nes_instruction_boundary(0x9AF5, 4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9AF7:;
    /* $9AF7: 85 */ nes_instruction_boundary(0x9AF7, 3); nes_write(0x10, g_cpu.A);
label_9AF9:;
    /* $9AF9: B5 */ nes_instruction_boundary(0x9AF9, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9AFB:;
    /* $9AFB: 69 */ nes_instruction_boundary(0x9AFB, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_9AFD:;
    /* $9AFD: 85 */ nes_instruction_boundary(0x9AFD, 3); nes_write(0x11, g_cpu.A);
label_9AFF:;
    /* $9AFF: A5 */ nes_instruction_boundary(0x9AFF, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_9B01:;
    /* $9B01: 38 */ nes_instruction_boundary(0x9B01, 2); g_cpu.C = 1;
label_9B02:;
    /* $9B02: E9 */ nes_instruction_boundary(0x9B02, 2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9B04:;
    /* $9B04: 95 */ nes_instruction_boundary(0x9B04, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_9B06:;
    /* $9B06: A5 */ nes_instruction_boundary(0x9B06, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_9B08:;
    /* $9B08: E9 */ nes_instruction_boundary(0x9B08, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9B0A:;
    /* $9B0A: 95 */ nes_instruction_boundary(0x9B0A, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_9B0C:;
    /* $9B0C: 68 */ nes_instruction_boundary(0x9B0C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9B0D:;
    /* $9B0D: 9D */ nes_instruction_boundary(0x9B0D, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9B10:;
    /* $9B10: 60 */ nes_instruction_boundary(0x9B10, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A41A_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A41A_b18");
#endif
label_A41A:;
    /* $A41A: 20 */ nes_instruction_boundary(0xA41A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x041C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA5BE, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA41A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A41D:;
    /* $A41D: 90 */ nes_instruction_boundary(0xA41D, 2); if (!g_cpu.C) goto label_A420;
label_A41F:;
    /* $A41F: 60 */ nes_instruction_boundary(0xA41F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A420:;
    /* $A420: 20 */ nes_instruction_boundary(0xA420, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0422); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA50D, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA420, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A423:;
    /* $A423: A6 */ nes_instruction_boundary(0xA423, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A425:;
    /* $A425: BD */ nes_instruction_boundary(0xA425, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A428:;
    /* $A428: 38 */ nes_instruction_boundary(0xA428, 2); g_cpu.C = 1;
label_A429:;
    /* $A429: ED */ nes_instruction_boundary(0xA429, 4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A42C:;
    /* $A42C: 85 */ nes_instruction_boundary(0xA42C, 3); nes_write(0x10, g_cpu.A);
label_A42E:;
    /* $A42E: BD */ nes_instruction_boundary(0xA42E, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A431:;
    /* $A431: ED */ nes_instruction_boundary(0xA431, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A434:;
    /* $A434: 85 */ nes_instruction_boundary(0xA434, 3); nes_write(0x11, g_cpu.A);
label_A436:;
    /* $A436: 20 */ nes_instruction_boundary(0xA436, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0438); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA436, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A439:;
    /* $A439: 38 */ nes_instruction_boundary(0xA439, 2); g_cpu.C = 1;
label_A43A:;
    /* $A43A: D0 */ nes_instruction_boundary(0xA43A, 2); if (!g_cpu.Z) goto label_A444;
label_A43C:;
    /* $A43C: A0 */ nes_instruction_boundary(0xA43C, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A43E:;
    /* $A43E: A5 */ nes_instruction_boundary(0xA43E, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A440:;
    /* $A440: C9 */ nes_instruction_boundary(0xA440, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_A442:;
    /* $A442: 90 */ nes_instruction_boundary(0xA442, 2); if (!g_cpu.C) goto label_A44C;
label_A444:;
    /* $A444: 20 */ nes_instruction_boundary(0xA444, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0446); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA4DC, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA444, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A447:;
    /* $A447: A0 */ nes_instruction_boundary(0xA447, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A449:;
    /* $A449: 90 */ nes_instruction_boundary(0xA449, 2); if (!g_cpu.C) goto label_A44C;
label_A44B:;
    /* $A44B: 60 */ nes_instruction_boundary(0xA44B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A44C:;
    /* $A44C: 4C */ nes_instruction_boundary(0xA44C, 3); nes_cpu_instruction_boundary(0xA4C3, 2); call_by_address_tail(0xA4C3, 18); return;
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

void func_8B8D_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B8D_b18");
#endif
label_8B8D:;
    /* $8B8D: 20 */ nes_instruction_boundary(0x8B8D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B8F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAB44, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B8D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B90:;
    /* $8B90: 90 */ nes_instruction_boundary(0x8B90, 2); if (!g_cpu.C) goto label_8B93;
label_8B92:;
    /* $8B92: 60 */ nes_instruction_boundary(0x8B92, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8B93:;
    /* $8B93: 20 */ nes_instruction_boundary(0x8B93, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B95); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8CE4, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B93, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B96:;
    /* $8B96: 20 */ nes_instruction_boundary(0x8B96, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B99:;
    /* $8B99: A0 */ nes_instruction_boundary(0x8B99, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8B9B:;
    /* $8B9B: 20 */ nes_instruction_boundary(0x8B9B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B9D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B9B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B9E:;
    /* $8B9E: B0 */ nes_instruction_boundary(0x8B9E, 2); if (g_cpu.C) goto label_8BA7;
label_8BA0:;
    /* $8BA0: 4A */ nes_instruction_boundary(0x8BA0, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8BA1:;
    /* $8BA1: 90 */ nes_instruction_boundary(0x8BA1, 2); if (!g_cpu.C) goto label_8BA6;
label_8BA3:;
    /* $8BA3: 4C */ nes_instruction_boundary(0x8BA3, 3); nes_cpu_instruction_boundary(0xAB67, 2); call_by_address_tail(0xAB67, 18); return;
label_8BA6:;
    /* $8BA6: 60 */ nes_instruction_boundary(0x8BA6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8BA7:;
    /* $8BA7: A6 */ nes_instruction_boundary(0x8BA7, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8BA9:;
    /* $8BA9: A9 */ nes_instruction_boundary(0x8BA9, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8BAB:;
    /* $8BAB: 8D */ nes_instruction_boundary(0x8BAB, 4); nes_write(0x6031, g_cpu.A);
label_8BAE:;
    /* $8BAE: A9 */ nes_instruction_boundary(0x8BAE, 2); g_cpu.A = 0xB9; FLAG_NZ(g_cpu.A);
label_8BB0:;
    /* $8BB0: A0 */ nes_instruction_boundary(0x8BB0, 2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_8BB2:;
    /* $8BB2: 4C */ nes_instruction_boundary(0x8BB2, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8C22_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C22_b18");
#endif
label_8C22:;
    /* $8C22: 20 */ nes_instruction_boundary(0x8C22, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C24); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAC7B, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C22, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C25:;
    /* $8C25: 20 */ nes_instruction_boundary(0x8C25, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C27); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C25, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C28:;
    /* $8C28: B0 */ nes_instruction_boundary(0x8C28, 2); if (g_cpu.C) goto label_8C36;
label_8C2A:;
    /* $8C2A: 4A */ nes_instruction_boundary(0x8C2A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8C2B:;
    /* $8C2B: 90 */ nes_instruction_boundary(0x8C2B, 2); if (!g_cpu.C) goto label_8C30;
label_8C2D:;
    /* $8C2D: 20 */ nes_instruction_boundary(0x8C2D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C2F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C2D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C30:;
    /* $8C30: A9 */ nes_instruction_boundary(0x8C30, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_8C32:;
    /* $8C32: 20 */ nes_instruction_boundary(0x8C32, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C34); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C32, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C35:;
    /* $8C35: 60 */ nes_instruction_boundary(0x8C35, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8C36:;
    /* $8C36: A9 */ nes_instruction_boundary(0x8C36, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_8C38:;
    /* $8C38: 20 */ nes_instruction_boundary(0x8C38, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C3A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C38, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C3B:;
    /* $8C3B: A6 */ nes_instruction_boundary(0x8C3B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C3D:;
    /* $8C3D: A9 */ nes_instruction_boundary(0x8C3D, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8C3F:;
    /* $8C3F: 8D */ nes_instruction_boundary(0x8C3F, 4); nes_write(0x6031, g_cpu.A);
label_8C42:;
    /* $8C42: A9 */ nes_instruction_boundary(0x8C42, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_8C44:;
    /* $8C44: A0 */ nes_instruction_boundary(0x8C44, 2); g_cpu.Y = 0xAC; FLAG_NZ(g_cpu.Y);
label_8C46:;
    /* $8C46: 4C */ nes_instruction_boundary(0x8C46, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8C49_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C49_b18");
#endif
label_8C49:;
    /* $8C49: 20 */ nes_instruction_boundary(0x8C49, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C4B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAC7B, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C49, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C4C:;
    /* $8C4C: 20 */ nes_instruction_boundary(0x8C4C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C4E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C4C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C4F:;
    /* $8C4F: B0 */ nes_instruction_boundary(0x8C4F, 2); if (g_cpu.C) goto label_8C5D;
label_8C51:;
    /* $8C51: 4A */ nes_instruction_boundary(0x8C51, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8C52:;
    /* $8C52: 90 */ nes_instruction_boundary(0x8C52, 2); if (!g_cpu.C) goto label_8C57;
label_8C54:;
    /* $8C54: 20 */ nes_instruction_boundary(0x8C54, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C56); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C54, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C57:;
    /* $8C57: A9 */ nes_instruction_boundary(0x8C57, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_8C59:;
    /* $8C59: 20 */ nes_instruction_boundary(0x8C59, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C5B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C59, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C5C:;
    /* $8C5C: 60 */ nes_instruction_boundary(0x8C5C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8C5D:;
    /* $8C5D: A9 */ nes_instruction_boundary(0x8C5D, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_8C5F:;
    /* $8C5F: 20 */ nes_instruction_boundary(0x8C5F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C61); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C5F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C62:;
    /* $8C62: A6 */ nes_instruction_boundary(0x8C62, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C64:;
    /* $8C64: A9 */ nes_instruction_boundary(0x8C64, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8C66:;
    /* $8C66: 8D */ nes_instruction_boundary(0x8C66, 4); nes_write(0x6031, g_cpu.A);
label_8C69:;
    /* $8C69: A9 */ nes_instruction_boundary(0x8C69, 2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_8C6B:;
    /* $8C6B: A0 */ nes_instruction_boundary(0x8C6B, 2); g_cpu.Y = 0xAC; FLAG_NZ(g_cpu.Y);
label_8C6D:;
    /* $8C6D: 4C */ nes_instruction_boundary(0x8C6D, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8C70_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C70_b18");
#endif
label_8C70:;
    /* $8C70: 20 */ nes_instruction_boundary(0x8C70, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C72); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C70, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C73:;
    /* $8C73: A9 */ nes_instruction_boundary(0x8C73, 2); g_cpu.A = 0x54; FLAG_NZ(g_cpu.A);
label_8C75:;
    /* $8C75: A2 */ nes_instruction_boundary(0x8C75, 2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_8C77:;
    /* $8C77: 20 */ nes_instruction_boundary(0x8C77, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C79); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C77, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C7A:;
    /* $8C7A: 60 */ nes_instruction_boundary(0x8C7A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A44F_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A44F_b18");
#endif
label_A44F:;
    /* $A44F: 20 */ nes_instruction_boundary(0xA44F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0451); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA5B1, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA44F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A452:;
    /* $A452: B0 */ nes_instruction_boundary(0xA452, 2); if (g_cpu.C) goto label_A48E;
label_A454:;
    /* $A454: 20 */ nes_instruction_boundary(0xA454, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0456); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA50D, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA454, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A457:;
    /* $A457: A6 */ nes_instruction_boundary(0xA457, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A459:;
    /* $A459: B0 */ nes_instruction_boundary(0xA459, 2); if (g_cpu.C) goto label_A464;
label_A45B:;
    /* $A45B: BD */ nes_instruction_boundary(0xA45B, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A45E:;
    /* $A45E: 18 */ nes_instruction_boundary(0xA45E, 2); g_cpu.C = 0;
label_A45F:;
    /* $A45F: 69 */ nes_instruction_boundary(0xA45F, 2); { uint16_t r = g_cpu.A + 0x80 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x80); g_cpu.A=r&0xFF; }
label_A461:;
    /* $A461: 9D */ nes_instruction_boundary(0xA461, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A464:;
    /* $A464: BD */ nes_instruction_boundary(0xA464, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A467:;
    /* $A467: 30 */ nes_instruction_boundary(0xA467, 2); if (g_cpu.N) goto label_A48E;
label_A469:;
    /* $A469: DE */ nes_instruction_boundary(0xA469, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A46C:;
    /* $A46C: D0 */ nes_instruction_boundary(0xA46C, 2); if (!g_cpu.Z) goto label_A48E;
label_A46E:;
    /* $A46E: A9 */ nes_instruction_boundary(0xA46E, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A470:;
    /* $A470: 9D */ nes_instruction_boundary(0xA470, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A473:;
    /* $A473: BD */ nes_instruction_boundary(0xA473, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A476:;
    /* $A476: FE */ nes_instruction_boundary(0xA476, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A479:;
    /* $A479: BC */ nes_instruction_boundary(0xA479, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A47C:;
    /* $A47C: 10 */ nes_instruction_boundary(0xA47C, 2); if (!g_cpu.N) goto label_A481;
label_A47E:;
    /* $A47E: 18 */ nes_instruction_boundary(0xA47E, 2); g_cpu.C = 0;
label_A47F:;
    /* $A47F: 69 */ nes_instruction_boundary(0xA47F, 2); { uint16_t r = g_cpu.A + 0x07 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x07); g_cpu.A=r&0xFF; }
label_A481:;
    /* $A481: A8 */ nes_instruction_boundary(0xA481, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A482:;
    /* $A482: B9 */ nes_instruction_boundary(0xA482, 4); g_cpu.A = nes_read((0xA48F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A485:;
    /* $A485: 9D */ nes_instruction_boundary(0xA485, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A488:;
    /* $A488: B9 */ nes_instruction_boundary(0xA488, 4); g_cpu.A = nes_read((0xA49D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A48B:;
    /* $A48B: 9D */ nes_instruction_boundary(0xA48B, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A48E:;
    /* $A48E: 60 */ nes_instruction_boundary(0xA48E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4AB_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4AB_b18");
#endif
label_A4AB:;
    /* $A4AB: 20 */ nes_instruction_boundary(0xA4AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA5BE, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4AE:;
    /* $A4AE: 90 */ nes_instruction_boundary(0xA4AE, 2); if (!g_cpu.C) goto label_A4B1;
label_A4B0:;
    /* $A4B0: 60 */ nes_instruction_boundary(0xA4B0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A4B1:;
    /* $A4B1: 20 */ nes_instruction_boundary(0xA4B1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA50D, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B4:;
    /* $A4B4: A6 */ nes_instruction_boundary(0xA4B4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A4B6:;
    /* $A4B6: DE */ nes_instruction_boundary(0xA4B6, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4B9:;
    /* $A4B9: F0 */ nes_instruction_boundary(0xA4B9, 2); if (g_cpu.Z) goto label_A4BE;
label_A4BB:;
    /* $A4BB: 4C */ nes_instruction_boundary(0xA4BB, 3); nes_cpu_instruction_boundary(0xA4DC, 2); call_by_address_tail(0xA4DC, 18); return;
label_A4BE:;
    /* $A4BE: A0 */ nes_instruction_boundary(0xA4BE, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A4C0:;
    /* $A4C0: 4C */ nes_instruction_boundary(0xA4C0, 3); nes_cpu_instruction_boundary(0xA4C3, 2); call_by_address_tail(0xA4C3, 18); return;
}

void func_A5AD_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5AD_b18");
#endif
label_A5AD:;
    /* $A5AD: 20 */ nes_instruction_boundary(0xA5AD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA5B1, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5B0:;
    /* $A5B0: 60 */ nes_instruction_boundary(0xA5B0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A612_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A612_b18");
#endif
label_A612:;
    /* $A612: A6 */ nes_instruction_boundary(0xA612, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A614:;
    /* $A614: BC */ nes_instruction_boundary(0xA614, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A617:;
    /* $A617: B9 */ nes_instruction_boundary(0xA617, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61A:;
    /* $A61A: 29 */ nes_instruction_boundary(0xA61A, 2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_A61C:;
    /* $A61C: C9 */ nes_instruction_boundary(0xA61C, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_A61E:;
    /* $A61E: 90 */ nes_instruction_boundary(0xA61E, 2); if (!g_cpu.C) goto label_A624;
label_A620:;
    /* $A620: C9 */ nes_instruction_boundary(0xA620, 2); { int r=g_cpu.A-0x12; g_cpu.C=(g_cpu.A>=0x12)?1:0; FLAG_NZ(r&0xFF); }
label_A622:;
    /* $A622: 90 */ nes_instruction_boundary(0xA622, 2); if (!g_cpu.C) goto label_A625;
label_A624:;
    /* $A624: 60 */ nes_instruction_boundary(0xA624, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A625:;
    /* $A625: 38 */ nes_instruction_boundary(0xA625, 2); g_cpu.C = 1;
label_A626:;
    /* $A626: E9 */ nes_instruction_boundary(0xA626, 2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A628:;
    /* $A628: 4A */ nes_instruction_boundary(0xA628, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A629:;
    /* $A629: 85 */ nes_instruction_boundary(0xA629, 3); nes_write(0x10, g_cpu.A);
label_A62B:;
    /* $A62B: B9 */ nes_instruction_boundary(0xA62B, 4); g_cpu.A = nes_read((0x61DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A62E:;
    /* $A62E: 10 */ nes_instruction_boundary(0xA62E, 2); if (!g_cpu.N) goto label_A637;
label_A630:;
    /* $A630: A5 */ nes_instruction_boundary(0xA630, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A632:;
    /* $A632: 18 */ nes_instruction_boundary(0xA632, 2); g_cpu.C = 0;
label_A633:;
    /* $A633: 69 */ nes_instruction_boundary(0xA633, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A635:;
    /* $A635: 85 */ nes_instruction_boundary(0xA635, 3); nes_write(0x10, g_cpu.A);
label_A637:;
    /* $A637: A6 */ nes_instruction_boundary(0xA637, 3); g_cpu.X = nes_read(0x10); FLAG_NZ(g_cpu.X);
label_A639:;
    /* $A639: B9 */ nes_instruction_boundary(0xA639, 4); g_cpu.A = nes_read((0x0082 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A63C:;
    /* $A63C: 18 */ nes_instruction_boundary(0xA63C, 2); g_cpu.C = 0;
label_A63D:;
    /* $A63D: 7D */ nes_instruction_boundary(0xA63D, 4); { uint8_t m=nes_read((0xA67C + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A640:;
    /* $A640: 48 */ nes_instruction_boundary(0xA640, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A641:;
    /* $A641: B9 */ nes_instruction_boundary(0xA641, 4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A644:;
    /* $A644: 7D */ nes_instruction_boundary(0xA644, 4); { uint8_t m=nes_read((0xA684 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A647:;
    /* $A647: 48 */ nes_instruction_boundary(0xA647, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A648:;
    /* $A648: B9 */ nes_instruction_boundary(0xA648, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A64B:;
    /* $A64B: 18 */ nes_instruction_boundary(0xA64B, 2); g_cpu.C = 0;
label_A64C:;
    /* $A64C: 7D */ nes_instruction_boundary(0xA64C, 4); { uint8_t m=nes_read((0xA68C + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A64F:;
    /* $A64F: 48 */ nes_instruction_boundary(0xA64F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A650:;
    /* $A650: B9 */ nes_instruction_boundary(0xA650, 4); g_cpu.A = nes_read((0x00CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A653:;
    /* $A653: 7D */ nes_instruction_boundary(0xA653, 4); { uint8_t m=nes_read((0xA694 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A656:;
    /* $A656: A6 */ nes_instruction_boundary(0xA656, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A658:;
    /* $A658: 95 */ nes_instruction_boundary(0xA658, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_A65A:;
    /* $A65A: 9D */ nes_instruction_boundary(0xA65A, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A65D:;
    /* $A65D: 68 */ nes_instruction_boundary(0xA65D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A65E:;
    /* $A65E: 95 */ nes_instruction_boundary(0xA65E, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_A660:;
    /* $A660: 9D */ nes_instruction_boundary(0xA660, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A663:;
    /* $A663: 68 */ nes_instruction_boundary(0xA663, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A664:;
    /* $A664: 95 */ nes_instruction_boundary(0xA664, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_A666:;
    /* $A666: 9D */ nes_instruction_boundary(0xA666, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A669:;
    /* $A669: 68 */ nes_instruction_boundary(0xA669, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A66A:;
    /* $A66A: 95 */ nes_instruction_boundary(0xA66A, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_A66C:;
    /* $A66C: 9D */ nes_instruction_boundary(0xA66C, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A66F:;
    /* $A66F: A9 */ nes_instruction_boundary(0xA66F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A671:;
    /* $A671: 9D */ nes_instruction_boundary(0xA671, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A674:;
    /* $A674: A9 */ nes_instruction_boundary(0xA674, 2); g_cpu.A = 0xBC; FLAG_NZ(g_cpu.A);
label_A676:;
    /* $A676: A2 */ nes_instruction_boundary(0xA676, 2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A678:;
    /* $A678: 20 */ nes_instruction_boundary(0xA678, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x067A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA678, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A67B:;
    /* $A67B: 60 */ nes_instruction_boundary(0xA67B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_83C3_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83C3_b18");
#endif
label_83C3:;
    /* $83C3: A4 */ nes_instruction_boundary(0x83C3, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_83C5:;
    /* $83C5: B9 */ nes_instruction_boundary(0x83C5, 4); g_cpu.A = nes_read((0x61DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_83C8:;
    /* $83C8: 20 */ nes_instruction_boundary(0x83C8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x854B, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83CB:;
    /* $83CB: 85 */ nes_instruction_boundary(0x83CB, 3); nes_write(0x00, g_cpu.A);
label_83CD:;
    /* $83CD: AA */ nes_instruction_boundary(0x83CD, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_83CE:;
    /* $83CE: B9 */ nes_instruction_boundary(0x83CE, 4); g_cpu.A = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_83D1:;
    /* $83D1: 0A */ nes_instruction_boundary(0x83D1, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_83D2:;
    /* $83D2: 48 */ nes_instruction_boundary(0x83D2, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_83D3:;
    /* $83D3: 18 */ nes_instruction_boundary(0x83D3, 2); g_cpu.C = 0;
label_83D4:;
    /* $83D4: 7D */ nes_instruction_boundary(0x83D4, 4); { uint8_t m=nes_read((0xA404 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_83D7:;
    /* $83D7: AA */ nes_instruction_boundary(0x83D7, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_83D8:;
    /* $83D8: BD */ nes_instruction_boundary(0x83D8, 4); g_cpu.A = nes_read((0xA414 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_83DB:;
    /* $83DB: 99 */ nes_instruction_boundary(0x83DB, 5); nes_write((0x60E0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_83DE:;
    /* $83DE: E8 */ nes_instruction_boundary(0x83DE, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_83DF:;
    /* $83DF: BD */ nes_instruction_boundary(0x83DF, 4); g_cpu.A = nes_read((0xA414 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_83E2:;
    /* $83E2: 99 */ nes_instruction_boundary(0x83E2, 5); nes_write((0x60F2 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_83E5:;
    /* $83E5: A5 */ nes_instruction_boundary(0x83E5, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_83E7:;
    /* $83E7: 18 */ nes_instruction_boundary(0x83E7, 2); g_cpu.C = 0;
label_83E8:;
    /* $83E8: 69 */ nes_instruction_boundary(0x83E8, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_83EA:;
    /* $83EA: AA */ nes_instruction_boundary(0x83EA, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_83EB:;
    /* $83EB: 68 */ nes_instruction_boundary(0x83EB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_83EC:;
    /* $83EC: 18 */ nes_instruction_boundary(0x83EC, 2); g_cpu.C = 0;
label_83ED:;
    /* $83ED: 7D */ nes_instruction_boundary(0x83ED, 4); { uint8_t m=nes_read((0xA404 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_83F0:;
    /* $83F0: AA */ nes_instruction_boundary(0x83F0, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_83F1:;
    /* $83F1: BD */ nes_instruction_boundary(0x83F1, 4); g_cpu.A = nes_read((0xA414 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_83F4:;
    /* $83F4: 99 */ nes_instruction_boundary(0x83F4, 5); nes_write((0x6104 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_83F7:;
    /* $83F7: E8 */ nes_instruction_boundary(0x83F7, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_83F8:;
    /* $83F8: BD */ nes_instruction_boundary(0x83F8, 4); g_cpu.A = nes_read((0xA414 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_83FB:;
    /* $83FB: 99 */ nes_instruction_boundary(0x83FB, 5); nes_write((0x6116 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_83FE:;
    /* $83FE: A6 */ nes_instruction_boundary(0x83FE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8400:;
    /* $8400: FE */ nes_instruction_boundary(0x8400, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8403:;
    /* $8403: 60 */ nes_instruction_boundary(0x8403, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_84CA_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_84E0;
        case 2: goto label_8500;
        case 3: goto label_84FB;
    }
label_84CA:;
    /* $84CA: A0 */ nes_instruction_boundary(0x84CA, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_84CC:;
    /* $84CC: B1 */ nes_instruction_boundary(0x84CC, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84CE:;
    /* $84CE: 85 */ nes_instruction_boundary(0x84CE, 3); nes_write(0x00, g_cpu.A);
label_84D0:;
    /* $84D0: C8 */ nes_instruction_boundary(0x84D0, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_84D1:;
    /* $84D1: B1 */ nes_instruction_boundary(0x84D1, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84D3:;
    /* $84D3: 85 */ nes_instruction_boundary(0x84D3, 3); nes_write(0x01, g_cpu.A);
label_84D5:;
    /* $84D5: A6 */ nes_instruction_boundary(0x84D5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_84D7:;
    /* $84D7: BD */ nes_instruction_boundary(0x84D7, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84DA:;
    /* $84DA: 20 */ nes_instruction_boundary(0x84DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x854B, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x84DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_84DD:;
    /* $84DD: 0A */ nes_instruction_boundary(0x84DD, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_84DE:;
    /* $84DE: A8 */ nes_instruction_boundary(0x84DE, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_84DF:;
    /* $84DF: 18 */ nes_instruction_boundary(0x84DF, 2); g_cpu.C = 0;
label_84E0:;
    /* $84E0: 69 */ nes_instruction_boundary(0x84E0, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_84E2:;
    /* $84E2: 85 */ nes_instruction_boundary(0x84E2, 3); nes_write(0x02, g_cpu.A);
label_84E4:;
    /* $84E4: B5 */ nes_instruction_boundary(0x84E4, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_84E6:;
    /* $84E6: 18 */ nes_instruction_boundary(0x84E6, 2); g_cpu.C = 0;
label_84E7:;
    /* $84E7: 71 */ nes_instruction_boundary(0x84E7, 5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_84E9:;
    /* $84E9: 95 */ nes_instruction_boundary(0x84E9, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_84EB:;
    /* $84EB: C8 */ nes_instruction_boundary(0x84EB, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_84EC:;
    /* $84EC: B5 */ nes_instruction_boundary(0x84EC, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_84EE:;
    /* $84EE: 71 */ nes_instruction_boundary(0x84EE, 5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_84F0:;
    /* $84F0: 95 */ nes_instruction_boundary(0x84F0, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_84F2:;
    /* $84F2: A4 */ nes_instruction_boundary(0x84F2, 3); g_cpu.Y = nes_read(0x02); FLAG_NZ(g_cpu.Y);
label_84F4:;
    /* $84F4: B5 */ nes_instruction_boundary(0x84F4, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_84F6:;
    /* $84F6: 18 */ nes_instruction_boundary(0x84F6, 2); g_cpu.C = 0;
label_84F7:;
    /* $84F7: 71 */ nes_instruction_boundary(0x84F7, 5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_84F9:;
    /* $84F9: 95 */ nes_instruction_boundary(0x84F9, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_84FB:;
    /* $84FB: C8 */ nes_instruction_boundary(0x84FB, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_84FC:;
    /* $84FC: B5 */ nes_instruction_boundary(0x84FC, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_84FE:;
    /* $84FE: 71 */ nes_instruction_boundary(0x84FE, 5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8500:;
    /* $8500: 95 */ nes_instruction_boundary(0x8500, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_8502:;
    /* $8502: A0 */ nes_instruction_boundary(0x8502, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8504:;
    /* $8504: 4C */ nes_instruction_boundary(0x8504, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 18); return;
}

void func_84CA_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84CA_b18");
#endif
    func_84CA_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_84E0_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84E0_b18");
#endif
    func_84CA_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8500_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8500_b18");
#endif
    func_84CA_b18_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_84FB_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84FB_b18");
#endif
    func_84CA_b18_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_85FD_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8616;
        case 2: goto label_8608;
    }
label_85FD:;
    /* $85FD: A9 */ nes_instruction_boundary(0x85FD, 2); g_cpu.A = 0xDC; FLAG_NZ(g_cpu.A);
label_85FF:;
    /* $85FF: A2 */ nes_instruction_boundary(0x85FF, 2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_8601:;
    /* $8601: 20 */ nes_instruction_boundary(0x8601, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0603); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8601, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8604:;
    /* $8604: B0 */ nes_instruction_boundary(0x8604, 2); if (g_cpu.C) goto label_8620;
label_8606:;
    /* $8606: A2 */ nes_instruction_boundary(0x8606, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8608:;
    /* $8608: A0 */ nes_instruction_boundary(0x8608, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_860A:;
    /* $860A: 20 */ nes_instruction_boundary(0x860A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x060C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x860A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_860D:;
    /* $860D: 20 */ nes_instruction_boundary(0x860D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x060F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x860D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8610:;
    /* $8610: AA */ nes_instruction_boundary(0x8610, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8611:;
    /* $8611: A0 */ nes_instruction_boundary(0x8611, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8613:;
    /* $8613: BD */ nes_instruction_boundary(0x8613, 4); g_cpu.A = nes_read((0x9F73 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8616:;
    /* $8616: F0 */ nes_instruction_boundary(0x8616, 2); if (g_cpu.Z) goto label_8621;
label_8618:;
    /* $8618: A6 */ nes_instruction_boundary(0x8618, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_861A:;
    /* $861A: C8 */ nes_instruction_boundary(0x861A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_861B:;
    /* $861B: DE */ nes_instruction_boundary(0x861B, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_861E:;
    /* $861E: F0 */ nes_instruction_boundary(0x861E, 2); if (g_cpu.Z) goto label_8621;
label_8620:;
    /* $8620: 60 */ nes_instruction_boundary(0x8620, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8621:;
    /* $8621: A9 */ nes_instruction_boundary(0x8621, 2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8623:;
    /* $8623: 8D */ nes_instruction_boundary(0x8623, 4); nes_write(0x6031, g_cpu.A);
label_8626:;
    /* $8626: B9 */ nes_instruction_boundary(0x8626, 4); g_cpu.A = nes_read((0xA634 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8629:;
    /* $8629: 48 */ nes_instruction_boundary(0x8629, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_862A:;
    /* $862A: B9 */ nes_instruction_boundary(0x862A, 4); g_cpu.A = nes_read((0xA636 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862D:;
    /* $862D: A8 */ nes_instruction_boundary(0x862D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_862E:;
    /* $862E: 68 */ nes_instruction_boundary(0x862E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: A6 */ nes_instruction_boundary(0x862F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8631:;
    /* $8631: 4C */ nes_instruction_boundary(0x8631, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_85FD_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85FD_b18");
#endif
    func_85FD_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8616_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8616_b18");
#endif
    func_85FD_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8608_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8608_b18");
#endif
    func_85FD_b18_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B3A9_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B3A9_b18");
#endif
label_B3A9:;
    /* $B3A9: A0 */ nes_instruction_boundary(0xB3A9, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B3AB:;
    /* $B3AB: A2 */ nes_instruction_boundary(0xB3AB, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B3AD:;
    /* $B3AD: 20 */ nes_instruction_boundary(0xB3AD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3B0:;
    /* $B3B0: 20 */ nes_instruction_boundary(0xB3B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x13B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB3B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B3B3:;
    /* $B3B3: 08 */ nes_instruction_boundary(0xB3B3, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B3B4:;
    /* $B3B4: A9 */ nes_instruction_boundary(0xB3B4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B3B6:;
    /* $B3B6: 2A */ nes_instruction_boundary(0xB3B6, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_B3B7:;
    /* $B3B7: 85 */ nes_instruction_boundary(0xB3B7, 3); nes_write(0x10, g_cpu.A);
label_B3B9:;
    /* $B3B9: 28 */ nes_instruction_boundary(0xB3B9, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B3BA:;
    /* $B3BA: A5 */ nes_instruction_boundary(0xB3BA, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_B3BC:;
    /* $B3BC: 60 */ nes_instruction_boundary(0xB3BC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B32E_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B32E_b18");
#endif
label_B32E:;
    /* $B32E: A6 */ nes_instruction_boundary(0xB32E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B330:;
    /* $B330: BC */ nes_instruction_boundary(0xB330, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B333:;
    /* $B333: 84 */ nes_instruction_boundary(0xB333, 3); nes_write(0x00, g_cpu.Y);
label_B335:;
    /* $B335: B9 */ nes_instruction_boundary(0xB335, 4); g_cpu.A = nes_read((0xB38E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B338:;
    /* $B338: 85 */ nes_instruction_boundary(0xB338, 3); nes_write(0x10, g_cpu.A);
label_B33A:;
    /* $B33A: B9 */ nes_instruction_boundary(0xB33A, 4); g_cpu.A = nes_read((0xB392 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B33D:;
    /* $B33D: 85 */ nes_instruction_boundary(0xB33D, 3); nes_write(0x11, g_cpu.A);
label_B33F:;
    /* $B33F: B9 */ nes_instruction_boundary(0xB33F, 4); g_cpu.A = nes_read((0xB396 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B342:;
    /* $B342: 85 */ nes_instruction_boundary(0xB342, 3); nes_write(0x12, g_cpu.A);
label_B344:;
    /* $B344: BC */ nes_instruction_boundary(0xB344, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B347:;
    /* $B347: 10 */ nes_instruction_boundary(0xB347, 2); if (!g_cpu.N) goto label_B361;
label_B349:;
    /* $B349: A5 */ nes_instruction_boundary(0xB349, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_B34B:;
    /* $B34B: 49 */ nes_instruction_boundary(0xB34B, 2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_B34D:;
    /* $B34D: 85 */ nes_instruction_boundary(0xB34D, 3); nes_write(0x10, g_cpu.A);
label_B34F:;
    /* $B34F: A5 */ nes_instruction_boundary(0xB34F, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_B351:;
    /* $B351: 49 */ nes_instruction_boundary(0xB351, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B353:;
    /* $B353: 85 */ nes_instruction_boundary(0xB353, 3); nes_write(0x12, g_cpu.A);
label_B355:;
    /* $B355: A5 */ nes_instruction_boundary(0xB355, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_B357:;
    /* $B357: 49 */ nes_instruction_boundary(0xB357, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B359:;
    /* $B359: 85 */ nes_instruction_boundary(0xB359, 3); nes_write(0x11, g_cpu.A);
label_B35B:;
    /* $B35B: E6 */ nes_instruction_boundary(0xB35B, 5); { uint16_t a=0x11; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B35D:;
    /* $B35D: D0 */ nes_instruction_boundary(0xB35D, 2); if (!g_cpu.Z) goto label_B361;
label_B35F:;
    /* $B35F: E6 */ nes_instruction_boundary(0xB35F, 5); { uint16_t a=0x12; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B361:;
    /* $B361: A5 */ nes_instruction_boundary(0xB361, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_B363:;
    /* $B363: 9D */ nes_instruction_boundary(0xB363, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B366:;
    /* $B366: A5 */ nes_instruction_boundary(0xB366, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_B368:;
    /* $B368: 9D */ nes_instruction_boundary(0xB368, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B36B:;
    /* $B36B: A5 */ nes_instruction_boundary(0xB36B, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_B36D:;
    /* $B36D: 9D */ nes_instruction_boundary(0xB36D, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B370:;
    /* $B370: FE */ nes_instruction_boundary(0xB370, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B373:;
    /* $B373: BD */ nes_instruction_boundary(0xB373, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B376:;
    /* $B376: 29 */ nes_instruction_boundary(0xB376, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_B378:;
    /* $B378: 9D */ nes_instruction_boundary(0xB378, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B37B:;
    /* $B37B: BC */ nes_instruction_boundary(0xB37B, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B37E:;
    /* $B37E: B9 */ nes_instruction_boundary(0xB37E, 4); g_cpu.A = nes_read((0xB3A2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B381:;
    /* $B381: 18 */ nes_instruction_boundary(0xB381, 2); g_cpu.C = 0;
label_B382:;
    /* $B382: 65 */ nes_instruction_boundary(0xB382, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B384:;
    /* $B384: A8 */ nes_instruction_boundary(0xB384, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B385:;
    /* $B385: B9 */ nes_instruction_boundary(0xB385, 4); g_cpu.A = nes_read((0xB39A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B388:;
    /* $B388: A6 */ nes_instruction_boundary(0xB388, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_B38A:;
    /* $B38A: 9D */ nes_instruction_boundary(0xB38A, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B38D:;
    /* $B38D: 60 */ nes_instruction_boundary(0xB38D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B292_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B292_b18");
#endif
label_B292:;
    /* $B292: 20 */ nes_instruction_boundary(0xB292, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1294); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB3A4, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB292, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B295:;
    /* $B295: A0 */ nes_instruction_boundary(0xB295, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B297:;
    /* $B297: B0 */ nes_instruction_boundary(0xB297, 2); if (g_cpu.C) goto label_B2B2;
label_B299:;
    /* $B299: A9 */ nes_instruction_boundary(0xB299, 2); g_cpu.A = 0x4C; FLAG_NZ(g_cpu.A);
label_B29B:;
    /* $B29B: A2 */ nes_instruction_boundary(0xB29B, 2); g_cpu.X = 0x8E; FLAG_NZ(g_cpu.X);
label_B29D:;
    /* $B29D: 20 */ nes_instruction_boundary(0xB29D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x129F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB29D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2A0:;
    /* $B2A0: B0 */ nes_instruction_boundary(0xB2A0, 2); if (g_cpu.C) goto label_B2B1;
label_B2A2:;
    /* $B2A2: 20 */ nes_instruction_boundary(0xB2A2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12A4); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2A2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2A5:;
    /* $B2A5: A6 */ nes_instruction_boundary(0xB2A5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B2A7:;
    /* $B2A7: A0 */ nes_instruction_boundary(0xB2A7, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B2A9:;
    /* $B2A9: 90 */ nes_instruction_boundary(0xB2A9, 2); if (!g_cpu.C) goto label_B2B2;
label_B2AB:;
    /* $B2AB: 4A */ nes_instruction_boundary(0xB2AB, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B2AC:;
    /* $B2AC: 90 */ nes_instruction_boundary(0xB2AC, 2); if (!g_cpu.C) goto label_B2B1;
label_B2AE:;
    /* $B2AE: 20 */ nes_instruction_boundary(0xB2AE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12B0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2AE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2B1:;
    /* $B2B1: 60 */ nes_instruction_boundary(0xB2B1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B2B2:;
    /* $B2B2: 4C */ nes_instruction_boundary(0xB2B2, 3); nes_cpu_instruction_boundary(0xB30F, 2); call_by_address_tail(0xB30F, 18); return;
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
    /* $B2BA: B0 */ nes_instruction_boundary(0xB2BA, 2); if (g_cpu.C) goto label_B2D6;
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
    /* $B2C3: B0 */ nes_instruction_boundary(0xB2C3, 2); if (g_cpu.C) goto label_B2D5;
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
    /* $B2CD: B0 */ nes_instruction_boundary(0xB2CD, 2); if (g_cpu.C) goto label_B2D6;
label_B2CF:;
    /* $B2CF: 4A */ nes_instruction_boundary(0xB2CF, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B2D0:;
    /* $B2D0: 90 */ nes_instruction_boundary(0xB2D0, 2); if (!g_cpu.C) goto label_B2D5;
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

void func_A966_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A966_b18");
#endif
label_A966:;
    /* $A966: A6 */ nes_instruction_boundary(0xA966, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A968:;
    /* $A968: FE */ nes_instruction_boundary(0xA968, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A96B:;
    /* $A96B: BD */ nes_instruction_boundary(0xA96B, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A96E:;
    /* $A96E: 29 */ nes_instruction_boundary(0xA96E, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_A970:;
    /* $A970: A8 */ nes_instruction_boundary(0xA970, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A971:;
    /* $A971: BD */ nes_instruction_boundary(0xA971, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A974:;
    /* $A974: D0 */ nes_instruction_boundary(0xA974, 2); if (!g_cpu.Z) goto label_A979;
label_A976:;
    /* $A976: B9 */ nes_instruction_boundary(0xA976, 4); g_cpu.A = nes_read((0xA998 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A979:;
    /* $A979: 85 */ nes_instruction_boundary(0xA979, 3); nes_write(0x00, g_cpu.A);
label_A97B:;
    /* $A97B: B9 */ nes_instruction_boundary(0xA97B, 4); g_cpu.A = nes_read((0xA988 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: BE */ nes_instruction_boundary(0xA97E, 4); g_cpu.X = nes_read((0xA98A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A981:;
    /* $A981: A4 */ nes_instruction_boundary(0xA981, 3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_A983:;
    /* $A983: 20 */ nes_instruction_boundary(0xA983, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0985); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8553, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA983, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A986:;
    /* $A986: 98 */ nes_instruction_boundary(0xA986, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A987:;
    /* $A987: 60 */ nes_instruction_boundary(0xA987, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A853_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A853_b18");
#endif
label_A853:;
    /* $A853: 20 */ nes_instruction_boundary(0xA853, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0855); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA84B, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA853, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A856:;
    /* $A856: 90 */ nes_instruction_boundary(0xA856, 2); if (!g_cpu.C) goto label_A859;
label_A858:;
    /* $A858: 60 */ nes_instruction_boundary(0xA858, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A859:;
    /* $A859: 20 */ nes_instruction_boundary(0xA859, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x085B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA859, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A85C:;
    /* $A85C: B0 */ nes_instruction_boundary(0xA85C, 2); if (g_cpu.C) goto label_A880;
label_A85E:;
    /* $A85E: 48 */ nes_instruction_boundary(0xA85E, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A85F:;
    /* $A85F: 4A */ nes_instruction_boundary(0xA85F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A860:;
    /* $A860: 90 */ nes_instruction_boundary(0xA860, 2); if (!g_cpu.C) goto label_A865;
label_A862:;
    /* $A862: 20 */ nes_instruction_boundary(0xA862, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0864); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA862, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A865:;
    /* $A865: 68 */ nes_instruction_boundary(0xA865, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A866:;
    /* $A866: 29 */ nes_instruction_boundary(0xA866, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_A868:;
    /* $A868: D0 */ nes_instruction_boundary(0xA868, 2); if (!g_cpu.Z) goto label_A893;
label_A86A:;
    /* $A86A: A6 */ nes_instruction_boundary(0xA86A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A86C:;
    /* $A86C: BD */ nes_instruction_boundary(0xA86C, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A86F:;
    /* $A86F: C9 */ nes_instruction_boundary(0xA86F, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_A871:;
    /* $A871: 90 */ nes_instruction_boundary(0xA871, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xA858, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A858;
    }
label_A873:;
    /* $A873: 20 */ nes_instruction_boundary(0xA873, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0875); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA912, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA873, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A876:;
    /* $A876: B0 */ nes_instruction_boundary(0xA876, 2); if (g_cpu.C) goto label_A896;
label_A878:;
    /* $A878: A6 */ nes_instruction_boundary(0xA878, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A87A:;
    /* $A87A: BD */ nes_instruction_boundary(0xA87A, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A87D:;
    /* $A87D: 4C */ nes_instruction_boundary(0xA87D, 3); nes_cpu_instruction_boundary(0x851E, 2); call_by_address_tail(0x851E, 18); return;
label_A880:;
    /* $A880: A9 */ nes_instruction_boundary(0xA880, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_A882:;
    /* $A882: 20 */ nes_instruction_boundary(0xA882, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0884); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA882, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A885:;
    /* $A885: A6 */ nes_instruction_boundary(0xA885, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A887:;
    /* $A887: A9 */ nes_instruction_boundary(0xA887, 2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_A889:;
    /* $A889: 8D */ nes_instruction_boundary(0xA889, 4); nes_write(0x6031, g_cpu.A);
label_A88C:;
    /* $A88C: A9 */ nes_instruction_boundary(0xA88C, 2); g_cpu.A = 0xB7; FLAG_NZ(g_cpu.A);
label_A88E:;
    /* $A88E: A0 */ nes_instruction_boundary(0xA88E, 2); g_cpu.Y = 0xA6; FLAG_NZ(g_cpu.Y);
label_A890:;
    /* $A890: 4C */ nes_instruction_boundary(0xA890, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_A893:;
    /* $A893: 4C */ nes_instruction_boundary(0xA893, 3); nes_cpu_instruction_boundary(0x8CD9, 2); call_by_address_tail(0x8CD9, 18); return;
label_A896:;
    /* $A896: A6 */ nes_instruction_boundary(0xA896, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A898:;
    /* $A898: A9 */ nes_instruction_boundary(0xA898, 2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_A89A:;
    /* $A89A: 8D */ nes_instruction_boundary(0xA89A, 4); nes_write(0x6031, g_cpu.A);
label_A89D:;
    /* $A89D: A9 */ nes_instruction_boundary(0xA89D, 2); g_cpu.A = 0x6C; FLAG_NZ(g_cpu.A);
label_A89F:;
    /* $A89F: A0 */ nes_instruction_boundary(0xA89F, 2); g_cpu.Y = 0xA7; FLAG_NZ(g_cpu.Y);
label_A8A1:;
    /* $A8A1: 4C */ nes_instruction_boundary(0xA8A1, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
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

void func_B73F_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B73F_b18");
#endif
label_B73F:;
    /* $B73F: 20 */ nes_instruction_boundary(0xB73F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1741); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB65E, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB73F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B742:;
    /* $B742: B0 */ nes_instruction_boundary(0xB742, 2); if (g_cpu.C) goto label_B75A;
label_B744:;
    /* $B744: A0 */ nes_instruction_boundary(0xB744, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_B746:;
    /* $B746: 20 */ nes_instruction_boundary(0xB746, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1748); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB746, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B749:;
    /* $B749: A6 */ nes_instruction_boundary(0xB749, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B74B:;
    /* $B74B: A0 */ nes_instruction_boundary(0xB74B, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_B74D:;
    /* $B74D: 90 */ nes_instruction_boundary(0xB74D, 2); if (!g_cpu.C) goto label_B784;
label_B74F:;
    /* $B74F: 4A */ nes_instruction_boundary(0xB74F, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B750:;
    /* $B750: 90 */ nes_instruction_boundary(0xB750, 2); if (!g_cpu.C) goto label_B755;
label_B752:;
    /* $B752: 20 */ nes_instruction_boundary(0xB752, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1754); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB752, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B755:;
    /* $B755: DE */ nes_instruction_boundary(0xB755, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B758:;
    /* $B758: 30 */ nes_instruction_boundary(0xB758, 2); if (g_cpu.N) goto label_B75B;
label_B75A:;
    /* $B75A: 60 */ nes_instruction_boundary(0xB75A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B75B:;
    /* $B75B: A6 */ nes_instruction_boundary(0xB75B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B75D:;
    /* $B75D: BC */ nes_instruction_boundary(0xB75D, 4); g_cpu.Y = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B760:;
    /* $B760: B9 */ nes_instruction_boundary(0xB760, 4); g_cpu.A = nes_read((0xB787 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B763:;
    /* $B763: 48 */ nes_instruction_boundary(0xB763, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B764:;
    /* $B764: BE */ nes_instruction_boundary(0xB764, 4); g_cpu.X = nes_read((0xB78C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B767:;
    /* $B767: B9 */ nes_instruction_boundary(0xB767, 4); g_cpu.A = nes_read((0xB791 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B76A:;
    /* $B76A: A8 */ nes_instruction_boundary(0xB76A, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B76B:;
    /* $B76B: 68 */ nes_instruction_boundary(0xB76B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B76C:;
    /* $B76C: 20 */ nes_instruction_boundary(0xB76C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x176E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8553, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB76C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B76F:;
    /* $B76F: A6 */ nes_instruction_boundary(0xB76F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B771:;
    /* $B771: BD */ nes_instruction_boundary(0xB771, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B774:;
    /* $B774: 0A */ nes_instruction_boundary(0xB774, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B775:;
    /* $B775: 0A */ nes_instruction_boundary(0xB775, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B776:;
    /* $B776: 84 */ nes_instruction_boundary(0xB776, 3); nes_write(0x10, g_cpu.Y);
label_B778:;
    /* $B778: 18 */ nes_instruction_boundary(0xB778, 2); g_cpu.C = 0;
label_B779:;
    /* $B779: 65 */ nes_instruction_boundary(0xB779, 3); { uint8_t m=nes_read(0x10); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B77B:;
    /* $B77B: A8 */ nes_instruction_boundary(0xB77B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B77C:;
    /* $B77C: B9 */ nes_instruction_boundary(0xB77C, 4); g_cpu.A = nes_read((0xB7A2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B77F:;
    /* $B77F: 9D */ nes_instruction_boundary(0xB77F, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B782:;
    /* $B782: A4 */ nes_instruction_boundary(0xB782, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_B784:;
    /* $B784: 4C */ nes_instruction_boundary(0xB784, 3); nes_cpu_instruction_boundary(0xBA1E, 2); call_by_address_tail(0xBA1E, 18); return;
}

void func_B7B6_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7B6_b18");
#endif
label_B7B6:;
    /* $B7B6: 20 */ nes_instruction_boundary(0xB7B6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB65E, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB7B6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B7B9:;
    /* $B7B9: B0 */ nes_instruction_boundary(0xB7B9, 2); if (g_cpu.C) goto label_B7CB;
label_B7BB:;
    /* $B7BB: 20 */ nes_instruction_boundary(0xB7BB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17BD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB7BB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B7BE:;
    /* $B7BE: A0 */ nes_instruction_boundary(0xB7BE, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_B7C0:;
    /* $B7C0: 20 */ nes_instruction_boundary(0xB7C0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17C2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB7C0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B7C3:;
    /* $B7C3: B0 */ nes_instruction_boundary(0xB7C3, 2); if (g_cpu.C) goto label_B7CC;
label_B7C5:;
    /* $B7C5: 4A */ nes_instruction_boundary(0xB7C5, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B7C6:;
    /* $B7C6: 90 */ nes_instruction_boundary(0xB7C6, 2); if (!g_cpu.C) goto label_B7CB;
label_B7C8:;
    /* $B7C8: 20 */ nes_instruction_boundary(0xB7C8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB7C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B7CB:;
    /* $B7CB: 60 */ nes_instruction_boundary(0xB7CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B7CC:;
    /* $B7CC: A0 */ nes_instruction_boundary(0xB7CC, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B7CE:;
    /* $B7CE: 4C */ nes_instruction_boundary(0xB7CE, 3); nes_cpu_instruction_boundary(0xBA1E, 2); call_by_address_tail(0xBA1E, 18); return;
}

void func_B64F_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B64F_b18");
#endif
label_B64F:;
    /* $B64F: 20 */ nes_instruction_boundary(0xB64F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1651); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB65E, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB64F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B652:;
    /* $B652: 60 */ nes_instruction_boundary(0xB652, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B96A_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B96A_b18");
#endif
label_B96A:;
    /* $B96A: 20 */ nes_instruction_boundary(0xB96A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x196C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB96A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B96D:;
    /* $B96D: 20 */ nes_instruction_boundary(0xB96D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x196F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB9FC, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB96D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B970:;
    /* $B970: B0 */ nes_instruction_boundary(0xB970, 2); if (g_cpu.C) goto label_B989;
label_B972:;
    /* $B972: A9 */ nes_instruction_boundary(0xB972, 2); g_cpu.A = 0x1A; FLAG_NZ(g_cpu.A);
label_B974:;
    /* $B974: 20 */ nes_instruction_boundary(0xB974, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1976); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB974, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B977:;
    /* $B977: 20 */ nes_instruction_boundary(0xB977, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1979); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBB14, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB977, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B97A:;
    /* $B97A: A6 */ nes_instruction_boundary(0xB97A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B97C:;
    /* $B97C: B0 */ nes_instruction_boundary(0xB97C, 2); if (g_cpu.C) goto label_B98A;
label_B97E:;
    /* $B97E: 4A */ nes_instruction_boundary(0xB97E, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B97F:;
    /* $B97F: 90 */ nes_instruction_boundary(0xB97F, 2); if (!g_cpu.C) goto label_B989;
label_B981:;
    /* $B981: A9 */ nes_instruction_boundary(0xB981, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B983:;
    /* $B983: 9D */ nes_instruction_boundary(0xB983, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B986:;
    /* $B986: 9D */ nes_instruction_boundary(0xB986, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B989:;
    /* $B989: 60 */ nes_instruction_boundary(0xB989, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B98A:;
    /* $B98A: A0 */ nes_instruction_boundary(0xB98A, 2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_B98C:;
    /* $B98C: 4C */ nes_instruction_boundary(0xB98C, 3); nes_cpu_instruction_boundary(0xBA1E, 2); call_by_address_tail(0xBA1E, 18); return;
}

void func_B98F_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B98F_b18");
#endif
label_B98F:;
    /* $B98F: 20 */ nes_instruction_boundary(0xB98F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1991); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB6C4, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB98F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B992:;
    /* $B992: B0 */ nes_instruction_boundary(0xB992, 2); if (g_cpu.C) goto label_B9B4;
label_B994:;
    /* $B994: A9 */ nes_instruction_boundary(0xB994, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_B996:;
    /* $B996: 20 */ nes_instruction_boundary(0xB996, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1998); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB996, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B999:;
    /* $B999: 20 */ nes_instruction_boundary(0xB999, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x199B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBB14, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB999, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B99C:;
    /* $B99C: A6 */ nes_instruction_boundary(0xB99C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B99E:;
    /* $B99E: 90 */ nes_instruction_boundary(0xB99E, 2); if (!g_cpu.C) goto label_B9AC;
label_B9A0:;
    /* $B9A0: 48 */ nes_instruction_boundary(0xB9A0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B9A1:;
    /* $B9A1: A9 */ nes_instruction_boundary(0xB9A1, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_B9A3:;
    /* $B9A3: 9D */ nes_instruction_boundary(0xB9A3, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9A6:;
    /* $B9A6: A9 */ nes_instruction_boundary(0xB9A6, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B9A8:;
    /* $B9A8: 9D */ nes_instruction_boundary(0xB9A8, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9AB:;
    /* $B9AB: 68 */ nes_instruction_boundary(0xB9AB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B9AC:;
    /* $B9AC: 4A */ nes_instruction_boundary(0xB9AC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B9AD:;
    /* $B9AD: B0 */ nes_instruction_boundary(0xB9AD, 2); if (g_cpu.C) goto label_B9B5;
label_B9AF:;
    /* $B9AF: DE */ nes_instruction_boundary(0xB9AF, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B9B2:;
    /* $B9B2: F0 */ nes_instruction_boundary(0xB9B2, 2); if (g_cpu.Z) goto label_B9B5;
label_B9B4:;
    /* $B9B4: 60 */ nes_instruction_boundary(0xB9B4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B9B5:;
    /* $B9B5: A9 */ nes_instruction_boundary(0xB9B5, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B9B7:;
    /* $B9B7: 9D */ nes_instruction_boundary(0xB9B7, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9BA:;
    /* $B9BA: 9D */ nes_instruction_boundary(0xB9BA, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9BD:;
    /* $B9BD: 9D */ nes_instruction_boundary(0xB9BD, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9C0:;
    /* $B9C0: 9D */ nes_instruction_boundary(0xB9C0, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9C3:;
    /* $B9C3: A0 */ nes_instruction_boundary(0xB9C3, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_B9C5:;
    /* $B9C5: 20 */ nes_instruction_boundary(0xB9C5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9C8:;
    /* $B9C8: A0 */ nes_instruction_boundary(0xB9C8, 2); g_cpu.Y = 0x0D; FLAG_NZ(g_cpu.Y);
label_B9CA:;
    /* $B9CA: 4C */ nes_instruction_boundary(0xB9CA, 3); nes_cpu_instruction_boundary(0xBA1E, 2); call_by_address_tail(0xBA1E, 18); return;
}

void func_9B1E_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B1E_b18");
#endif
label_9B1E:;
    /* $9B1E: A9 */ nes_instruction_boundary(0x9B1E, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_9B20:;
    /* $9B20: 20 */ nes_instruction_boundary(0x9B20, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B22); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B20, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B23:;
    /* $9B23: A6 */ nes_instruction_boundary(0x9B23, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9B25:;
    /* $9B25: 9D */ nes_instruction_boundary(0x9B25, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9B28:;
    /* $9B28: 60 */ nes_instruction_boundary(0x9B28, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B653_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B653_b18");
#endif
label_B653:;
    /* $B653: 20 */ nes_instruction_boundary(0xB653, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1655); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB653, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B656:;
    /* $B656: A9 */ nes_instruction_boundary(0xB656, 2); g_cpu.A = 0x7C; FLAG_NZ(g_cpu.A);
label_B658:;
    /* $B658: A2 */ nes_instruction_boundary(0xB658, 2); g_cpu.X = 0x8E; FLAG_NZ(g_cpu.X);
label_B65A:;
    /* $B65A: 20 */ nes_instruction_boundary(0xB65A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x165C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB65A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B65D:;
    /* $B65D: 60 */ nes_instruction_boundary(0xB65D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}
