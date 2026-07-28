/* kirbys-adventure_full_bank18_part01.c — PRG bank 18 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8ED1_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8ED1_b18");
#endif
label_8ED1:;
    /* $8ED1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x84; FLAG_NZ(g_cpu.A);
label_8ED3:;
    /* $8ED3: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_8ED5:;
    /* $8ED5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ED7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8ED5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8ED8:;
    /* $8ED8: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8EE6;
label_8EDA:;
    /* $8EDA: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_8EDC:;
    /* $8EDC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EDE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D3, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EDC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EDF:;
    /* $8EDF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8EE6;
label_8EE1:;
    /* $8EE1: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8EE3:;
    /* $8EE3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8EE6;
label_8EE5:;
    /* $8EE5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8EE6:;
    /* $8EE6: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EE8:;
    /* $8EE8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
}
void func_8EEB_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EEB_b18");
#endif
label_8EEB:;
    /* $8EEB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8EED:;
    /* $8EED: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8EEF:;
    /* $8EEF: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EF1:;
    /* $8EF1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_8EF3:;
    /* $8EF3: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8EF6:;
    /* $8EF6: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8EFC;
label_8EF8:;
    /* $8EF8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF8; FLAG_NZ(g_cpu.A);
label_8EFA:;
    /* $8EFA: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EFC:;
    /* $8EFC: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8EFD:;
    /* $8EFD: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EFF:;
    /* $8EFF: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F01:;
    /* $8F01: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8F03:;
    /* $8F03: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F05:;
    /* $8F05: 95 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F07:;
    /* $8F07: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8F21: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8F23:;
    /* $8F23: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8F26:;
    /* $8F26: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F29:;
    /* $8F29: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8F2B:;
    /* $8F2B: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8F2C:;
    /* $8F2C: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8F2E:;
    /* $8F2E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8F2F:;
    /* $8F2F: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xAF3C + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F32:;
    /* $8F32: 95 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F34:;
    /* $8F34: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8F36:;
    /* $8F36: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xAF40 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F39:;
    /* $8F39: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_8F3B:;
    /* $8F3B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9862: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1864); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8B8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9862, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9865:;
    /* $9865: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9868;
label_9867:;
    /* $9867: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9868:;
    /* $9868: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x186A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9868, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_986B:;
    /* $986B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9879;
label_986D:;
    /* $986D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_986E:;
    /* $986E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9873;
label_9870:;
    /* $9870: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1872); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9870, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9873:;
    /* $9873: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1875); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9873, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9876:;
    /* $9876: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE4, 18); return;
label_9879:;
    /* $9879: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_987B:;
    /* $987B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x187D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x987B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_987E:;
    /* $987E: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9880:;
    /* $9880: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_9882:;
    /* $9882: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_9885:;
    /* $9885: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x84; FLAG_NZ(g_cpu.A);
label_9887:;
    /* $9887: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_9889:;
    /* $9889: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_9954_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9954_b18");
#endif
label_9954:;
    /* $9954: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_9956:;
    /* $9956: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_9958:;
    /* $9958: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x195A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9958, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_995B:;
    /* $995B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_995D:;
    /* $995D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x195F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D3, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x995D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9960:;
    /* $9960: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_997E;
label_9962:;
    /* $9962: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_9964:;
    /* $9964: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_997E;
label_9966:;
    /* $9966: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_9969:;
    /* $9969: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_996A:;
    /* $996A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_997D;
label_996C:;
    /* $996C: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_996E:;
    /* $996E: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9971:;
    /* $9971: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9972:;
    /* $9972: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_9974:;
    /* $9974: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_9976:;
    /* $9976: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_997A;
label_9978:;
    /* $9978: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_997A:;
    /* $997A: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_997D:;
    /* $997D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_997E:;
    /* $997E: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9980:;
    /* $9980: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
}

void func_99CA_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_99CA_b18");
#endif
label_99CA:;
    /* $99CA: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_99CC:;
    /* $99CC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8698, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99CC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99CF:;
    /* $99CF: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_99D1:;
    /* $99D1: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_99D4:;
    /* $99D4: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_99E9;
label_99D6:;
    /* $99D6: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xCC; g_cpu.C=(g_cpu.A>=0xCC)?1:0; FLAG_NZ(r&0xFF); }
label_99D8:;
    /* $99D8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_99DF;
label_99DA:;
    /* $99DA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xCC; FLAG_NZ(g_cpu.A);
label_99DC:;
    /* $99DC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB9E5, 18); return;
label_99DF:;
    /* $99DF: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xB4; g_cpu.C=(g_cpu.A>=0xB4)?1:0; FLAG_NZ(r&0xFF); }
label_99E1:;
    /* $99E1: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_99E5;
label_99E3:;
    /* $99E3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_99E5:;
    /* $99E5: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99E8:;
    /* $99E8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_99E9:;
    /* $99E9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x4C; g_cpu.C=(g_cpu.A>=0x4C)?1:0; FLAG_NZ(r&0xFF); }
label_99EB:;
    /* $99EB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_99F2;
label_99ED:;
    /* $99ED: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x4C; FLAG_NZ(g_cpu.A);
label_99EF:;
    /* $99EF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB9F8, 18); return;
label_99F2:;
    /* $99F2: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x34; g_cpu.C=(g_cpu.A>=0x34)?1:0; FLAG_NZ(r&0xFF); }
label_99F4:;
    /* $99F4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_99F8;
label_99F6:;
    /* $99F6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_99F8:;
    /* $99F8: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_99FB:;
    /* $99FB: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}
