/* kirbys-adventure_full_bank17_part01.c — PRG bank 17 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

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
    /* $992C: F0 */ nes_instruction_boundary(0x992C, 2); if (g_cpu.Z) goto label_9936;
label_992E:;
    /* $992E: 20 */ nes_instruction_boundary(0x992E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1930); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x992E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9931:;
    /* $9931: 90 */ nes_instruction_boundary(0x9931, 2); if (!g_cpu.C) goto label_993B;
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
    /* $9939: B0 */ nes_instruction_boundary(0x9939, 2); if (g_cpu.C) goto label_9951;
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
    /* $9942: F0 */ nes_instruction_boundary(0x9942, 2); if (g_cpu.Z) goto label_994C;
label_9944:;
    /* $9944: 20 */ nes_instruction_boundary(0x9944, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1946); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9BBD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9944, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9947:;
    /* $9947: B0 */ nes_instruction_boundary(0x9947, 2); if (g_cpu.C) goto label_9951;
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
    /* $994F: 90 */ nes_instruction_boundary(0x994F, 2); if (!g_cpu.C) goto label_9995;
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
    /* $9999: F0 */ nes_instruction_boundary(0x9999, 2); if (g_cpu.Z) goto label_999D;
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

void func_AA68_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA68_b17");
#endif
label_AA68:;
    /* $AA68: A6 */ nes_instruction_boundary(0xAA68, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA6A:;
    /* $AA6A: BC */ nes_instruction_boundary(0xAA6A, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AA6D:;
    /* $AA6D: B5 */ nes_instruction_boundary(0xAA6D, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA6F:;
    /* $AA6F: 18 */ nes_instruction_boundary(0xAA6F, 2); g_cpu.C = 0;
label_AA70:;
    /* $AA70: 79 */ nes_instruction_boundary(0xAA70, 4); { uint8_t m=nes_read((0xAA8C + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA73:;
    /* $AA73: 95 */ nes_instruction_boundary(0xAA73, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_AA75:;
    /* $AA75: B5 */ nes_instruction_boundary(0xAA75, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA77:;
    /* $AA77: 79 */ nes_instruction_boundary(0xAA77, 4); { uint8_t m=nes_read((0xAA90 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA7A:;
    /* $AA7A: 95 */ nes_instruction_boundary(0xAA7A, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_AA7C:;
    /* $AA7C: B5 */ nes_instruction_boundary(0xAA7C, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA7E:;
    /* $AA7E: 18 */ nes_instruction_boundary(0xAA7E, 2); g_cpu.C = 0;
label_AA7F:;
    /* $AA7F: 79 */ nes_instruction_boundary(0xAA7F, 4); { uint8_t m=nes_read((0xAA94 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA82:;
    /* $AA82: 95 */ nes_instruction_boundary(0xAA82, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_AA84:;
    /* $AA84: B5 */ nes_instruction_boundary(0xAA84, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AA86:;
    /* $AA86: 79 */ nes_instruction_boundary(0xAA86, 4); { uint8_t m=nes_read((0xAA98 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA89:;
    /* $AA89: 95 */ nes_instruction_boundary(0xAA89, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_AA8B:;
    /* $AA8B: 60 */ nes_instruction_boundary(0xAA8B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $AA1E: A6 */ nes_instruction_boundary(0xAA1E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA20:;
    /* $AA20: BD */ nes_instruction_boundary(0xAA20, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA23:;
    /* $AA23: 18 */ nes_instruction_boundary(0xAA23, 2); g_cpu.C = 0;
label_AA24:;
    /* $AA24: 69 */ nes_instruction_boundary(0xAA24, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_AA26:;
    /* $AA26: A8 */ nes_instruction_boundary(0xAA26, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA27:;
    /* $AA27: 4C */ nes_instruction_boundary(0xAA27, 3); nes_cpu_instruction_boundary(0xAA2F, 2); call_by_address_tail(0xAA2F, 17); return;
}

void func_AA2A_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA2A_b17");
#endif
label_AA2A:;
    /* $AA2A: A6 */ nes_instruction_boundary(0xAA2A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA2C:;
    /* $AA2C: BC */ nes_instruction_boundary(0xAA2C, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AA2F:;
    /* $AA2F: B9 */ nes_instruction_boundary(0xAA2F, 4); g_cpu.A = nes_read((0xAA48 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA32:;
    /* $AA32: 9D */ nes_instruction_boundary(0xAA32, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA35:;
    /* $AA35: B9 */ nes_instruction_boundary(0xAA35, 4); g_cpu.A = nes_read((0xAA50 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA38:;
    /* $AA38: 9D */ nes_instruction_boundary(0xAA38, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA3B:;
    /* $AA3B: B9 */ nes_instruction_boundary(0xAA3B, 4); g_cpu.A = nes_read((0xAA58 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA3E:;
    /* $AA3E: 9D */ nes_instruction_boundary(0xAA3E, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA41:;
    /* $AA41: B9 */ nes_instruction_boundary(0xAA41, 4); g_cpu.A = nes_read((0xAA60 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA44:;
    /* $AA44: 9D */ nes_instruction_boundary(0xAA44, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA47:;
    /* $AA47: 60 */ nes_instruction_boundary(0xAA47, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_84B9_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84B9_b17");
#endif
label_84B9:;
    /* $84B9: 20 */ nes_instruction_boundary(0x84B9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04BB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84DB, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x84B9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_84BC:;
    /* $84BC: A6 */ nes_instruction_boundary(0x84BC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_84BE:;
    /* $84BE: 20 */ nes_instruction_boundary(0x84BE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84D1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x84BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_84C1:;
    /* $84C1: 4C */ nes_instruction_boundary(0x84C1, 3); nes_cpu_instruction_boundary(0x84E8, 2); call_by_address_tail(0x84E8, 17); return;
}

void func_84E6_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84E6_b17");
#endif
label_84E6:;
    /* $84E6: A6 */ nes_instruction_boundary(0x84E6, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_84E8:;
    /* $84E8: BD */ nes_instruction_boundary(0x84E8, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84EB:;
    /* $84EB: 49 */ nes_instruction_boundary(0x84EB, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_84ED:;
    /* $84ED: 9D */ nes_instruction_boundary(0x84ED, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_84F0:;
    /* $84F0: BD */ nes_instruction_boundary(0x84F0, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84F3:;
    /* $84F3: 49 */ nes_instruction_boundary(0x84F3, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_84F5:;
    /* $84F5: 9D */ nes_instruction_boundary(0x84F5, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_84F8:;
    /* $84F8: FE */ nes_instruction_boundary(0x84F8, 7); { uint16_t a=(0x60E0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84FB:;
    /* $84FB: D0 */ nes_instruction_boundary(0x84FB, 2); if (!g_cpu.Z) goto label_8500;
label_84FD:;
    /* $84FD: FE */ nes_instruction_boundary(0x84FD, 7); { uint16_t a=(0x60F2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8500:;
    /* $8500: 60 */ nes_instruction_boundary(0x8500, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9165_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9165_b17");
#endif
label_9165:;
    /* $9165: 20 */ nes_instruction_boundary(0x9165, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1167); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x916C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9165, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9168:;
    /* $9168: 9D */ nes_instruction_boundary(0x9168, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_916B:;
    /* $916B: 60 */ nes_instruction_boundary(0x916B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $92E7: 90 */ nes_instruction_boundary(0x92E7, 2); if (!g_cpu.C) goto label_92EB;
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

void func_97D1_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97D1_b17");
#endif
label_97D1:;
    /* $97D1: A0 */ nes_instruction_boundary(0x97D1, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_97D3:;
    /* $97D3: A2 */ nes_instruction_boundary(0x97D3, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_97D5:;
    /* $97D5: 4C */ nes_instruction_boundary(0x97D5, 3); nes_cpu_instruction_boundary(0x97DC, 2); call_by_address_tail(0x97DC, 17); return;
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
    /* $9A3B: B0 */ nes_instruction_boundary(0x9A3B, 2); if (g_cpu.C) goto label_9A47;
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
    /* $9A45: 90 */ nes_instruction_boundary(0x9A45, 2); if (!g_cpu.C) goto label_9A59;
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
    /* $9A53: F0 */ nes_instruction_boundary(0x9A53, 2); if (g_cpu.Z) goto label_9A56;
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

void func_96A2_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96A2_b17");
#endif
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
    /* $96BA: 90 */ nes_instruction_boundary(0x96BA, 2); if (!g_cpu.C) goto label_96BE;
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

void func_96D5_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96D5_b17");
#endif
label_96D5:;
    /* $96D5: BD */ nes_instruction_boundary(0x96D5, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96D8:;
    /* $96D8: 0A */ nes_instruction_boundary(0x96D8, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_96D9:;
    /* $96D9: A8 */ nes_instruction_boundary(0x96D9, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_96DA:;
    /* $96DA: B1 */ nes_instruction_boundary(0x96DA, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_96DC:;
    /* $96DC: 10 */ nes_instruction_boundary(0x96DC, 2); if (!g_cpu.N) goto label_9737;
label_96DE:;
    /* $96DE: C9 */ nes_instruction_boundary(0x96DE, 2); { int r=g_cpu.A-0xC0; g_cpu.C=(g_cpu.A>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_96E0:;
    /* $96E0: B0 */ nes_instruction_boundary(0x96E0, 2); if (g_cpu.C) goto label_9728;
label_96E2:;
    /* $96E2: 4A */ nes_instruction_boundary(0x96E2, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_96E3:;
    /* $96E3: B0 */ nes_instruction_boundary(0x96E3, 2); if (g_cpu.C) goto label_971F;
label_96E5:;
    /* $96E5: 4A */ nes_instruction_boundary(0x96E5, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_96E6:;
    /* $96E6: B0 */ nes_instruction_boundary(0x96E6, 2); if (g_cpu.C) goto label_9711;
label_96E8:;
    /* $96E8: 4A */ nes_instruction_boundary(0x96E8, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_96E9:;
    /* $96E9: B0 */ nes_instruction_boundary(0x96E9, 2); if (g_cpu.C) goto label_96FE;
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
    /* $9730: 10 */ nes_instruction_boundary(0x9730, 2); if (!g_cpu.N) goto label_973A;
label_9732:;
    /* $9732: FE */ nes_instruction_boundary(0x9732, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9735:;
    /* $9735: 10 */ nes_instruction_boundary(0x9735, 2); if (!g_cpu.N) goto label_973A;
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

void func_8BC0_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BC0_b17");
#endif
label_8BC0:;
    /* $8BC0: A0 */ nes_instruction_boundary(0x8BC0, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8BC2:;
    /* $8BC2: B1 */ nes_instruction_boundary(0x8BC2, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BC4:;
    /* $8BC4: 85 */ nes_instruction_boundary(0x8BC4, 3); nes_write(0x02, g_cpu.A);
label_8BC6:;
    /* $8BC6: C8 */ nes_instruction_boundary(0x8BC6, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8BC7:;
    /* $8BC7: B1 */ nes_instruction_boundary(0x8BC7, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BC9:;
    /* $8BC9: 85 */ nes_instruction_boundary(0x8BC9, 3); nes_write(0x03, g_cpu.A);
label_8BCB:;
    /* $8BCB: A6 */ nes_instruction_boundary(0x8BCB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8BCD:;
    /* $8BCD: BD */ nes_instruction_boundary(0x8BCD, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BD0:;
    /* $8BD0: 0A */ nes_instruction_boundary(0x8BD0, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8BD1:;
    /* $8BD1: A8 */ nes_instruction_boundary(0x8BD1, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8BD2:;
    /* $8BD2: A6 */ nes_instruction_boundary(0x8BD2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8BD4:;
    /* $8BD4: B1 */ nes_instruction_boundary(0x8BD4, 5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BD6:;
    /* $8BD6: 9D */ nes_instruction_boundary(0x8BD6, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8BD9:;
    /* $8BD9: C8 */ nes_instruction_boundary(0x8BD9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8BDA:;
    /* $8BDA: B1 */ nes_instruction_boundary(0x8BDA, 5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BDC:;
    /* $8BDC: 9D */ nes_instruction_boundary(0x8BDC, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8BDF:;
    /* $8BDF: A0 */ nes_instruction_boundary(0x8BDF, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8BE1:;
    /* $8BE1: 4C */ nes_instruction_boundary(0x8BE1, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 17); return;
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
    /* $96CA: D0 */ nes_instruction_boundary(0x96CA, 2); if (!g_cpu.Z) goto label_9740;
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
    /* $96DC: 10 */ nes_instruction_boundary(0x96DC, 2); if (!g_cpu.N) goto label_9737;
label_96DE:;
    /* $96DE: C9 */ nes_instruction_boundary(0x96DE, 2); { int r=g_cpu.A-0xC0; g_cpu.C=(g_cpu.A>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_96E0:;
    /* $96E0: B0 */ nes_instruction_boundary(0x96E0, 2); if (g_cpu.C) goto label_9728;
label_96E2:;
    /* $96E2: 4A */ nes_instruction_boundary(0x96E2, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_96E3:;
    /* $96E3: B0 */ nes_instruction_boundary(0x96E3, 2); if (g_cpu.C) goto label_971F;
label_96E5:;
    /* $96E5: 4A */ nes_instruction_boundary(0x96E5, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_96E6:;
    /* $96E6: B0 */ nes_instruction_boundary(0x96E6, 2); if (g_cpu.C) goto label_9711;
label_96E8:;
    /* $96E8: 4A */ nes_instruction_boundary(0x96E8, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_96E9:;
    /* $96E9: B0 */ nes_instruction_boundary(0x96E9, 2); if (g_cpu.C) goto label_96FE;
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
    /* $971C: 4C */ nes_instruction_boundary(0x971C, 3); nes_instruction_boundary(0x96D3, 2);
    goto label_96D3;
label_971F:;
    /* $971F: C8 */ nes_instruction_boundary(0x971F, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9720:;
    /* $9720: B1 */ nes_instruction_boundary(0x9720, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9722:;
    /* $9722: 9D */ nes_instruction_boundary(0x9722, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9725:;
    /* $9725: 4C */ nes_instruction_boundary(0x9725, 3); nes_instruction_boundary(0x96D3, 2);
    goto label_96D3;
label_9728:;
    /* $9728: 29 */ nes_instruction_boundary(0x9728, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_972A:;
    /* $972A: 9D */ nes_instruction_boundary(0x972A, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_972D:;
    /* $972D: BD */ nes_instruction_boundary(0x972D, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9730:;
    /* $9730: 10 */ nes_instruction_boundary(0x9730, 2); if (!g_cpu.N) goto label_973A;
label_9732:;
    /* $9732: FE */ nes_instruction_boundary(0x9732, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9735:;
    /* $9735: 10 */ nes_instruction_boundary(0x9735, 2); if (!g_cpu.N) goto label_973A;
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

void func_8470_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8470_b17");
#endif
label_8470:;
    /* $8470: A6 */ nes_instruction_boundary(0x8470, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8472:;
    /* $8472: BC */ nes_instruction_boundary(0x8472, 4); g_cpu.Y = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8475:;
    /* $8475: 9D */ nes_instruction_boundary(0x8475, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8478:;
    /* $8478: 98 */ nes_instruction_boundary(0x8478, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8479:;
    /* $8479: 9D */ nes_instruction_boundary(0x8479, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_847C:;
    /* $847C: 9D */ nes_instruction_boundary(0x847C, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_847F:;
    /* $847F: BD */ nes_instruction_boundary(0x847F, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8482:;
    /* $8482: 9D */ nes_instruction_boundary(0x8482, 5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8485:;
    /* $8485: A9 */ nes_instruction_boundary(0x8485, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8487:;
    /* $8487: 9D */ nes_instruction_boundary(0x8487, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_848A:;
    /* $848A: A9 */ nes_instruction_boundary(0x848A, 2); g_cpu.A = 0xBB; FLAG_NZ(g_cpu.A);
label_848C:;
    /* $848C: 9D */ nes_instruction_boundary(0x848C, 5); nes_write((0x615E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_848F:;
    /* $848F: A9 */ nes_instruction_boundary(0x848F, 2); g_cpu.A = 0xD9; FLAG_NZ(g_cpu.A);
label_8491:;
    /* $8491: 9D */ nes_instruction_boundary(0x8491, 5); nes_write((0x6170 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8494:;
    /* $8494: A9 */ nes_instruction_boundary(0x8494, 2); g_cpu.A = 0x22; FLAG_NZ(g_cpu.A);
label_8496:;
    /* $8496: 9D */ nes_instruction_boundary(0x8496, 5); nes_write((0x630E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8499:;
    /* $8499: BA */ nes_instruction_boundary(0x8499, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_849A:;
    /* $849A: 9D */ nes_instruction_boundary(0x849A, 5); nes_write((0x0103 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_849D:;
    /* $849D: 20 */ nes_instruction_boundary(0x849D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x049F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x849D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_84A0:;
    /* $84A0: BD */ nes_instruction_boundary(0x84A0, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_84A3:;
    /* $84A3: 60 */ nes_instruction_boundary(0x84A3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_83A3_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83A3_b17");
#endif
label_83A3:;
    /* $83A3: A9 */ nes_instruction_boundary(0x83A3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_83A5:;
    /* $83A5: 48 */ nes_instruction_boundary(0x83A5, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_83A6:;
    /* $83A6: A2 */ nes_instruction_boundary(0x83A6, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_83A8:;
    /* $83A8: A0 */ nes_instruction_boundary(0x83A8, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_83AA:;
    /* $83AA: 20 */ nes_instruction_boundary(0x83AA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03AC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83AA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83AD:;
    /* $83AD: 20 */ nes_instruction_boundary(0x83AD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83B0:;
    /* $83B0: B0 */ nes_instruction_boundary(0x83B0, 2); if (g_cpu.C) goto label_83B4;
label_83B2:;
    /* $83B2: 68 */ nes_instruction_boundary(0x83B2, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_83B3:;
    /* $83B3: 60 */ nes_instruction_boundary(0x83B3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_83B4:;
    /* $83B4: A6 */ nes_instruction_boundary(0x83B4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_83B6:;
    /* $83B6: 68 */ nes_instruction_boundary(0x83B6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_83B7:;
    /* $83B7: 9D */ nes_instruction_boundary(0x83B7, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_83BA:;
    /* $83BA: A9 */ nes_instruction_boundary(0x83BA, 2); g_cpu.A = 0x22; FLAG_NZ(g_cpu.A);
label_83BC:;
    /* $83BC: 8D */ nes_instruction_boundary(0x83BC, 4); nes_write(0x6031, g_cpu.A);
label_83BF:;
    /* $83BF: A9 */ nes_instruction_boundary(0x83BF, 2); g_cpu.A = 0x3B; FLAG_NZ(g_cpu.A);
label_83C1:;
    /* $83C1: A0 */ nes_instruction_boundary(0x83C1, 2); g_cpu.Y = 0x83; FLAG_NZ(g_cpu.Y);
label_83C3:;
    /* $83C3: 20 */ nes_instruction_boundary(0x83C3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03C5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83C3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83C6:;
    /* $83C6: 38 */ nes_instruction_boundary(0x83C6, 2); g_cpu.C = 1;
label_83C7:;
    /* $83C7: 60 */ nes_instruction_boundary(0x83C7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9671: B0 */ nes_instruction_boundary(0x9671, 2); if (g_cpu.C) goto label_968E;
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
    /* $967A: 90 */ nes_instruction_boundary(0x967A, 2); if (!g_cpu.C) goto label_967F;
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
    /* $9686: 90 */ nes_instruction_boundary(0x9686, 2); if (!g_cpu.C) goto label_968B;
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

void func_9E99_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9E99_b17");
#endif
label_9E99:;
    /* $9E99: 84 */ nes_instruction_boundary(0x9E99, 3); nes_write(0x12, g_cpu.Y);
label_9E9B:;
    /* $9E9B: A8 */ nes_instruction_boundary(0x9E9B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9E9C:;
    /* $9E9C: A6 */ nes_instruction_boundary(0x9E9C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9E9E:;
    /* $9E9E: BD */ nes_instruction_boundary(0x9E9E, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9EA1:;
    /* $9EA1: 10 */ nes_instruction_boundary(0x9EA1, 2); if (!g_cpu.N) goto label_9EAD;
label_9EA3:;
    /* $9EA3: B9 */ nes_instruction_boundary(0x9EA3, 4); g_cpu.A = nes_read((0x9EB7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9EA6:;
    /* $9EA6: AA */ nes_instruction_boundary(0x9EA6, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9EA7:;
    /* $9EA7: A4 */ nes_instruction_boundary(0x9EA7, 3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_9EA9:;
    /* $9EA9: 20 */ nes_instruction_boundary(0x9EA9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EAB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E43, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9EA9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9EAC:;
    /* $9EAC: 60 */ nes_instruction_boundary(0x9EAC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9EAD:;
    /* $9EAD: B9 */ nes_instruction_boundary(0x9EAD, 4); g_cpu.A = nes_read((0x9EBD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9EB0:;
    /* $9EB0: AA */ nes_instruction_boundary(0x9EB0, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9EB1:;
    /* $9EB1: A4 */ nes_instruction_boundary(0x9EB1, 3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_9EB3:;
    /* $9EB3: 20 */ nes_instruction_boundary(0x9EB3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1EB5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E43, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9EB3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9EB6:;
    /* $9EB6: 60 */ nes_instruction_boundary(0x9EB6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9E43_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9E43_b17");
#endif
label_9E43:;
    /* $9E43: 20 */ nes_instruction_boundary(0x9E43, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E45); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E43, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E46:;
    /* $9E46: 20 */ nes_instruction_boundary(0x9E46, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E48); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E46, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E49:;
    /* $9E49: 18 */ nes_instruction_boundary(0x9E49, 2); g_cpu.C = 0;
label_9E4A:;
    /* $9E4A: C9 */ nes_instruction_boundary(0x9E4A, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9E4C:;
    /* $9E4C: 30 */ nes_instruction_boundary(0x9E4C, 2); if (g_cpu.N) goto label_9E4F;
label_9E4E:;
    /* $9E4E: 38 */ nes_instruction_boundary(0x9E4E, 2); g_cpu.C = 1;
label_9E4F:;
    /* $9E4F: 60 */ nes_instruction_boundary(0x9E4F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A212: D0 */ nes_instruction_boundary(0xA212, 2); if (!g_cpu.Z) goto label_A25E;
label_A214:;
    /* $A214: A6 */ nes_instruction_boundary(0xA214, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A216:;
    /* $A216: AD */ nes_instruction_boundary(0xA216, 4); g_cpu.A = nes_read(0x0558); FLAG_NZ(g_cpu.A);
label_A219:;
    /* $A219: C9 */ nes_instruction_boundary(0xA219, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A21B:;
    /* $A21B: D0 */ nes_instruction_boundary(0xA21B, 2); if (!g_cpu.Z) goto label_A243;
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
    /* $A252: D0 */ nes_instruction_boundary(0xA252, 2); if (!g_cpu.Z) goto label_A257;
label_A254:;
    /* $A254: 4C */ nes_instruction_boundary(0xA254, 3); nes_cpu_instruction_boundary(0xA25F, 2); call_by_address_tail(0xA25F, 17); return;
label_A257:;
    /* $A257: C9 */ nes_instruction_boundary(0xA257, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_A259:;
    /* $A259: D0 */ nes_instruction_boundary(0xA259, 2); if (!g_cpu.Z) goto label_A25E;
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
    /* $A046: B0 */ nes_instruction_boundary(0xA046, 2); if (g_cpu.C) goto label_A0A6;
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
    /* $A051: 90 */ nes_instruction_boundary(0xA051, 2); if (!g_cpu.C) goto label_A054;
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
    /* $A062: D0 */ nes_instruction_boundary(0xA062, 2); if (!g_cpu.Z) goto label_A0BB;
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
    nes_instruction_boundary(0xA048, 2);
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

void func_B396_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B396_b17");
#endif
label_B396:;
    /* $B396: A6 */ nes_instruction_boundary(0xB396, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B398:;
    /* $B398: B5 */ nes_instruction_boundary(0xB398, 4); g_cpu.A = nes_read((0x70 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B39A:;
    /* $B39A: 38 */ nes_instruction_boundary(0xB39A, 2); g_cpu.C = 1;
label_B39B:;
    /* $B39B: E5 */ nes_instruction_boundary(0xB39B, 3); { uint8_t m=nes_read(0xDC); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B39D:;
    /* $B39D: 95 */ nes_instruction_boundary(0xB39D, 4); nes_write((0x70 + g_cpu.X) & 0xFF, g_cpu.A);
label_B39F:;
    /* $B39F: B5 */ nes_instruction_boundary(0xB39F, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B3A1:;
    /* $B3A1: E5 */ nes_instruction_boundary(0xB3A1, 3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B3A3:;
    /* $B3A3: 95 */ nes_instruction_boundary(0xB3A3, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_B3A5:;
    /* $B3A5: B5 */ nes_instruction_boundary(0xB3A5, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B3A7:;
    /* $B3A7: E5 */ nes_instruction_boundary(0xB3A7, 3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B3A9:;
    /* $B3A9: 95 */ nes_instruction_boundary(0xB3A9, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_B3AB:;
    /* $B3AB: B5 */ nes_instruction_boundary(0xB3AB, 4); g_cpu.A = nes_read((0xA6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B3AD:;
    /* $B3AD: 38 */ nes_instruction_boundary(0xB3AD, 2); g_cpu.C = 1;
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

void func_B351_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B351_b17");
#endif
label_B351:;
    /* $B351: 20 */ nes_instruction_boundary(0xB351, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1353); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD920, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB351, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B354:;
    /* $B354: A6 */ nes_instruction_boundary(0xB354, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B356:;
    /* $B356: BD */ nes_instruction_boundary(0xB356, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B359:;
    /* $B359: F0 */ nes_instruction_boundary(0xB359, 2); if (g_cpu.Z) goto label_B361;
label_B35B:;
    /* $B35B: DE */ nes_instruction_boundary(0xB35B, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B35E:;
    /* $B35E: F0 */ nes_instruction_boundary(0xB35E, 2); if (g_cpu.Z) goto label_B361;
label_B360:;
    /* $B360: 60 */ nes_instruction_boundary(0xB360, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B361:;
    /* $B361: BD */ nes_instruction_boundary(0xB361, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B364:;
    /* $B364: F0 */ nes_instruction_boundary(0xB364, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xB360, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B360;
    }
label_B366:;
    /* $B366: FE */ nes_instruction_boundary(0xB366, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B369:;
    /* $B369: A8 */ nes_instruction_boundary(0xB369, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B36A:;
    /* $B36A: 29 */ nes_instruction_boundary(0xB36A, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_B36C:;
    /* $B36C: C9 */ nes_instruction_boundary(0xB36C, 2); { int r=g_cpu.A-0x0F; g_cpu.C=(g_cpu.A>=0x0F)?1:0; FLAG_NZ(r&0xFF); }
label_B36E:;
    /* $B36E: D0 */ nes_instruction_boundary(0xB36E, 2); if (!g_cpu.Z) goto label_B379;
label_B370:;
    /* $B370: A9 */ nes_instruction_boundary(0xB370, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B372:;
    /* $B372: 85 */ nes_instruction_boundary(0xB372, 3); nes_write(0x00, g_cpu.A);
label_B374:;
    /* $B374: 9D */ nes_instruction_boundary(0xB374, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B377:;
    /* $B377: F0 */ nes_instruction_boundary(0xB377, 2); if (g_cpu.Z) goto label_B388;
label_B379:;
    /* $B379: 9D */ nes_instruction_boundary(0xB379, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B37C:;
    /* $B37C: A6 */ nes_instruction_boundary(0xB37C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B37E:;
    /* $B37E: A9 */ nes_instruction_boundary(0xB37E, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_B380:;
    /* $B380: 20 */ nes_instruction_boundary(0xB380, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1382); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB380, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B383:;
    /* $B383: 38 */ nes_instruction_boundary(0xB383, 2); g_cpu.C = 1;
label_B384:;
    /* $B384: E9 */ nes_instruction_boundary(0xB384, 2); { uint8_t m=0x0F; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B386:;
    /* $B386: 85 */ nes_instruction_boundary(0xB386, 3); nes_write(0x00, g_cpu.A);
label_B388:;
    /* $B388: 98 */ nes_instruction_boundary(0xB388, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B389:;
    /* $B389: 29 */ nes_instruction_boundary(0xB389, 2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_B38B:;
    /* $B38B: 18 */ nes_instruction_boundary(0xB38B, 2); g_cpu.C = 0;
label_B38C:;
    /* $B38C: 65 */ nes_instruction_boundary(0xB38C, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B38E:;
    /* $B38E: A8 */ nes_instruction_boundary(0xB38E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B38F:;
    /* $B38F: A2 */ nes_instruction_boundary(0xB38F, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_B391:;
    /* $B391: A9 */ nes_instruction_boundary(0xB391, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_B393:;
    /* $B393: 4C */ nes_instruction_boundary(0xB393, 3); nes_cpu_instruction_boundary(0x8589, 2); call_by_address_tail(0x8589, 17); return;
}

void func_8F1B_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F1B_b17");
#endif
label_8F1B:;
    /* $8F1B: A0 */ nes_instruction_boundary(0x8F1B, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_8F1D:;
    /* $8F1D: B1 */ nes_instruction_boundary(0x8F1D, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F1F:;
    /* $8F1F: 48 */ nes_instruction_boundary(0x8F1F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8F20:;
    /* $8F20: 88 */ nes_instruction_boundary(0x8F20, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8F21:;
    /* $8F21: B1 */ nes_instruction_boundary(0x8F21, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F23:;
    /* $8F23: AA */ nes_instruction_boundary(0x8F23, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8F24:;
    /* $8F24: BD */ nes_instruction_boundary(0x8F24, 4); g_cpu.A = nes_read((0xD49D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F27:;
    /* $8F27: 85 */ nes_instruction_boundary(0x8F27, 3); nes_write(0x02, g_cpu.A);
label_8F29:;
    /* $8F29: BD */ nes_instruction_boundary(0x8F29, 4); g_cpu.A = nes_read((0xD4A7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F2C:;
    /* $8F2C: 85 */ nes_instruction_boundary(0x8F2C, 3); nes_write(0x03, g_cpu.A);
label_8F2E:;
    /* $8F2E: 88 */ nes_instruction_boundary(0x8F2E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8F2F:;
    /* $8F2F: B1 */ nes_instruction_boundary(0x8F2F, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F31:;
    /* $8F31: AA */ nes_instruction_boundary(0x8F31, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8F32:;
    /* $8F32: BD */ nes_instruction_boundary(0x8F32, 4); g_cpu.A = nes_read((0xD49D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F35:;
    /* $8F35: 85 */ nes_instruction_boundary(0x8F35, 3); nes_write(0x00, g_cpu.A);
label_8F37:;
    /* $8F37: BD */ nes_instruction_boundary(0x8F37, 4); g_cpu.A = nes_read((0xD4A7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F3A:;
    /* $8F3A: 85 */ nes_instruction_boundary(0x8F3A, 3); nes_write(0x01, g_cpu.A);
label_8F3C:;
    /* $8F3C: A4 */ nes_instruction_boundary(0x8F3C, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_8F3E:;
    /* $8F3E: B1 */ nes_instruction_boundary(0x8F3E, 5); g_cpu.A = nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F40:;
    /* $8F40: A8 */ nes_instruction_boundary(0x8F40, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8F41:;
    /* $8F41: 68 */ nes_instruction_boundary(0x8F41, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8F42:;
    /* $8F42: C0 */ nes_instruction_boundary(0x8F42, 2); { int r=g_cpu.Y-0x12; g_cpu.C=(g_cpu.Y>=0x12)?1:0; FLAG_NZ(r&0xFF); }
label_8F44:;
    /* $8F44: B0 */ nes_instruction_boundary(0x8F44, 2); if (g_cpu.C) goto label_8F4D;
label_8F46:;
    /* $8F46: BE */ nes_instruction_boundary(0x8F46, 4); g_cpu.X = nes_read((0x6128 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8F49:;
    /* $8F49: 30 */ nes_instruction_boundary(0x8F49, 2); if (g_cpu.N) goto label_8F4D;
label_8F4B:;
    /* $8F4B: 91 */ nes_instruction_boundary(0x8F4B, 6); nes_write((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F4D:;
    /* $8F4D: A0 */ nes_instruction_boundary(0x8F4D, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_8F4F:;
    /* $8F4F: 4C */ nes_instruction_boundary(0x8F4F, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 17); return;
}

void func_B2EE_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2EE_b17");
#endif
label_B2EE:;
    /* $B2EE: A6 */ nes_instruction_boundary(0xB2EE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B2F0:;
    /* $B2F0: BC */ nes_instruction_boundary(0xB2F0, 4); g_cpu.Y = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B2F3:;
    /* $B2F3: 88 */ nes_instruction_boundary(0xB2F3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B2F4:;
    /* $B2F4: C0 */ nes_instruction_boundary(0xB2F4, 2); { int r=g_cpu.Y-0x0E; g_cpu.C=(g_cpu.Y>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_B2F6:;
    /* $B2F6: B0 */ nes_instruction_boundary(0xB2F6, 2); if (g_cpu.C) goto label_B301;
label_B2F8:;
    /* $B2F8: A9 */ nes_instruction_boundary(0xB2F8, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_B2FA:;
    /* $B2FA: A2 */ nes_instruction_boundary(0xB2FA, 2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_B2FC:;
    /* $B2FC: A0 */ nes_instruction_boundary(0xB2FC, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B2FE:;
    /* $B2FE: 20 */ nes_instruction_boundary(0xB2FE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1300); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8589, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2FE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B301:;
    /* $B301: 60 */ nes_instruction_boundary(0xB301, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $A0D9: D0 */ nes_instruction_boundary(0xA0D9, 2); if (!g_cpu.Z) goto label_A0DC;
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

void func_B092_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B092_b17");
#endif
label_B092:;
    /* $B092: AD */ nes_instruction_boundary(0xB092, 4); g_cpu.A = nes_read(0x01A2); FLAG_NZ(g_cpu.A);
label_B095:;
    /* $B095: C9 */ nes_instruction_boundary(0xB095, 2); { int r=g_cpu.A-0xFC; g_cpu.C=(g_cpu.A>=0xFC)?1:0; FLAG_NZ(r&0xFF); }
label_B097:;
    /* $B097: F0 */ nes_instruction_boundary(0xB097, 2); if (g_cpu.Z) goto label_B09F;
label_B099:;
    /* $B099: 20 */ nes_instruction_boundary(0xB099, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x109B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC996, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB099, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B09C:;
    /* $B09C: A9 */ nes_instruction_boundary(0xB09C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B09E:;
    /* $B09E: 60 */ nes_instruction_boundary(0xB09E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B09F:;
    /* $B09F: A6 */ nes_instruction_boundary(0xB09F, 3); g_cpu.X = nes_read(0x6F); FLAG_NZ(g_cpu.X);
label_B0A1:;
    /* $B0A1: A9 */ nes_instruction_boundary(0xB0A1, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B0A3:;
    /* $B0A3: 9D */ nes_instruction_boundary(0xB0A3, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0A6:;
    /* $B0A6: 60 */ nes_instruction_boundary(0xB0A6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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

void func_974F_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_974F_b17");
#endif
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
    /* $9761: 90 */ nes_instruction_boundary(0x9761, 2); if (!g_cpu.C) goto label_978E;
label_9763:;
    /* $9763: A5 */ nes_instruction_boundary(0x9763, 3); g_cpu.A = nes_read(0x0C); FLAG_NZ(g_cpu.A);
label_9765:;
    /* $9765: C9 */ nes_instruction_boundary(0x9765, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_9767:;
    /* $9767: 30 */ nes_instruction_boundary(0x9767, 2); if (g_cpu.N) goto label_976D;
label_9769:;
    /* $9769: C9 */ nes_instruction_boundary(0x9769, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_976B:;
    /* $976B: 30 */ nes_instruction_boundary(0x976B, 2); if (g_cpu.N) goto label_9791;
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
    nes_instruction_boundary(0x9775, 2);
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

void func_A33C_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A33C_b17");
#endif
label_A33C:;
    /* $A33C: A6 */ nes_instruction_boundary(0xA33C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A33E:;
    /* $A33E: AD */ nes_instruction_boundary(0xA33E, 4); g_cpu.A = nes_read(0x07F1); FLAG_NZ(g_cpu.A);
label_A341:;
    /* $A341: 8D */ nes_instruction_boundary(0xA341, 4); nes_write(0x050C, g_cpu.A);
label_A344:;
    /* $A344: 9D */ nes_instruction_boundary(0xA344, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A347:;
    /* $A347: A8 */ nes_instruction_boundary(0xA347, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A348:;
    /* $A348: B9 */ nes_instruction_boundary(0xA348, 4); g_cpu.A = nes_read((0xA36F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A34B:;
    /* $A34B: 8D */ nes_instruction_boundary(0xA34B, 4); nes_write(0x07F1, g_cpu.A);
label_A34E:;
    /* $A34E: A9 */ nes_instruction_boundary(0xA34E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A350:;
    /* $A350: 9D */ nes_instruction_boundary(0xA350, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A353:;
    /* $A353: A9 */ nes_instruction_boundary(0xA353, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A355:;
    /* $A355: A2 */ nes_instruction_boundary(0xA355, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_A357:;
    /* $A357: 20 */ nes_instruction_boundary(0xA357, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0359); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x856E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA357, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A35A:;
    /* $A35A: A6 */ nes_instruction_boundary(0xA35A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A35C:;
    /* $A35C: 9D */ nes_instruction_boundary(0xA35C, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A35F:;
    /* $A35F: 60 */ nes_instruction_boundary(0xA35F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $95AC: 10 */ nes_instruction_boundary(0x95AC, 2); if (!g_cpu.N) goto label_95B0;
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
    /* $95CC: 90 */ nes_instruction_boundary(0x95CC, 2); if (!g_cpu.C) goto label_95D0;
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

void func_91C6_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91C6_b17");
#endif
label_91C6:;
    /* $91C6: BD */ nes_instruction_boundary(0x91C6, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91C9:;
    /* $91C9: 99 */ nes_instruction_boundary(0x91C9, 5); nes_write((0x0082 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_91CC:;
    /* $91CC: 99 */ nes_instruction_boundary(0x91CC, 5); nes_write((0x6074 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_91CF:;
    /* $91CF: BD */ nes_instruction_boundary(0x91CF, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91D2:;
    /* $91D2: 99 */ nes_instruction_boundary(0x91D2, 5); nes_write((0x0094 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_91D5:;
    /* $91D5: 99 */ nes_instruction_boundary(0x91D5, 5); nes_write((0x6086 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_91D8:;
    /* $91D8: BD */ nes_instruction_boundary(0x91D8, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91DB:;
    /* $91DB: 99 */ nes_instruction_boundary(0x91DB, 5); nes_write((0x00B8 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_91DE:;
    /* $91DE: 99 */ nes_instruction_boundary(0x91DE, 5); nes_write((0x6098 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_91E1:;
    /* $91E1: BD */ nes_instruction_boundary(0x91E1, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91E4:;
    /* $91E4: 99 */ nes_instruction_boundary(0x91E4, 5); nes_write((0x00CA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_91E7:;
    /* $91E7: 99 */ nes_instruction_boundary(0x91E7, 5); nes_write((0x60AA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_91EA:;
    /* $91EA: 60 */ nes_instruction_boundary(0x91EA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_91EB_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91EB_b17");
#endif
label_91EB:;
    /* $91EB: A4 */ nes_instruction_boundary(0x91EB, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_91ED:;
    /* $91ED: 86 */ nes_instruction_boundary(0x91ED, 3); nes_write(0x00, g_cpu.X);
label_91EF:;
    /* $91EF: 85 */ nes_instruction_boundary(0x91EF, 3); nes_write(0x02, g_cpu.A);
label_91F1:;
    /* $91F1: A9 */ nes_instruction_boundary(0x91F1, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_91F3:;
    /* $91F3: A6 */ nes_instruction_boundary(0x91F3, 3); g_cpu.X = nes_read(0x00); FLAG_NZ(g_cpu.X);
label_91F5:;
    /* $91F5: 10 */ nes_instruction_boundary(0x91F5, 2); if (!g_cpu.N) goto label_91F9;
label_91F7:;
    /* $91F7: A9 */ nes_instruction_boundary(0x91F7, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_91F9:;
    /* $91F9: 85 */ nes_instruction_boundary(0x91F9, 3); nes_write(0x01, g_cpu.A);
label_91FB:;
    /* $91FB: A9 */ nes_instruction_boundary(0x91FB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_91FD:;
    /* $91FD: A6 */ nes_instruction_boundary(0x91FD, 3); g_cpu.X = nes_read(0x02); FLAG_NZ(g_cpu.X);
label_91FF:;
    /* $91FF: 10 */ nes_instruction_boundary(0x91FF, 2); if (!g_cpu.N) goto label_9203;
label_9201:;
    /* $9201: A9 */ nes_instruction_boundary(0x9201, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_9203:;
    /* $9203: 85 */ nes_instruction_boundary(0x9203, 3); nes_write(0x03, g_cpu.A);
label_9205:;
    /* $9205: B9 */ nes_instruction_boundary(0x9205, 4); g_cpu.A = nes_read((0x0082 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9208:;
    /* $9208: 18 */ nes_instruction_boundary(0x9208, 2); g_cpu.C = 0;
label_9209:;
    /* $9209: 65 */ nes_instruction_boundary(0x9209, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_920B:;
    /* $920B: 99 */ nes_instruction_boundary(0x920B, 5); nes_write((0x0082 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_920E:;
    /* $920E: 99 */ nes_instruction_boundary(0x920E, 5); nes_write((0x6074 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9211:;
    /* $9211: B9 */ nes_instruction_boundary(0x9211, 4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9214:;
    /* $9214: 65 */ nes_instruction_boundary(0x9214, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9216:;
    /* $9216: 99 */ nes_instruction_boundary(0x9216, 5); nes_write((0x0094 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9219:;
    /* $9219: 99 */ nes_instruction_boundary(0x9219, 5); nes_write((0x6086 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_921C:;
    /* $921C: B9 */ nes_instruction_boundary(0x921C, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_921F:;
    /* $921F: 18 */ nes_instruction_boundary(0x921F, 2); g_cpu.C = 0;
label_9220:;
    /* $9220: 65 */ nes_instruction_boundary(0x9220, 3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9222:;
    /* $9222: 99 */ nes_instruction_boundary(0x9222, 5); nes_write((0x00B8 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9225:;
    /* $9225: 99 */ nes_instruction_boundary(0x9225, 5); nes_write((0x6098 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9228:;
    /* $9228: B9 */ nes_instruction_boundary(0x9228, 4); g_cpu.A = nes_read((0x00CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_922B:;
    /* $922B: 65 */ nes_instruction_boundary(0x922B, 3); { uint8_t m=nes_read(0x03); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_922D:;
    /* $922D: 99 */ nes_instruction_boundary(0x922D, 5); nes_write((0x00CA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9230:;
    /* $9230: 99 */ nes_instruction_boundary(0x9230, 5); nes_write((0x60AA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9233:;
    /* $9233: 60 */ nes_instruction_boundary(0x9233, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $A124: D0 */ nes_instruction_boundary(0xA124, 2); if (!g_cpu.Z) goto label_A127;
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

void func_8665_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_866E;
    }
label_8665:;
    /* $8665: BD */ nes_instruction_boundary(0x8665, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8668:;
    /* $8668: 38 */ nes_instruction_boundary(0x8668, 2); g_cpu.C = 1;
label_8669:;
    /* $8669: F9 */ nes_instruction_boundary(0x8669, 4); { uint8_t m=nes_read((0x6074 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_866C:;
    /* $866C: 85 */ nes_instruction_boundary(0x866C, 3); nes_write(0x10, g_cpu.A);
label_866E:;
    /* $866E: BD */ nes_instruction_boundary(0x866E, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8671:;
    /* $8671: F9 */ nes_instruction_boundary(0x8671, 4); { uint8_t m=nes_read((0x6086 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8674:;
    /* $8674: 85 */ nes_instruction_boundary(0x8674, 3); nes_write(0x11, g_cpu.A);
label_8676:;
    /* $8676: 4C */ nes_instruction_boundary(0x8676, 3); nes_cpu_instruction_boundary(0x864E, 2); call_by_address_tail(0x864E, 17); return;
}

void func_8665_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8665_b17");
#endif
    func_8665_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_866E_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_866E_b17");
#endif
    func_8665_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8EF0_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EF0_b17");
#endif
label_8EF0:;
    /* $8EF0: A6 */ nes_instruction_boundary(0x8EF0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EF2:;
    /* $8EF2: B5 */ nes_instruction_boundary(0x8EF2, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8EF4:;
    /* $8EF4: 38 */ nes_instruction_boundary(0x8EF4, 2); g_cpu.C = 1;
label_8EF5:;
    /* $8EF5: ED */ nes_instruction_boundary(0x8EF5, 4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EF8:;
    /* $8EF8: 85 */ nes_instruction_boundary(0x8EF8, 3); nes_write(0x10, g_cpu.A);
label_8EFA:;
    /* $8EFA: B5 */ nes_instruction_boundary(0x8EFA, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8EFC:;
    /* $8EFC: ED */ nes_instruction_boundary(0x8EFC, 4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EFF:;
    /* $8EFF: 85 */ nes_instruction_boundary(0x8EFF, 3); nes_write(0x11, g_cpu.A);
label_8F01:;
    /* $8F01: 20 */ nes_instruction_boundary(0x8F01, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F03); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F01, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F04:;
    /* $8F04: C9 */ nes_instruction_boundary(0x8F04, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8F06:;
    /* $8F06: 60 */ nes_instruction_boundary(0x8F06, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_97DA_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97DA_b17");
#endif
label_97DA:;
    /* $97DA: A2 */ nes_instruction_boundary(0x97DA, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_97DC:;
    /* $97DC: A9 */ nes_instruction_boundary(0x97DC, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_97DE:;
    /* $97DE: 85 */ nes_instruction_boundary(0x97DE, 3); nes_write(0x0B, g_cpu.A);
label_97E0:;
    /* $97E0: 85 */ nes_instruction_boundary(0x97E0, 3); nes_write(0x0A, g_cpu.A);
label_97E2:;
    /* $97E2: 86 */ nes_instruction_boundary(0x97E2, 3); nes_write(0x09, g_cpu.X);
label_97E4:;
    /* $97E4: A9 */ nes_instruction_boundary(0x97E4, 2); g_cpu.A = 0x98; FLAG_NZ(g_cpu.A);
label_97E6:;
    /* $97E6: 48 */ nes_instruction_boundary(0x97E6, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97E7:;
    /* $97E7: A9 */ nes_instruction_boundary(0x97E7, 2); g_cpu.A = 0xD8; FLAG_NZ(g_cpu.A);
label_97E9:;
    /* $97E9: 48 */ nes_instruction_boundary(0x97E9, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97EA:;
    /* $97EA: 20 */ nes_instruction_boundary(0x97EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CB0, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97ED:;
    /* $97ED: 8A */ nes_instruction_boundary(0x97ED, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_97EE:;
    /* $97EE: F0 */ nes_instruction_boundary(0x97EE, 2); if (g_cpu.Z) goto label_9800;
label_97F0:;
    /* $97F0: AE */ nes_instruction_boundary(0x97F0, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_97F3:;
    /* $97F3: BD */ nes_instruction_boundary(0x97F3, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97F6:;
    /* $97F6: 30 */ nes_instruction_boundary(0x97F6, 2); if (g_cpu.N) goto label_9808;
label_97F8:;
    /* $97F8: 1D */ nes_instruction_boundary(0x97F8, 4); g_cpu.A |= nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97FB:;
    /* $97FB: D0 */ nes_instruction_boundary(0x97FB, 2); if (!g_cpu.Z) goto label_985E;
label_97FD:;
    /* $97FD: 4C */ nes_instruction_boundary(0x97FD, 3); nes_cpu_instruction_boundary(0x98BB, 2); if (nes_dispatch_indirect_continuation(0x98BB, 17, 0x98D8)) goto label_98D9; return;
label_9800:;
    /* $9800: AE */ nes_instruction_boundary(0x9800, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_9803:;
    /* $9803: BD */ nes_instruction_boundary(0x9803, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9806:;
    /* $9806: 10 */ nes_instruction_boundary(0x9806, 2); if (!g_cpu.N) goto label_985E;
label_9808:;
    /* $9808: A9 */ nes_instruction_boundary(0x9808, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_980A:;
    /* $980A: 9D */ nes_instruction_boundary(0x980A, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_980D:;
    /* $980D: A0 */ nes_instruction_boundary(0x980D, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_980F:;
    /* $980F: 20 */ nes_instruction_boundary(0x980F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1811); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x980F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9812:;
    /* $9812: 20 */ nes_instruction_boundary(0x9812, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1814); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9AFF, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9812, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9815:;
    /* $9815: 90 */ nes_instruction_boundary(0x9815, 2); if (!g_cpu.C) goto label_9831;
label_9817:;
    /* $9817: 20 */ nes_instruction_boundary(0x9817, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1819); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C0E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9817, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_981A:;
    /* $981A: E6 */ nes_instruction_boundary(0x981A, 5); { uint16_t a=0x0B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_981C:;
    /* $981C: A9 */ nes_instruction_boundary(0x981C, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_981E:;
    /* $981E: A4 */ nes_instruction_boundary(0x981E, 3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_9820:;
    /* $9820: C0 */ nes_instruction_boundary(0x9820, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9822:;
    /* $9822: F0 */ nes_instruction_boundary(0x9822, 2); if (g_cpu.Z) goto label_982C;
label_9824:;
    /* $9824: A9 */ nes_instruction_boundary(0x9824, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_9826:;
    /* $9826: C0 */ nes_instruction_boundary(0x9826, 2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9828:;
    /* $9828: F0 */ nes_instruction_boundary(0x9828, 2); if (g_cpu.Z) goto label_982C;
label_982A:;
    /* $982A: A9 */ nes_instruction_boundary(0x982A, 2); g_cpu.A = 0x1D; FLAG_NZ(g_cpu.A);
label_982C:;
    /* $982C: 18 */ nes_instruction_boundary(0x982C, 2); g_cpu.C = 0;
label_982D:;
    /* $982D: 65 */ nes_instruction_boundary(0x982D, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_982F:;
    /* $982F: 85 */ nes_instruction_boundary(0x982F, 3); nes_write(0x0A, g_cpu.A);
label_9831:;
    /* $9831: A0 */ nes_instruction_boundary(0x9831, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_9833:;
    /* $9833: AE */ nes_instruction_boundary(0x9833, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_9836:;
    /* $9836: BD */ nes_instruction_boundary(0x9836, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9839:;
    /* $9839: 30 */ nes_instruction_boundary(0x9839, 2); if (g_cpu.N) goto label_9842;
label_983B:;
    /* $983B: 1D */ nes_instruction_boundary(0x983B, 4); g_cpu.A |= nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_983E:;
    /* $983E: D0 */ nes_instruction_boundary(0x983E, 2); if (!g_cpu.Z) goto label_9841;
label_9840:;
    /* $9840: 88 */ nes_instruction_boundary(0x9840, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9841:;
    /* $9841: 88 */ nes_instruction_boundary(0x9841, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9842:;
    /* $9842: 98 */ nes_instruction_boundary(0x9842, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9843:;
    /* $9843: C9 */ nes_instruction_boundary(0x9843, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_9845:;
    /* $9845: B0 */ nes_instruction_boundary(0x9845, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x9845, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9845;
    }
label_9847:;
    /* $9847: 0A */ nes_instruction_boundary(0x9847, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9848:;
    /* $9848: A8 */ nes_instruction_boundary(0x9848, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9849:;
    /* $9849: B9 */ nes_instruction_boundary(0x9849, 4); g_cpu.A = nes_read((0x9858 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_984C:;
    /* $984C: 8D */ nes_instruction_boundary(0x984C, 4); nes_write(0x6038, g_cpu.A);
label_984F:;
    /* $984F: B9 */ nes_instruction_boundary(0x984F, 4); g_cpu.A = nes_read((0x9859 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9852:;
    /* $9852: 8D */ nes_instruction_boundary(0x9852, 4); nes_write(0x6039, g_cpu.A);
label_9855:;
    /* $9855: 6C */ nes_instruction_boundary(0x9855, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); if (nes_dispatch_indirect_continuation(_jt, 17, 0x98D8)) goto label_98D9; return; }
label_985E:;
    /* $985E: A0 */ nes_instruction_boundary(0x985E, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_9860:;
    /* $9860: 20 */ nes_instruction_boundary(0x9860, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1862); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9860, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9863:;
    /* $9863: 20 */ nes_instruction_boundary(0x9863, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1865); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B56, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9863, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9866:;
    /* $9866: 90 */ nes_instruction_boundary(0x9866, 2); if (!g_cpu.C) goto label_988E;
label_9868:;
    /* $9868: 20 */ nes_instruction_boundary(0x9868, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x186A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C0E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9868, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_986B:;
    /* $986B: E6 */ nes_instruction_boundary(0x986B, 5); { uint16_t a=0x0B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_986D:;
    /* $986D: A9 */ nes_instruction_boundary(0x986D, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_986F:;
    /* $986F: A4 */ nes_instruction_boundary(0x986F, 3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_9871:;
    /* $9871: C0 */ nes_instruction_boundary(0x9871, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9873:;
    /* $9873: F0 */ nes_instruction_boundary(0x9873, 2); if (g_cpu.Z) goto label_9889;
label_9875:;
    /* $9875: A9 */ nes_instruction_boundary(0x9875, 2); g_cpu.A = 0x0D; FLAG_NZ(g_cpu.A);
label_9877:;
    /* $9877: C0 */ nes_instruction_boundary(0x9877, 2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_9879:;
    /* $9879: F0 */ nes_instruction_boundary(0x9879, 2); if (g_cpu.Z) goto label_9889;
label_987B:;
    /* $987B: A9 */ nes_instruction_boundary(0x987B, 2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_987D:;
    /* $987D: C0 */ nes_instruction_boundary(0x987D, 2); { int r=g_cpu.Y-0x04; g_cpu.C=(g_cpu.Y>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_987F:;
    /* $987F: F0 */ nes_instruction_boundary(0x987F, 2); if (g_cpu.Z) goto label_9889;
label_9881:;
    /* $9881: A9 */ nes_instruction_boundary(0x9881, 2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_9883:;
    /* $9883: C0 */ nes_instruction_boundary(0x9883, 2); { int r=g_cpu.Y-0x05; g_cpu.C=(g_cpu.Y>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_9885:;
    /* $9885: F0 */ nes_instruction_boundary(0x9885, 2); if (g_cpu.Z) goto label_9889;
label_9887:;
    /* $9887: A9 */ nes_instruction_boundary(0x9887, 2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_9889:;
    /* $9889: 18 */ nes_instruction_boundary(0x9889, 2); g_cpu.C = 0;
label_988A:;
    /* $988A: 65 */ nes_instruction_boundary(0x988A, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_988C:;
    /* $988C: 85 */ nes_instruction_boundary(0x988C, 3); nes_write(0x0A, g_cpu.A);
label_988E:;
    /* $988E: A0 */ nes_instruction_boundary(0x988E, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_9890:;
    /* $9890: AE */ nes_instruction_boundary(0x9890, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_9893:;
    /* $9893: BD */ nes_instruction_boundary(0x9893, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9896:;
    /* $9896: 30 */ nes_instruction_boundary(0x9896, 2); if (g_cpu.N) goto label_989F;
label_9898:;
    /* $9898: 1D */ nes_instruction_boundary(0x9898, 4); g_cpu.A |= nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_989B:;
    /* $989B: D0 */ nes_instruction_boundary(0x989B, 2); if (!g_cpu.Z) goto label_989E;
label_989D:;
    /* $989D: 88 */ nes_instruction_boundary(0x989D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_989E:;
    /* $989E: 88 */ nes_instruction_boundary(0x989E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_989F:;
    /* $989F: 98 */ nes_instruction_boundary(0x989F, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_98A0:;
    /* $98A0: C9 */ nes_instruction_boundary(0x98A0, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_98A2:;
    /* $98A2: B0 */ nes_instruction_boundary(0x98A2, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x98A2, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_98A2;
    }
label_98A4:;
    /* $98A4: 0A */ nes_instruction_boundary(0x98A4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_98A5:;
    /* $98A5: A8 */ nes_instruction_boundary(0x98A5, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_98A6:;
    /* $98A6: B9 */ nes_instruction_boundary(0x98A6, 4); g_cpu.A = nes_read((0x98B5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98A9:;
    /* $98A9: 8D */ nes_instruction_boundary(0x98A9, 4); nes_write(0x6038, g_cpu.A);
label_98AC:;
    /* $98AC: B9 */ nes_instruction_boundary(0x98AC, 4); g_cpu.A = nes_read((0x98B6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98AF:;
    /* $98AF: 8D */ nes_instruction_boundary(0x98AF, 4); nes_write(0x6039, g_cpu.A);
label_98B2:;
    /* $98B2: 6C */ nes_instruction_boundary(0x98B2, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); if (nes_dispatch_indirect_continuation(_jt, 17, 0x98D8)) goto label_98D9; return; }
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

void func_8CAA_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CAA_b17");
#endif
label_8CAA:;
    /* $8CAA: A0 */ nes_instruction_boundary(0x8CAA, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8CAC:;
    /* $8CAC: B1 */ nes_instruction_boundary(0x8CAC, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CAE:;
    /* $8CAE: 85 */ nes_instruction_boundary(0x8CAE, 3); nes_write(0x10, g_cpu.A);
label_8CB0:;
    /* $8CB0: C8 */ nes_instruction_boundary(0x8CB0, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8CB1:;
    /* $8CB1: B1 */ nes_instruction_boundary(0x8CB1, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CB3:;
    /* $8CB3: A6 */ nes_instruction_boundary(0x8CB3, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8CB5:;
    /* $8CB5: BC */ nes_instruction_boundary(0x8CB5, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8CB8:;
    /* $8CB8: 10 */ nes_instruction_boundary(0x8CB8, 2); if (!g_cpu.N) goto label_8CCC;
label_8CBA:;
    /* $8CBA: 49 */ nes_instruction_boundary(0x8CBA, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8CBC:;
    /* $8CBC: 85 */ nes_instruction_boundary(0x8CBC, 3); nes_write(0x11, g_cpu.A);
label_8CBE:;
    /* $8CBE: A5 */ nes_instruction_boundary(0x8CBE, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8CC0:;
    /* $8CC0: 49 */ nes_instruction_boundary(0x8CC0, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8CC2:;
    /* $8CC2: 85 */ nes_instruction_boundary(0x8CC2, 3); nes_write(0x10, g_cpu.A);
label_8CC4:;
    /* $8CC4: E6 */ nes_instruction_boundary(0x8CC4, 5); { uint16_t a=0x10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CC6:;
    /* $8CC6: D0 */ nes_instruction_boundary(0x8CC6, 2); if (!g_cpu.Z) goto label_8CCA;
label_8CC8:;
    /* $8CC8: E6 */ nes_instruction_boundary(0x8CC8, 5); { uint16_t a=0x11; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CCA:;
    /* $8CCA: A5 */ nes_instruction_boundary(0x8CCA, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_8CCC:;
    /* $8CCC: 9D */ nes_instruction_boundary(0x8CCC, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CCF:;
    /* $8CCF: A5 */ nes_instruction_boundary(0x8CCF, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8CD1:;
    /* $8CD1: 9D */ nes_instruction_boundary(0x8CD1, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8CD4:;
    /* $8CD4: A0 */ nes_instruction_boundary(0x8CD4, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8CD6:;
    /* $8CD6: 4C */ nes_instruction_boundary(0x8CD6, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 17); return;
}

void func_8C71_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C71_b17");
#endif
label_8C71:;
    /* $8C71: A0 */ nes_instruction_boundary(0x8C71, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8C73:;
    /* $8C73: B1 */ nes_instruction_boundary(0x8C73, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C75:;
    /* $8C75: 48 */ nes_instruction_boundary(0x8C75, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8C76:;
    /* $8C76: C8 */ nes_instruction_boundary(0x8C76, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8C77:;
    /* $8C77: B1 */ nes_instruction_boundary(0x8C77, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C79:;
    /* $8C79: AA */ nes_instruction_boundary(0x8C79, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8C7A:;
    /* $8C7A: C8 */ nes_instruction_boundary(0x8C7A, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8C7B:;
    /* $8C7B: B1 */ nes_instruction_boundary(0x8C7B, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C7D:;
    /* $8C7D: A8 */ nes_instruction_boundary(0x8C7D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8C7E:;
    /* $8C7E: 68 */ nes_instruction_boundary(0x8C7E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C7F:;
    /* $8C7F: 20 */ nes_instruction_boundary(0x8C7F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C81); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x856E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C7F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C82:;
    /* $8C82: A0 */ nes_instruction_boundary(0x8C82, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_8C84:;
    /* $8C84: 4C */ nes_instruction_boundary(0x8C84, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 17); return;
}

void func_8EE4_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EE4_b17");
#endif
label_8EE4:;
    /* $8EE4: A0 */ nes_instruction_boundary(0x8EE4, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8EE6:;
    /* $8EE6: B1 */ nes_instruction_boundary(0x8EE6, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8EE8:;
    /* $8EE8: 20 */ nes_instruction_boundary(0x8EE8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EEA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EE8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EEB:;
    /* $8EEB: A0 */ nes_instruction_boundary(0x8EEB, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8EED:;
    /* $8EED: 4C */ nes_instruction_boundary(0x8EED, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 17); return;
}

void func_8C05_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C05_b17");
#endif
label_8C05:;
    /* $8C05: A0 */ nes_instruction_boundary(0x8C05, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8C07:;
    /* $8C07: B1 */ nes_instruction_boundary(0x8C07, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C09:;
    /* $8C09: 85 */ nes_instruction_boundary(0x8C09, 3); nes_write(0x00, g_cpu.A);
label_8C0B:;
    /* $8C0B: A9 */ nes_instruction_boundary(0x8C0B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8C0D:;
    /* $8C0D: 85 */ nes_instruction_boundary(0x8C0D, 3); nes_write(0x01, g_cpu.A);
label_8C0F:;
    /* $8C0F: A6 */ nes_instruction_boundary(0x8C0F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C11:;
    /* $8C11: BD */ nes_instruction_boundary(0x8C11, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C14:;
    /* $8C14: 10 */ nes_instruction_boundary(0x8C14, 2); if (!g_cpu.N) goto label_8C3B;
label_8C16:;
    /* $8C16: 4C */ nes_instruction_boundary(0x8C16, 3); nes_cpu_instruction_boundary(0x8C2D, 2); call_by_address_tail(0x8C2D, 17); return;
label_8C3B:;
    /* $8C3B: B5 */ nes_instruction_boundary(0x8C3B, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8C3D:;
    /* $8C3D: 18 */ nes_instruction_boundary(0x8C3D, 2); g_cpu.C = 0;
label_8C3E:;
    /* $8C3E: 65 */ nes_instruction_boundary(0x8C3E, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8C40:;
    /* $8C40: 95 */ nes_instruction_boundary(0x8C40, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C42:;
    /* $8C42: 9D */ nes_instruction_boundary(0x8C42, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C45:;
    /* $8C45: B5 */ nes_instruction_boundary(0x8C45, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8C47:;
    /* $8C47: 65 */ nes_instruction_boundary(0x8C47, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8C49:;
    /* $8C49: 95 */ nes_instruction_boundary(0x8C49, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_8C4B:;
    /* $8C4B: 9D */ nes_instruction_boundary(0x8C4B, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C4E:;
    /* $8C4E: A0 */ nes_instruction_boundary(0x8C4E, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8C50:;
    /* $8C50: 4C */ nes_instruction_boundary(0x8C50, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 17); return;
}

void func_81A4_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_81A4_b17");
#endif
label_81A4:;
    /* $81A4: A9 */ nes_instruction_boundary(0x81A4, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_81A6:;
    /* $81A6: A2 */ nes_instruction_boundary(0x81A6, 2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_81A8:;
    /* $81A8: 20 */ nes_instruction_boundary(0x81A8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01AA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81A8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81AB:;
    /* $81AB: 60 */ nes_instruction_boundary(0x81AB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $843C: F0 */ nes_instruction_boundary(0x843C, 2); if (g_cpu.Z) goto label_844F;
label_843E:;
    /* $843E: BD */ nes_instruction_boundary(0x843E, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8441:;
    /* $8441: 29 */ nes_instruction_boundary(0x8441, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8443:;
    /* $8443: D0 */ nes_instruction_boundary(0x8443, 2); if (!g_cpu.Z) goto label_844E;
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

void func_886F_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_886F_b17");
#endif
label_886F:;
    /* $886F: 85 */ nes_instruction_boundary(0x886F, 3); nes_write(0x00, g_cpu.A);
label_8871:;
    /* $8871: 86 */ nes_instruction_boundary(0x8871, 3); nes_write(0x01, g_cpu.X);
label_8873:;
    /* $8873: 18 */ nes_instruction_boundary(0x8873, 2); g_cpu.C = 0;
label_8874:;
    /* $8874: 69 */ nes_instruction_boundary(0x8874, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_8876:;
    /* $8876: 90 */ nes_instruction_boundary(0x8876, 2); if (!g_cpu.C) goto label_8879;
label_8878:;
    /* $8878: E8 */ nes_instruction_boundary(0x8878, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8879:;
    /* $8879: 85 */ nes_instruction_boundary(0x8879, 3); nes_write(0x02, g_cpu.A);
label_887B:;
    /* $887B: 86 */ nes_instruction_boundary(0x887B, 3); nes_write(0x03, g_cpu.X);
label_887D:;
    /* $887D: 18 */ nes_instruction_boundary(0x887D, 2); g_cpu.C = 0;
label_887E:;
    /* $887E: 69 */ nes_instruction_boundary(0x887E, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_8880:;
    /* $8880: 90 */ nes_instruction_boundary(0x8880, 2); if (!g_cpu.C) goto label_8883;
label_8882:;
    /* $8882: E8 */ nes_instruction_boundary(0x8882, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8883:;
    /* $8883: 85 */ nes_instruction_boundary(0x8883, 3); nes_write(0x04, g_cpu.A);
label_8885:;
    /* $8885: 86 */ nes_instruction_boundary(0x8885, 3); nes_write(0x05, g_cpu.X);
label_8887:;
    /* $8887: 18 */ nes_instruction_boundary(0x8887, 2); g_cpu.C = 0;
label_8888:;
    /* $8888: 69 */ nes_instruction_boundary(0x8888, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_888A:;
    /* $888A: 90 */ nes_instruction_boundary(0x888A, 2); if (!g_cpu.C) goto label_888D;
label_888C:;
    /* $888C: E8 */ nes_instruction_boundary(0x888C, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_888D:;
    /* $888D: 85 */ nes_instruction_boundary(0x888D, 3); nes_write(0x06, g_cpu.A);
label_888F:;
    /* $888F: 86 */ nes_instruction_boundary(0x888F, 3); nes_write(0x07, g_cpu.X);
label_8891:;
    /* $8891: A6 */ nes_instruction_boundary(0x8891, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8893:;
    /* $8893: A4 */ nes_instruction_boundary(0x8893, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_8895:;
    /* $8895: B9 */ nes_instruction_boundary(0x8895, 4); g_cpu.A = nes_read((0x0784 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8898:;
    /* $8898: 0A */ nes_instruction_boundary(0x8898, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8899:;
    /* $8899: 85 */ nes_instruction_boundary(0x8899, 3); nes_write(0x10, g_cpu.A);
label_889B:;
    /* $889B: A9 */ nes_instruction_boundary(0x889B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_889D:;
    /* $889D: 85 */ nes_instruction_boundary(0x889D, 3); nes_write(0x11, g_cpu.A);
label_889F:;
    /* $889F: 85 */ nes_instruction_boundary(0x889F, 3); nes_write(0x12, g_cpu.A);
label_88A1:;
    /* $88A1: BD */ nes_instruction_boundary(0x88A1, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88A4:;
    /* $88A4: 20 */ nes_instruction_boundary(0x88A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x854B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88A7:;
    /* $88A7: A8 */ nes_instruction_boundary(0x88A7, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_88A8:;
    /* $88A8: B9 */ nes_instruction_boundary(0x88A8, 4); g_cpu.A = nes_read((0x88B9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88AB:;
    /* $88AB: 8D */ nes_instruction_boundary(0x88AB, 4); nes_write(0x6038, g_cpu.A);
label_88AE:;
    /* $88AE: B9 */ nes_instruction_boundary(0x88AE, 4); g_cpu.A = nes_read((0x88C1 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88B1:;
    /* $88B1: 8D */ nes_instruction_boundary(0x88B1, 4); nes_write(0x6039, g_cpu.A);
label_88B4:;
    /* $88B4: A4 */ nes_instruction_boundary(0x88B4, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_88B6:;
    /* $88B6: 6C */ nes_instruction_boundary(0x88B6, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8EBF_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EBF_b17");
#endif
label_8EBF:;
    /* $8EBF: A6 */ nes_instruction_boundary(0x8EBF, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8EC1:;
    /* $8EC1: AD */ nes_instruction_boundary(0x8EC1, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8EC4:;
    /* $8EC4: 29 */ nes_instruction_boundary(0x8EC4, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8EC6:;
    /* $8EC6: 4A */ nes_instruction_boundary(0x8EC6, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8EC7:;
    /* $8EC7: A8 */ nes_instruction_boundary(0x8EC7, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8EC8:;
    /* $8EC8: B9 */ nes_instruction_boundary(0x8EC8, 4); g_cpu.A = nes_read((0x8ED5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8ECB:;
    /* $8ECB: 9D */ nes_instruction_boundary(0x8ECB, 5); nes_write((0x6182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ECE:;
    /* $8ECE: B9 */ nes_instruction_boundary(0x8ECE, 4); g_cpu.A = nes_read((0x8ED7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8ED1:;
    /* $8ED1: 9D */ nes_instruction_boundary(0x8ED1, 5); nes_write((0x6194 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8ED4:;
    /* $8ED4: 60 */ nes_instruction_boundary(0x8ED4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8FAF_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8FAF_b17");
#endif
label_8FAF:;
    /* $8FAF: 20 */ nes_instruction_boundary(0x8FAF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FB1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7B1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8FAF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8FB2:;
    /* $8FB2: A2 */ nes_instruction_boundary(0x8FB2, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8FB4:;
    /* $8FB4: 4C */ nes_instruction_boundary(0x8FB4, 3); nes_cpu_instruction_boundary(0xE3A7, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3A7(); g_code_window_base = _swb; } return;
}

void func_8FFE_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9005;
        case 2: goto label_9000;
    }
label_8FFE:;
    /* $8FFE: A2 */ nes_instruction_boundary(0x8FFE, 2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_9000:;
    /* $9000: BD */ nes_instruction_boundary(0x9000, 4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9003:;
    /* $9003: C9 */ nes_instruction_boundary(0x9003, 2); { int r=g_cpu.A-0x2A; g_cpu.C=(g_cpu.A>=0x2A)?1:0; FLAG_NZ(r&0xFF); }
label_9005:;
    /* $9005: D0 */ nes_instruction_boundary(0x9005, 2); if (!g_cpu.Z) goto label_9025;
label_9007:;
    /* $9007: 8A */ nes_instruction_boundary(0x9007, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9008:;
    /* $9008: 48 */ nes_instruction_boundary(0x9008, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9009:;
    /* $9009: 48 */ nes_instruction_boundary(0x9009, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_900A:;
    /* $900A: BC */ nes_instruction_boundary(0x900A, 4); g_cpu.Y = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_900D:;
    /* $900D: B9 */ nes_instruction_boundary(0x900D, 4); g_cpu.A = nes_read((0x902B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9010:;
    /* $9010: F0 */ nes_instruction_boundary(0x9010, 2); if (g_cpu.Z) goto label_9015;
label_9012:;
    /* $9012: 20 */ nes_instruction_boundary(0x9012, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1014); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9035, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9012, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9015:;
    /* $9015: 68 */ nes_instruction_boundary(0x9015, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9016:;
    /* $9016: AA */ nes_instruction_boundary(0x9016, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9017:;
    /* $9017: A9 */ nes_instruction_boundary(0x9017, 2); g_cpu.A = 0x22; FLAG_NZ(g_cpu.A);
label_9019:;
    /* $9019: 8D */ nes_instruction_boundary(0x9019, 4); nes_write(0x6031, g_cpu.A);
label_901C:;
    /* $901C: A9 */ nes_instruction_boundary(0x901C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_901E:;
    /* $901E: A0 */ nes_instruction_boundary(0x901E, 2); g_cpu.Y = 0x81; FLAG_NZ(g_cpu.Y);
label_9020:;
    /* $9020: 20 */ nes_instruction_boundary(0x9020, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1022); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9020, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9023:;
    /* $9023: 68 */ nes_instruction_boundary(0x9023, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9024:;
    /* $9024: AA */ nes_instruction_boundary(0x9024, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9025:;
    /* $9025: E8 */ nes_instruction_boundary(0x9025, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9026:;
    /* $9026: E0 */ nes_instruction_boundary(0x9026, 2); { int r=g_cpu.X-0x12; g_cpu.C=(g_cpu.X>=0x12)?1:0; FLAG_NZ(r&0xFF); }
label_9028:;
    /* $9028: 90 */ nes_instruction_boundary(0x9028, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x9000, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9000;
    }
label_902A:;
    /* $902A: 60 */ nes_instruction_boundary(0x902A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8FFE_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8FFE_b17");
#endif
    func_8FFE_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9005_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9005_b17");
#endif
    func_8FFE_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9000_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9000_b17");
#endif
    func_8FFE_b17_body(2);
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

void func_979A_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_979A_b17");
#endif
label_979A:;
    /* $979A: A9 */ nes_instruction_boundary(0x979A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_979C:;
    /* $979C: 85 */ nes_instruction_boundary(0x979C, 3); nes_write(0x0A, g_cpu.A);
label_979E:;
    /* $979E: A9 */ nes_instruction_boundary(0x979E, 2); g_cpu.A = 0x98; FLAG_NZ(g_cpu.A);
label_97A0:;
    /* $97A0: 48 */ nes_instruction_boundary(0x97A0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97A1:;
    /* $97A1: A9 */ nes_instruction_boundary(0x97A1, 2); g_cpu.A = 0xD8; FLAG_NZ(g_cpu.A);
label_97A3:;
    /* $97A3: 48 */ nes_instruction_boundary(0x97A3, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97A4:;
    /* $97A4: 20 */ nes_instruction_boundary(0x97A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CB0, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97A7:;
    /* $97A7: 20 */ nes_instruction_boundary(0x97A7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17A9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B1B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97A7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97AA:;
    /* $97AA: 90 */ nes_instruction_boundary(0x97AA, 2); if (!g_cpu.C) goto label_97CD;
label_97AC:;
    /* $97AC: 20 */ nes_instruction_boundary(0x97AC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17AE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C0E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97AC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97AF:;
    /* $97AF: 20 */ nes_instruction_boundary(0x97AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C2B, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97B2:;
    /* $97B2: C9 */ nes_instruction_boundary(0x97B2, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_97B4:;
    /* $97B4: B0 */ nes_instruction_boundary(0x97B4, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x97B4, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_97B4;
    }
label_97B6:;
    /* $97B6: 0A */ nes_instruction_boundary(0x97B6, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_97B7:;
    /* $97B7: A8 */ nes_instruction_boundary(0x97B7, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_97B8:;
    /* $97B8: B9 */ nes_instruction_boundary(0x97B8, 4); g_cpu.A = nes_read((0x97C7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97BB:;
    /* $97BB: 8D */ nes_instruction_boundary(0x97BB, 4); nes_write(0x6038, g_cpu.A);
label_97BE:;
    /* $97BE: B9 */ nes_instruction_boundary(0x97BE, 4); g_cpu.A = nes_read((0x97C8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97C1:;
    /* $97C1: 8D */ nes_instruction_boundary(0x97C1, 4); nes_write(0x6039, g_cpu.A);
label_97C4:;
    /* $97C4: 6C */ nes_instruction_boundary(0x97C4, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_97CD:;
    /* $97CD: A9 */ nes_instruction_boundary(0x97CD, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_97CF:;
    /* $97CF: 18 */ nes_instruction_boundary(0x97CF, 2); g_cpu.C = 0;
label_97D0:;
    /* $97D0: 60 */ nes_instruction_boundary(0x97D0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9ADE_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9ADE_b17");
#endif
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
    /* $9AE7: 90 */ nes_instruction_boundary(0x9AE7, 2); if (!g_cpu.C) goto label_9AFD;
label_9AE9:;
    /* $9AE9: C0 */ nes_instruction_boundary(0x9AE9, 2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_9AEB:;
    /* $9AEB: 30 */ nes_instruction_boundary(0x9AEB, 2); if (g_cpu.N) goto label_9AF1;
label_9AED:;
    /* $9AED: C0 */ nes_instruction_boundary(0x9AED, 2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9AEF:;
    /* $9AEF: 10 */ nes_instruction_boundary(0x9AEF, 2); if (!g_cpu.N) goto label_9AFD;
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

void func_89F3_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8A0E;
    }
label_89F3:;
    /* $89F3: AD */ nes_instruction_boundary(0x89F3, 4); g_cpu.A = nes_read(0x00DD); FLAG_NZ(g_cpu.A);
label_89F6:;
    /* $89F6: 8D */ nes_instruction_boundary(0x89F6, 4); nes_write(0x05C0, g_cpu.A);
label_89F9:;
    /* $89F9: AD */ nes_instruction_boundary(0x89F9, 4); g_cpu.A = nes_read(0x00DE); FLAG_NZ(g_cpu.A);
label_89FC:;
    /* $89FC: 8D */ nes_instruction_boundary(0x89FC, 4); nes_write(0x05C1, g_cpu.A);
label_89FF:;
    /* $89FF: AD */ nes_instruction_boundary(0x89FF, 4); g_cpu.A = nes_read(0x00DD); FLAG_NZ(g_cpu.A);
label_8A02:;
    /* $8A02: 8D */ nes_instruction_boundary(0x8A02, 4); nes_write(0x05C2, g_cpu.A);
label_8A05:;
    /* $8A05: AD */ nes_instruction_boundary(0x8A05, 4); g_cpu.A = nes_read(0x00DE); FLAG_NZ(g_cpu.A);
label_8A08:;
    /* $8A08: 18 */ nes_instruction_boundary(0x8A08, 2); g_cpu.C = 0;
label_8A09:;
    /* $8A09: 69 */ nes_instruction_boundary(0x8A09, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8A0B:;
    /* $8A0B: 8D */ nes_instruction_boundary(0x8A0B, 4); nes_write(0x05C3, g_cpu.A);
label_8A0E:;
    /* $8A0E: AD */ nes_instruction_boundary(0x8A0E, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_8A11:;
    /* $8A11: 8D */ nes_instruction_boundary(0x8A11, 4); nes_write(0x05C4, g_cpu.A);
label_8A14:;
    /* $8A14: AD */ nes_instruction_boundary(0x8A14, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_8A17:;
    /* $8A17: 8D */ nes_instruction_boundary(0x8A17, 4); nes_write(0x05C5, g_cpu.A);
label_8A1A:;
    /* $8A1A: AD */ nes_instruction_boundary(0x8A1A, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_8A1D:;
    /* $8A1D: 8D */ nes_instruction_boundary(0x8A1D, 4); nes_write(0x05C6, g_cpu.A);
label_8A20:;
    /* $8A20: AD */ nes_instruction_boundary(0x8A20, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_8A23:;
    /* $8A23: 18 */ nes_instruction_boundary(0x8A23, 2); g_cpu.C = 0;
label_8A24:;
    /* $8A24: 69 */ nes_instruction_boundary(0x8A24, 2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8A26:;
    /* $8A26: 8D */ nes_instruction_boundary(0x8A26, 4); nes_write(0x05C7, g_cpu.A);
label_8A29:;
    /* $8A29: AD */ nes_instruction_boundary(0x8A29, 4); g_cpu.A = nes_read(0x05C0); FLAG_NZ(g_cpu.A);
label_8A2C:;
    /* $8A2C: 18 */ nes_instruction_boundary(0x8A2C, 2); g_cpu.C = 0;
label_8A2D:;
    /* $8A2D: 69 */ nes_instruction_boundary(0x8A2D, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8A2F:;
    /* $8A2F: 8D */ nes_instruction_boundary(0x8A2F, 4); nes_write(0x05C8, g_cpu.A);
label_8A32:;
    /* $8A32: AD */ nes_instruction_boundary(0x8A32, 4); g_cpu.A = nes_read(0x05C1); FLAG_NZ(g_cpu.A);
label_8A35:;
    /* $8A35: 69 */ nes_instruction_boundary(0x8A35, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8A37:;
    /* $8A37: 8D */ nes_instruction_boundary(0x8A37, 4); nes_write(0x05C9, g_cpu.A);
label_8A3A:;
    /* $8A3A: AD */ nes_instruction_boundary(0x8A3A, 4); g_cpu.A = nes_read(0x05C2); FLAG_NZ(g_cpu.A);
label_8A3D:;
    /* $8A3D: 38 */ nes_instruction_boundary(0x8A3D, 2); g_cpu.C = 1;
label_8A3E:;
    /* $8A3E: E9 */ nes_instruction_boundary(0x8A3E, 2); { uint8_t m=0x11; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A40:;
    /* $8A40: 8D */ nes_instruction_boundary(0x8A40, 4); nes_write(0x05CA, g_cpu.A);
label_8A43:;
    /* $8A43: AD */ nes_instruction_boundary(0x8A43, 4); g_cpu.A = nes_read(0x05C3); FLAG_NZ(g_cpu.A);
label_8A46:;
    /* $8A46: E9 */ nes_instruction_boundary(0x8A46, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A48:;
    /* $8A48: 8D */ nes_instruction_boundary(0x8A48, 4); nes_write(0x05CB, g_cpu.A);
label_8A4B:;
    /* $8A4B: AD */ nes_instruction_boundary(0x8A4B, 4); g_cpu.A = nes_read(0x05C4); FLAG_NZ(g_cpu.A);
label_8A4E:;
    /* $8A4E: 18 */ nes_instruction_boundary(0x8A4E, 2); g_cpu.C = 0;
label_8A4F:;
    /* $8A4F: 69 */ nes_instruction_boundary(0x8A4F, 2); { uint16_t r = g_cpu.A + 0x18 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x18); g_cpu.A=r&0xFF; }
label_8A51:;
    /* $8A51: 8D */ nes_instruction_boundary(0x8A51, 4); nes_write(0x05CC, g_cpu.A);
label_8A54:;
    /* $8A54: AD */ nes_instruction_boundary(0x8A54, 4); g_cpu.A = nes_read(0x05C5); FLAG_NZ(g_cpu.A);
label_8A57:;
    /* $8A57: 69 */ nes_instruction_boundary(0x8A57, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8A59:;
    /* $8A59: 8D */ nes_instruction_boundary(0x8A59, 4); nes_write(0x05CD, g_cpu.A);
label_8A5C:;
    /* $8A5C: 60 */ nes_instruction_boundary(0x8A5C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_89F3_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_89F3_b17");
#endif
    func_89F3_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8A0E_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A0E_b17");
#endif
    func_89F3_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8679_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8679_b17");
#endif
label_8679:;
    /* $8679: BD */ nes_instruction_boundary(0x8679, 4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_867C:;
    /* $867C: 38 */ nes_instruction_boundary(0x867C, 2); g_cpu.C = 1;
label_867D:;
    /* $867D: F9 */ nes_instruction_boundary(0x867D, 4); { uint8_t m=nes_read((0x6098 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8680:;
    /* $8680: 85 */ nes_instruction_boundary(0x8680, 3); nes_write(0x10, g_cpu.A);
label_8682:;
    /* $8682: BD */ nes_instruction_boundary(0x8682, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8685:;
    /* $8685: F9 */ nes_instruction_boundary(0x8685, 4); { uint8_t m=nes_read((0x60AA + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8688:;
    /* $8688: 85 */ nes_instruction_boundary(0x8688, 3); nes_write(0x11, g_cpu.A);
label_868A:;
    /* $868A: 4C */ nes_instruction_boundary(0x868A, 3); nes_cpu_instruction_boundary(0x864E, 2); call_by_address_tail(0x864E, 17); return;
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

void func_88D1_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_88D1_b17");
#endif
label_88D1:;
    /* $88D1: 20 */ nes_instruction_boundary(0x88D1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08D3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8959, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88D1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88D4:;
    /* $88D4: A4 */ nes_instruction_boundary(0x88D4, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_88D6:;
    /* $88D6: 4C */ nes_instruction_boundary(0x88D6, 3); nes_cpu_instruction_boundary(0x89CA, 2); call_by_address_tail(0x89CA, 17); return;
}

void func_88D9_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_88D9_b17");
#endif
label_88D9:;
    /* $88D9: 20 */ nes_instruction_boundary(0x88D9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08DB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8959, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88D9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88DC:;
    /* $88DC: A4 */ nes_instruction_boundary(0x88DC, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_88DE:;
    /* $88DE: 4C */ nes_instruction_boundary(0x88DE, 3); nes_cpu_instruction_boundary(0x8931, 2); call_by_address_tail(0x8931, 17); return;
}

void func_8901_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8901_b17");
#endif
label_8901:;
    /* $8901: 20 */ nes_instruction_boundary(0x8901, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0903); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89A1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8901, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8904:;
    /* $8904: A4 */ nes_instruction_boundary(0x8904, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8906:;
    /* $8906: 4C */ nes_instruction_boundary(0x8906, 3); nes_cpu_instruction_boundary(0x89CA, 2); call_by_address_tail(0x89CA, 17); return;
}

void func_8B24_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B24_b17");
#endif
label_8B24:;
    /* $8B24: 85 */ nes_instruction_boundary(0x8B24, 3); nes_write(0x00, g_cpu.A);
label_8B26:;
    /* $8B26: A6 */ nes_instruction_boundary(0x8B26, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B28:;
    /* $8B28: BD */ nes_instruction_boundary(0x8B28, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B2B:;
    /* $8B2B: 4A */ nes_instruction_boundary(0x8B2B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8B2C:;
    /* $8B2C: A0 */ nes_instruction_boundary(0x8B2C, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8B2E:;
    /* $8B2E: C5 */ nes_instruction_boundary(0x8B2E, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8B30:;
    /* $8B30: 90 */ nes_instruction_boundary(0x8B30, 2); if (!g_cpu.C) goto label_8B33;
label_8B32:;
    /* $8B32: C8 */ nes_instruction_boundary(0x8B32, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8B33:;
    /* $8B33: 98 */ nes_instruction_boundary(0x8B33, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8B34:;
    /* $8B34: 60 */ nes_instruction_boundary(0x8B34, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D21_b17_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8D80;
    }
label_8D21:;
    /* $8D21: A6 */ nes_instruction_boundary(0x8D21, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D23:;
    /* $8D23: A9 */ nes_instruction_boundary(0x8D23, 2); g_cpu.A = 0xE7; FLAG_NZ(g_cpu.A);
label_8D25:;
    /* $8D25: 9D */ nes_instruction_boundary(0x8D25, 5); nes_write((0x6182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D28:;
    /* $8D28: A9 */ nes_instruction_boundary(0x8D28, 2); g_cpu.A = 0xDD; FLAG_NZ(g_cpu.A);
label_8D2A:;
    /* $8D2A: 9D */ nes_instruction_boundary(0x8D2A, 5); nes_write((0x6194 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D2D:;
    /* $8D2D: BC */ nes_instruction_boundary(0x8D2D, 4); g_cpu.Y = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8D30:;
    /* $8D30: B9 */ nes_instruction_boundary(0x8D30, 4); g_cpu.A = nes_read((0x6360 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D33:;
    /* $8D33: 8D */ nes_instruction_boundary(0x8D33, 4); nes_write(0x079C, g_cpu.A);
label_8D36:;
    /* $8D36: A9 */ nes_instruction_boundary(0x8D36, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_8D38:;
    /* $8D38: 99 */ nes_instruction_boundary(0x8D38, 5); nes_write((0x6360 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8D3B:;
    /* $8D3B: BD */ nes_instruction_boundary(0x8D3B, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3E:;
    /* $8D3E: 8D */ nes_instruction_boundary(0x8D3E, 4); nes_write(0x07A4, g_cpu.A);
label_8D41:;
    /* $8D41: BD */ nes_instruction_boundary(0x8D41, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D44:;
    /* $8D44: 8D */ nes_instruction_boundary(0x8D44, 4); nes_write(0x079D, g_cpu.A);
label_8D47:;
    /* $8D47: BD */ nes_instruction_boundary(0x8D47, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D4A:;
    /* $8D4A: 8D */ nes_instruction_boundary(0x8D4A, 4); nes_write(0x0798, g_cpu.A);
label_8D4D:;
    /* $8D4D: BD */ nes_instruction_boundary(0x8D4D, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D50:;
    /* $8D50: 8D */ nes_instruction_boundary(0x8D50, 4); nes_write(0x0799, g_cpu.A);
label_8D53:;
    /* $8D53: BD */ nes_instruction_boundary(0x8D53, 4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 8D */ nes_instruction_boundary(0x8D56, 4); nes_write(0x079A, g_cpu.A);
label_8D59:;
    /* $8D59: BD */ nes_instruction_boundary(0x8D59, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D5C:;
    /* $8D5C: 8D */ nes_instruction_boundary(0x8D5C, 4); nes_write(0x079B, g_cpu.A);
label_8D5F:;
    /* $8D5F: BD */ nes_instruction_boundary(0x8D5F, 4); g_cpu.A = nes_read((0x0070 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D62:;
    /* $8D62: 8D */ nes_instruction_boundary(0x8D62, 4); nes_write(0x07A0, g_cpu.A);
label_8D65:;
    /* $8D65: BD */ nes_instruction_boundary(0x8D65, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D68:;
    /* $8D68: 8D */ nes_instruction_boundary(0x8D68, 4); nes_write(0x079E, g_cpu.A);
label_8D6B:;
    /* $8D6B: BD */ nes_instruction_boundary(0x8D6B, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D6E:;
    /* $8D6E: 8D */ nes_instruction_boundary(0x8D6E, 4); nes_write(0x079F, g_cpu.A);
label_8D71:;
    /* $8D71: BD */ nes_instruction_boundary(0x8D71, 4); g_cpu.A = nes_read((0x00A6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D74:;
    /* $8D74: 8D */ nes_instruction_boundary(0x8D74, 4); nes_write(0x07A3, g_cpu.A);
label_8D77:;
    /* $8D77: BD */ nes_instruction_boundary(0x8D77, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D7A:;
    /* $8D7A: 8D */ nes_instruction_boundary(0x8D7A, 4); nes_write(0x07A1, g_cpu.A);
label_8D7D:;
    /* $8D7D: BD */ nes_instruction_boundary(0x8D7D, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D80:;
    /* $8D80: 8D */ nes_instruction_boundary(0x8D80, 4); nes_write(0x07A2, g_cpu.A);
label_8D83:;
    /* $8D83: 60 */ nes_instruction_boundary(0x8D83, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D21_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D21_b17");
#endif
    func_8D21_b17_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8D80_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D80_b17");
#endif
    func_8D21_b17_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8D2D_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D2D_b17");
#endif
label_8D2D:;
    /* $8D2D: BC */ nes_instruction_boundary(0x8D2D, 4); g_cpu.Y = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8D30:;
    /* $8D30: B9 */ nes_instruction_boundary(0x8D30, 4); g_cpu.A = nes_read((0x6360 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D33:;
    /* $8D33: 8D */ nes_instruction_boundary(0x8D33, 4); nes_write(0x079C, g_cpu.A);
label_8D36:;
    /* $8D36: A9 */ nes_instruction_boundary(0x8D36, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_8D38:;
    /* $8D38: 99 */ nes_instruction_boundary(0x8D38, 5); nes_write((0x6360 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8D3B:;
    /* $8D3B: BD */ nes_instruction_boundary(0x8D3B, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3E:;
    /* $8D3E: 8D */ nes_instruction_boundary(0x8D3E, 4); nes_write(0x07A4, g_cpu.A);
label_8D41:;
    /* $8D41: BD */ nes_instruction_boundary(0x8D41, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D44:;
    /* $8D44: 8D */ nes_instruction_boundary(0x8D44, 4); nes_write(0x079D, g_cpu.A);
label_8D47:;
    /* $8D47: BD */ nes_instruction_boundary(0x8D47, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D4A:;
    /* $8D4A: 8D */ nes_instruction_boundary(0x8D4A, 4); nes_write(0x0798, g_cpu.A);
label_8D4D:;
    /* $8D4D: BD */ nes_instruction_boundary(0x8D4D, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D50:;
    /* $8D50: 8D */ nes_instruction_boundary(0x8D50, 4); nes_write(0x0799, g_cpu.A);
label_8D53:;
    /* $8D53: BD */ nes_instruction_boundary(0x8D53, 4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 8D */ nes_instruction_boundary(0x8D56, 4); nes_write(0x079A, g_cpu.A);
label_8D59:;
    /* $8D59: BD */ nes_instruction_boundary(0x8D59, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D5C:;
    /* $8D5C: 8D */ nes_instruction_boundary(0x8D5C, 4); nes_write(0x079B, g_cpu.A);
label_8D5F:;
    /* $8D5F: BD */ nes_instruction_boundary(0x8D5F, 4); g_cpu.A = nes_read((0x0070 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D62:;
    /* $8D62: 8D */ nes_instruction_boundary(0x8D62, 4); nes_write(0x07A0, g_cpu.A);
label_8D65:;
    /* $8D65: BD */ nes_instruction_boundary(0x8D65, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D68:;
    /* $8D68: 8D */ nes_instruction_boundary(0x8D68, 4); nes_write(0x079E, g_cpu.A);
label_8D6B:;
    /* $8D6B: BD */ nes_instruction_boundary(0x8D6B, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D6E:;
    /* $8D6E: 8D */ nes_instruction_boundary(0x8D6E, 4); nes_write(0x079F, g_cpu.A);
label_8D71:;
    /* $8D71: BD */ nes_instruction_boundary(0x8D71, 4); g_cpu.A = nes_read((0x00A6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D74:;
    /* $8D74: 8D */ nes_instruction_boundary(0x8D74, 4); nes_write(0x07A3, g_cpu.A);
label_8D77:;
    /* $8D77: BD */ nes_instruction_boundary(0x8D77, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D7A:;
    /* $8D7A: 8D */ nes_instruction_boundary(0x8D7A, 4); nes_write(0x07A1, g_cpu.A);
label_8D7D:;
    /* $8D7D: BD */ nes_instruction_boundary(0x8D7D, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D80:;
    /* $8D80: 8D */ nes_instruction_boundary(0x8D80, 4); nes_write(0x07A2, g_cpu.A);
label_8D83:;
    /* $8D83: 60 */ nes_instruction_boundary(0x8D83, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D3B_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D3B_b17");
#endif
label_8D3B:;
    /* $8D3B: BD */ nes_instruction_boundary(0x8D3B, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3E:;
    /* $8D3E: 8D */ nes_instruction_boundary(0x8D3E, 4); nes_write(0x07A4, g_cpu.A);
label_8D41:;
    /* $8D41: BD */ nes_instruction_boundary(0x8D41, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D44:;
    /* $8D44: 8D */ nes_instruction_boundary(0x8D44, 4); nes_write(0x079D, g_cpu.A);
label_8D47:;
    /* $8D47: BD */ nes_instruction_boundary(0x8D47, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D4A:;
    /* $8D4A: 8D */ nes_instruction_boundary(0x8D4A, 4); nes_write(0x0798, g_cpu.A);
label_8D4D:;
    /* $8D4D: BD */ nes_instruction_boundary(0x8D4D, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D50:;
    /* $8D50: 8D */ nes_instruction_boundary(0x8D50, 4); nes_write(0x0799, g_cpu.A);
label_8D53:;
    /* $8D53: BD */ nes_instruction_boundary(0x8D53, 4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 8D */ nes_instruction_boundary(0x8D56, 4); nes_write(0x079A, g_cpu.A);
label_8D59:;
    /* $8D59: BD */ nes_instruction_boundary(0x8D59, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D5C:;
    /* $8D5C: 8D */ nes_instruction_boundary(0x8D5C, 4); nes_write(0x079B, g_cpu.A);
label_8D5F:;
    /* $8D5F: BD */ nes_instruction_boundary(0x8D5F, 4); g_cpu.A = nes_read((0x0070 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D62:;
    /* $8D62: 8D */ nes_instruction_boundary(0x8D62, 4); nes_write(0x07A0, g_cpu.A);
label_8D65:;
    /* $8D65: BD */ nes_instruction_boundary(0x8D65, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D68:;
    /* $8D68: 8D */ nes_instruction_boundary(0x8D68, 4); nes_write(0x079E, g_cpu.A);
label_8D6B:;
    /* $8D6B: BD */ nes_instruction_boundary(0x8D6B, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D6E:;
    /* $8D6E: 8D */ nes_instruction_boundary(0x8D6E, 4); nes_write(0x079F, g_cpu.A);
label_8D71:;
    /* $8D71: BD */ nes_instruction_boundary(0x8D71, 4); g_cpu.A = nes_read((0x00A6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D74:;
    /* $8D74: 8D */ nes_instruction_boundary(0x8D74, 4); nes_write(0x07A3, g_cpu.A);
label_8D77:;
    /* $8D77: BD */ nes_instruction_boundary(0x8D77, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D7A:;
    /* $8D7A: 8D */ nes_instruction_boundary(0x8D7A, 4); nes_write(0x07A1, g_cpu.A);
label_8D7D:;
    /* $8D7D: BD */ nes_instruction_boundary(0x8D7D, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D80:;
    /* $8D80: 8D */ nes_instruction_boundary(0x8D80, 4); nes_write(0x07A2, g_cpu.A);
label_8D83:;
    /* $8D83: 60 */ nes_instruction_boundary(0x8D83, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D84_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D84_b17");
#endif
label_8D84:;
    /* $8D84: A6 */ nes_instruction_boundary(0x8D84, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D86:;
    /* $8D86: AD */ nes_instruction_boundary(0x8D86, 4); g_cpu.A = nes_read(0x07A4); FLAG_NZ(g_cpu.A);
label_8D89:;
    /* $8D89: 9D */ nes_instruction_boundary(0x8D89, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D8C:;
    /* $8D8C: A9 */ nes_instruction_boundary(0x8D8C, 2); g_cpu.A = 0x89; FLAG_NZ(g_cpu.A);
label_8D8E:;
    /* $8D8E: 9D */ nes_instruction_boundary(0x8D8E, 5); nes_write((0x6182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D91:;
    /* $8D91: A9 */ nes_instruction_boundary(0x8D91, 2); g_cpu.A = 0xDA; FLAG_NZ(g_cpu.A);
label_8D93:;
    /* $8D93: 9D */ nes_instruction_boundary(0x8D93, 5); nes_write((0x6194 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D96:;
    /* $8D96: AD */ nes_instruction_boundary(0x8D96, 4); g_cpu.A = nes_read(0x0798); FLAG_NZ(g_cpu.A);
label_8D99:;
    /* $8D99: 9D */ nes_instruction_boundary(0x8D99, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D9C:;
    /* $8D9C: AD */ nes_instruction_boundary(0x8D9C, 4); g_cpu.A = nes_read(0x0799); FLAG_NZ(g_cpu.A);
label_8D9F:;
    /* $8D9F: 9D */ nes_instruction_boundary(0x8D9F, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DA2:;
    /* $8DA2: AD */ nes_instruction_boundary(0x8DA2, 4); g_cpu.A = nes_read(0x079A); FLAG_NZ(g_cpu.A);
label_8DA5:;
    /* $8DA5: 9D */ nes_instruction_boundary(0x8DA5, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DA8:;
    /* $8DA8: AD */ nes_instruction_boundary(0x8DA8, 4); g_cpu.A = nes_read(0x079B); FLAG_NZ(g_cpu.A);
label_8DAB:;
    /* $8DAB: 9D */ nes_instruction_boundary(0x8DAB, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DAE:;
    /* $8DAE: AD */ nes_instruction_boundary(0x8DAE, 4); g_cpu.A = nes_read(0x07A0); FLAG_NZ(g_cpu.A);
label_8DB1:;
    /* $8DB1: 9D */ nes_instruction_boundary(0x8DB1, 5); nes_write((0x0070 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DB4:;
    /* $8DB4: AD */ nes_instruction_boundary(0x8DB4, 4); g_cpu.A = nes_read(0x079E); FLAG_NZ(g_cpu.A);
label_8DB7:;
    /* $8DB7: 9D */ nes_instruction_boundary(0x8DB7, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DBA:;
    /* $8DBA: AD */ nes_instruction_boundary(0x8DBA, 4); g_cpu.A = nes_read(0x079F); FLAG_NZ(g_cpu.A);
label_8DBD:;
    /* $8DBD: 9D */ nes_instruction_boundary(0x8DBD, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DC0:;
    /* $8DC0: AD */ nes_instruction_boundary(0x8DC0, 4); g_cpu.A = nes_read(0x07A3); FLAG_NZ(g_cpu.A);
label_8DC3:;
    /* $8DC3: 9D */ nes_instruction_boundary(0x8DC3, 5); nes_write((0x00A6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DC6:;
    /* $8DC6: AD */ nes_instruction_boundary(0x8DC6, 4); g_cpu.A = nes_read(0x07A1); FLAG_NZ(g_cpu.A);
label_8DC9:;
    /* $8DC9: 9D */ nes_instruction_boundary(0x8DC9, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DCC:;
    /* $8DCC: AD */ nes_instruction_boundary(0x8DCC, 4); g_cpu.A = nes_read(0x07A2); FLAG_NZ(g_cpu.A);
label_8DCF:;
    /* $8DCF: 9D */ nes_instruction_boundary(0x8DCF, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DD2:;
    /* $8DD2: BC */ nes_instruction_boundary(0x8DD2, 4); g_cpu.Y = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8DD5:;
    /* $8DD5: AD */ nes_instruction_boundary(0x8DD5, 4); g_cpu.A = nes_read(0x079C); FLAG_NZ(g_cpu.A);
label_8DD8:;
    /* $8DD8: 99 */ nes_instruction_boundary(0x8DD8, 5); nes_write((0x6360 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DDB:;
    /* $8DDB: 60 */ nes_instruction_boundary(0x8DDB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8DDC_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DDC_b17");
#endif
label_8DDC:;
    /* $8DDC: 88 */ nes_instruction_boundary(0x8DDC, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8DDD:;
    /* $8DDD: B9 */ nes_instruction_boundary(0x8DDD, 4); g_cpu.A = nes_read((0x8E14 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE0:;
    /* $8DE0: 48 */ nes_instruction_boundary(0x8DE0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE1:;
    /* $8DE1: A8 */ nes_instruction_boundary(0x8DE1, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DE2:;
    /* $8DE2: A6 */ nes_instruction_boundary(0x8DE2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8DE4:;
    /* $8DE4: A9 */ nes_instruction_boundary(0x8DE4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8DE6:;
    /* $8DE6: 9D */ nes_instruction_boundary(0x8DE6, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DE9:;
    /* $8DE9: 9D */ nes_instruction_boundary(0x8DE9, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DEC:;
    /* $8DEC: B9 */ nes_instruction_boundary(0x8DEC, 4); g_cpu.A = nes_read((0x8E0E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DEF:;
    /* $8DEF: 9D */ nes_instruction_boundary(0x8DEF, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8DF2:;
    /* $8DF2: B9 */ nes_instruction_boundary(0x8DF2, 4); g_cpu.A = nes_read((0x8E08 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DF5:;
    /* $8DF5: AC */ nes_instruction_boundary(0x8DF5, 4); g_cpu.Y = nes_read(0x079D); FLAG_NZ(g_cpu.Y);
label_8DF8:;
    /* $8DF8: 10 */ nes_instruction_boundary(0x8DF8, 2); if (!g_cpu.N) goto label_8E02;
label_8DFA:;
    /* $8DFA: 49 */ nes_instruction_boundary(0x8DFA, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_8DFC:;
    /* $8DFC: 85 */ nes_instruction_boundary(0x8DFC, 3); nes_write(0x00, g_cpu.A);
label_8DFE:;
    /* $8DFE: E6 */ nes_instruction_boundary(0x8DFE, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E00:;
    /* $8E00: A5 */ nes_instruction_boundary(0x8E00, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8E02:;
    /* $8E02: 9D */ nes_instruction_boundary(0x8E02, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8E05:;
    /* $8E05: 68 */ nes_instruction_boundary(0x8E05, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8E06:;
    /* $8E06: A8 */ nes_instruction_boundary(0x8E06, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8E07:;
    /* $8E07: 60 */ nes_instruction_boundary(0x8E07, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8F8B_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F8B_b17");
#endif
label_8F8B:;
    /* $8F8B: 85 */ nes_instruction_boundary(0x8F8B, 3); nes_write(0x10, g_cpu.A);
label_8F8D:;
    /* $8F8D: 98 */ nes_instruction_boundary(0x8F8D, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8F8E:;
    /* $8F8E: 48 */ nes_instruction_boundary(0x8F8E, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8F8F:;
    /* $8F8F: A5 */ nes_instruction_boundary(0x8F8F, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_8F91:;
    /* $8F91: 38 */ nes_instruction_boundary(0x8F91, 2); g_cpu.C = 1;
label_8F92:;
    /* $8F92: F1 */ nes_instruction_boundary(0x8F92, 5); { uint8_t m=nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F94:;
    /* $8F94: 20 */ nes_instruction_boundary(0x8F94, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F96); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F94, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F97:;
    /* $8F97: 85 */ nes_instruction_boundary(0x8F97, 3); nes_write(0x11, g_cpu.A);
label_8F99:;
    /* $8F99: 68 */ nes_instruction_boundary(0x8F99, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8F9A:;
    /* $8F9A: 85 */ nes_instruction_boundary(0x8F9A, 3); nes_write(0x10, g_cpu.A);
label_8F9C:;
    /* $8F9C: A0 */ nes_instruction_boundary(0x8F9C, 2); g_cpu.Y = 0xFF; FLAG_NZ(g_cpu.Y);
label_8F9E:;
    /* $8F9E: A9 */ nes_instruction_boundary(0x8F9E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8FA0:;
    /* $8FA0: C8 */ nes_instruction_boundary(0x8FA0, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8FA1:;
    /* $8FA1: C4 */ nes_instruction_boundary(0x8FA1, 3); { uint8_t m=nes_read(0x10); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8FA3:;
    /* $8FA3: F0 */ nes_instruction_boundary(0x8FA3, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x8FA0, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8FA0;
    }
label_8FA5:;
    /* $8FA5: 18 */ nes_instruction_boundary(0x8FA5, 2); g_cpu.C = 0;
label_8FA6:;
    /* $8FA6: 71 */ nes_instruction_boundary(0x8FA6, 5); { uint8_t m=nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FA8:;
    /* $8FA8: C5 */ nes_instruction_boundary(0x8FA8, 3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8FAA:;
    /* $8FAA: 90 */ nes_instruction_boundary(0x8FAA, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8FA0, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8FA0;
    }
label_8FAC:;
    /* $8FAC: A5 */ nes_instruction_boundary(0x8FAC, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_8FAE:;
    /* $8FAE: 60 */ nes_instruction_boundary(0x8FAE, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $9AAD: 90 */ nes_instruction_boundary(0x9AAD, 2); if (!g_cpu.C) goto label_9AC3;
label_9AAF:;
    /* $9AAF: C0 */ nes_instruction_boundary(0x9AAF, 2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_9AB1:;
    /* $9AB1: 30 */ nes_instruction_boundary(0x9AB1, 2); if (g_cpu.N) goto label_9AB7;
label_9AB3:;
    /* $9AB3: C0 */ nes_instruction_boundary(0x9AB3, 2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9AB5:;
    /* $9AB5: 10 */ nes_instruction_boundary(0x9AB5, 2); if (!g_cpu.N) goto label_9AC3;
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

void func_9137_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9137_b17");
#endif
label_9137:;
    /* $9137: 85 */ nes_instruction_boundary(0x9137, 3); nes_write(0x10, g_cpu.A);
label_9139:;
    /* $9139: 86 */ nes_instruction_boundary(0x9139, 3); nes_write(0x11, g_cpu.X);
label_913B:;
    /* $913B: 84 */ nes_instruction_boundary(0x913B, 3); nes_write(0x12, g_cpu.Y);
label_913D:;
    /* $913D: E6 */ nes_instruction_boundary(0x913D, 5); { uint16_t a=0x11; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_913F:;
    /* $913F: E6 */ nes_instruction_boundary(0x913F, 5); { uint16_t a=0x12; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9141:;
    /* $9141: A4 */ nes_instruction_boundary(0x9141, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_9143:;
    /* $9143: 20 */ nes_instruction_boundary(0x9143, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1145); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90C1, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9143, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9146:;
    /* $9146: A5 */ nes_instruction_boundary(0x9146, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_9148:;
    /* $9148: D0 */ nes_instruction_boundary(0x9148, 2); if (!g_cpu.Z) goto label_9162;
label_914A:;
    /* $914A: A5 */ nes_instruction_boundary(0x914A, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_914C:;
    /* $914C: C5 */ nes_instruction_boundary(0x914C, 3); { uint8_t m=nes_read(0x11); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_914E:;
    /* $914E: B0 */ nes_instruction_boundary(0x914E, 2); if (g_cpu.C) goto label_9162;
label_9150:;
    /* $9150: A4 */ nes_instruction_boundary(0x9150, 3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_9152:;
    /* $9152: 20 */ nes_instruction_boundary(0x9152, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1154); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90FD, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9152, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9155:;
    /* $9155: A5 */ nes_instruction_boundary(0x9155, 3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_9157:;
    /* $9157: D0 */ nes_instruction_boundary(0x9157, 2); if (!g_cpu.Z) goto label_9162;
label_9159:;
    /* $9159: A5 */ nes_instruction_boundary(0x9159, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_915B:;
    /* $915B: C5 */ nes_instruction_boundary(0x915B, 3); { uint8_t m=nes_read(0x12); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_915D:;
    /* $915D: B0 */ nes_instruction_boundary(0x915D, 2); if (g_cpu.C) goto label_9162;
label_915F:;
    /* $915F: A9 */ nes_instruction_boundary(0x915F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9161:;
    /* $9161: 60 */ nes_instruction_boundary(0x9161, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9162:;
    /* $9162: A9 */ nes_instruction_boundary(0x9162, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9164:;
    /* $9164: 60 */ nes_instruction_boundary(0x9164, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $9BBD: A0 */ nes_instruction_boundary(0x9BBD, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9BBF:;
    /* $9BBF: 20 */ nes_instruction_boundary(0x9BBF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BC1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C62, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BBF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BC2:;
    /* $9BC2: 20 */ nes_instruction_boundary(0x9BC2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BC4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F4E2(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BC2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BC5:;
    /* $9BC5: 85 */ nes_instruction_boundary(0x9BC5, 3); nes_write(0x0D, g_cpu.A);
label_9BC7:;
    /* $9BC7: B0 */ nes_instruction_boundary(0x9BC7, 2); if (g_cpu.C) goto label_9BD4;
label_9BC9:;
    /* $9BC9: AA */ nes_instruction_boundary(0x9BC9, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9BCA:;
    /* $9BCA: 98 */ nes_instruction_boundary(0x9BCA, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9BCB:;
    /* $9BCB: 10 */ nes_instruction_boundary(0x9BCB, 2); if (!g_cpu.N) goto label_9BD4;
label_9BCD:;
    /* $9BCD: E0 */ nes_instruction_boundary(0x9BCD, 2); { int r=g_cpu.X-0x02; g_cpu.C=(g_cpu.X>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9BCF:;
    /* $9BCF: 30 */ nes_instruction_boundary(0x9BCF, 2); if (g_cpu.N) goto label_9BD4;
label_9BD1:;
    /* $9BD1: 8A */ nes_instruction_boundary(0x9BD1, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9BD2:;
    /* $9BD2: 38 */ nes_instruction_boundary(0x9BD2, 2); g_cpu.C = 1;
label_9BD3:;
    /* $9BD3: 60 */ nes_instruction_boundary(0x9BD3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9BD4:;
    /* $9BD4: 18 */ nes_instruction_boundary(0x9BD4, 2); g_cpu.C = 0;
label_9BD5:;
    /* $9BD5: 60 */ nes_instruction_boundary(0x9BD5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $99D5: 20 */ nes_instruction_boundary(0x99D5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19D7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C6C, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x99D5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_99D8:;
    /* $99D8: 4C */ nes_instruction_boundary(0x99D8, 3); nes_cpu_instruction_boundary(0x9A0A, 2); call_by_address_tail(0x9A0A, 17); return;
}

void func_9A26_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A26_b17");
#endif
label_9A26:;
    /* $9A26: 18 */ nes_instruction_boundary(0x9A26, 2); g_cpu.C = 0;
label_9A27:;
    /* $9A27: A5 */ nes_instruction_boundary(0x9A27, 3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_9A29:;
    /* $9A29: F0 */ nes_instruction_boundary(0x9A29, 2); if (g_cpu.Z) goto label_9A2C;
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

void func_9A0A_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A0A_b17");
#endif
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
    /* $9A13: F0 */ nes_instruction_boundary(0x9A13, 2); if (g_cpu.Z) goto label_9A19;
label_9A15:;
    /* $9A15: E0 */ nes_instruction_boundary(0x9A15, 2); { int r=g_cpu.X-0x07; g_cpu.C=(g_cpu.X>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9A17:;
    /* $9A17: D0 */ nes_instruction_boundary(0x9A17, 2); if (!g_cpu.Z) goto label_9A1D;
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
    /* $9A20: F0 */ nes_instruction_boundary(0x9A20, 2); if (g_cpu.Z) goto label_9A23;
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
}

void func_9A07_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A07_b17");
#endif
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
    /* $9A13: F0 */ nes_instruction_boundary(0x9A13, 2); if (g_cpu.Z) goto label_9A19;
label_9A15:;
    /* $9A15: E0 */ nes_instruction_boundary(0x9A15, 2); { int r=g_cpu.X-0x07; g_cpu.C=(g_cpu.X>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9A17:;
    /* $9A17: D0 */ nes_instruction_boundary(0x9A17, 2); if (!g_cpu.Z) goto label_9A1D;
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
    /* $9A20: F0 */ nes_instruction_boundary(0x9A20, 2); if (g_cpu.Z) goto label_9A23;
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
}

void func_97DC_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97DC_b17");
#endif
label_97DC:;
    /* $97DC: A9 */ nes_instruction_boundary(0x97DC, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_97DE:;
    /* $97DE: 85 */ nes_instruction_boundary(0x97DE, 3); nes_write(0x0B, g_cpu.A);
label_97E0:;
    /* $97E0: 85 */ nes_instruction_boundary(0x97E0, 3); nes_write(0x0A, g_cpu.A);
label_97E2:;
    /* $97E2: 86 */ nes_instruction_boundary(0x97E2, 3); nes_write(0x09, g_cpu.X);
label_97E4:;
    /* $97E4: A9 */ nes_instruction_boundary(0x97E4, 2); g_cpu.A = 0x98; FLAG_NZ(g_cpu.A);
label_97E6:;
    /* $97E6: 48 */ nes_instruction_boundary(0x97E6, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97E7:;
    /* $97E7: A9 */ nes_instruction_boundary(0x97E7, 2); g_cpu.A = 0xD8; FLAG_NZ(g_cpu.A);
label_97E9:;
    /* $97E9: 48 */ nes_instruction_boundary(0x97E9, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_97EA:;
    /* $97EA: 20 */ nes_instruction_boundary(0x97EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CB0, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x97EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_97ED:;
    /* $97ED: 8A */ nes_instruction_boundary(0x97ED, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_97EE:;
    /* $97EE: F0 */ nes_instruction_boundary(0x97EE, 2); if (g_cpu.Z) goto label_9800;
label_97F0:;
    /* $97F0: AE */ nes_instruction_boundary(0x97F0, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_97F3:;
    /* $97F3: BD */ nes_instruction_boundary(0x97F3, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97F6:;
    /* $97F6: 30 */ nes_instruction_boundary(0x97F6, 2); if (g_cpu.N) goto label_9808;
label_97F8:;
    /* $97F8: 1D */ nes_instruction_boundary(0x97F8, 4); g_cpu.A |= nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97FB:;
    /* $97FB: D0 */ nes_instruction_boundary(0x97FB, 2); if (!g_cpu.Z) goto label_985E;
label_97FD:;
    /* $97FD: 4C */ nes_instruction_boundary(0x97FD, 3); nes_cpu_instruction_boundary(0x98BB, 2); if (nes_dispatch_indirect_continuation(0x98BB, 17, 0x98D8)) goto label_98D9; return;
label_9800:;
    /* $9800: AE */ nes_instruction_boundary(0x9800, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_9803:;
    /* $9803: BD */ nes_instruction_boundary(0x9803, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9806:;
    /* $9806: 10 */ nes_instruction_boundary(0x9806, 2); if (!g_cpu.N) goto label_985E;
label_9808:;
    /* $9808: A9 */ nes_instruction_boundary(0x9808, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_980A:;
    /* $980A: 9D */ nes_instruction_boundary(0x980A, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_980D:;
    /* $980D: A0 */ nes_instruction_boundary(0x980D, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_980F:;
    /* $980F: 20 */ nes_instruction_boundary(0x980F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1811); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x980F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9812:;
    /* $9812: 20 */ nes_instruction_boundary(0x9812, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1814); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9AFF, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9812, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9815:;
    /* $9815: 90 */ nes_instruction_boundary(0x9815, 2); if (!g_cpu.C) goto label_9831;
label_9817:;
    /* $9817: 20 */ nes_instruction_boundary(0x9817, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1819); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C0E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9817, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_981A:;
    /* $981A: E6 */ nes_instruction_boundary(0x981A, 5); { uint16_t a=0x0B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_981C:;
    /* $981C: A9 */ nes_instruction_boundary(0x981C, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_981E:;
    /* $981E: A4 */ nes_instruction_boundary(0x981E, 3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_9820:;
    /* $9820: C0 */ nes_instruction_boundary(0x9820, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9822:;
    /* $9822: F0 */ nes_instruction_boundary(0x9822, 2); if (g_cpu.Z) goto label_982C;
label_9824:;
    /* $9824: A9 */ nes_instruction_boundary(0x9824, 2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_9826:;
    /* $9826: C0 */ nes_instruction_boundary(0x9826, 2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9828:;
    /* $9828: F0 */ nes_instruction_boundary(0x9828, 2); if (g_cpu.Z) goto label_982C;
label_982A:;
    /* $982A: A9 */ nes_instruction_boundary(0x982A, 2); g_cpu.A = 0x1D; FLAG_NZ(g_cpu.A);
label_982C:;
    /* $982C: 18 */ nes_instruction_boundary(0x982C, 2); g_cpu.C = 0;
label_982D:;
    /* $982D: 65 */ nes_instruction_boundary(0x982D, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_982F:;
    /* $982F: 85 */ nes_instruction_boundary(0x982F, 3); nes_write(0x0A, g_cpu.A);
label_9831:;
    /* $9831: A0 */ nes_instruction_boundary(0x9831, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_9833:;
    /* $9833: AE */ nes_instruction_boundary(0x9833, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_9836:;
    /* $9836: BD */ nes_instruction_boundary(0x9836, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9839:;
    /* $9839: 30 */ nes_instruction_boundary(0x9839, 2); if (g_cpu.N) goto label_9842;
label_983B:;
    /* $983B: 1D */ nes_instruction_boundary(0x983B, 4); g_cpu.A |= nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_983E:;
    /* $983E: D0 */ nes_instruction_boundary(0x983E, 2); if (!g_cpu.Z) goto label_9841;
label_9840:;
    /* $9840: 88 */ nes_instruction_boundary(0x9840, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9841:;
    /* $9841: 88 */ nes_instruction_boundary(0x9841, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9842:;
    /* $9842: 98 */ nes_instruction_boundary(0x9842, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9843:;
    /* $9843: C9 */ nes_instruction_boundary(0x9843, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_9845:;
    /* $9845: B0 */ nes_instruction_boundary(0x9845, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x9845, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9845;
    }
label_9847:;
    /* $9847: 0A */ nes_instruction_boundary(0x9847, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9848:;
    /* $9848: A8 */ nes_instruction_boundary(0x9848, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9849:;
    /* $9849: B9 */ nes_instruction_boundary(0x9849, 4); g_cpu.A = nes_read((0x9858 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_984C:;
    /* $984C: 8D */ nes_instruction_boundary(0x984C, 4); nes_write(0x6038, g_cpu.A);
label_984F:;
    /* $984F: B9 */ nes_instruction_boundary(0x984F, 4); g_cpu.A = nes_read((0x9859 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9852:;
    /* $9852: 8D */ nes_instruction_boundary(0x9852, 4); nes_write(0x6039, g_cpu.A);
label_9855:;
    /* $9855: 6C */ nes_instruction_boundary(0x9855, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); if (nes_dispatch_indirect_continuation(_jt, 17, 0x98D8)) goto label_98D9; return; }
label_985E:;
    /* $985E: A0 */ nes_instruction_boundary(0x985E, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_9860:;
    /* $9860: 20 */ nes_instruction_boundary(0x9860, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1862); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C44, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9860, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9863:;
    /* $9863: 20 */ nes_instruction_boundary(0x9863, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1865); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9B56, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9863, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9866:;
    /* $9866: 90 */ nes_instruction_boundary(0x9866, 2); if (!g_cpu.C) goto label_988E;
label_9868:;
    /* $9868: 20 */ nes_instruction_boundary(0x9868, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x186A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C0E, 17)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9868, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_986B:;
    /* $986B: E6 */ nes_instruction_boundary(0x986B, 5); { uint16_t a=0x0B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_986D:;
    /* $986D: A9 */ nes_instruction_boundary(0x986D, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_986F:;
    /* $986F: A4 */ nes_instruction_boundary(0x986F, 3); g_cpu.Y = nes_read(0x0C); FLAG_NZ(g_cpu.Y);
label_9871:;
    /* $9871: C0 */ nes_instruction_boundary(0x9871, 2); { int r=g_cpu.Y-0x02; g_cpu.C=(g_cpu.Y>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9873:;
    /* $9873: F0 */ nes_instruction_boundary(0x9873, 2); if (g_cpu.Z) goto label_9889;
label_9875:;
    /* $9875: A9 */ nes_instruction_boundary(0x9875, 2); g_cpu.A = 0x0D; FLAG_NZ(g_cpu.A);
label_9877:;
    /* $9877: C0 */ nes_instruction_boundary(0x9877, 2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_9879:;
    /* $9879: F0 */ nes_instruction_boundary(0x9879, 2); if (g_cpu.Z) goto label_9889;
label_987B:;
    /* $987B: A9 */ nes_instruction_boundary(0x987B, 2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_987D:;
    /* $987D: C0 */ nes_instruction_boundary(0x987D, 2); { int r=g_cpu.Y-0x04; g_cpu.C=(g_cpu.Y>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_987F:;
    /* $987F: F0 */ nes_instruction_boundary(0x987F, 2); if (g_cpu.Z) goto label_9889;
label_9881:;
    /* $9881: A9 */ nes_instruction_boundary(0x9881, 2); g_cpu.A = 0x11; FLAG_NZ(g_cpu.A);
label_9883:;
    /* $9883: C0 */ nes_instruction_boundary(0x9883, 2); { int r=g_cpu.Y-0x05; g_cpu.C=(g_cpu.Y>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_9885:;
    /* $9885: F0 */ nes_instruction_boundary(0x9885, 2); if (g_cpu.Z) goto label_9889;
label_9887:;
    /* $9887: A9 */ nes_instruction_boundary(0x9887, 2); g_cpu.A = 0x0F; FLAG_NZ(g_cpu.A);
label_9889:;
    /* $9889: 18 */ nes_instruction_boundary(0x9889, 2); g_cpu.C = 0;
label_988A:;
    /* $988A: 65 */ nes_instruction_boundary(0x988A, 3); { uint8_t m=nes_read(0x0A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_988C:;
    /* $988C: 85 */ nes_instruction_boundary(0x988C, 3); nes_write(0x0A, g_cpu.A);
label_988E:;
    /* $988E: A0 */ nes_instruction_boundary(0x988E, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_9890:;
    /* $9890: AE */ nes_instruction_boundary(0x9890, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_9893:;
    /* $9893: BD */ nes_instruction_boundary(0x9893, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9896:;
    /* $9896: 30 */ nes_instruction_boundary(0x9896, 2); if (g_cpu.N) goto label_989F;
label_9898:;
    /* $9898: 1D */ nes_instruction_boundary(0x9898, 4); g_cpu.A |= nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_989B:;
    /* $989B: D0 */ nes_instruction_boundary(0x989B, 2); if (!g_cpu.Z) goto label_989E;
label_989D:;
    /* $989D: 88 */ nes_instruction_boundary(0x989D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_989E:;
    /* $989E: 88 */ nes_instruction_boundary(0x989E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_989F:;
    /* $989F: 98 */ nes_instruction_boundary(0x989F, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_98A0:;
    /* $98A0: C9 */ nes_instruction_boundary(0x98A0, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_98A2:;
    /* $98A2: B0 */ nes_instruction_boundary(0x98A2, 2); if (g_cpu.C) {
    nes_instruction_boundary(0x98A2, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_98A2;
    }
label_98A4:;
    /* $98A4: 0A */ nes_instruction_boundary(0x98A4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_98A5:;
    /* $98A5: A8 */ nes_instruction_boundary(0x98A5, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_98A6:;
    /* $98A6: B9 */ nes_instruction_boundary(0x98A6, 4); g_cpu.A = nes_read((0x98B5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98A9:;
    /* $98A9: 8D */ nes_instruction_boundary(0x98A9, 4); nes_write(0x6038, g_cpu.A);
label_98AC:;
    /* $98AC: B9 */ nes_instruction_boundary(0x98AC, 4); g_cpu.A = nes_read((0x98B6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98AF:;
    /* $98AF: 8D */ nes_instruction_boundary(0x98AF, 4); nes_write(0x6039, g_cpu.A);
label_98B2:;
    /* $98B2: 6C */ nes_instruction_boundary(0x98B2, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); if (nes_dispatch_indirect_continuation(_jt, 17, 0x98D8)) goto label_98D9; return; }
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

void func_9951_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9951_b17");
#endif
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
}

void func_9741_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9741_b17");
#endif
label_9741:;
    /* $9741: B1 */ nes_instruction_boundary(0x9741, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9743:;
    /* $9743: 8D */ nes_instruction_boundary(0x9743, 4); nes_write(0x6038, g_cpu.A);
label_9746:;
    /* $9746: C8 */ nes_instruction_boundary(0x9746, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9747:;
    /* $9747: B1 */ nes_instruction_boundary(0x9747, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9749:;
    /* $9749: 8D */ nes_instruction_boundary(0x9749, 4); nes_write(0x6039, g_cpu.A);
label_974C:;
    /* $974C: 6C */ nes_instruction_boundary(0x974C, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_96D3_b17(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96D3_b17");
#endif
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
    /* $96DC: 10 */ nes_instruction_boundary(0x96DC, 2); if (!g_cpu.N) goto label_9737;
label_96DE:;
    /* $96DE: C9 */ nes_instruction_boundary(0x96DE, 2); { int r=g_cpu.A-0xC0; g_cpu.C=(g_cpu.A>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_96E0:;
    /* $96E0: B0 */ nes_instruction_boundary(0x96E0, 2); if (g_cpu.C) goto label_9728;
label_96E2:;
    /* $96E2: 4A */ nes_instruction_boundary(0x96E2, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_96E3:;
    /* $96E3: B0 */ nes_instruction_boundary(0x96E3, 2); if (g_cpu.C) goto label_971F;
label_96E5:;
    /* $96E5: 4A */ nes_instruction_boundary(0x96E5, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_96E6:;
    /* $96E6: B0 */ nes_instruction_boundary(0x96E6, 2); if (g_cpu.C) goto label_9711;
label_96E8:;
    /* $96E8: 4A */ nes_instruction_boundary(0x96E8, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_96E9:;
    /* $96E9: B0 */ nes_instruction_boundary(0x96E9, 2); if (g_cpu.C) goto label_96FE;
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
    /* $971C: 4C */ nes_instruction_boundary(0x971C, 3); nes_instruction_boundary(0x96D3, 2);
    goto label_96D3;
label_971F:;
    /* $971F: C8 */ nes_instruction_boundary(0x971F, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9720:;
    /* $9720: B1 */ nes_instruction_boundary(0x9720, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9722:;
    /* $9722: 9D */ nes_instruction_boundary(0x9722, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9725:;
    /* $9725: 4C */ nes_instruction_boundary(0x9725, 3); nes_instruction_boundary(0x96D3, 2);
    goto label_96D3;
label_9728:;
    /* $9728: 29 */ nes_instruction_boundary(0x9728, 2); g_cpu.A &= 0x3F; FLAG_NZ(g_cpu.A);
label_972A:;
    /* $972A: 9D */ nes_instruction_boundary(0x972A, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_972D:;
    /* $972D: BD */ nes_instruction_boundary(0x972D, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9730:;
    /* $9730: 10 */ nes_instruction_boundary(0x9730, 2); if (!g_cpu.N) goto label_973A;
label_9732:;
    /* $9732: FE */ nes_instruction_boundary(0x9732, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9735:;
    /* $9735: 10 */ nes_instruction_boundary(0x9735, 2); if (!g_cpu.N) goto label_973A;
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
label_9741:; return;
label_9743:; return;
label_9746:; return;
label_9747:; return;
label_9749:; return;
label_974C:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9758:; return;
label_975A:; return;
label_975B:; return;
label_975E:; return;
label_9761:; return;
label_9763:; return;
label_9765:; return;
label_9767:; return;
label_9769:; return;
label_976B:; return;
label_976D:; return;
label_9770:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9778:; return;
label_9779:; return;
label_977C:; return;
label_977F:; return;
label_9782:; return;
label_9785:; return;
label_978E:; return;
label_9791:; return;
label_9793:; return;
label_9794:; return;
label_9795:; return;
label_9798:; return;
label_979A:; return;
label_979C:; return;
label_979E:; return;
label_97A0:; return;
label_97A1:; return;
label_97A3:; return;
label_97A4:; return;
label_97A7:; return;
label_97AA:; return;
label_97AC:; return;
label_97AF:; return;
label_97B2:; return;
label_97B4:; return;
label_97B6:; return;
label_97B7:; return;
label_97B8:; return;
label_97BB:; return;
label_97BE:; return;
label_97C1:; return;
label_97C4:; return;
label_97CD:; return;
label_97CF:; return;
label_97D0:; return;
label_97D1:; return;
label_97D3:; return;
label_97D5:; return;
label_97D8:; return;
label_97DA:; return;
label_97DC:; return;
label_97DE:; return;
label_97E0:; return;
label_97E2:; return;
label_97E4:; return;
label_97E6:; return;
label_97E7:; return;
label_97E9:; return;
label_97EA:; return;
label_97ED:; return;
label_97EE:; return;
label_97F0:; return;
label_97F3:; return;
label_97F6:; return;
label_97F8:; return;
label_97FB:; return;
label_97FD:; return;
label_9800:; return;
label_9803:; return;
label_9806:; return;
label_9808:; return;
label_980A:; return;
label_980D:; return;
label_980F:; return;
label_9812:; return;
label_9815:; return;
label_9817:; return;
label_981A:; return;
label_981C:; return;
label_981E:; return;
label_9820:; return;
label_9822:; return;
label_9824:; return;
label_9826:; return;
label_9828:; return;
label_982A:; return;
label_982C:; return;
label_982D:; return;
label_982F:; return;
label_9831:; return;
label_9833:; return;
label_9836:; return;
label_9839:; return;
label_983B:; return;
label_983E:; return;
label_9840:; return;
label_9841:; return;
label_9842:; return;
label_9843:; return;
label_9845:; return;
label_9847:; return;
label_9848:; return;
label_9849:; return;
label_984C:; return;
label_984F:; return;
label_9852:; return;
label_9855:; return;
label_985E:; return;
label_9860:; return;
label_9863:; return;
label_9866:; return;
label_9868:; return;
label_986B:; return;
label_986D:; return;
label_986F:; return;
label_9871:; return;
label_9873:; return;
label_9875:; return;
label_9877:; return;
label_9879:; return;
label_987B:; return;
label_987D:; return;
label_987F:; return;
label_9881:; return;
label_9883:; return;
label_9885:; return;
label_9887:; return;
label_9889:; return;
label_988A:; return;
label_988C:; return;
label_988E:; return;
label_9890:; return;
label_9893:; return;
label_9896:; return;
label_9898:; return;
label_989B:; return;
label_989D:; return;
label_989E:; return;
label_989F:; return;
label_98A0:; return;
label_98A2:; return;
label_98A4:; return;
label_98A5:; return;
label_98A6:; return;
label_98A9:; return;
label_98AC:; return;
label_98AF:; return;
label_98B2:; return;
label_98D9:; return;
label_98DA:; return;
label_98DB:; return;
label_98DD:; return;
label_98E0:; return;
label_98E2:; return;
label_98E3:; return;
label_98E4:; return;
label_98E5:; return;
label_98E8:; return;
label_98EA:; return;
label_98EB:; return;
label_98EE:; return;
label_98F0:; return;
label_98F2:; return;
label_98F4:; return;
label_98F6:; return;
label_98F8:; return;
label_98FB:; return;
label_98FE:; return;
label_98FF:; return;
label_9901:; return;
label_9903:; return;
label_9904:; return;
label_9905:; return;
label_9907:; return;
label_990A:; return;
label_990D:; return;
label_990F:; return;
label_9911:; return;
label_9913:; return;
label_9914:; return;
label_9917:; return;
label_991A:; return;
label_991C:; return;
label_991E:; return;
label_991F:; return;
label_9920:; return;
label_9921:; return;
label_9923:; return;
label_9924:; return;
label_9925:; return;
label_9927:; return;
label_992A:; return;
label_992C:; return;
label_992E:; return;
label_9931:; return;
label_9933:; return;
label_9936:; return;
label_9939:; return;
label_993B:; return;
label_993D:; return;
label_9940:; return;
label_9942:; return;
label_9944:; return;
label_9947:; return;
label_9949:; return;
label_994C:; return;
label_994F:; return;
label_9951:; return;
label_9954:; return;
label_9995:; return;
label_9997:; return;
label_9999:; return;
label_999B:; return;
label_999D:; return;
label_999E:; return;
label_999F:; return;
label_99A1:; return;
label_99A3:; return;
label_99A5:; return;
label_99A6:; return;
label_99A7:; return;
label_99A8:; return;
label_99A9:; return;
label_99AB:; return;
label_99AE:; return;
label_99B0:; return;
label_99B2:; return;
label_99B5:; return;
label_99B7:; return;
label_99BA:; return;
label_99BD:; return;
label_99BF:; return;
label_99C1:; return;
label_99C4:; return;
label_99C6:; return;
label_99C8:; return;
label_99CB:; return;
label_99CD:; return;
label_99D0:; return;
label_99D3:; return;
label_99D5:; return;
label_99D8:; return;
label_9A26:; return;
label_9A27:; return;
label_9A29:; return;
label_9A2B:; return;
label_9A2C:; return;
label_9A2E:; return;
label_9A2F:; return;
label_9A31:; return;
label_9A32:; return;
label_9A33:; return;
label_9A35:; return;
label_9A38:; return;
label_9A3B:; return;
label_9A3D:; return;
label_9A3F:; return;
label_9A42:; return;
label_9A45:; return;
label_9A47:; return;
label_9A4A:; return;
label_9A4D:; return;
label_9A4F:; return;
label_9A51:; return;
label_9A53:; return;
label_9A55:; return;
label_9A56:; return;
label_9A57:; return;
label_9A58:; return;
label_9A59:; return;
label_9A5B:; return;
label_9A5C:; return;
label_9A5D:; return;
label_9A5F:; return;
label_9A62:; return;
label_9A65:; return;
label_9A67:; return;
label_9A69:; return;
label_9A6C:; return;
label_9A6F:; return;
label_9A71:; return;
label_9A74:; return;
label_9A77:; return;
label_9A79:; return;
label_9A7B:; return;
label_9A7D:; return;
label_9A7F:; return;
label_9A80:; return;
label_9A81:; return;
label_9A82:; return;
label_9A83:; return;
label_9A85:; return;
label_9A86:; return;
label_9A87:; return;
label_9A89:; return;
label_9A8A:; return;
label_9A8B:; return;
label_9A8E:; return;
label_9A91:; return;
label_9A92:; return;
label_9A94:; return;
label_9A96:; return;
label_9A99:; return;
label_9A9B:; return;
label_9A9C:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA2:; return;
label_9AA3:; return;
label_9AA4:; return;
label_9AA7:; return;
label_9AAA:; return;
label_9AAB:; return;
label_9AAD:; return;
label_9AAF:; return;
label_9AB1:; return;
label_9AB3:; return;
label_9AB5:; return;
label_9AB7:; return;
label_9ABA:; return;
label_9ABC:; return;
label_9ABD:; return;
label_9ABF:; return;
label_9AC1:; return;
label_9AC3:; return;
label_9AC4:; return;
label_9AC5:; return;
label_9AC8:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD0:; return;
label_9AD3:; return;
label_9AD5:; return;
label_9AD6:; return;
label_9AD8:; return;
label_9ADA:; return;
label_9ADC:; return;
label_9ADD:; return;
label_9ADE:; return;
label_9AE1:; return;
label_9AE4:; return;
label_9AE5:; return;
label_9AE7:; return;
label_9AE9:; return;
label_9AEB:; return;
label_9AED:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF4:; return;
label_9AF6:; return;
label_9AF7:; return;
label_9AF9:; return;
label_9AFB:; return;
label_9AFD:; return;
label_9AFE:; return;
label_9AFF:; return;
label_9B01:; return;
label_9B03:; return;
label_9B06:; return;
label_9B09:; return;
label_9B0B:; return;
label_9B0D:; return;
label_9B0E:; return;
label_9B0F:; return;
label_9B11:; return;
label_9B13:; return;
label_9B15:; return;
label_9B17:; return;
label_9B18:; return;
label_9B19:; return;
label_9B1A:; return;
label_9B1B:; return;
label_9B1D:; return;
label_9B20:; return;
label_9B23:; return;
label_9B25:; return;
label_9B27:; return;
label_9B29:; return;
label_9B2B:; return;
label_9B2C:; return;
label_9B2D:; return;
label_9B30:; return;
label_9B33:; return;
label_9B36:; return;
label_9B39:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B40:; return;
label_9B41:; return;
label_9B44:; return;
label_9B45:; return;
label_9B48:; return;
label_9B49:; return;
label_9B4C:; return;
label_9B4E:; return;
label_9B50:; return;
label_9B52:; return;
label_9B53:; return;
label_9B54:; return;
label_9B55:; return;
label_9B56:; return;
label_9B58:; return;
label_9B5B:; return;
label_9B5E:; return;
label_9B60:; return;
label_9B62:; return;
label_9B64:; return;
label_9B67:; return;
label_9B69:; return;
label_9B6B:; return;
label_9B6D:; return;
label_9B6F:; return;
label_9B71:; return;
label_9B73:; return;
label_9B76:; return;
label_9B77:; return;
label_9B78:; return;
label_9B7B:; return;
label_9B7D:; return;
label_9B80:; return;
label_9B82:; return;
label_9B85:; return;
label_9B87:; return;
label_9B89:; return;
label_9B8A:; return;
label_9B8B:; return;
label_9B8D:; return;
label_9B90:; return;
label_9B93:; return;
label_9B95:; return;
label_9B97:; return;
label_9B98:; return;
label_9B99:; return;
label_9B9B:; return;
label_9B9D:; return;
label_9B9F:; return;
label_9BA0:; return;
label_9BA1:; return;
label_9BA2:; return;
label_9BA3:; return;
label_9BA4:; return;
label_9BA6:; return;
label_9BA9:; return;
label_9BAC:; return;
label_9BAE:; return;
label_9BB0:; return;
label_9BB1:; return;
label_9BB2:; return;
label_9BB4:; return;
label_9BB6:; return;
label_9BB8:; return;
label_9BB9:; return;
label_9BBA:; return;
label_9BBB:; return;
label_9BBC:; return;
label_9BBD:; return;
label_9BBF:; return;
label_9BC2:; return;
label_9BC5:; return;
label_9BC7:; return;
label_9BC9:; return;
label_9BCA:; return;
label_9BCB:; return;
label_9BCD:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BD2:; return;
label_9BD3:; return;
label_9BD4:; return;
label_9BD5:; return;
label_9BD6:; return;
label_9BD8:; return;
label_9BDB:; return;
label_9BDE:; return;
label_9BE0:; return;
label_9BE2:; return;
label_9BE3:; return;
label_9BE4:; return;
label_9BE6:; return;
label_9BE8:; return;
label_9BEA:; return;
label_9BEC:; return;
label_9BED:; return;
label_9BEE:; return;
label_9BEF:; return;
label_9BF0:; return;
label_9BF1:; return;
label_9BF4:; return;
label_9BF7:; return;
label_9BF8:; return;
label_9BFB:; return;
label_9BFE:; return;
label_9C01:; return;
label_9C04:; return;
label_9C07:; return;
label_9C0A:; return;
label_9C0D:; return;
label_9C0E:; return;
label_9C11:; return;
label_9C14:; return;
label_9C15:; return;
label_9C18:; return;
label_9C1B:; return;
label_9C1E:; return;
label_9C21:; return;
label_9C24:; return;
label_9C27:; return;
label_9C2A:; return;
label_9C2B:; return;
label_9C2D:; return;
label_9C30:; return;
label_9C33:; return;
label_9C35:; return;
label_9C36:; return;
label_9C37:; return;
label_9C38:; return;
label_9C3A:; return;
label_9C3D:; return;
label_9C3F:; return;
label_9C40:; return;
label_9C41:; return;
label_9C42:; return;
label_9C44:; return;
label_9C47:; return;
label_9C48:; return;
label_9C4A:; return;
label_9C4C:; return;
label_9C4E:; return;
label_9C50:; return;
label_9C52:; return;
label_9C53:; return;
label_9C54:; return;
label_9C55:; return;
label_9C56:; return;
label_9C58:; return;
label_9C5A:; return;
label_9C5D:; return;
label_9C5F:; return;
label_9C61:; return;
label_9C63:; return;
label_9C66:; return;
label_9C68:; return;
label_9C69:; return;
label_9C6C:; return;
label_9C6E:; return;
label_9C70:; return;
label_9C72:; return;
label_9C74:; return;
label_9C76:; return;
label_9C78:; return;
label_9C7A:; return;
label_9C7C:; return;
label_9C7E:; return;
label_9C80:; return;
label_9C82:; return;
label_9C84:; return;
label_9C86:; return;
label_9C88:; return;
label_9C89:; return;
label_9C8B:; return;
label_9C8D:; return;
label_9C8E:; return;
label_9C90:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C98:; return;
label_9C9A:; return;
label_9C9C:; return;
label_9C9E:; return;
label_9CA0:; return;
label_9CA2:; return;
label_9CA4:; return;
label_9CA6:; return;
label_9CA8:; return;
label_9CAA:; return;
label_9CAB:; return;
label_9CAD:; return;
label_9CAF:; return;
label_9CB0:; return;
label_9CB3:; return;
label_9CB5:; return;
label_9CB8:; return;
label_9CBA:; return;
label_9CBB:; return;
label_9CBD:; return;
label_9CBF:; return;
label_9CC2:; return;
label_9CC5:; return;
label_9CC8:; return;
label_9CCA:; return;
label_9CCD:; return;
label_9CD0:; return;
label_9CD3:; return;
label_9CD6:; return;
label_9CD9:; return;
label_9CDB:; return;
label_9CDE:; return;
label_9CDF:; return;
label_9CE2:; return;
label_9CE3:; return;
label_9CE6:; return;
label_9CE7:; return;
label_9CE8:; return;
label_9CEA:; return;
label_9CED:; return;
label_9CEF:; return;
label_9CF2:; return;
label_9CF4:; return;
label_9CF5:; return;
label_9CF8:; return;
label_9CFA:; return;
label_9CFC:; return;
label_9CFE:; return;
label_9D00:; return;
label_9D02:; return;
label_9D04:; return;
label_9D06:; return;
label_9D08:; return;
label_9D09:; return;
label_9D0C:; return;
label_9D0E:; return;
label_9D10:; return;
label_9D12:; return;
label_9D13:; return;
label_9D14:; return;
label_9D15:; return;
label_9D16:; return;
label_9D17:; return;
label_9D18:; return;
label_9D19:; return;
label_9D1A:; return;
label_9D1B:; return;
label_9D1C:; return;
label_9D1E:; return;
label_9D21:; return;
label_9D23:; return;
label_9D26:; return;
label_9D29:; return;
label_9D2B:; return;
label_9D2C:; return;
label_9D2D:; return;
label_9D2E:; return;
label_9D2F:; return;
label_9D30:; return;
label_9D31:; return;
label_9D32:; return;
label_9D33:; return;
label_9D34:; return;
label_9D37:; return;
label_9D39:; return;
label_9D3B:; return;
label_9D3D:; return;
label_9D3F:; return;
label_9D40:; return;
label_9D43:; return;
label_9D45:; return;
label_9D48:; return;
label_9D4B:; return;
label_9D4D:; return;
label_9D4E:; return;
label_9D4F:; return;
label_9D50:; return;
label_9D53:; return;
label_9D55:; return;
label_9D58:; return;
label_9D5B:; return;
label_9D5E:; return;
label_9D61:; return;
label_9D62:; return;
label_9D63:; return;
label_9D66:; return;
label_9D68:; return;
label_9D6A:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D6F:; return;
label_9D72:; return;
label_9D75:; return;
label_9D76:; return;
label_9D77:; return;
label_9D7A:; return;
label_9D7D:; return;
label_9D7E:; return;
label_9D7F:; return;
label_9D82:; return;
label_9D85:; return;
label_9D86:; return;
label_9D89:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8E:; return;
label_9D91:; return;
label_9D93:; return;
label_9D95:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9B:; return;
label_9D9C:; return;
label_9D9E:; return;
label_9DA1:; return;
label_9DA3:; return;
label_9DA5:; return;
label_9DA7:; return;
label_9DA8:; return;
label_9DAA:; return;
label_9DAB:; return;
label_9DAD:; return;
label_9DAE:; return;
label_9DB0:; return;
label_9DB2:; return;
label_9DB3:; return;
label_9DB5:; return;
label_9DB6:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBE:; return;
label_9DC1:; return;
label_9DC2:; return;
label_9DC5:; return;
label_9DC6:; return;
label_9DC7:; return;
label_9DC8:; return;
label_9DC9:; return;
label_9DCA:; return;
label_9DCB:; return;
label_9DCC:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DCF:; return;
label_9DD0:; return;
label_9DD2:; return;
label_9DD5:; return;
label_9DD7:; return;
label_9DDA:; return;
label_9DDD:; return;
label_9DDF:; return;
label_9DE1:; return;
label_9DE3:; return;
label_9DE5:; return;
label_9DE7:; return;
label_9DE9:; return;
label_9DEA:; return;
label_9DEC:; return;
label_9DEF:; return;
label_9DF1:; return;
label_9DF3:; return;
label_9DF5:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF8:; return;
label_9DF9:; return;
label_9DFC:; return;
label_9DFF:; return;
label_9E00:; return;
label_9E01:; return;
label_9E04:; return;
label_9E07:; return;
label_9E08:; return;
label_9E0B:; return;
label_9E0C:; return;
label_9E0D:; return;
label_9E10:; return;
label_9E11:; return;
label_9E13:; return;
label_9E16:; return;
label_9E17:; return;
label_9E1A:; return;
label_9E1B:; return;
label_9E1E:; return;
label_9E1F:; return;
label_9E20:; return;
label_9E21:; return;
label_9E23:; return;
label_9E26:; return;
label_9E28:; return;
label_9E2A:; return;
label_9E2B:; return;
label_9E2C:; return;
label_9E2D:; return;
label_9E2E:; return;
label_9E2F:; return;
label_9E30:; return;
label_9E31:; return;
label_9E32:; return;
label_9E33:; return;
label_9E34:; return;
label_9E35:; return;
label_9E36:; return;
label_9E37:; return;
label_9E38:; return;
label_9E3B:; return;
label_9E3D:; return;
label_9E40:; return;
label_9E42:; return;
label_9E44:; return;
label_9E46:; return;
label_9E49:; return;
label_9E4A:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E4F:; return;
label_9E50:; return;
label_9E52:; return;
label_9E55:; return;
label_9E57:; return;
label_9E59:; return;
label_9E5A:; return;
label_9E5D:; return;
label_9E5E:; return;
label_9E61:; return;
label_9E63:; return;
label_9E66:; return;
label_9E69:; return;
label_9E6A:; return;
label_9E6D:; return;
label_9E6E:; return;
label_9E71:; return;
label_9E73:; return;
label_9E76:; return;
label_9E77:; return;
label_9E79:; return;
label_9E7A:; return;
label_9E7D:; return;
label_9E7E:; return;
label_9E81:; return;
label_9E83:; return;
label_9E86:; return;
label_9E89:; return;
label_9E8A:; return;
label_9E8D:; return;
label_9E8E:; return;
label_9E91:; return;
label_9E93:; return;
label_9E96:; return;
label_9E97:; return;
label_9E98:; return;
label_9E99:; return;
label_9E9B:; return;
label_9E9C:; return;
label_9E9E:; return;
label_9EA1:; return;
label_9EA3:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAC:; return;
label_9EAD:; return;
label_9EB0:; return;
label_9EB1:; return;
label_9EB3:; return;
label_9EB6:; return;
label_9EB7:; return;
label_9EBA:; return;
label_9EBC:; return;
label_9EBD:; return;
label_9EBF:; return;
label_9EC0:; return;
label_9EC3:; return;
label_9EC5:; return;
label_9EC7:; return;
label_9EC9:; return;
label_9ECC:; return;
label_9ECE:; return;
label_9ED0:; return;
label_9ED2:; return;
label_9ED4:; return;
label_9ED7:; return;
label_9ED8:; return;
label_9EDB:; return;
label_9EDE:; return;
label_9EE1:; return;
label_9EE3:; return;
label_9EE5:; return;
label_9EE7:; return;
label_9EE9:; return;
label_9EEC:; return;
label_9EEE:; return;
label_9EEF:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF9:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFD:; return;
label_9F00:; return;
label_9F02:; return;
label_9F05:; return;
label_9F07:; return;
label_9F09:; return;
label_9F0B:; return;
label_9F0D:; return;
label_9F10:; return;
label_9F11:; return;
label_9F14:; return;
label_9F15:; return;
label_9F16:; return;
label_9F19:; return;
label_9F1A:; return;
label_9F1B:; return;
label_9F1E:; return;
label_9F1F:; return;
label_9F22:; return;
label_9F24:; return;
label_9F26:; return;
label_9F29:; return;
label_9F2B:; return;
label_9F2C:; return;
label_9F2E:; return;
label_9F30:; return;
label_9F33:; return;
label_9F35:; return;
label_9F37:; return;
label_9F38:; return;
label_9F39:; return;
label_9F3A:; return;
label_9F3B:; return;
label_9F3C:; return;
label_9F3E:; return;
label_9F3F:; return;
label_9F40:; return;
label_9F43:; return;
label_9F44:; return;
label_9F47:; return;
label_9F49:; return;
label_9F4A:; return;
label_9F4C:; return;
label_9F4D:; return;
label_9F4E:; return;
label_9F50:; return;
label_9F51:; return;
label_9F53:; return;
label_9F54:; return;
label_9F56:; return;
label_9F58:; return;
label_9F5A:; return;
label_9F5B:; return;
label_9F5C:; return;
label_9F5D:; return;
label_9F5E:; return;
label_9F60:; return;
label_9F62:; return;
label_9F63:; return;
label_9F64:; return;
label_9F66:; return;
label_9F68:; return;
label_9F6A:; return;
label_9F6C:; return;
label_9F6E:; return;
label_9F70:; return;
label_9F71:; return;
label_9F72:; return;
label_9F73:; return;
label_9F75:; return;
label_9F76:; return;
label_9F77:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7A:; return;
label_9F7B:; return;
label_9F7C:; return;
label_9F7D:; return;
label_9F7E:; return;
label_9F7F:; return;
label_9F80:; return;
label_9F82:; return;
label_9F84:; return;
label_9F85:; return;
label_9F86:; return;
label_9F89:; return;
label_9F8A:; return;
label_9F8D:; return;
label_9F8F:; return;
label_9F90:; return;
label_9F91:; return;
label_9F92:; return;
label_9F93:; return;
label_9F94:; return;
label_9F96:; return;
label_9F97:; return;
label_9F98:; return;
label_9F9A:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9D:; return;
label_9F9E:; return;
label_9FA0:; return;
label_9FA1:; return;
label_9FA2:; return;
label_9FA3:; return;
label_9FA4:; return;
label_9FA5:; return;
label_9FA6:; return;
label_9FA8:; return;
label_9FA9:; return;
label_9FAA:; return;
label_9FAB:; return;
label_9FAC:; return;
label_9FAD:; return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB0:; return;
label_9FB1:; return;
label_9FB2:; return;
label_9FB3:; return;
label_9FB4:; return;
label_9FB5:; return;
label_9FB6:; return;
label_9FB7:; return;
label_9FB8:; return;
label_9FB9:; return;
label_9FBB:; return;
label_9FBD:; return;
label_9FBE:; return;
label_9FBF:; return;
label_9FC0:; return;
label_9FC1:; return;
label_9FC3:; return;
label_9FC4:; return;
label_9FC5:; return;
label_9FC6:; return;
label_9FC7:; return;
label_9FC8:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCB:; return;
label_9FCC:; return;
label_9FCD:; return;
label_9FCE:; return;
label_9FCF:; return;
label_9FD0:; return;
label_9FD1:; return;
label_9FD2:; return;
label_9FD3:; return;
label_9FD4:; return;
label_9FD5:; return;
label_9FD6:; return;
label_9FD8:; return;
label_9FD9:; return;
label_9FDA:; return;
label_9FDC:; return;
label_9FDD:; return;
label_9FDE:; return;
label_9FE0:; return;
label_9FE1:; return;
label_9FE2:; return;
label_9FE3:; return;
label_9FE4:; return;
label_9FE5:; return;
label_9FE6:; return;
label_9FE7:; return;
label_9FE8:; return;
label_9FE9:; return;
label_9FEA:; return;
label_9FEB:; return;
label_9FEC:; return;
label_9FED:; return;
label_9FEE:; return;
label_9FEF:; return;
label_9FF0:; return;
label_9FF1:; return;
label_9FF2:; return;
label_9FF3:; return;
label_9FF4:; return;
label_9FF5:; return;
label_9FF7:; return;
label_9FF8:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A000:; return;
label_A001:; return;
label_A002:; return;
label_A005:; return;
label_A006:; return;
label_A007:; return;
label_A009:; return;
label_A00C:; return;
label_A00D:; return;
label_A00F:; return;
label_A011:; return;
label_A013:; return;
label_A015:; return;
label_A017:; return;
label_A019:; return;
label_A01C:; return;
label_A01E:; return;
label_A021:; return;
label_A024:; return;
label_A027:; return;
label_A029:; return;
label_A02B:; return;
label_A02D:; return;
label_A02E:; return;
label_A02F:; return;
label_A031:; return;
label_A033:; return;
label_A036:; return;
label_A037:; return;
label_A039:; return;
label_A03B:; return;
label_A03D:; return;
label_A03F:; return;
label_A041:; return;
label_A043:; return;
label_A046:; return;
label_A048:; return;
label_A04A:; return;
label_A04C:; return;
label_A04E:; return;
label_A051:; return;
label_A053:; return;
label_A054:; return;
label_A057:; return;
label_A059:; return;
label_A05C:; return;
label_A05F:; return;
label_A062:; return;
label_A064:; return;
label_A067:; return;
label_A069:; return;
label_A06C:; return;
label_A06F:; return;
label_A072:; return;
label_A075:; return;
label_A078:; return;
label_A07B:; return;
label_A07E:; return;
label_A080:; return;
label_A082:; return;
label_A085:; return;
label_A087:; return;
label_A089:; return;
label_A08B:; return;
label_A08E:; return;
label_A090:; return;
label_A093:; return;
label_A095:; return;
label_A098:; return;
label_A09A:; return;
label_A09C:; return;
label_A09F:; return;
label_A0A5:; return;
label_A0A6:; return;
label_A0A9:; return;
label_A0AB:; return;
label_A0AD:; return;
label_A0AF:; return;
label_A0B2:; return;
label_A0B4:; return;
label_A0B6:; return;
label_A0B8:; return;
label_A0BB:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C2:; return;
label_A0C3:; return;
label_A0C5:; return;
label_A0C7:; return;
label_A0C9:; return;
label_A0CB:; return;
label_A0CD:; return;
label_A0CF:; return;
label_A0D2:; return;
label_A0D4:; return;
label_A0D6:; return;
label_A0D9:; return;
label_A0DB:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E3:; return;
label_A0E6:; return;
label_A0E8:; return;
label_A0EB:; return;
label_A0EE:; return;
label_A0F0:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F8:; return;
label_A0FA:; return;
label_A0FD:; return;
label_A0FF:; return;
label_A102:; return;
label_A104:; return;
label_A107:; return;
label_A109:; return;
label_A10C:; return;
label_A10F:; return;
label_A112:; return;
label_A115:; return;
label_A118:; return;
label_A11B:; return;
label_A11E:; return;
label_A121:; return;
label_A124:; return;
label_A126:; return;
label_A127:; return;
label_A129:; return;
label_A12C:; return;
label_A12F:; return;
label_A131:; return;
label_A134:; return;
label_A136:; return;
label_A138:; return;
label_A13A:; return;
label_A13D:; return;
label_A13F:; return;
label_A142:; return;
label_A144:; return;
label_A147:; return;
label_A148:; return;
label_A149:; return;
label_A14A:; return;
label_A14B:; return;
label_A14D:; return;
label_A14F:; return;
label_A150:; return;
label_A151:; return;
label_A154:; return;
label_A156:; return;
label_A158:; return;
label_A15A:; return;
label_A15B:; return;
label_A15D:; return;
label_A15E:; return;
label_A15F:; return;
label_A162:; return;
label_A163:; return;
label_A164:; return;
label_A167:; return;
label_A169:; return;
label_A16A:; return;
label_A16B:; return;
label_A16E:; return;
label_A170:; return;
label_A172:; return;
label_A175:; return;
label_A177:; return;
label_A179:; return;
label_A17B:; return;
label_A17D:; return;
label_A17F:; return;
label_A181:; return;
label_A183:; return;
label_A185:; return;
label_A187:; return;
label_A189:; return;
label_A18B:; return;
label_A18C:; return;
label_A18E:; return;
label_A190:; return;
label_A192:; return;
label_A194:; return;
label_A197:; return;
label_A198:; return;
label_A19B:; return;
label_A19D:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A5:; return;
label_A1A7:; return;
label_A1A9:; return;
label_A1AB:; return;
label_A1AD:; return;
label_A1AF:; return;
label_A1B1:; return;
label_A1B3:; return;
label_A1B5:; return;
label_A1B7:; return;
label_A1B9:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BE:; return;
label_A1C0:; return;
label_A1C1:; return;
label_A1C3:; return;
label_A1C6:; return;
label_A1C8:; return;
label_A1CA:; return;
label_A1CC:; return;
label_A1CE:; return;
label_A1D1:; return;
label_A1D2:; return;
label_A1D3:; return;
label_A1D5:; return;
label_A1D8:; return;
label_A1DA:; return;
label_A1DC:; return;
label_A1DF:; return;
label_A1E0:; return;
label_A1E1:; return;
label_A1E2:; return;
label_A1E4:; return;
label_A1E6:; return;
label_A1E7:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1EE:; return;
label_A1F0:; return;
label_A1F2:; return;
label_A1F3:; return;
label_A1F5:; return;
label_A1F8:; return;
label_A1F9:; return;
label_A1FA:; return;
label_A1FC:; return;
label_A1FF:; return;
label_A201:; return;
label_A203:; return;
label_A206:; return;
label_A207:; return;
label_A208:; return;
label_A209:; return;
label_A20A:; return;
label_A20C:; return;
label_A20E:; return;
label_A20F:; return;
label_A212:; return;
label_A214:; return;
label_A216:; return;
label_A219:; return;
label_A21B:; return;
label_A21D:; return;
label_A21F:; return;
label_A222:; return;
label_A224:; return;
label_A227:; return;
label_A229:; return;
label_A22B:; return;
label_A22E:; return;
label_A230:; return;
label_A232:; return;
label_A235:; return;
label_A237:; return;
label_A239:; return;
label_A23C:; return;
label_A23E:; return;
label_A240:; return;
label_A243:; return;
label_A246:; return;
label_A247:; return;
label_A248:; return;
label_A24B:; return;
label_A24E:; return;
label_A24F:; return;
label_A252:; return;
label_A254:; return;
label_A257:; return;
label_A259:; return;
label_A25B:; return;
label_A25E:; return;
label_A25F:; return;
label_A261:; return;
label_A264:; return;
label_A267:; return;
label_A26A:; return;
label_A26D:; return;
label_A270:; return;
label_A273:; return;
label_A276:; return;
label_A279:; return;
label_A27B:; return;
label_A27C:; return;
label_A27E:; return;
label_A281:; return;
label_A283:; return;
label_A286:; return;
label_A287:; return;
label_A289:; return;
label_A28C:; return;
label_A28F:; return;
label_A291:; return;
label_A294:; return;
label_A295:; return;
label_A297:; return;
label_A29A:; return;
label_A29D:; return;
label_A2A0:; return;
label_A2A3:; return;
label_A2A6:; return;
label_A2A9:; return;
label_A2AC:; return;
label_A2AF:; return;
label_A2B1:; return;
label_A2B4:; return;
label_A2B7:; return;
label_A2B9:; return;
label_A2BC:; return;
label_A2BE:; return;
label_A2C0:; return;
label_A2C2:; return;
label_A2C3:; return;
label_A2C5:; return;
label_A2C8:; return;
label_A2CA:; return;
label_A2CC:; return;
label_A2CF:; return;
label_A2D2:; return;
label_A2D3:; return;
label_A2D5:; return;
label_A2D8:; return;
label_A2DB:; return;
label_A2DD:; return;
label_A2E0:; return;
label_A2E1:; return;
label_A2E3:; return;
label_A2E6:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2EE:; return;
label_A2F0:; return;
label_A2F2:; return;
label_A2F5:; return;
label_A2F6:; return;
label_A2F9:; return;
label_A2FC:; return;
label_A2FF:; return;
label_A302:; return;
label_A305:; return;
label_A308:; return;
label_A30B:; return;
label_A30E:; return;
label_A30F:; return;
label_A312:; return;
label_A315:; return;
label_A318:; return;
label_A31B:; return;
label_A31E:; return;
label_A321:; return;
label_A324:; return;
label_A327:; return;
label_A328:; return;
label_A32A:; return;
label_A32D:; return;
label_A32F:; return;
label_A330:; return;
label_A331:; return;
label_A334:; return;
label_A335:; return;
label_A336:; return;
label_A337:; return;
label_A339:; return;
label_A33B:; return;
label_A33C:; return;
label_A33E:; return;
label_A341:; return;
label_A344:; return;
label_A347:; return;
label_A348:; return;
label_A34B:; return;
label_A34E:; return;
label_A350:; return;
label_A353:; return;
label_A355:; return;
label_A357:; return;
label_A35A:; return;
label_A35C:; return;
label_A35F:; return;
label_A360:; return;
label_A361:; return;
label_A362:; return;
label_A363:; return;
label_A365:; return;
label_A367:; return;
label_A368:; return;
label_A369:; return;
label_A36A:; return;
label_A36B:; return;
label_A36C:; return;
label_A36D:; return;
label_A36F:; return;
label_A370:; return;
label_A372:; return;
label_A374:; return;
label_A376:; return;
label_A378:; return;
label_A37A:; return;
label_A37C:; return;
label_A37F:; return;
label_A380:; return;
label_A381:; return;
label_A383:; return;
label_A385:; return;
label_A387:; return;
label_A389:; return;
label_A38B:; return;
label_A38D:; return;
label_A38E:; return;
label_A390:; return;
label_A392:; return;
label_A395:; return;
label_A397:; return;
label_A399:; return;
label_A39B:; return;
label_A39D:; return;
label_A39F:; return;
label_A3A1:; return;
label_A3A4:; return;
label_A3A6:; return;
label_A3A8:; return;
label_A3AA:; return;
label_A3AD:; return;
label_A3AE:; return;
label_A3AF:; return;
label_A3B1:; return;
label_A3B2:; return;
label_A3B5:; return;
label_A3B7:; return;
label_A3BA:; return;
label_A3BD:; return;
label_A3BF:; return;
label_A3C1:; return;
label_A3C2:; return;
label_A3C4:; return;
label_A3C5:; return;
label_A3C8:; return;
label_A3CA:; return;
label_A3CD:; return;
label_A3CE:; return;
label_A3D0:; return;
label_A3D3:; return;
label_A3D4:; return;
label_A3E0:; return;
label_A3E2:; return;
label_A3E4:; return;
label_A3E6:; return;
label_A3E8:; return;
label_A3E9:; return;
label_A3EA:; return;
label_A3EC:; return;
label_A3EE:; return;
label_A3F0:; return;
label_A3F1:; return;
label_A3F2:; return;
label_A3F4:; return;
label_A3F6:; return;
label_A3F8:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FF:; return;
label_A400:; return;
label_A403:; return;
label_A404:; return;
label_A407:; return;
label_A408:; return;
label_A40A:; return;
label_A40D:; return;
label_A40F:; return;
label_A412:; return;
label_A415:; return;
label_A416:; return;
label_A417:; return;
label_A41A:; return;
label_A41D:; return;
label_A420:; return;
label_A423:; return;
label_A424:; return;
label_A427:; return;
label_A42A:; return;
label_A42C:; return;
label_A42F:; return;
label_A430:; return;
label_A432:; return;
label_A435:; return;
label_A437:; return;
label_A43A:; return;
label_A43C:; return;
label_A43F:; return;
label_A440:; return;
label_A442:; return;
label_A443:; return;
label_A445:; return;
label_A447:; return;
label_A448:; return;
label_A44A:; return;
label_A44C:; return;
label_A44D:; return;
label_A44F:; return;
label_A450:; return;
label_A452:; return;
label_A454:; return;
label_A456:; return;
label_A458:; return;
label_A459:; return;
label_A45C:; return;
label_A45F:; return;
label_A461:; return;
label_A464:; return;
label_A466:; return;
label_A468:; return;
label_A469:; return;
label_A46B:; return;
label_A46C:; return;
label_A46E:; return;
label_A471:; return;
label_A473:; return;
label_A475:; return;
label_A477:; return;
label_A479:; return;
label_A47C:; return;
label_A47E:; return;
label_A47F:; return;
label_A482:; return;
label_A484:; return;
label_A487:; return;
label_A489:; return;
label_A48C:; return;
label_A48E:; return;
label_A490:; return;
label_A492:; return;
label_A495:; return;
label_A497:; return;
label_A49A:; return;
label_A49C:; return;
label_A49E:; return;
label_A4A0:; return;
label_A4A3:; return;
label_A4A5:; return;
label_A4A6:; return;
label_A4A8:; return;
label_A4AB:; return;
label_A4AD:; return;
label_A4AF:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BD:; return;
label_A4BF:; return;
label_A4C2:; return;
label_A4C4:; return;
label_A4C7:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CF:; return;
label_A4D0:; return;
label_A4D2:; return;
label_A4D4:; return;
label_A4D7:; return;
label_A4D9:; return;
label_A4DB:; return;
label_A4DE:; return;
label_A4DF:; return;
label_A4E1:; return;
label_A4E3:; return;
label_A4E6:; return;
label_A4E8:; return;
label_A4EA:; return;
label_A4EB:; return;
label_A4ED:; return;
label_A4EF:; return;
label_A4F0:; return;
label_A4F1:; return;
label_A4F2:; return;
label_A4F4:; return;
label_A4F5:; return;
label_A4F7:; return;
label_A4F9:; return;
label_A4FB:; return;
label_A4FE:; return;
label_A500:; return;
label_A502:; return;
label_A504:; return;
label_A507:; return;
label_A509:; return;
label_A50C:; return;
label_A50E:; return;
label_A510:; return;
label_A512:; return;
label_A514:; return;
label_A516:; return;
label_A518:; return;
label_A51A:; return;
label_A51C:; return;
label_A51F:; return;
label_A521:; return;
label_A524:; return;
label_A525:; return;
label_A528:; return;
label_A529:; return;
label_A52C:; return;
label_A52E:; return;
label_A530:; return;
label_A532:; return;
label_A533:; return;
label_A536:; return;
label_A537:; return;
label_A53A:; return;
label_A53C:; return;
label_A53E:; return;
label_A53F:; return;
label_A541:; return;
label_A542:; return;
label_A544:; return;
label_A546:; return;
label_A547:; return;
label_A548:; return;
label_A54A:; return;
label_A54C:; return;
label_A54D:; return;
label_A54E:; return;
label_A54F:; return;
label_A550:; return;
label_A553:; return;
label_A555:; return;
label_A557:; return;
label_A558:; return;
label_A55A:; return;
label_A55C:; return;
label_A55E:; return;
label_A55F:; return;
label_A560:; return;
label_A562:; return;
label_A564:; return;
label_A566:; return;
label_A569:; return;
label_A56B:; return;
label_A56D:; return;
label_A56F:; return;
label_A572:; return;
label_A574:; return;
label_A576:; return;
label_A578:; return;
label_A57A:; return;
label_A57C:; return;
label_A57E:; return;
label_A580:; return;
label_A581:; return;
label_A584:; return;
label_A585:; return;
label_A588:; return;
label_A589:; return;
label_A58B:; return;
label_A58D:; return;
label_A58E:; return;
label_A590:; return;
label_A593:; return;
label_A595:; return;
label_A597:; return;
label_A599:; return;
label_A59B:; return;
label_A59E:; return;
label_A59F:; return;
label_A5A0:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A6:; return;
label_A5A8:; return;
label_A5AA:; return;
label_A5AC:; return;
label_A5AF:; return;
label_A5B1:; return;
label_A5B4:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BA:; return;
label_A5BB:; return;
label_A5BC:; return;
label_A5BF:; return;
label_A5C0:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CC:; return;
label_A5CE:; return;
label_A5D0:; return;
label_A5D3:; return;
label_A5D5:; return;
label_A5D8:; return;
label_A5DA:; return;
label_A5DD:; return;
label_A5E0:; return;
label_A5E3:; return;
label_A5E5:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EB:; return;
label_A5ED:; return;
label_A5F0:; return;
label_A5F2:; return;
label_A5F4:; return;
label_A5F6:; return;
label_A5F9:; return;
label_A5FC:; return;
label_A5FD:; return;
label_A600:; return;
label_A602:; return;
label_A603:; return;
label_A605:; return;
label_A607:; return;
label_A60A:; return;
label_A60C:; return;
label_A60F:; return;
label_A610:; return;
label_A612:; return;
label_A614:; return;
label_A617:; return;
label_A619:; return;
label_A61B:; return;
label_A61E:; return;
label_A624:; return;
label_A626:; return;
label_A629:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A63A:; return;
label_A63D:; return;
label_A640:; return;
label_A642:; return;
label_A643:; return;
label_A645:; return;
label_A647:; return;
label_A64A:; return;
label_A64D:; return;
label_A64F:; return;
label_A652:; return;
label_A654:; return;
label_A657:; return;
label_A658:; return;
label_A65B:; return;
label_A65D:; return;
label_A660:; return;
label_A662:; return;
label_A664:; return;
label_A666:; return;
label_A669:; return;
label_A66B:; return;
label_A66D:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A678:; return;
label_A679:; return;
label_A67B:; return;
label_A67E:; return;
label_A680:; return;
label_A683:; return;
label_A685:; return;
label_A688:; return;
label_A68B:; return;
label_A68D:; return;
label_A690:; return;
label_A692:; return;
label_A693:; return;
label_A695:; return;
label_A697:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A1:; return;
label_A6A4:; return;
label_A6A6:; return;
label_A6A7:; return;
label_A6A8:; return;
label_A6A9:; return;
label_A6AB:; return;
label_A6AD:; return;
label_A6B0:; return;
label_A6B1:; return;
label_A6B2:; return;
label_A6B4:; return;
label_A6B7:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BE:; return;
label_A6C1:; return;
label_A6C2:; return;
label_A6C3:; return;
label_A6C6:; return;
label_A6C7:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CF:; return;
label_A6D0:; return;
label_A6D3:; return;
label_A6D6:; return;
label_A6D9:; return;
label_A6DC:; return;
label_A6DE:; return;
label_A6E0:; return;
label_A6E2:; return;
label_A6E3:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E6:; return;
label_A6E7:; return;
label_A6E8:; return;
label_A6E9:; return;
label_A6EA:; return;
label_A6EC:; return;
label_A6EE:; return;
label_A6F0:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F7:; return;
label_A6F9:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A700:; return;
label_A702:; return;
label_A704:; return;
label_A706:; return;
label_A707:; return;
label_A708:; return;
label_A709:; return;
label_A70A:; return;
label_A70B:; return;
label_A70D:; return;
label_A70F:; return;
label_A710:; return;
label_A713:; return;
label_A715:; return;
label_A717:; return;
label_A71A:; return;
label_A71B:; return;
label_A71D:; return;
label_A71E:; return;
label_A720:; return;
label_A723:; return;
label_A725:; return;
label_A727:; return;
label_A728:; return;
label_A729:; return;
label_A72C:; return;
label_A72E:; return;
label_A72F:; return;
label_A730:; return;
label_A733:; return;
label_A735:; return;
label_A736:; return;
label_A738:; return;
label_A739:; return;
label_A73B:; return;
label_A73D:; return;
label_A740:; return;
label_A742:; return;
label_A744:; return;
label_A746:; return;
label_A747:; return;
label_A749:; return;
label_A74C:; return;
label_A74E:; return;
label_A750:; return;
label_A752:; return;
label_A754:; return;
label_A756:; return;
label_A758:; return;
label_A759:; return;
label_A75C:; return;
label_A75D:; return;
label_A75F:; return;
label_A760:; return;
label_A762:; return;
label_A764:; return;
label_A766:; return;
label_A767:; return;
label_A768:; return;
label_A76B:; return;
label_A76E:; return;
label_A771:; return;
label_A772:; return;
label_A774:; return;
label_A775:; return;
}

