/* kirbys-adventure_full_bank23_part00.c — PRG bank 23 function bodies (sub-part 0).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A000_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A000_b23");
#endif
label_A000:;
    /* $A000: A9 */ nes_instruction_boundary(0xA000, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A002:;
    /* $A002: 8D */ nes_instruction_boundary(0xA002, 4); nes_write(0x05C0, g_cpu.A);
label_A005:;
    /* $A005: 8D */ nes_instruction_boundary(0xA005, 4); nes_write(0x05C1, g_cpu.A);
label_A008:;
    /* $A008: 8D */ nes_instruction_boundary(0xA008, 4); nes_write(0x05C2, g_cpu.A);
label_A00B:;
    /* $A00B: A9 */ nes_instruction_boundary(0xA00B, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A00D:;
    /* $A00D: 8D */ nes_instruction_boundary(0xA00D, 4); nes_write(0x05C3, g_cpu.A);
label_A010:;
    /* $A010: 60 */ nes_instruction_boundary(0xA010, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_82E6_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82E6_b23");
#endif
label_82E6:;
    /* $82E6: 2E */ nes_instruction_boundary(0x82E6, 6); { uint16_t a=0x318D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_82E9:;
    /* $82E9: 60 */ nes_instruction_boundary(0x82E9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_898B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_898B_b23");
#endif
label_898B:;
    /* $898B: AD */ nes_instruction_boundary(0x898B, 4); g_cpu.A = nes_read(0x00F5); FLAG_NZ(g_cpu.A);
label_898E:;
    /* $898E: C9 */ nes_instruction_boundary(0x898E, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8990:;
    /* $8990: D0 */ nes_instruction_boundary(0x8990, 2); if (!g_cpu.Z) goto label_89A3;
label_8992:;
    /* $8992: AD */ nes_instruction_boundary(0x8992, 4); g_cpu.A = nes_read(0x00F7); FLAG_NZ(g_cpu.A);
label_8995:;
    /* $8995: F0 */ nes_instruction_boundary(0x8995, 2); if (g_cpu.Z) goto label_8998;
label_8997:;
    /* $8997: 60 */ nes_instruction_boundary(0x8997, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8998:;
    /* $8998: A9 */ nes_instruction_boundary(0x8998, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_899A:;
    /* $899A: 8D */ nes_instruction_boundary(0x899A, 4); nes_write(0x00F5, g_cpu.A);
label_899D:;
    /* $899D: A2 */ nes_instruction_boundary(0x899D, 2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_899F:;
    /* $899F: 86 */ nes_instruction_boundary(0x899F, 3); nes_write(0x09, g_cpu.X);
label_89A1:;
    /* $89A1: D0 */ nes_instruction_boundary(0x89A1, 2); if (!g_cpu.Z) goto label_89CD;
label_89A3:;
    /* $89A3: A2 */ nes_instruction_boundary(0x89A3, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_89A5:;
    /* $89A5: AD */ nes_instruction_boundary(0x89A5, 4); g_cpu.A = nes_read(0x056C); FLAG_NZ(g_cpu.A);
label_89A8:;
    /* $89A8: 29 */ nes_instruction_boundary(0x89A8, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_89AA:;
    /* $89AA: C9 */ nes_instruction_boundary(0x89AA, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_89AC:;
    /* $89AC: F0 */ nes_instruction_boundary(0x89AC, 2); if (g_cpu.Z) goto label_89B9;
label_89AE:;
    /* $89AE: E8 */ nes_instruction_boundary(0x89AE, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89AF:;
    /* $89AF: C9 */ nes_instruction_boundary(0x89AF, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_89B1:;
    /* $89B1: F0 */ nes_instruction_boundary(0x89B1, 2); if (g_cpu.Z) goto label_89B9;
label_89B3:;
    /* $89B3: E8 */ nes_instruction_boundary(0x89B3, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89B4:;
    /* $89B4: C9 */ nes_instruction_boundary(0x89B4, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_89B6:;
    /* $89B6: F0 */ nes_instruction_boundary(0x89B6, 2); if (g_cpu.Z) goto label_89B9;
label_89B8:;
    /* $89B8: 60 */ nes_instruction_boundary(0x89B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_89B9:;
    /* $89B9: 86 */ nes_instruction_boundary(0x89B9, 3); nes_write(0x09, g_cpu.X);
label_89BB:;
    /* $89BB: AD */ nes_instruction_boundary(0x89BB, 4); g_cpu.A = nes_read(0x00F6); FLAG_NZ(g_cpu.A);
label_89BE:;
    /* $89BE: 3D */ nes_instruction_boundary(0x89BE, 4); g_cpu.A &= nes_read((0xAA4F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89C1:;
    /* $89C1: F0 */ nes_instruction_boundary(0x89C1, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x89B8, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_89B8;
    }
label_89C3:;
    /* $89C3: AD */ nes_instruction_boundary(0x89C3, 4); g_cpu.A = nes_read(0x00F6); FLAG_NZ(g_cpu.A);
label_89C6:;
    /* $89C6: 38 */ nes_instruction_boundary(0x89C6, 2); g_cpu.C = 1;
label_89C7:;
    /* $89C7: FD */ nes_instruction_boundary(0x89C7, 4); { uint8_t m=nes_read((0xAA52 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_89CA:;
    /* $89CA: 8D */ nes_instruction_boundary(0x89CA, 4); nes_write(0x00F6, g_cpu.A);
label_89CD:;
    /* $89CD: A2 */ nes_instruction_boundary(0x89CD, 2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_89CF:;
    /* $89CF: BD */ nes_instruction_boundary(0x89CF, 4); g_cpu.A = nes_read((0x0182 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_89D2:;
    /* $89D2: 9D */ nes_instruction_boundary(0x89D2, 5); nes_write((0x0129 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_89D5:;
    /* $89D5: CA */ nes_instruction_boundary(0x89D5, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_89D6:;
    /* $89D6: 10 */ nes_instruction_boundary(0x89D6, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x89CF, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_89CF;
    }
label_89D8:;
    /* $89D8: 20 */ nes_instruction_boundary(0x89D8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09DA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC082, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89D8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89DB:;
    /* $89DB: A5 */ nes_instruction_boundary(0x89DB, 3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_89DD:;
    /* $89DD: 20 */ nes_instruction_boundary(0x89DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAA55, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89E0:;
    /* $89E0: 20 */ nes_instruction_boundary(0x89E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDE2F, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89E3:;
    /* $89E3: A9 */ nes_instruction_boundary(0x89E3, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_89E5:;
    /* $89E5: 8D */ nes_instruction_boundary(0x89E5, 4); nes_write(0x00DD, g_cpu.A);
label_89E8:;
    /* $89E8: 8D */ nes_instruction_boundary(0x89E8, 4); nes_write(0x00DE, g_cpu.A);
label_89EB:;
    /* $89EB: 8D */ nes_instruction_boundary(0x89EB, 4); nes_write(0x00E0, g_cpu.A);
label_89EE:;
    /* $89EE: 8D */ nes_instruction_boundary(0x89EE, 4); nes_write(0x00E1, g_cpu.A);
label_89F1:;
    /* $89F1: 8D */ nes_instruction_boundary(0x89F1, 4); nes_write(0x0180, g_cpu.A);
label_89F4:;
    /* $89F4: 8D */ nes_instruction_boundary(0x89F4, 4); nes_write(0x051E, g_cpu.A);
label_89F7:;
    /* $89F7: 20 */ nes_instruction_boundary(0x89F7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09F9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC086, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89F7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89FA:;
    /* $89FA: 20 */ nes_instruction_boundary(0x89FA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09FC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAA36, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89FA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_89FD:;
    /* $89FD: 20 */ nes_instruction_boundary(0x89FD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09FF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC067, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x89FD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A00:;
    /* $8A00: 20 */ nes_instruction_boundary(0x8A00, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A02); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC32C, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A00, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A03:;
    /* $8A03: A5 */ nes_instruction_boundary(0x8A03, 3); g_cpu.A = nes_read(0x3A); FLAG_NZ(g_cpu.A);
label_8A05:;
    /* $8A05: F0 */ nes_instruction_boundary(0x8A05, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0x89FD, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_89FD;
    }
label_8A07:;
    /* $8A07: 20 */ nes_instruction_boundary(0x8A07, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A09); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAA20, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A07, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A0A:;
    /* $8A0A: EE */ nes_instruction_boundary(0x8A0A, 6); { uint16_t a=0x0180; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8A0D:;
    /* $8A0D: 20 */ nes_instruction_boundary(0x8A0D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A0F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC082, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A0D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A10:;
    /* $8A10: A2 */ nes_instruction_boundary(0x8A10, 2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_8A12:;
    /* $8A12: BD */ nes_instruction_boundary(0x8A12, 4); g_cpu.A = nes_read((0x0129 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A15:;
    /* $8A15: 9D */ nes_instruction_boundary(0x8A15, 5); nes_write((0x0182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A18:;
    /* $8A18: CA */ nes_instruction_boundary(0x8A18, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A19:;
    /* $8A19: 10 */ nes_instruction_boundary(0x8A19, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8A12, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A12;
    }
label_8A1B:;
    /* $8A1B: A9 */ nes_instruction_boundary(0x8A1B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8A1D:;
    /* $8A1D: 85 */ nes_instruction_boundary(0x8A1D, 3); nes_write(0x44, g_cpu.A);
label_8A1F:;
    /* $8A1F: 60 */ nes_instruction_boundary(0x8A1F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A6C2_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6C2_b23");
#endif
label_A6C2:;
    /* $A6C2: 31 */ nes_instruction_boundary(0xA6C2, 5); g_cpu.A &= nes_read((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6C4:;
    /* $A6C4: A9 */ nes_instruction_boundary(0xA6C4, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A6C6:;
    /* $A6C6: A0 */ nes_instruction_boundary(0xA6C6, 2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_A6C8:;
    /* $A6C8: A6 */ nes_instruction_boundary(0xA6C8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A6CA:;
    /* $A6CA: 4C */ nes_instruction_boundary(0xA6CA, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8000_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8000_b23");
#endif
label_8000:;
    /* $8000: D0 */ nes_instruction_boundary(0x8000, 2); if (!g_cpu.Z) goto label_800A;
label_8002:;
    /* $8002: A0 */ nes_instruction_boundary(0x8002, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_8004:;
    /* $8004: D0 */ nes_instruction_boundary(0x8004, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x006E), 23); return; }
label_8006:;
    /* $8006: A0 */ nes_instruction_boundary(0x8006, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_8008:;
    /* $8008: A4 */ nes_instruction_boundary(0x8008, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_800A:;
    /* $800A: 85 */ nes_instruction_boundary(0x800A, 3); nes_write(0x00, g_cpu.A);
label_800C:;
    /* $800C: 0A */ nes_instruction_boundary(0x800C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_800D:;
    /* $800D: 18 */ nes_instruction_boundary(0x800D, 2); g_cpu.C = 0;
label_800E:;
    /* $800E: 65 */ nes_instruction_boundary(0x800E, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8010:;
    /* $8010: AA */ nes_instruction_boundary(0x8010, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8011:;
    /* $8011: BD */ nes_instruction_boundary(0x8011, 4); g_cpu.A = nes_read((0xA080 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8014:;
    /* $8014: 99 */ nes_instruction_boundary(0x8014, 5); nes_write((0x6200 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8017:;
    /* $8017: 85 */ nes_instruction_boundary(0x8017, 3); nes_write(0x01, g_cpu.A);
label_8019:;
    /* $8019: BD */ nes_instruction_boundary(0x8019, 4); g_cpu.A = nes_read((0xA081 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_801C:;
    /* $801C: 85 */ nes_instruction_boundary(0x801C, 3); nes_write(0x02, g_cpu.A);
label_801E:;
    /* $801E: BD */ nes_instruction_boundary(0x801E, 4); g_cpu.A = nes_read((0xA082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8021:;
    /* $8021: 85 */ nes_instruction_boundary(0x8021, 3); nes_write(0x03, g_cpu.A);
label_8023:;
    /* $8023: C6 */ nes_instruction_boundary(0x8023, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8025:;
    /* $8025: A9 */ nes_instruction_boundary(0x8025, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8027:;
    /* $8027: 85 */ nes_instruction_boundary(0x8027, 3); nes_write(0x05, g_cpu.A);
label_8029:;
    /* $8029: A4 */ nes_instruction_boundary(0x8029, 3); g_cpu.Y = nes_read(0x05); FLAG_NZ(g_cpu.Y);
label_802B:;
    /* $802B: B1 */ nes_instruction_boundary(0x802B, 5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_802D:;
    /* $802D: AA */ nes_instruction_boundary(0x802D, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_802E:;
    /* $802E: C8 */ nes_instruction_boundary(0x802E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_802F:;
    /* $802F: B1 */ nes_instruction_boundary(0x802F, 5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8031:;
    /* $8031: 85 */ nes_instruction_boundary(0x8031, 3); nes_write(0x04, g_cpu.A);
label_8033:;
    /* $8033: C8 */ nes_instruction_boundary(0x8033, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8034:;
    /* $8034: B1 */ nes_instruction_boundary(0x8034, 5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8036:;
    /* $8036: 48 */ nes_instruction_boundary(0x8036, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8037:;
    /* $8037: C8 */ nes_instruction_boundary(0x8037, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8038:;
    /* $8038: 84 */ nes_instruction_boundary(0x8038, 3); nes_write(0x05, g_cpu.Y);
label_803A:;
    /* $803A: A4 */ nes_instruction_boundary(0x803A, 3); g_cpu.Y = nes_read(0x04); FLAG_NZ(g_cpu.Y);
label_803C:;
    /* $803C: A9 */ nes_instruction_boundary(0x803C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_803E:;
    /* $803E: 8D */ nes_instruction_boundary(0x803E, 4); nes_write(0x602B, g_cpu.A);
label_8041:;
    /* $8041: 8D */ nes_instruction_boundary(0x8041, 4); nes_write(0x602C, g_cpu.A);
label_8044:;
    /* $8044: A9 */ nes_instruction_boundary(0x8044, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8046:;
    /* $8046: 8D */ nes_instruction_boundary(0x8046, 4); nes_write(0x602F, g_cpu.A);
label_8049:;
    /* $8049: A9 */ nes_instruction_boundary(0x8049, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_804B:;
    /* $804B: 8D */ nes_instruction_boundary(0x804B, 4); nes_write(0x6030, g_cpu.A);
label_804E:;
    /* $804E: A9 */ nes_instruction_boundary(0x804E, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_8050:;
    /* $8050: 8D */ nes_instruction_boundary(0x8050, 4); nes_write(0x6023, g_cpu.A);
label_8053:;
    /* $8053: A9 */ nes_instruction_boundary(0x8053, 2); g_cpu.A = 0x6A; FLAG_NZ(g_cpu.A);
label_8055:;
    /* $8055: 20 */ nes_instruction_boundary(0x8055, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0057); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8055, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8058:;
    /* $8058: A6 */ nes_instruction_boundary(0x8058, 3); g_cpu.X = nes_read(0x01); FLAG_NZ(g_cpu.X);
label_805A:;
    /* $805A: 9D */ nes_instruction_boundary(0x805A, 5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_805D:;
    /* $805D: A8 */ nes_instruction_boundary(0x805D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_805E:;
    /* $805E: 68 */ nes_instruction_boundary(0x805E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_805F:;
    /* $805F: 99 */ nes_instruction_boundary(0x805F, 5); nes_write((0x62C6 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8062:;
    /* $8062: CA */ nes_instruction_boundary(0x8062, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8063:;
    /* $8063: 86 */ nes_instruction_boundary(0x8063, 3); nes_write(0x01, g_cpu.X);
label_8065:;
    /* $8065: 10 */ nes_instruction_boundary(0x8065, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8029, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8029;
    }
label_8067:;
    /* $8067: 60 */ nes_instruction_boundary(0x8067, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8068:; return;
label_806A:; return;
label_806D:; return;
label_806F:; return;
label_8070:; return;
label_8072:; return;
label_8075:; return;
label_8076:; return;
label_8079:; return;
label_807C:; return;
label_807D:; return;
label_807F:; return;
label_8080:; return;
label_8082:; return;
label_8084:; return;
label_8085:; return;
label_8087:; return;
label_8089:; return;
label_808B:; return;
label_808D:; return;
label_8090:; return;
label_8092:; return;
label_8093:; return;
label_8094:; return;
label_8096:; return;
label_8099:; return;
label_809B:; return;
label_809D:; return;
label_809F:; return;
label_80A1:; return;
label_80A3:; return;
label_80A4:; return;
label_80A6:; return;
label_80A8:; return;
label_80AB:; return;
label_80AD:; return;
label_80B0:; return;
label_80B3:; return;
label_80B5:; return;
label_80B8:; return;
label_80BA:; return;
label_80BC:; return;
label_80BE:; return;
label_80C1:; return;
label_80C3:; return;
label_80C6:; return;
label_80C8:; return;
label_80CB:; return;
label_80CC:; return;
label_80CF:; return;
label_80D0:; return;
label_80D1:; return;
label_80D2:; return;
label_80D5:; return;
label_80D7:; return;
label_80D9:; return;
label_80DB:; return;
label_80DD:; return;
label_80DE:; return;
label_80E0:; return;
label_80E2:; return;
label_80E5:; return;
label_80E6:; return;
label_80E7:; return;
label_80E8:; return;
label_80EB:; return;
label_80EC:; return;
label_80EF:; return;
label_80F0:; return;
label_80F3:; return;
label_80F4:; return;
label_80F6:; return;
label_80F7:; return;
label_80F8:; return;
label_80FB:; return;
label_80FD:; return;
label_8100:; return;
label_8102:; return;
label_8104:; return;
label_8105:; return;
label_8106:; return;
label_8109:; return;
label_810B:; return;
label_810E:; return;
label_810F:; return;
label_8110:; return;
label_8111:; return;
label_8113:; return;
label_8115:; return;
label_8118:; return;
label_811A:; return;
label_811D:; return;
label_811E:; return;
label_8121:; return;
label_8122:; return;
label_8123:; return;
label_8125:; return;
label_8127:; return;
label_8128:; return;
label_8129:; return;
label_812A:; return;
label_812C:; return;
label_812D:; return;
label_812E:; return;
label_8131:; return;
label_8133:; return;
label_8136:; return;
label_8138:; return;
label_8139:; return;
label_813C:; return;
label_813D:; return;
label_813F:; return;
label_8142:; return;
label_8144:; return;
label_8147:; return;
label_8148:; return;
label_814B:; return;
label_814C:; return;
label_814F:; return;
label_8150:; return;
label_8153:; return;
label_8155:; return;
label_8157:; return;
label_8159:; return;
label_815B:; return;
label_815D:; return;
label_815F:; return;
label_8161:; return;
label_8163:; return;
label_8164:; return;
label_8167:; return;
label_8169:; return;
label_816B:; return;
label_816C:; return;
label_816F:; return;
label_8171:; return;
label_8173:; return;
label_8175:; return;
label_8177:; return;
label_8179:; return;
label_817B:; return;
label_817D:; return;
label_817F:; return;
label_8181:; return;
label_8183:; return;
label_8184:; return;
label_8187:; return;
label_8188:; return;
label_818B:; return;
label_818D:; return;
label_818F:; return;
label_8191:; return;
label_8193:; return;
label_8195:; return;
label_8197:; return;
label_8198:; return;
label_819B:; return;
label_819D:; return;
label_819F:; return;
label_81A1:; return;
label_81A3:; return;
label_81A5:; return;
label_81A7:; return;
label_81A9:; return;
label_81AB:; return;
label_81AD:; return;
label_81AE:; return;
label_81B0:; return;
label_81B3:; return;
label_81B4:; return;
label_81B7:; return;
label_81B9:; return;
label_81BB:; return;
label_81BD:; return;
label_81BF:; return;
label_81C1:; return;
label_81C4:; return;
label_81C6:; return;
label_81C9:; return;
label_81CB:; return;
label_81CD:; return;
label_81CF:; return;
label_81D0:; return;
label_81D3:; return;
label_81D5:; return;
label_81D7:; return;
label_81D9:; return;
label_81DB:; return;
label_81DE:; return;
label_81DF:; return;
label_81E0:; return;
label_81E2:; return;
label_81E4:; return;
label_81E6:; return;
label_81E8:; return;
label_81E9:; return;
label_81EB:; return;
label_81ED:; return;
label_81EE:; return;
label_81F0:; return;
label_81F1:; return;
label_81F3:; return;
label_81F5:; return;
label_81F8:; return;
label_81FA:; return;
label_81FD:; return;
label_81FE:; return;
label_81FF:; return;
label_8201:; return;
label_8204:; return;
label_8206:; return;
label_8209:; return;
label_820A:; return;
label_820B:; return;
label_820C:; return;
label_820F:; return;
label_8211:; return;
label_8238:; return;
label_8239:; return;
label_823A:; return;
label_823C:; return;
label_823F:; return;
label_8242:; return;
label_8245:; return;
label_8246:; return;
label_8249:; return;
label_824C:; return;
label_824F:; return;
label_8251:; return;
label_8253:; return;
label_8255:; return;
label_8257:; return;
label_8259:; return;
label_825A:; return;
label_825C:; return;
label_825E:; return;
label_8261:; return;
label_8262:; return;
label_8265:; return;
label_8267:; return;
label_8269:; return;
label_826B:; return;
label_826E:; return;
label_8271:; return;
label_8273:; return;
label_8275:; return;
label_8277:; return;
label_8279:; return;
label_827C:; return;
label_827E:; return;
label_8280:; return;
label_8283:; return;
label_8285:; return;
label_8287:; return;
label_828A:; return;
label_828C:; return;
label_828E:; return;
label_8291:; return;
label_8293:; return;
label_8295:; return;
label_8298:; return;
label_8299:; return;
label_829B:; return;
label_829E:; return;
label_82A0:; return;
label_82A2:; return;
label_82A3:; return;
label_82A6:; return;
label_82A8:; return;
label_82AA:; return;
label_82AC:; return;
label_82AF:; return;
label_82B1:; return;
label_82B3:; return;
label_82B6:; return;
label_82B9:; return;
label_82BB:; return;
label_82BE:; return;
label_82C0:; return;
label_82C2:; return;
label_82C5:; return;
label_82C7:; return;
label_82C9:; return;
label_82CC:; return;
label_82CE:; return;
label_82D0:; return;
label_82D3:; return;
label_82D6:; return;
label_82D8:; return;
label_82DA:; return;
label_82DC:; return;
label_82DF:; return;
label_82E2:; return;
label_82E3:; return;
label_82E5:; return;
label_82E7:; return;
label_82EA:; return;
label_82EC:; return;
label_82EE:; return;
label_82F1:; return;
label_82F3:; return;
label_82F6:; return;
label_82F8:; return;
label_82FA:; return;
label_82FB:; return;
label_82FE:; return;
label_8300:; return;
label_8302:; return;
label_8304:; return;
label_8307:; return;
label_8309:; return;
label_830B:; return;
label_830E:; return;
label_8311:; return;
label_8313:; return;
label_8316:; return;
label_8318:; return;
label_831A:; return;
label_831D:; return;
label_831F:; return;
label_8321:; return;
label_8324:; return;
label_8326:; return;
label_8328:; return;
label_832B:; return;
label_832E:; return;
label_8330:; return;
label_8332:; return;
label_8334:; return;
label_8337:; return;
label_833A:; return;
label_833B:; return;
label_833D:; return;
label_833F:; return;
label_8342:; return;
label_8344:; return;
label_8346:; return;
label_8349:; return;
label_834B:; return;
label_834E:; return;
label_8351:; return;
label_8353:; return;
label_8354:; return;
label_8356:; return;
label_8358:; return;
label_835B:; return;
label_835D:; return;
label_835F:; return;
label_8362:; return;
label_8363:; return;
label_8365:; return;
label_8367:; return;
label_8369:; return;
label_836B:; return;
label_836E:; return;
label_8370:; return;
label_8372:; return;
label_8373:; return;
label_8374:; return;
label_8376:; return;
label_8379:; return;
label_837A:; return;
label_837D:; return;
label_837E:; return;
label_837F:; return;
label_8381:; return;
label_8383:; return;
label_8386:; return;
label_8389:; return;
label_838C:; return;
label_838D:; return;
label_838E:; return;
label_8390:; return;
label_8392:; return;
label_8395:; return;
label_8398:; return;
label_8399:; return;
label_839A:; return;
label_839D:; return;
label_839E:; return;
label_839F:; return;
label_83A2:; return;
label_83A4:; return;
label_83A6:; return;
label_83A9:; return;
label_83AA:; return;
label_83AB:; return;
label_83AC:; return;
label_83AD:; return;
label_83AE:; return;
label_83AF:; return;
label_83B0:; return;
label_83B2:; return;
label_83B4:; return;
label_83B6:; return;
label_83B9:; return;
label_83BB:; return;
label_83BD:; return;
label_83C0:; return;
label_83C3:; return;
label_83C5:; return;
label_83C6:; return;
label_83C8:; return;
label_83CA:; return;
label_83CC:; return;
label_83CE:; return;
label_83D0:; return;
label_83D2:; return;
label_83D4:; return;
label_83D5:; return;
label_83D6:; return;
label_83D8:; return;
label_83DA:; return;
label_83DD:; return;
label_83DF:; return;
label_83E1:; return;
label_83E3:; return;
label_83E4:; return;
label_83E6:; return;
label_83E8:; return;
label_83EA:; return;
label_83EC:; return;
label_83EE:; return;
label_83EF:; return;
label_83F0:; return;
label_83F2:; return;
label_83F3:; return;
label_83F4:; return;
label_83F7:; return;
label_83F9:; return;
label_83FC:; return;
label_83FD:; return;
label_83FF:; return;
label_8402:; return;
label_8404:; return;
label_8405:; return;
label_8408:; return;
label_840A:; return;
label_840D:; return;
label_840F:; return;
label_8412:; return;
label_8414:; return;
label_8415:; return;
label_8417:; return;
label_8418:; return;
label_841A:; return;
label_841B:; return;
label_841C:; return;
label_841E:; return;
label_8420:; return;
label_8421:; return;
label_8423:; return;
label_8424:; return;
label_8425:; return;
label_8427:; return;
label_8429:; return;
label_842B:; return;
label_842D:; return;
label_842E:; return;
label_842F:; return;
label_8431:; return;
label_8433:; return;
label_8435:; return;
label_8437:; return;
label_8439:; return;
label_843C:; return;
label_843E:; return;
label_8440:; return;
label_8441:; return;
label_8442:; return;
label_8443:; return;
label_8444:; return;
label_8445:; return;
label_8446:; return;
label_8449:; return;
label_844B:; return;
label_844E:; return;
label_8451:; return;
label_8452:; return;
label_8454:; return;
label_8456:; return;
label_8458:; return;
label_8459:; return;
label_845B:; return;
label_845E:; return;
label_845F:; return;
label_8461:; return;
label_8464:; return;
label_8466:; return;
label_8469:; return;
label_846B:; return;
label_846D:; return;
label_846F:; return;
label_8471:; return;
label_8474:; return;
label_8476:; return;
label_8479:; return;
label_847B:; return;
label_847E:; return;
label_8480:; return;
label_8482:; return;
label_8484:; return;
label_8487:; return;
label_8489:; return;
label_848B:; return;
label_848E:; return;
label_8490:; return;
label_8492:; return;
label_8495:; return;
label_8497:; return;
label_8499:; return;
label_849C:; return;
label_849D:; return;
label_849E:; return;
label_849F:; return;
label_84A0:; return;
label_84A1:; return;
label_84A2:; return;
label_84A5:; return;
label_84A6:; return;
label_84A7:; return;
label_84A9:; return;
label_84AA:; return;
label_84AB:; return;
label_84AD:; return;
label_84AF:; return;
label_84B1:; return;
label_84B3:; return;
label_84B4:; return;
label_84B5:; return;
label_84B8:; return;
label_84B9:; return;
label_84BA:; return;
label_84BC:; return;
label_84BD:; return;
label_84BE:; return;
label_84C0:; return;
label_84C2:; return;
label_84C4:; return;
label_84C6:; return;
label_84C8:; return;
label_84C9:; return;
label_84CB:; return;
label_84CC:; return;
label_84CE:; return;
label_84D0:; return;
label_84D2:; return;
label_84D5:; return;
label_84D8:; return;
label_84DB:; return;
label_84DC:; return;
label_84DD:; return;
label_84DE:; return;
label_84E0:; return;
label_84E1:; return;
label_84E2:; return;
label_84E4:; return;
label_84E7:; return;
label_84E8:; return;
label_84EB:; return;
label_84ED:; return;
label_84EF:; return;
label_84F1:; return;
label_84F3:; return;
label_84F5:; return;
label_84F7:; return;
label_84F8:; return;
label_84FA:; return;
label_84FD:; return;
label_84FE:; return;
label_8500:; return;
label_8502:; return;
label_8503:; return;
label_8506:; return;
label_8507:; return;
label_8509:; return;
label_850B:; return;
label_850C:; return;
label_850E:; return;
label_850F:; return;
label_8511:; return;
label_8512:; return;
label_8513:; return;
label_8515:; return;
label_8517:; return;
label_8518:; return;
label_851A:; return;
label_851B:; return;
label_851D:; return;
label_851F:; return;
label_8521:; return;
label_8523:; return;
label_8524:; return;
label_8525:; return;
label_8526:; return;
label_8528:; return;
label_852A:; return;
label_852B:; return;
label_852C:; return;
label_852F:; return;
label_8531:; return;
label_8533:; return;
label_8535:; return;
label_8537:; return;
label_8538:; return;
label_853B:; return;
label_853D:; return;
label_853E:; return;
label_853F:; return;
label_8542:; return;
label_8543:; return;
label_8544:; return;
label_8546:; return;
label_8548:; return;
label_854B:; return;
label_854C:; return;
label_854E:; return;
label_8550:; return;
label_8551:; return;
label_8554:; return;
label_8555:; return;
label_8556:; return;
label_8558:; return;
label_855A:; return;
label_855C:; return;
label_855F:; return;
label_8560:; return;
label_8561:; return;
label_8564:; return;
label_8566:; return;
label_8567:; return;
label_8568:; return;
label_856B:; return;
label_856C:; return;
label_856E:; return;
label_856F:; return;
label_8572:; return;
label_8573:; return;
label_8575:; return;
label_8577:; return;
label_857A:; return;
label_857D:; return;
label_8580:; return;
label_8583:; return;
label_8585:; return;
label_8586:; return;
label_8587:; return;
label_8589:; return;
label_858C:; return;
label_858D:; return;
label_858F:; return;
label_8591:; return;
label_8592:; return;
label_8594:; return;
label_8595:; return;
label_8597:; return;
label_8598:; return;
label_859B:; return;
label_859C:; return;
label_859E:; return;
label_85A1:; return;
label_85A2:; return;
label_85A5:; return;
label_85A6:; return;
label_85A8:; return;
label_85AB:; return;
label_85AD:; return;
label_85AE:; return;
label_85B0:; return;
label_85B2:; return;
label_85B4:; return;
label_85B7:; return;
label_85B8:; return;
label_85B9:; return;
label_85BB:; return;
label_85BC:; return;
label_85BF:; return;
label_85C2:; return;
label_85C3:; return;
label_85C4:; return;
label_85C6:; return;
label_85C9:; return;
label_85CB:; return;
label_85CD:; return;
label_85CE:; return;
label_85D0:; return;
label_85D2:; return;
label_85D5:; return;
label_85D6:; return;
label_85D7:; return;
label_85D8:; return;
label_85DB:; return;
label_85DD:; return;
label_85DF:; return;
label_85E0:; return;
label_85E3:; return;
label_85E5:; return;
label_85E8:; return;
label_85EA:; return;
label_85ED:; return;
label_85EF:; return;
label_85F2:; return;
label_85F4:; return;
label_85F7:; return;
label_85F9:; return;
label_85FC:; return;
label_85FE:; return;
label_8601:; return;
label_8604:; return;
label_8606:; return;
label_8609:; return;
label_860B:; return;
label_860D:; return;
label_860F:; return;
label_8611:; return;
label_8613:; return;
label_8615:; return;
label_8618:; return;
label_861B:; return;
label_861D:; return;
label_861F:; return;
label_8622:; return;
label_8625:; return;
label_8628:; return;
label_862B:; return;
label_862E:; return;
label_8631:; return;
label_8632:; return;
label_8635:; return;
label_8637:; return;
label_8639:; return;
label_863B:; return;
label_863D:; return;
label_863F:; return;
label_8641:; return;
label_8643:; return;
label_8645:; return;
label_8648:; return;
label_864A:; return;
label_864D:; return;
label_8650:; return;
label_8651:; return;
label_8653:; return;
label_8655:; return;
label_8657:; return;
label_865A:; return;
label_865D:; return;
label_865F:; return;
label_8661:; return;
label_8663:; return;
label_8665:; return;
label_8667:; return;
label_8669:; return;
label_866B:; return;
label_866D:; return;
label_8670:; return;
label_8672:; return;
label_8675:; return;
label_8678:; return;
label_8679:; return;
label_867B:; return;
label_867D:; return;
label_867F:; return;
label_8682:; return;
label_8684:; return;
label_8687:; return;
label_8688:; return;
label_8689:; return;
label_868B:; return;
label_868E:; return;
label_8691:; return;
label_8693:; return;
label_8695:; return;
label_8696:; return;
label_8697:; return;
label_8698:; return;
label_8699:; return;
label_869A:; return;
label_869C:; return;
label_869D:; return;
label_869F:; return;
label_86A1:; return;
label_86A3:; return;
label_86A4:; return;
label_86A5:; return;
label_86A6:; return;
label_86A9:; return;
label_86AA:; return;
label_86AB:; return;
label_86AD:; return;
label_86AF:; return;
label_86B1:; return;
label_86B3:; return;
label_86B4:; return;
label_86B6:; return;
label_86B7:; return;
label_86B8:; return;
label_86BA:; return;
label_86BC:; return;
label_86BD:; return;
label_86BF:; return;
label_86C0:; return;
label_86C3:; return;
label_86C6:; return;
label_86C7:; return;
label_86C8:; return;
label_86CB:; return;
label_86CD:; return;
label_86CE:; return;
label_86CF:; return;
label_86D1:; return;
label_86D3:; return;
label_86D4:; return;
label_86D6:; return;
label_86D7:; return;
label_86D9:; return;
label_86DA:; return;
label_86DB:; return;
label_86DE:; return;
label_86E0:; return;
label_86E1:; return;
label_86E4:; return;
label_86E6:; return;
label_86E8:; return;
label_86E9:; return;
label_86EA:; return;
label_86EB:; return;
label_86EC:; return;
label_86EE:; return;
label_86EF:; return;
label_86F2:; return;
label_86F5:; return;
label_86F8:; return;
label_86FA:; return;
label_86FB:; return;
label_86FD:; return;
label_86FF:; return;
label_8702:; return;
label_8703:; return;
label_8704:; return;
label_8705:; return;
label_8706:; return;
label_8707:; return;
label_8708:; return;
label_8709:; return;
label_870C:; return;
label_870E:; return;
label_8710:; return;
label_8712:; return;
label_8713:; return;
label_8715:; return;
label_8716:; return;
label_8719:; return;
label_871B:; return;
label_871D:; return;
label_871F:; return;
label_8721:; return;
label_8724:; return;
label_8727:; return;
label_8729:; return;
label_872A:; return;
label_872C:; return;
label_872E:; return;
label_8731:; return;
label_8734:; return;
label_8736:; return;
label_8738:; return;
label_873A:; return;
label_873B:; return;
label_873D:; return;
label_873E:; return;
label_8740:; return;
label_8741:; return;
label_8744:; return;
label_8746:; return;
label_8747:; return;
label_8749:; return;
label_874B:; return;
label_874E:; return;
label_874F:; return;
label_8751:; return;
label_8752:; return;
label_8754:; return;
label_8755:; return;
label_8757:; return;
label_8758:; return;
label_8759:; return;
label_875A:; return;
label_875C:; return;
label_875D:; return;
label_8760:; return;
label_8763:; return;
label_8765:; return;
label_8768:; return;
label_876A:; return;
label_876B:; return;
label_876E:; return;
label_8771:; return;
label_8773:; return;
label_8776:; return;
label_8779:; return;
label_877B:; return;
label_877C:; return;
label_877F:; return;
label_8781:; return;
label_8782:; return;
label_8784:; return;
label_8786:; return;
label_8787:; return;
label_8789:; return;
label_878B:; return;
label_878D:; return;
label_878E:; return;
label_8790:; return;
label_8791:; return;
label_8793:; return;
label_8794:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879A:; return;
label_879D:; return;
label_879F:; return;
label_87A0:; return;
label_87A3:; return;
label_87A5:; return;
label_87A6:; return;
label_87A9:; return;
label_87AB:; return;
label_87AD:; return;
label_87AF:; return;
label_87B0:; return;
label_87B1:; return;
label_87B2:; return;
label_87B4:; return;
label_87B5:; return;
label_87B6:; return;
label_87B8:; return;
label_87BA:; return;
label_87BB:; return;
label_87BD:; return;
label_87C0:; return;
label_87C2:; return;
label_87C3:; return;
label_87C4:; return;
label_87C5:; return;
label_87C6:; return;
label_87C7:; return;
label_87C9:; return;
label_87CA:; return;
label_87CC:; return;
label_87CE:; return;
label_87D0:; return;
label_87D1:; return;
label_87D2:; return;
label_87D3:; return;
label_87D6:; return;
label_87D7:; return;
label_87D8:; return;
label_87DA:; return;
label_87DC:; return;
label_87DE:; return;
label_87E0:; return;
label_87E1:; return;
label_87E3:; return;
label_87E4:; return;
label_87E5:; return;
label_87E7:; return;
label_87E9:; return;
label_87EA:; return;
label_87EC:; return;
label_87ED:; return;
label_87F0:; return;
label_87F3:; return;
label_87F4:; return;
label_87F5:; return;
label_87F8:; return;
label_87FA:; return;
label_87FB:; return;
label_87FC:; return;
label_87FF:; return;
label_8800:; return;
label_8802:; return;
label_8804:; return;
label_8807:; return;
label_8808:; return;
label_880A:; return;
label_880B:; return;
label_880E:; return;
label_880F:; return;
label_8812:; return;
label_8814:; return;
label_8815:; return;
label_8817:; return;
label_8818:; return;
label_881B:; return;
label_881C:; return;
label_881E:; return;
label_881F:; return;
label_8820:; return;
label_8821:; return;
label_8823:; return;
label_8824:; return;
label_8827:; return;
label_8828:; return;
label_882A:; return;
label_882C:; return;
label_882D:; return;
label_882F:; return;
label_8831:; return;
label_8832:; return;
label_8834:; return;
label_8835:; return;
label_8836:; return;
label_8838:; return;
label_883A:; return;
label_883B:; return;
label_883C:; return;
label_883D:; return;
label_883F:; return;
label_8841:; return;
label_8842:; return;
label_8844:; return;
label_8845:; return;
label_8848:; return;
label_884A:; return;
label_884D:; return;
label_884F:; return;
label_8851:; return;
label_8853:; return;
label_8855:; return;
label_8857:; return;
label_8859:; return;
label_885B:; return;
label_885C:; return;
label_885E:; return;
label_8860:; return;
label_8861:; return;
label_8863:; return;
label_8866:; return;
label_8869:; return;
label_886A:; return;
label_886C:; return;
label_886E:; return;
label_8871:; return;
label_8873:; return;
label_8875:; return;
label_8877:; return;
label_8878:; return;
label_8879:; return;
label_887A:; return;
label_887B:; return;
label_887C:; return;
label_887D:; return;
label_887F:; return;
label_8881:; return;
label_8883:; return;
label_8884:; return;
label_8886:; return;
label_8887:; return;
label_8889:; return;
label_888A:; return;
label_888C:; return;
label_888D:; return;
label_888F:; return;
label_8892:; return;
label_8894:; return;
label_8896:; return;
label_8898:; return;
label_889A:; return;
label_889C:; return;
label_889E:; return;
label_889F:; return;
label_88A2:; return;
label_88A4:; return;
label_88A6:; return;
label_88A8:; return;
label_88A9:; return;
label_88AB:; return;
label_88AE:; return;
label_88B1:; return;
label_88B2:; return;
label_88B3:; return;
label_88B5:; return;
label_88B7:; return;
label_88B9:; return;
label_88BB:; return;
label_88BD:; return;
label_88BF:; return;
label_88C0:; return;
label_88C3:; return;
label_88C5:; return;
label_88C6:; return;
label_88C8:; return;
label_88C9:; return;
label_88CB:; return;
label_88CD:; return;
label_88CE:; return;
label_88CF:; return;
label_88D1:; return;
label_88D3:; return;
label_88D5:; return;
label_88D8:; return;
label_88DA:; return;
label_88DC:; return;
label_88DE:; return;
label_88DF:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E7:; return;
label_88E8:; return;
label_88EA:; return;
label_88EB:; return;
label_88ED:; return;
label_88EE:; return;
label_88F0:; return;
label_88F1:; return;
label_88F2:; return;
label_88F3:; return;
label_88F5:; return;
label_88F6:; return;
label_88F9:; return;
label_88FC:; return;
label_88FE:; return;
label_8901:; return;
label_8903:; return;
label_8904:; return;
label_8907:; return;
label_890A:; return;
label_890C:; return;
label_890F:; return;
label_8912:; return;
label_8914:; return;
label_8915:; return;
label_8918:; return;
label_891A:; return;
label_891B:; return;
label_891D:; return;
label_891F:; return;
label_8920:; return;
label_8922:; return;
label_8924:; return;
label_8926:; return;
label_8927:; return;
label_8929:; return;
label_892A:; return;
label_892C:; return;
label_892D:; return;
label_892F:; return;
label_8930:; return;
label_8932:; return;
label_8933:; return;
label_8936:; return;
label_8938:; return;
label_8939:; return;
label_893C:; return;
label_893E:; return;
label_893F:; return;
label_8942:; return;
label_8943:; return;
label_8944:; return;
label_8945:; return;
label_8946:; return;
label_8948:; return;
label_8949:; return;
label_894A:; return;
label_894B:; return;
label_894C:; return;
label_894D:; return;
label_894F:; return;
label_8950:; return;
label_8951:; return;
label_8952:; return;
label_8953:; return;
label_8954:; return;
label_8956:; return;
label_8958:; return;
label_895A:; return;
label_895B:; return;
label_895C:; return;
label_895E:; return;
label_895F:; return;
label_8960:; return;
label_8962:; return;
label_8964:; return;
label_8965:; return;
label_8967:; return;
label_8968:; return;
label_896B:; return;
label_896D:; return;
label_896F:; return;
label_8971:; return;
label_8973:; return;
label_8975:; return;
label_8977:; return;
label_8979:; return;
label_897B:; return;
label_897D:; return;
label_897F:; return;
label_8981:; return;
label_8983:; return;
label_8985:; return;
label_8987:; return;
label_8989:; return;
label_898B:; return;
label_898E:; return;
label_8990:; return;
label_8992:; return;
label_8995:; return;
label_8997:; return;
label_8998:; return;
label_899A:; return;
label_899D:; return;
label_899F:; return;
label_89A1:; return;
label_89A3:; return;
label_89A5:; return;
label_89A8:; return;
label_89AA:; return;
label_89AC:; return;
label_89AE:; return;
label_89AF:; return;
label_89B1:; return;
label_89B3:; return;
label_89B4:; return;
label_89B6:; return;
label_89B8:; return;
label_89B9:; return;
label_89BB:; return;
label_89BE:; return;
label_89C1:; return;
label_89C3:; return;
label_89C6:; return;
label_89C7:; return;
label_89CA:; return;
label_89CD:; return;
label_89CF:; return;
label_89D2:; return;
label_89D5:; return;
label_89D6:; return;
label_89D8:; return;
label_89DB:; return;
label_89DD:; return;
label_89E0:; return;
label_89E3:; return;
label_89E5:; return;
label_89E8:; return;
label_89EB:; return;
label_89EE:; return;
label_89F1:; return;
label_89F4:; return;
label_89F7:; return;
label_89FA:; return;
label_89FD:; return;
label_8A00:; return;
label_8A03:; return;
label_8A05:; return;
label_8A07:; return;
label_8A0A:; return;
label_8A0D:; return;
label_8A10:; return;
label_8A12:; return;
label_8A15:; return;
label_8A18:; return;
label_8A19:; return;
label_8A1B:; return;
label_8A1D:; return;
label_8A1F:; return;
label_8A20:; return;
label_8A22:; return;
label_8A23:; return;
label_8A24:; return;
label_8A27:; return;
label_8A2A:; return;
label_8A2D:; return;
label_8A30:; return;
label_8A31:; return;
label_8A32:; return;
label_8A33:; return;
label_8A35:; return;
label_8A36:; return;
label_8A38:; return;
label_8A39:; return;
label_8A3A:; return;
label_8A3D:; return;
label_8A40:; return;
label_8A43:; return;
label_8A49:; return;
label_8A4A:; return;
label_8A4B:; return;
label_8A4C:; return;
label_8A4E:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A53:; return;
label_8A55:; return;
label_8A56:; return;
label_8A57:; return;
label_8A58:; return;
label_8A59:; return;
label_8A5A:; return;
label_8A5B:; return;
label_8A5D:; return;
label_8A60:; return;
label_8A63:; return;
label_8A64:; return;
label_8A65:; return;
label_8A67:; return;
label_8A69:; return;
label_8A6A:; return;
label_8A6B:; return;
label_8A6C:; return;
label_8A6F:; return;
label_8A71:; return;
label_8A74:; return;
label_8A76:; return;
label_8A78:; return;
label_8A7A:; return;
label_8A7C:; return;
label_8A7E:; return;
label_8A81:; return;
label_8A84:; return;
label_8A86:; return;
label_8A87:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8D:; return;
label_8A8F:; return;
label_8A91:; return;
label_8A93:; return;
label_8A95:; return;
label_8A97:; return;
label_8A98:; return;
label_8A9A:; return;
label_8A9B:; return;
label_8A9D:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA3:; return;
label_8AA5:; return;
label_8AA7:; return;
label_8AA8:; return;
label_8AAA:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AB0:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB5:; return;
label_8AB8:; return;
label_8ABB:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC2:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACB:; return;
label_8ACE:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD9:; return;
label_8ADC:; return;
label_8ADE:; return;
label_8AE1:; return;
label_8AE4:; return;
label_8AE6:; return;
label_8AE9:; return;
label_8AEC:; return;
label_8AED:; return;
label_8AF0:; return;
label_8AF2:; return;
label_8AF5:; return;
label_8AF7:; return;
label_8AFA:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8B00:; return;
label_8B03:; return;
label_8B05:; return;
label_8B08:; return;
label_8B09:; return;
label_8B0C:; return;
label_8B0E:; return;
label_8B11:; return;
label_8B12:; return;
label_8B15:; return;
label_8B17:; return;
label_8B18:; return;
label_8B1A:; return;
label_8B1D:; return;
label_8B20:; return;
label_8B22:; return;
label_8B23:; return;
label_8B24:; return;
label_8B27:; return;
label_8B29:; return;
label_8B2C:; return;
label_8B2F:; return;
label_8B31:; return;
label_8B32:; return;
label_8B33:; return;
label_8B34:; return;
label_8B35:; return;
label_8B37:; return;
label_8B3A:; return;
label_8B3B:; return;
label_8B3C:; return;
label_8B3D:; return;
label_8B3F:; return;
label_8B40:; return;
label_8B42:; return;
label_8B44:; return;
label_8B46:; return;
label_8B48:; return;
label_8B4B:; return;
label_8B4C:; return;
label_8B4D:; return;
label_8B4E:; return;
label_8B51:; return;
label_8B53:; return;
label_8B54:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5A:; return;
label_8B5D:; return;
label_8B5E:; return;
label_8B5F:; return;
label_8B62:; return;
label_8B64:; return;
label_8B65:; return;
label_8B68:; return;
label_8B6A:; return;
label_8B6B:; return;
label_8B6D:; return;
label_8B6E:; return;
label_8B71:; return;
label_8B73:; return;
label_8B74:; return;
label_8B76:; return;
label_8B77:; return;
label_8B7A:; return;
label_8B7D:; return;
label_8B80:; return;
label_8B81:; return;
label_8B83:; return;
label_8B85:; return;
label_8B87:; return;
label_8B8A:; return;
label_8B8D:; return;
label_8B8F:; return;
label_8B90:; return;
label_8B92:; return;
label_8B93:; return;
label_8B95:; return;
label_8B97:; return;
label_8B99:; return;
label_8B9C:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA5:; return;
label_8BA8:; return;
label_8BAA:; return;
label_8BAC:; return;
label_8BAE:; return;
label_8BB0:; return;
label_8BB2:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB7:; return;
label_8BB9:; return;
label_8BBB:; return;
label_8BBD:; return;
label_8BBE:; return;
label_8BC1:; return;
label_8BC2:; return;
label_8BC3:; return;
label_8BC6:; return;
label_8BC8:; return;
label_8BCA:; return;
label_8BCC:; return;
label_8BCD:; return;
label_8BCF:; return;
label_8BD2:; return;
label_8BD4:; return;
label_8BD7:; return;
label_8BDA:; return;
label_8BDD:; return;
label_8BDE:; return;
label_8BE1:; return;
label_8BE3:; return;
label_8BE4:; return;
label_8BE6:; return;
label_8BE8:; return;
label_8BEA:; return;
label_8BEC:; return;
label_8BEE:; return;
label_8BF1:; return;
label_8BF3:; return;
label_8BF4:; return;
label_8BF7:; return;
label_8BFA:; return;
label_8BFD:; return;
label_8BFF:; return;
label_8C01:; return;
label_8C02:; return;
label_8C05:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0B:; return;
label_8C0E:; return;
label_8C10:; return;
label_8C11:; return;
label_8C14:; return;
label_8C15:; return;
label_8C17:; return;
label_8C18:; return;
label_8C19:; return;
label_8C1A:; return;
label_8C1B:; return;
label_8C1C:; return;
label_8C1D:; return;
label_8C1E:; return;
label_8C1F:; return;
label_8C20:; return;
label_8C21:; return;
label_8C22:; return;
label_8C24:; return;
label_8C26:; return;
label_8C27:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2D:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C32:; return;
label_8C35:; return;
label_8C37:; return;
label_8C39:; return;
label_8C3C:; return;
label_8C3E:; return;
label_8C3F:; return;
label_8C40:; return;
label_8C43:; return;
label_8C44:; return;
label_8C45:; return;
label_8C46:; return;
label_8C47:; return;
label_8C4A:; return;
label_8C4C:; return;
label_8C4E:; return;
label_8C50:; return;
label_8C53:; return;
label_8C55:; return;
label_8C56:; return;
label_8C57:; return;
label_8C58:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5E:; return;
label_8C5F:; return;
label_8C61:; return;
label_8C64:; return;
label_8C65:; return;
label_8C68:; return;
label_8C6B:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C72:; return;
label_8C75:; return;
label_8C78:; return;
label_8C79:; return;
label_8C7A:; return;
label_8C7D:; return;
label_8C7F:; return;
label_8C80:; return;
label_8C83:; return;
label_8C85:; return;
label_8C87:; return;
label_8C8A:; return;
label_8C8B:; return;
label_8C8E:; return;
label_8C90:; return;
label_8C93:; return;
label_8C96:; return;
label_8C99:; return;
label_8C9B:; return;
label_8C9D:; return;
label_8C9F:; return;
label_8CA1:; return;
label_8CA3:; return;
label_8CA6:; return;
label_8CA7:; return;
label_8CAA:; return;
label_8CAD:; return;
label_8CAF:; return;
label_8CB0:; return;
label_8CB3:; return;
label_8CB5:; return;
label_8CB6:; return;
label_8CB9:; return;
label_8CBC:; return;
label_8CBF:; return;
label_8CC1:; return;
label_8CC2:; return;
label_8CC5:; return;
label_8CC7:; return;
label_8CC8:; return;
label_8CCB:; return;
label_8CCC:; return;
label_8CCE:; return;
label_8CD0:; return;
label_8CD2:; return;
label_8CD5:; return;
label_8CD6:; return;
label_8CD8:; return;
label_8CD9:; return;
label_8CDC:; return;
label_8CDE:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CEA:; return;
label_8CED:; return;
label_8CEF:; return;
label_8CF2:; return;
label_8CF4:; return;
label_8CF5:; return;
label_8CF7:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D00:; return;
label_8D03:; return;
label_8D06:; return;
label_8D08:; return;
label_8D0A:; return;
label_8D0B:; return;
label_8D0D:; return;
label_8D0F:; return;
label_8D11:; return;
label_8D13:; return;
label_8D15:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1C:; return;
label_8D1D:; return;
label_8D1F:; return;
label_8D20:; return;
label_8D23:; return;
label_8D26:; return;
label_8D28:; return;
label_8D2A:; return;
label_8D2B:; return;
label_8D2E:; return;
label_8D30:; return;
label_8D31:; return;
label_8D33:; return;
label_8D34:; return;
label_8D36:; return;
label_8D38:; return;
label_8D3A:; return;
label_8D3C:; return;
label_8D3E:; return;
label_8D3F:; return;
label_8D42:; return;
label_8D43:; return;
label_8D45:; return;
label_8D46:; return;
label_8D47:; return;
label_8D48:; return;
label_8D4A:; return;
label_8D4B:; return;
label_8D4C:; return;
label_8D4D:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D51:; return;
label_8D52:; return;
label_8D53:; return;
label_8D55:; return;
label_8D58:; return;
label_8D59:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D61:; return;
label_8D64:; return;
label_8D65:; return;
label_8D66:; return;
label_8D67:; return;
label_8D69:; return;
label_8D6A:; return;
label_8D6B:; return;
label_8D6E:; return;
label_8D70:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7E:; return;
label_8D80:; return;
label_8D82:; return;
label_8D83:; return;
label_8D84:; return;
label_8D87:; return;
label_8D89:; return;
label_8D8A:; return;
label_8D8C:; return;
label_8D8F:; return;
label_8D92:; return;
label_8D94:; return;
label_8D95:; return;
label_8D96:; return;
label_8D99:; return;
label_8D9B:; return;
label_8D9E:; return;
label_8DA1:; return;
label_8DA3:; return;
label_8DA4:; return;
label_8DA5:; return;
label_8DA7:; return;
label_8DA9:; return;
label_8DAC:; return;
label_8DAF:; return;
label_8DB1:; return;
label_8DB2:; return;
label_8DB4:; return;
label_8DB7:; return;
label_8DB9:; return;
label_8DBA:; return;
label_8DBD:; return;
label_8DC0:; return;
label_8DC3:; return;
label_8DC5:; return;
label_8DC6:; return;
label_8DC9:; return;
label_8DCB:; return;
label_8DCC:; return;
label_8DCF:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD4:; return;
label_8DD6:; return;
label_8DD7:; return;
label_8DDA:; return;
label_8DDC:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE0:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE6:; return;
label_8DE8:; return;
label_8DE9:; return;
label_8DEC:; return;
label_8DEF:; return;
label_8DF1:; return;
label_8DF4:; return;
label_8DF7:; return;
label_8DF9:; return;
label_8DFA:; return;
label_8DFD:; return;
label_8DFF:; return;
label_8E01:; return;
label_8E04:; return;
label_8E06:; return;
label_8E08:; return;
label_8E0A:; return;
label_8E0C:; return;
label_8E0F:; return;
label_8E12:; return;
label_8E13:; return;
label_8E16:; return;
label_8E17:; return;
label_8E1A:; return;
label_8E1D:; return;
label_8E1F:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E26:; return;
label_8E27:; return;
label_8E29:; return;
label_8E2B:; return;
label_8E2C:; return;
label_8E2E:; return;
label_8E31:; return;
label_8E33:; return;
label_8E34:; return;
label_8E35:; return;
label_8E37:; return;
label_8E38:; return;
label_8E3A:; return;
label_8E3B:; return;
label_8E3D:; return;
label_8E40:; return;
label_8E41:; return;
label_8E43:; return;
label_8E45:; return;
label_8E47:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4D:; return;
label_8E4E:; return;
label_8E4F:; return;
label_8E51:; return;
label_8E53:; return;
label_8E55:; return;
label_8E58:; return;
label_8E5B:; return;
label_8E5C:; return;
label_8E5F:; return;
label_8E61:; return;
label_8E64:; return;
label_8E66:; return;
label_8E67:; return;
label_8E69:; return;
label_8E6B:; return;
label_8E6D:; return;
label_8E70:; return;
label_8E72:; return;
label_8E74:; return;
label_8E76:; return;
label_8E79:; return;
label_8E7B:; return;
label_8E7C:; return;
label_8E7F:; return;
label_8E80:; return;
label_8E82:; return;
label_8E83:; return;
label_8E84:; return;
label_8E85:; return;
label_8E86:; return;
label_8E87:; return;
label_8E88:; return;
label_8E89:; return;
label_8E8A:; return;
label_8E8B:; return;
label_8E8C:; return;
label_8E8D:; return;
label_8E8F:; return;
label_8E91:; return;
label_8E92:; return;
label_8E93:; return;
label_8E95:; return;
label_8E98:; return;
label_8E99:; return;
label_8E9B:; return;
label_8E9D:; return;
label_8E9F:; return;
label_8EA0:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA5:; return;
label_8EA6:; return;
label_8EA7:; return;
label_8EA8:; return;
label_8EAA:; return;
label_8EAB:; return;
label_8EAC:; return;
label_8EAF:; return;
label_8EB0:; return;
label_8EB3:; return;
label_8EB6:; return;
label_8EB8:; return;
label_8EBA:; return;
label_8EBC:; return;
label_8EBE:; return;
label_8EC0:; return;
label_8EC1:; return;
label_8EC4:; return;
label_8EC7:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED2:; return;
label_8ED4:; return;
label_8ED6:; return;
label_8ED8:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDD:; return;
label_8EDF:; return;
label_8EE0:; return;
label_8EE2:; return;
label_8EE5:; return;
label_8EE7:; return;
label_8EE9:; return;
label_8EEB:; return;
label_8EEE:; return;
label_8EF0:; return;
label_8EF2:; return;
label_8EF3:; return;
label_8EF5:; return;
label_8EF7:; return;
label_8EF9:; return;
label_8EFB:; return;
label_8EFC:; return;
label_8EFD:; return;
label_8EFE:; return;
label_8EFF:; return;
label_8F00:; return;
label_8F02:; return;
label_8F04:; return;
label_8F06:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0A:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F10:; return;
label_8F11:; return;
label_8F13:; return;
label_8F15:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1D:; return;
label_8F1F:; return;
label_8F20:; return;
label_8F22:; return;
label_8F24:; return;
label_8F26:; return;
label_8F27:; return;
label_8F29:; return;
label_8F2C:; return;
label_8F2F:; return;
label_8F32:; return;
label_8F34:; return;
label_8F36:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3D:; return;
label_8F3F:; return;
label_8F40:; return;
label_8F41:; return;
label_8F43:; return;
label_8F45:; return;
label_8F47:; return;
label_8F48:; return;
label_8F4B:; return;
label_8F4D:; return;
label_8F4E:; return;
label_8F50:; return;
label_8F52:; return;
label_8F55:; return;
label_8F58:; return;
label_8F5A:; return;
label_8F5B:; return;
label_8F5D:; return;
label_8F60:; return;
label_8F61:; return;
label_8F64:; return;
label_8F66:; return;
label_8F67:; return;
label_8F69:; return;
label_8F6B:; return;
label_8F6D:; return;
label_8F6E:; return;
label_8F71:; return;
label_8F72:; return;
label_8F96:; return;
label_8F98:; return;
label_8F9B:; return;
label_8F9D:; return;
label_8F9E:; return;
label_8FA0:; return;
label_8FA2:; return;
label_8FA4:; return;
label_8FA6:; return;
label_8FA7:; return;
label_8FA9:; return;
label_8FAB:; return;
label_8FAD:; return;
label_8FAF:; return;
label_8FB2:; return;
label_8FB4:; return;
label_8FB6:; return;
label_8FB8:; return;
label_8FBA:; return;
label_8FBC:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC1:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC7:; return;
}

void func_8A55_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A55_b23");
#endif
label_8A55:;
    /* $8A55: 48 */ nes_instruction_boundary(0x8A55, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8A56:;
    /* $8A56: 0A */ nes_instruction_boundary(0x8A56, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A57:;
    /* $8A57: 0A */ nes_instruction_boundary(0x8A57, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A58:;
    /* $8A58: 0A */ nes_instruction_boundary(0x8A58, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A59:;
    /* $8A59: 0A */ nes_instruction_boundary(0x8A59, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A5A:;
    /* $8A5A: AA */ nes_instruction_boundary(0x8A5A, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8A5B:;
    /* $8A5B: A0 */ nes_instruction_boundary(0x8A5B, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8A5D:;
    /* $8A5D: BD */ nes_instruction_boundary(0x8A5D, 4); g_cpu.A = nes_read((0xAABA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A60:;
    /* $8A60: 99 */ nes_instruction_boundary(0x8A60, 5); nes_write((0x0182 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8A63:;
    /* $8A63: E8 */ nes_instruction_boundary(0x8A63, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A64:;
    /* $8A64: C8 */ nes_instruction_boundary(0x8A64, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8A65:;
    /* $8A65: C0 */ nes_instruction_boundary(0x8A65, 2); { int r=g_cpu.Y-0x10; g_cpu.C=(g_cpu.Y>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8A67:;
    /* $8A67: 90 */ nes_instruction_boundary(0x8A67, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8A5D, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A5D;
    }
label_8A69:;
    /* $8A69: 68 */ nes_instruction_boundary(0x8A69, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8A6A:;
    /* $8A6A: 48 */ nes_instruction_boundary(0x8A6A, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8A6B:;
    /* $8A6B: AA */ nes_instruction_boundary(0x8A6B, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8A6C:;
    /* $8A6C: BD */ nes_instruction_boundary(0x8A6C, 4); g_cpu.A = nes_read((0xAAB2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A6F:;
    /* $8A6F: 85 */ nes_instruction_boundary(0x8A6F, 3); nes_write(0x16, g_cpu.A);
label_8A71:;
    /* $8A71: BD */ nes_instruction_boundary(0x8A71, 4); g_cpu.A = nes_read((0xAAB6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A74:;
    /* $8A74: 85 */ nes_instruction_boundary(0x8A74, 3); nes_write(0x17, g_cpu.A);
label_8A76:;
    /* $8A76: A9 */ nes_instruction_boundary(0x8A76, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_8A78:;
    /* $8A78: 85 */ nes_instruction_boundary(0x8A78, 3); nes_write(0x18, g_cpu.A);
label_8A7A:;
    /* $8A7A: A9 */ nes_instruction_boundary(0x8A7A, 2); g_cpu.A = 0x74; FLAG_NZ(g_cpu.A);
label_8A7C:;
    /* $8A7C: 85 */ nes_instruction_boundary(0x8A7C, 3); nes_write(0x19, g_cpu.A);
label_8A7E:;
    /* $8A7E: 20 */ nes_instruction_boundary(0x8A7E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A80); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC43A, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A7E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A81:;
    /* $8A81: 20 */ nes_instruction_boundary(0x8A81, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A83); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 23)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A81, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A84:;
    /* $8A84: AB */ nes_instruction_boundary(0x8A84, 2); g_cpu.A = g_cpu.X = 0xAA; FLAG_NZ(g_cpu.A);
label_8A86:;
    /* $8A86: 68 */ nes_instruction_boundary(0x8A86, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8A87:;
    /* $8A87: C9 */ nes_instruction_boundary(0x8A87, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8A89:;
    /* $8A89: F0 */ nes_instruction_boundary(0x8A89, 2); if (g_cpu.Z) goto label_8A9B;
label_8A8B:;
    /* $8A8B: A2 */ nes_instruction_boundary(0x8A8B, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8A8D:;
    /* $8A8D: 86 */ nes_instruction_boundary(0x8A8D, 3); nes_write(0x44, g_cpu.X);
label_8A8F:;
    /* $8A8F: A2 */ nes_instruction_boundary(0x8A8F, 2); g_cpu.X = 0xDB; FLAG_NZ(g_cpu.X);
label_8A91:;
    /* $8A91: 86 */ nes_instruction_boundary(0x8A91, 3); nes_write(0x45, g_cpu.X);
label_8A93:;
    /* $8A93: A2 */ nes_instruction_boundary(0x8A93, 2); g_cpu.X = 0x62; FLAG_NZ(g_cpu.X);
label_8A95:;
    /* $8A95: 86 */ nes_instruction_boundary(0x8A95, 3); nes_write(0x46, g_cpu.X);
label_8A97:;
    /* $8A97: E8 */ nes_instruction_boundary(0x8A97, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A98:;
    /* $8A98: 86 */ nes_instruction_boundary(0x8A98, 3); nes_write(0x47, g_cpu.X);
label_8A9A:;
    /* $8A9A: 60 */ nes_instruction_boundary(0x8A9A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8A9B:;
    /* $8A9B: A2 */ nes_instruction_boundary(0x8A9B, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_8A9D:;
    /* $8A9D: 86 */ nes_instruction_boundary(0x8A9D, 3); nes_write(0x44, g_cpu.X);
label_8A9F:;
    /* $8A9F: A2 */ nes_instruction_boundary(0x8A9F, 2); g_cpu.X = 0xDB; FLAG_NZ(g_cpu.X);
label_8AA1:;
    /* $8AA1: 86 */ nes_instruction_boundary(0x8AA1, 3); nes_write(0x45, g_cpu.X);
label_8AA3:;
    /* $8AA3: A2 */ nes_instruction_boundary(0x8AA3, 2); g_cpu.X = 0x80; FLAG_NZ(g_cpu.X);
label_8AA5:;
    /* $8AA5: 86 */ nes_instruction_boundary(0x8AA5, 3); nes_write(0x46, g_cpu.X);
label_8AA7:;
    /* $8AA7: E8 */ nes_instruction_boundary(0x8AA7, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8AA8:;
    /* $8AA8: 86 */ nes_instruction_boundary(0x8AA8, 3); nes_write(0x47, g_cpu.X);
label_8AAA:;
    /* $8AAA: 60 */ nes_instruction_boundary(0x8AAA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8A36_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A36_b23");
#endif
label_8A36:;
    /* $8A36: A2 */ nes_instruction_boundary(0x8A36, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_8A38:;
    /* $8A38: 8A */ nes_instruction_boundary(0x8A38, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8A39:;
    /* $8A39: 48 */ nes_instruction_boundary(0x8A39, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8A3A:;
    /* $8A3A: 20 */ nes_instruction_boundary(0x8A3A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A3C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC067, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A3A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A3D:;
    /* $8A3D: 20 */ nes_instruction_boundary(0x8A3D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A3F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC067, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A3D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A40:;
    /* $8A40: 20 */ nes_instruction_boundary(0x8A40, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A42); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC067, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A40, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A43:;
    /* $8A43: 20 */ nes_instruction_boundary(0x8A43, 6); /* trampoline $D805 (mmc3 $A000): target=$A196 raw_bank=$14 -> func_8196_b10 */
{ uint8_t _sa=g_cpu.A,_sx=g_cpu.X,_sy=g_cpu.Y;
  uint8_t _sbank=g_ram[0x0049];
  g_cpu.A=0x14; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; }
  g_cpu.A=_sa; g_cpu.X=_sx; g_cpu.Y=_sy;
  { uint16_t _swb=g_code_window_base; g_code_window_base=0xA000; uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_8196_b10(); int _ok=nes_jsr_stack_ok_after_call(_cbs, _irq_epoch); g_code_window_base=_swb; if (!_ok) return; }
  g_cpu.A=_sbank; { uint8_t _cbs=g_cpu.S; uint64_t _irq_epoch=runtime_get_interrupt_epoch(); g_rti_target=0; g_rti_source=0; g_rti_bank=-1; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; g_ram[0x100+g_cpu.S]=0; g_cpu.S--; func_D796(); if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) return; } }
label_8A49:;
    /* $8A49: 68 */ nes_instruction_boundary(0x8A49, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8A4A:;
    /* $8A4A: AA */ nes_instruction_boundary(0x8A4A, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8A4B:;
    /* $8A4B: CA */ nes_instruction_boundary(0x8A4B, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A4C:;
    /* $8A4C: D0 */ nes_instruction_boundary(0x8A4C, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8A38, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A38;
    }
label_8A4E:;
    /* $8A4E: 60 */ nes_instruction_boundary(0x8A4E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8A20_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A20_b23");
#endif
label_8A20:;
    /* $8A20: A2 */ nes_instruction_boundary(0x8A20, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_8A22:;
    /* $8A22: 8A */ nes_instruction_boundary(0x8A22, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8A23:;
    /* $8A23: 48 */ nes_instruction_boundary(0x8A23, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8A24:;
    /* $8A24: 20 */ nes_instruction_boundary(0x8A24, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A26); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC067, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A24, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A27:;
    /* $8A27: 20 */ nes_instruction_boundary(0x8A27, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A29); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC067, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A27, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A2A:;
    /* $8A2A: 20 */ nes_instruction_boundary(0x8A2A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A2C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC067, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A2A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A2D:;
    /* $8A2D: 20 */ nes_instruction_boundary(0x8A2D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A2F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC996, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A2D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A30:;
    /* $8A30: 68 */ nes_instruction_boundary(0x8A30, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8A31:;
    /* $8A31: AA */ nes_instruction_boundary(0x8A31, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8A32:;
    /* $8A32: CA */ nes_instruction_boundary(0x8A32, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A33:;
    /* $8A33: D0 */ nes_instruction_boundary(0x8A33, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8A22, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A22;
    }
label_8A35:;
    /* $8A35: 60 */ nes_instruction_boundary(0x8A35, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A690_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A690_b23");
#endif
label_A690:;
    /* $A690: 30 */ nes_instruction_boundary(0xA690, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x069A), 23); return; }
label_A692:;
    /* $A692: B8 */ nes_instruction_boundary(0xA692, 2); g_cpu.V = 0;
label_A693:;
    /* $A693: A6 */ nes_instruction_boundary(0xA693, 3); g_cpu.X = nes_read(0x2F); FLAG_NZ(g_cpu.X);
label_A695:;
    /* $A695: 0D */ nes_instruction_boundary(0xA695, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_A698:;
    /* $A698: 0D */ nes_instruction_boundary(0xA698, 4); g_cpu.A |= nes_read(0x0604); FLAG_NZ(g_cpu.A);
label_A69B:;
    /* $A69B: D0 */ nes_instruction_boundary(0xA69B, 2); if (!g_cpu.Z) goto label_A6C6;
label_A69D:;
    /* $A69D: 88 */ nes_instruction_boundary(0xA69D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A69E:;
    /* $A69E: 1F */ nes_instruction_boundary(0xA69E, 7); { uint16_t a=(0xD004 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A6A1:;
    /* $A6A1: 29 */ nes_instruction_boundary(0xA6A1, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A6A3:;
    /* $A6A3: 60 */ nes_instruction_boundary(0xA6A3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A6A4:;
    /* $A6A4: 02 */ nes_instruction_boundary(0xA6A4, 2); /* ILLEGAL $02 — skip 1 */
label_A6A5:;
    /* $A6A5: 1F */ nes_instruction_boundary(0xA6A5, 7); { uint16_t a=(0xD004 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A6A8:;
    /* $A6A8: 29 */ nes_instruction_boundary(0xA6A8, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A6AA:;
    /* $A6AA: 60 */ nes_instruction_boundary(0xA6AA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A6AB:;
    /* $A6AB: 04 */ nes_instruction_boundary(0xA6AB, 3); (void)nes_read(0x1F); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A6AD:;
    /* $A6AD: 04 */ nes_instruction_boundary(0xA6AD, 3); (void)nes_read(0xD0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A6AF:;
    /* $A6AF: 29 */ nes_instruction_boundary(0xA6AF, 2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_A6B1:;
    /* $A6B1: 60 */ nes_instruction_boundary(0xA6B1, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A6B2:;
    /* $A6B2: 06 */ nes_instruction_boundary(0xA6B2, 5); { uint16_t a=0x1F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6B4:;
    /* $A6B4: 04 */ nes_instruction_boundary(0xA6B4, 3); (void)nes_read(0x17); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A6B6:;
    /* $A6B6: 9B */ nes_instruction_boundary(0xA6B6, 5); /* ILLEGAL $9B — skip 3 */
label_A6B9:;
    /* $A6B9: 6E */ nes_instruction_boundary(0xA6B9, 6); { uint16_t a=0xCAB9; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6BC:;
    /* $A6BC: 61 */ nes_instruction_boundary(0xA6BC, 6); { uint8_t m=nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6BE:;
    /* $A6BE: 0E */ nes_instruction_boundary(0xA6BE, 6); { uint16_t a=0x2FA9; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6C1:;
    /* $A6C1: 8D */ nes_instruction_boundary(0xA6C1, 4); nes_write(0x6031, g_cpu.A);
label_A6C4:;
    /* $A6C4: A9 */ nes_instruction_boundary(0xA6C4, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A6C6:;
    /* $A6C6: A0 */ nes_instruction_boundary(0xA6C6, 2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_A6C8:;
    /* $A6C8: A6 */ nes_instruction_boundary(0xA6C8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A6CA:;
    /* $A6CA: 4C */ nes_instruction_boundary(0xA6CA, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_A6CD:; return;
label_A6D0:; return;
label_A6D3:; return;
label_A6D5:; return;
label_A6D8:; return;
label_A6DB:; return;
label_A6DD:; return;
label_A6DF:; return;
label_A6E2:; return;
label_A6E3:; return;
label_A6E6:; return;
label_A6E8:; return;
label_A6EB:; return;
label_A6ED:; return;
label_A6EF:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F7:; return;
label_A6FA:; return;
label_A6FB:; return;
label_A6FE:; return;
label_A701:; return;
label_A704:; return;
label_A707:; return;
label_A70A:; return;
label_A70B:; return;
label_A70D:; return;
label_A710:; return;
label_A712:; return;
label_A715:; return;
label_A718:; return;
label_A71B:; return;
label_A71E:; return;
label_A71F:; return;
label_A721:; return;
label_A722:; return;
label_A725:; return;
label_A727:; return;
label_A72A:; return;
label_A72B:; return;
label_A72C:; return;
label_A72E:; return;
label_A731:; return;
label_A732:; return;
label_A734:; return;
label_A737:; return;
label_A73A:; return;
label_A73D:; return;
label_A740:; return;
label_A743:; return;
label_A746:; return;
label_A747:; return;
label_A74A:; return;
label_A74B:; return;
label_A74D:; return;
label_A74F:; return;
label_A750:; return;
label_A751:; return;
label_A754:; return;
label_A756:; return;
label_A758:; return;
label_A75B:; return;
label_A75D:; return;
label_A75F:; return;
label_A761:; return;
label_A762:; return;
label_A765:; return;
label_A768:; return;
label_A76A:; return;
label_A76D:; return;
label_A76E:; return;
label_A770:; return;
label_A773:; return;
label_A776:; return;
label_A778:; return;
label_A77B:; return;
label_A7C5:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CC:; return;
label_A7CF:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D4:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DD:; return;
label_A7DE:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E4:; return;
label_A7E6:; return;
label_A7E8:; return;
label_A7E9:; return;
label_A7EA:; return;
label_A7EB:; return;
label_A7ED:; return;
label_A7EF:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FB:; return;
label_A7FD:; return;
label_A800:; return;
label_A803:; return;
label_A806:; return;
label_A809:; return;
label_A80C:; return;
label_A80D:; return;
label_A80E:; return;
label_A80F:; return;
label_A810:; return;
label_A812:; return;
label_A815:; return;
label_A816:; return;
label_A818:; return;
label_A81B:; return;
label_A81D:; return;
label_A81E:; return;
label_A820:; return;
label_A822:; return;
label_A824:; return;
label_A826:; return;
label_A828:; return;
label_A82A:; return;
label_A82D:; return;
label_A830:; return;
label_A831:; return;
label_A833:; return;
label_A835:; return;
label_A837:; return;
label_A839:; return;
label_A83B:; return;
label_A83D:; return;
label_A83F:; return;
label_A841:; return;
label_A842:; return;
label_A844:; return;
label_A846:; return;
label_A848:; return;
label_A849:; return;
label_A84B:; return;
label_A84D:; return;
label_A84F:; return;
label_A851:; return;
label_A853:; return;
label_A854:; return;
label_A856:; return;
label_A857:; return;
label_A85A:; return;
label_A85C:; return;
label_A85D:; return;
label_A85F:; return;
label_A861:; return;
label_A862:; return;
label_A864:; return;
label_A866:; return;
label_A867:; return;
label_A868:; return;
label_A86A:; return;
label_A86C:; return;
label_A86D:; return;
label_A86F:; return;
label_A870:; return;
label_A871:; return;
label_A873:; return;
label_A875:; return;
label_A877:; return;
label_A87A:; return;
label_A87C:; return;
label_A87F:; return;
label_A881:; return;
label_A883:; return;
label_A884:; return;
label_A885:; return;
label_A888:; return;
label_A88B:; return;
label_A88E:; return;
label_A891:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8C1:; return;
label_A8C4:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CA:; return;
label_A8CD:; return;
label_A8CF:; return;
label_A8D2:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D9:; return;
label_A8DC:; return;
label_A8DF:; return;
label_A8E2:; return;
label_A8E5:; return;
label_A8E8:; return;
label_A8E9:; return;
label_A8EC:; return;
label_A8EF:; return;
label_A8F1:; return;
label_A8F3:; return;
label_A8F6:; return;
label_A8F9:; return;
label_A8FB:; return;
label_A8FD:; return;
label_A900:; return;
label_A903:; return;
label_A906:; return;
label_A909:; return;
label_A90C:; return;
label_A90F:; return;
label_A911:; return;
label_A913:; return;
label_A916:; return;
label_A918:; return;
label_A91A:; return;
label_A91C:; return;
label_A91E:; return;
label_A920:; return;
label_A922:; return;
label_A925:; return;
label_A926:; return;
label_A929:; return;
label_A92B:; return;
label_A92E:; return;
label_A930:; return;
label_A933:; return;
label_A935:; return;
label_A938:; return;
label_A939:; return;
label_A93B:; return;
label_A93C:; return;
label_A93E:; return;
label_A941:; return;
label_A943:; return;
label_A946:; return;
label_A947:; return;
label_A949:; return;
label_A94B:; return;
label_A94E:; return;
label_A951:; return;
label_A953:; return;
label_A956:; return;
label_A957:; return;
label_A95A:; return;
label_A95D:; return;
label_A960:; return;
label_A963:; return;
label_A966:; return;
label_A967:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A971:; return;
label_A973:; return;
label_A975:; return;
label_A978:; return;
label_A97A:; return;
label_A97C:; return;
label_A97E:; return;
label_A980:; return;
label_A982:; return;
label_A984:; return;
label_A986:; return;
label_A988:; return;
label_A98A:; return;
label_A98C:; return;
label_A98E:; return;
label_A991:; return;
label_A994:; return;
label_A996:; return;
label_A998:; return;
label_A999:; return;
label_A99A:; return;
label_A99D:; return;
label_A9A0:; return;
label_A9A3:; return;
label_A9A6:; return;
label_A9A9:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9AF:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C3:; return;
label_A9C5:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D6:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9DF:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E5:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9F9:; return;
label_A9FB:; return;
label_A9FD:; return;
label_AA00:; return;
label_AA01:; return;
label_AA03:; return;
label_AA05:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA12:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA17:; return;
label_AA18:; return;
label_AA1A:; return;
label_AA1C:; return;
label_AA1E:; return;
label_AA1F:; return;
label_AA20:; return;
label_AA22:; return;
label_AA24:; return;
label_AA25:; return;
label_AA26:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA35:; return;
label_AA37:; return;
label_AA39:; return;
label_AA3B:; return;
label_AA3C:; return;
label_AA3E:; return;
label_AA40:; return;
label_AA41:; return;
label_AA42:; return;
label_AA45:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4C:; return;
label_AA4E:; return;
label_AA4F:; return;
label_AA50:; return;
label_AA53:; return;
label_AA54:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5C:; return;
label_AA5D:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA64:; return;
label_AA65:; return;
label_AA68:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA71:; return;
label_AA74:; return;
label_AA75:; return;
label_AA76:; return;
label_AA78:; return;
label_AA7A:; return;
label_AA7C:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA81:; return;
label_AA83:; return;
label_AA85:; return;
label_AA86:; return;
label_AA87:; return;
label_AA88:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA93:; return;
label_AA94:; return;
label_AA95:; return;
label_AA96:; return;
label_AA97:; return;
label_AA99:; return;
label_AA9A:; return;
label_AA9B:; return;
label_AA9C:; return;
label_AA9D:; return;
label_AA9F:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA6:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAB:; return;
label_AAAD:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB2:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB7:; return;
label_AAB9:; return;
label_AABB:; return;
label_AABC:; return;
label_AABE:; return;
label_AAC1:; return;
label_AAC4:; return;
label_AAC6:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD9:; return;
label_AADC:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE4:; return;
label_AAE6:; return;
label_AAE9:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF7:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFD:; return;
label_AB00:; return;
label_AB02:; return;
label_AB05:; return;
label_AB07:; return;
label_AB09:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB13:; return;
label_AB16:; return;
label_AB17:; return;
label_AB18:; return;
label_AB19:; return;
label_AB1A:; return;
label_AB1C:; return;
label_AB1E:; return;
label_AB26:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB38:; return;
label_AB3A:; return;
label_AB3C:; return;
label_AB3E:; return;
label_AB40:; return;
label_AB42:; return;
label_AB44:; return;
label_AB46:; return;
label_AB48:; return;
label_AB4A:; return;
label_AB4C:; return;
label_AB4E:; return;
label_AB50:; return;
label_AB53:; return;
label_AB56:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5C:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB62:; return;
label_AB64:; return;
label_AB65:; return;
label_AB66:; return;
label_AB69:; return;
label_AB6C:; return;
label_AB6D:; return;
label_AB70:; return;
label_AB71:; return;
label_AB72:; return;
label_AB74:; return;
label_AB75:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9A:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA2:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA8:; return;
label_ABA9:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABB1:; return;
label_ABB2:; return;
label_ABB4:; return;
label_ABB7:; return;
label_ABBA:; return;
label_ABBB:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC0:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABC9:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCE:; return;
label_ABD0:; return;
label_ABD1:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD7:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE3:; return;
label_ABE6:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF2:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF8:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFE:; return;
label_AC00:; return;
label_AC03:; return;
label_AC05:; return;
label_AC06:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC10:; return;
label_AC12:; return;
label_AC14:; return;
label_AC15:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1A:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC22:; return;
label_AC24:; return;
label_AC25:; return;
label_AC28:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC32:; return;
label_AC35:; return;
label_AC36:; return;
label_AC37:; return;
label_AC3A:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC43:; return;
label_AC45:; return;
label_AC47:; return;
label_AC4A:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC54:; return;
label_AC57:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5D:; return;
label_AC5E:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC66:; return;
label_AC69:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6F:; return;
label_AC71:; return;
label_AC72:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC80:; return;
label_AC82:; return;
label_AC84:; return;
label_AC87:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9E:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA7:; return;
label_ACA8:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAE:; return;
label_ACB0:; return;
label_ACB2:; return;
label_ACB4:; return;
label_ACB6:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBE:; return;
label_ACBF:; return;
label_ACC0:; return;
label_ACC1:; return;
label_ACC4:; return;
label_ACC6:; return;
label_ACC8:; return;
label_ACCA:; return;
label_ACCB:; return;
label_ACCC:; return;
label_ACCE:; return;
label_ACD0:; return;
label_ACD1:; return;
label_ACD2:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD6:; return;
label_ACD9:; return;
label_ACDA:; return;
label_ACDC:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE2:; return;
label_ACE5:; return;
label_ACE6:; return;
label_ACE8:; return;
label_ACEB:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFD:; return;
label_ACFE:; return;
label_AD00:; return;
label_AD01:; return;
label_AD02:; return;
label_AD04:; return;
label_AD05:; return;
label_AD06:; return;
label_AD07:; return;
label_AD08:; return;
label_AD0A:; return;
label_AD0C:; return;
label_AD0D:; return;
label_AD0F:; return;
label_AD10:; return;
label_AD12:; return;
label_AD14:; return;
label_AD16:; return;
label_AD18:; return;
label_AD19:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD1F:; return;
label_AD22:; return;
label_AD24:; return;
label_AD25:; return;
label_AD28:; return;
label_AD29:; return;
label_AD2B:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD30:; return;
label_AD31:; return;
label_AD34:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3D:; return;
label_AD40:; return;
label_AD43:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4C:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD63:; return;
label_AD64:; return;
label_AD66:; return;
label_AD67:; return;
label_AD69:; return;
label_AD6A:; return;
label_AD6C:; return;
label_AD6E:; return;
label_AD70:; return;
label_AD71:; return;
label_AD73:; return;
label_AD74:; return;
label_AD76:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7A:; return;
label_AD7C:; return;
label_AD7E:; return;
label_AD81:; return;
label_AD83:; return;
label_AD85:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8C:; return;
label_AD8F:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9E:; return;
label_ADA0:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA6:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAA:; return;
label_ADAB:; return;
label_ADAC:; return;
label_ADAD:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB4:; return;
label_ADB6:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADC0:; return;
label_ADC3:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC9:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADD8:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE0:; return;
label_ADE1:; return;
label_ADE2:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADED:; return;
label_ADF0:; return;
label_ADF3:; return;
label_ADF4:; return;
label_ADF6:; return;
label_ADF9:; return;
label_ADFC:; return;
label_ADFE:; return;
label_ADFF:; return;
label_AE02:; return;
label_AE03:; return;
label_AE05:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0B:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE14:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1D:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE24:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE31:; return;
label_AE32:; return;
label_AE35:; return;
label_AE36:; return;
label_AE38:; return;
label_AE3B:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE42:; return;
label_AE44:; return;
label_AE46:; return;
label_AE49:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE50:; return;
label_AE51:; return;
label_AE53:; return;
label_AE56:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5D:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE6A:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE75:; return;
label_AE77:; return;
label_AE7A:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE83:; return;
label_AE85:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE91:; return;
label_AE94:; return;
label_AE96:; return;
label_AE99:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA4:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAE:; return;
label_AEB0:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB8:; return;
label_AEBB:; return;
label_AEBD:; return;
label_AEC0:; return;
label_AEC3:; return;
label_AEC5:; return;
label_AEC8:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED1:; return;
label_AED3:; return;
label_AED5:; return;
label_AED6:; return;
label_AED7:; return;
label_AEDA:; return;
label_AEDD:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEF1:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF7:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFC:; return;
label_AEFD:; return;
label_AF00:; return;
label_AF02:; return;
label_AF04:; return;
label_AF07:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0E:; return;
label_AF10:; return;
label_AF12:; return;
label_AF14:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1C:; return;
label_AF1F:; return;
label_AF22:; return;
label_AF25:; return;
label_AF28:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF31:; return;
label_AF34:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF46:; return;
label_AF48:; return;
label_AF4B:; return;
label_AF4E:; return;
label_AF51:; return;
label_AF53:; return;
label_AF56:; return;
label_AF59:; return;
label_AF5C:; return;
label_AF5E:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF67:; return;
label_AF6A:; return;
label_AF6C:; return;
label_AF6D:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF7A:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF82:; return;
label_AF85:; return;
label_AF87:; return;
label_AF88:; return;
label_AF8A:; return;
label_AF8C:; return;
label_AF8F:; return;
label_AF92:; return;
label_AF95:; return;
label_AF97:; return;
label_AF99:; return;
label_AF9C:; return;
label_AF9D:; return;
label_AFA0:; return;
label_AFA2:; return;
label_AFA3:; return;
label_AFA5:; return;
label_AFA7:; return;
label_AFAA:; return;
label_AFAD:; return;
label_AFAF:; return;
label_AFB2:; return;
label_AFB3:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBA:; return;
label_AFBD:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC9:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCE:; return;
label_AFD1:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDC:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE6:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFE9:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF2:; return;
label_AFF4:; return;
label_AFF6:; return;
label_AFF8:; return;
label_AFFA:; return;
label_AFFC:; return;
label_AFFF:; return;
label_B002:; return;
label_B005:; return;
label_B008:; return;
label_B00B:; return;
label_B00E:; return;
label_B010:; return;
label_B013:; return;
label_B016:; return;
label_B017:; return;
label_B019:; return;
label_B01C:; return;
label_B01F:; return;
label_B020:; return;
label_B021:; return;
label_B024:; return;
label_B026:; return;
label_B027:; return;
label_B02A:; return;
label_B02C:; return;
label_B02E:; return;
label_B030:; return;
label_B032:; return;
label_B034:; return;
label_B035:; return;
label_B037:; return;
label_B03A:; return;
label_B03C:; return;
label_B03F:; return;
label_B040:; return;
label_B042:; return;
label_B043:; return;
label_B044:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04D:; return;
label_B04E:; return;
label_B051:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05B:; return;
label_B05C:; return;
label_B05D:; return;
label_B05E:; return;
label_B05F:; return;
label_B062:; return;
label_B064:; return;
label_B066:; return;
label_B067:; return;
label_B068:; return;
label_B06B:; return;
label_B06E:; return;
label_B071:; return;
label_B074:; return;
label_B077:; return;
label_B07A:; return;
label_B07C:; return;
label_B07E:; return;
label_B080:; return;
label_B081:; return;
label_B083:; return;
label_B085:; return;
label_B087:; return;
label_B08A:; return;
label_B08B:; return;
label_B08E:; return;
label_B091:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C6:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D1:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E4:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F8:; return;
label_B0FA:; return;
label_B0FC:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B109:; return;
label_B10B:; return;
label_B10E:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B118:; return;
label_B11A:; return;
label_B11C:; return;
label_B11F:; return;
label_B120:; return;
label_B123:; return;
label_B125:; return;
label_B128:; return;
label_B12B:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B135:; return;
label_B138:; return;
label_B13A:; return;
label_B13D:; return;
label_B140:; return;
label_B141:; return;
label_B143:; return;
label_B144:; return;
label_B145:; return;
label_B146:; return;
label_B148:; return;
label_B14B:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B155:; return;
label_B158:; return;
label_B159:; return;
label_B15B:; return;
label_B15E:; return;
label_B160:; return;
label_B161:; return;
label_B163:; return;
label_B165:; return;
label_B168:; return;
label_B169:; return;
label_B16B:; return;
label_B16E:; return;
label_B16F:; return;
label_B171:; return;
label_B174:; return;
label_B176:; return;
label_B179:; return;
label_B17B:; return;
label_B17E:; return;
label_B180:; return;
label_B182:; return;
label_B184:; return;
label_B186:; return;
label_B188:; return;
label_B189:; return;
label_B18A:; return;
label_B18B:; return;
label_B18E:; return;
label_B191:; return;
label_B194:; return;
label_B195:; return;
label_B196:; return;
label_B197:; return;
label_B198:; return;
label_B19A:; return;
label_B19D:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A7:; return;
label_B1AA:; return;
label_B1AB:; return;
label_B1AD:; return;
label_B1B0:; return;
label_B1B2:; return;
label_B1B3:; return;
label_B1B5:; return;
label_B1B8:; return;
label_B1BB:; return;
label_B1BC:; return;
label_B1BF:; return;
label_B1C2:; return;
label_B1C3:; return;
label_B1C5:; return;
label_B1C6:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1D0:; return;
label_B1D3:; return;
label_B1D5:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DA:; return;
label_B1DC:; return;
label_B1DF:; return;
label_B1E2:; return;
label_B1E3:; return;
label_B1E6:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1EE:; return;
label_B1EF:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FB:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B207:; return;
label_B20A:; return;
label_B20B:; return;
label_B20D:; return;
label_B210:; return;
label_B213:; return;
label_B216:; return;
label_B218:; return;
label_B21B:; return;
label_B21E:; return;
label_B21F:; return;
label_B220:; return;
label_B221:; return;
label_B222:; return;
label_B223:; return;
label_B226:; return;
label_B227:; return;
label_B228:; return;
label_B22B:; return;
label_B22D:; return;
label_B22F:; return;
label_B230:; return;
label_B232:; return;
label_B233:; return;
label_B234:; return;
label_B237:; return;
label_B239:; return;
label_B23A:; return;
label_B23C:; return;
label_B23D:; return;
label_B23E:; return;
label_B240:; return;
label_B241:; return;
label_B243:; return;
label_B244:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24D:; return;
label_B24E:; return;
label_B250:; return;
label_B252:; return;
label_B254:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25A:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B263:; return;
label_B266:; return;
label_B268:; return;
label_B26A:; return;
label_B26D:; return;
label_B26F:; return;
label_B271:; return;
label_B274:; return;
label_B277:; return;
label_B279:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B282:; return;
label_B283:; return;
label_B285:; return;
label_B288:; return;
label_B28A:; return;
label_B28D:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29D:; return;
label_B29E:; return;
label_B29F:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A7:; return;
label_B2A8:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AC:; return;
label_B2AE:; return;
label_B2AF:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2B8:; return;
label_B2BB:; return;
label_B2BD:; return;
label_B2C0:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2CF:; return;
label_B2D0:; return;
label_B2D3:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2DA:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E2:; return;
label_B2E5:; return;
label_B2E8:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2EF:; return;
label_B2F1:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F5:; return;
label_B2F8:; return;
label_B2FB:; return;
label_B2FE:; return;
label_B300:; return;
label_B302:; return;
label_B303:; return;
label_B305:; return;
label_B308:; return;
label_B30B:; return;
label_B30E:; return;
label_B310:; return;
label_B311:; return;
label_B314:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31F:; return;
label_B321:; return;
label_B322:; return;
label_B324:; return;
label_B327:; return;
label_B32A:; return;
label_B32D:; return;
label_B330:; return;
label_B332:; return;
label_B335:; return;
label_B338:; return;
label_B33A:; return;
label_B33B:; return;
label_B33D:; return;
label_B340:; return;
label_B343:; return;
label_B346:; return;
label_B348:; return;
label_B34B:; return;
label_B34E:; return;
label_B351:; return;
label_B353:; return;
label_B354:; return;
label_B357:; return;
label_B359:; return;
label_B35C:; return;
label_B35F:; return;
label_B362:; return;
label_B364:; return;
label_B367:; return;
label_B36A:; return;
label_B36C:; return;
label_B36D:; return;
label_B36F:; return;
label_B372:; return;
label_B375:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37E:; return;
label_B381:; return;
label_B384:; return;
label_B387:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B38E:; return;
label_B38F:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B399:; return;
label_B39A:; return;
label_B39B:; return;
label_B39D:; return;
label_B39E:; return;
label_B39F:; return;
label_B3A1:; return;
label_B3A2:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A7:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AD:; return;
label_B3AF:; return;
label_B3B0:; return;
label_B3B1:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B9:; return;
label_B3BC:; return;
label_B3BF:; return;
label_B3C2:; return;
label_B3C3:; return;
label_B3C5:; return;
label_B3C8:; return;
label_B3CA:; return;
label_B3CB:; return;
label_B3CE:; return;
label_B3CF:; return;
label_B3D1:; return;
label_B3D4:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DF:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E3:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E9:; return;
label_B3EA:; return;
label_B3EC:; return;
label_B3EF:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F5:; return;
label_B3F6:; return;
label_B3F8:; return;
label_B3FB:; return;
label_B3FC:; return;
label_B3FE:; return;
label_B3FF:; return;
label_B401:; return;
label_B403:; return;
label_B404:; return;
label_B406:; return;
label_B407:; return;
label_B409:; return;
label_B40A:; return;
label_B40B:; return;
label_B40D:; return;
label_B40E:; return;
label_B410:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B419:; return;
label_B41C:; return;
label_B41D:; return;
label_B41F:; return;
label_B422:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B42F:; return;
label_B431:; return;
label_B433:; return;
label_B436:; return;
label_B439:; return;
label_B43A:; return;
label_B43B:; return;
label_B43C:; return;
label_B43E:; return;
label_B441:; return;
label_B444:; return;
label_B445:; return;
label_B447:; return;
label_B449:; return;
label_B44C:; return;
label_B44F:; return;
label_B450:; return;
label_B451:; return;
label_B452:; return;
label_B454:; return;
label_B457:; return;
label_B45A:; return;
label_B45B:; return;
label_B45D:; return;
label_B45F:; return;
label_B461:; return;
label_B463:; return;
label_B466:; return;
label_B467:; return;
label_B468:; return;
label_B469:; return;
label_B46A:; return;
label_B46B:; return;
label_B46C:; return;
label_B46E:; return;
label_B46F:; return;
label_B471:; return;
label_B473:; return;
label_B474:; return;
label_B476:; return;
label_B477:; return;
label_B478:; return;
label_B479:; return;
label_B47A:; return;
label_B47C:; return;
label_B47D:; return;
label_B47F:; return;
label_B481:; return;
label_B482:; return;
label_B484:; return;
label_B485:; return;
label_B486:; return;
label_B487:; return;
label_B488:; return;
label_B48A:; return;
label_B48B:; return;
label_B48D:; return;
label_B48F:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B499:; return;
label_B49A:; return;
label_B49B:; return;
label_B49C:; return;
label_B49D:; return;
label_B49F:; return;
label_B4A0:; return;
label_B4A3:; return;
label_B4A4:; return;
label_B4A5:; return;
label_B4A7:; return;
label_B4AA:; return;
label_B4AC:; return;
label_B4AE:; return;
label_B4B0:; return;
label_B4B2:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B8:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4C0:; return;
label_B4C2:; return;
label_B4C3:; return;
label_B4C6:; return;
label_B4C7:; return;
label_B4C8:; return;
label_B4CA:; return;
label_B4CD:; return;
label_B4CE:; return;
label_B4CF:; return;
label_B4D1:; return;
label_B4D2:; return;
label_B4D3:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E2:; return;
label_B4E3:; return;
label_B4E4:; return;
label_B4E5:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4EB:; return;
label_B4ED:; return;
label_B4EF:; return;
label_B4F0:; return;
label_B4F2:; return;
label_B4F4:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F9:; return;
label_B4FB:; return;
label_B4FD:; return;
label_B500:; return;
label_B502:; return;
label_B503:; return;
label_B504:; return;
label_B507:; return;
label_B50A:; return;
label_B50D:; return;
label_B510:; return;
label_B513:; return;
label_B516:; return;
label_B519:; return;
label_B51C:; return;
label_B51F:; return;
label_B520:; return;
label_B523:; return;
label_B525:; return;
label_B528:; return;
label_B52A:; return;
label_B52B:; return;
label_B52E:; return;
label_B52F:; return;
label_B531:; return;
label_B534:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53B:; return;
label_B53C:; return;
label_B53D:; return;
label_B540:; return;
label_B542:; return;
label_B543:; return;
label_B546:; return;
label_B547:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54D:; return;
label_B54E:; return;
label_B550:; return;
label_B551:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B564:; return;
label_B565:; return;
label_B568:; return;
label_B569:; return;
label_B56B:; return;
label_B56E:; return;
label_B570:; return;
label_B571:; return;
label_B574:; return;
label_B575:; return;
label_B577:; return;
label_B578:; return;
label_B57B:; return;
label_B57D:; return;
label_B580:; return;
label_B583:; return;
label_B586:; return;
label_B589:; return;
label_B58C:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B594:; return;
label_B595:; return;
label_B596:; return;
label_B599:; return;
label_B59B:; return;
label_B59E:; return;
label_B5A1:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A9:; return;
label_B5AB:; return;
label_B5AC:; return;
label_B5AE:; return;
label_B5B0:; return;
label_B5B2:; return;
label_B5B3:; return;
label_B5B5:; return;
label_B5B6:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BD:; return;
label_B5BE:; return;
label_B5BF:; return;
label_B5C0:; return;
label_B5C1:; return;
label_B5C3:; return;
label_B5C4:; return;
label_B5C5:; return;
label_B5C6:; return;
label_B5C8:; return;
label_B5C9:; return;
label_B5CA:; return;
label_B5CB:; return;
label_B5CC:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D1:; return;
label_B5D2:; return;
label_B5D5:; return;
label_B5D6:; return;
label_B5D7:; return;
label_B5D8:; return;
label_B5DB:; return;
label_B5DC:; return;
label_B5DD:; return;
label_B5DE:; return;
label_B5E1:; return;
label_B5E2:; return;
label_B5E3:; return;
label_B5E4:; return;
label_B5E6:; return;
label_B5E7:; return;
label_B5E8:; return;
label_B5E9:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5EE:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F1:; return;
label_B5F3:; return;
label_B5F4:; return;
label_B5F5:; return;
label_B5F6:; return;
label_B5F8:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FD:; return;
label_B5FF:; return;
label_B600:; return;
label_B602:; return;
label_B605:; return;
label_B607:; return;
label_B608:; return;
label_B60B:; return;
label_B60C:; return;
label_B60E:; return;
label_B611:; return;
label_B614:; return;
label_B617:; return;
label_B61A:; return;
label_B61D:; return;
label_B620:; return;
label_B621:; return;
label_B623:; return;
label_B626:; return;
label_B628:; return;
label_B629:; return;
label_B62A:; return;
label_B62C:; return;
label_B62E:; return;
label_B630:; return;
label_B633:; return;
label_B635:; return;
label_B636:; return;
label_B638:; return;
label_B639:; return;
label_B63A:; return;
label_B63B:; return;
label_B63E:; return;
label_B63F:; return;
label_B640:; return;
label_B641:; return;
label_B644:; return;
label_B645:; return;
label_B646:; return;
label_B647:; return;
label_B649:; return;
label_B64A:; return;
label_B64B:; return;
label_B64C:; return;
label_B64D:; return;
label_B64E:; return;
label_B650:; return;
label_B651:; return;
label_B652:; return;
label_B653:; return;
label_B654:; return;
label_B656:; return;
label_B657:; return;
label_B658:; return;
label_B659:; return;
label_B65B:; return;
label_B65C:; return;
label_B65D:; return;
label_B65E:; return;
label_B65F:; return;
label_B662:; return;
label_B663:; return;
label_B664:; return;
label_B665:; return;
label_B668:; return;
label_B669:; return;
label_B66A:; return;
label_B66B:; return;
label_B66E:; return;
label_B66F:; return;
label_B670:; return;
label_B671:; return;
label_B674:; return;
label_B676:; return;
label_B677:; return;
label_B678:; return;
label_B67A:; return;
label_B67B:; return;
label_B67D:; return;
label_B67E:; return;
label_B680:; return;
label_B682:; return;
label_B683:; return;
label_B685:; return;
label_B687:; return;
label_B689:; return;
label_B68A:; return;
label_B68C:; return;
label_B68F:; return;
label_B690:; return;
label_B692:; return;
label_B695:; return;
label_B697:; return;
label_B698:; return;
label_B69B:; return;
label_B69E:; return;
label_B6A1:; return;
label_B6A4:; return;
label_B6A5:; return;
label_B6A7:; return;
label_B6AA:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B1:; return;
label_B6B3:; return;
label_B6B6:; return;
label_B6B8:; return;
label_B6BA:; return;
label_B6BC:; return;
label_B6BF:; return;
label_B6C0:; return;
label_B6C1:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C7:; return;
label_B6C9:; return;
label_B6CB:; return;
label_B6CE:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D6:; return;
label_B6D9:; return;
label_B6DB:; return;
label_B6DD:; return;
label_B6DF:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E7:; return;
label_B6E9:; return;
label_B6EB:; return;
label_B6EC:; return;
label_B6ED:; return;
label_B6F0:; return;
label_B6F3:; return;
label_B6F6:; return;
label_B6F9:; return;
label_B6FC:; return;
label_B6FE:; return;
label_B6FF:; return;
label_B701:; return;
label_B703:; return;
label_B705:; return;
label_B707:; return;
label_B709:; return;
label_B70C:; return;
label_B70E:; return;
label_B711:; return;
label_B714:; return;
label_B716:; return;
label_B718:; return;
label_B71A:; return;
label_B71D:; return;
label_B71F:; return;
label_B722:; return;
label_B724:; return;
label_B727:; return;
label_B72A:; return;
label_B72C:; return;
label_B72F:; return;
label_B732:; return;
label_B734:; return;
label_B737:; return;
label_B739:; return;
label_B73C:; return;
label_B73F:; return;
label_B741:; return;
label_B744:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B750:; return;
label_B752:; return;
label_B754:; return;
label_B757:; return;
label_B75A:; return;
label_B75C:; return;
label_B75F:; return;
label_B761:; return;
label_B763:; return;
label_B766:; return;
label_B768:; return;
label_B76B:; return;
label_B76D:; return;
}

void func_A0E0_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0E0_b23");
#endif
label_A0E0:;
    /* $A0E0: E0 */ nes_instruction_boundary(0xA0E0, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A0E2:;
    /* $A0E2: 8D */ nes_instruction_boundary(0xA0E2, 4); nes_write(0x05C6, g_cpu.A);
label_A0E5:;
    /* $A0E5: AD */ nes_instruction_boundary(0xA0E5, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A0E8:;
    /* $A0E8: 8D */ nes_instruction_boundary(0xA0E8, 4); nes_write(0x05C7, g_cpu.A);
label_A0EB:;
    /* $A0EB: EE */ nes_instruction_boundary(0xA0EB, 6); { uint16_t a=0x05C7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0EE:;
    /* $A0EE: AD */ nes_instruction_boundary(0xA0EE, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_A0F1:;
    /* $A0F1: 38 */ nes_instruction_boundary(0xA0F1, 2); g_cpu.C = 1;
label_A0F2:;
    /* $A0F2: E9 */ nes_instruction_boundary(0xA0F2, 2); { uint8_t m=0x70; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0F4:;
    /* $A0F4: AD */ nes_instruction_boundary(0xA0F4, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A0F7:;
    /* $A0F7: E9 */ nes_instruction_boundary(0xA0F7, 2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0F9:;
    /* $A0F9: 10 */ nes_instruction_boundary(0xA0F9, 2); if (!g_cpu.N) goto label_A10A;
label_A0FB:;
    /* $A0FB: A9 */ nes_instruction_boundary(0xA0FB, 2); g_cpu.A = 0x2F; FLAG_NZ(g_cpu.A);
label_A0FD:;
    /* $A0FD: 8D */ nes_instruction_boundary(0xA0FD, 4); nes_write(0x6031, g_cpu.A);
label_A100:;
    /* $A100: A9 */ nes_instruction_boundary(0xA100, 2); g_cpu.A = 0x0D; FLAG_NZ(g_cpu.A);
label_A102:;
    /* $A102: A0 */ nes_instruction_boundary(0xA102, 2); g_cpu.Y = 0xA8; FLAG_NZ(g_cpu.Y);
label_A104:;
    /* $A104: A6 */ nes_instruction_boundary(0xA104, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A106:;
    /* $A106: 4C */ nes_instruction_boundary(0xA106, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_A10A:;
    /* $A10A: A6 */ nes_instruction_boundary(0xA10A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A10C:;
    /* $A10C: BD */ nes_instruction_boundary(0xA10C, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A10F:;
    /* $A10F: 48 */ nes_instruction_boundary(0xA10F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A110:;
    /* $A110: A9 */ nes_instruction_boundary(0xA110, 2); g_cpu.A = 0xEC; FLAG_NZ(g_cpu.A);
label_A112:;
    /* $A112: A2 */ nes_instruction_boundary(0xA112, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_A114:;
    /* $A114: 20 */ nes_instruction_boundary(0xA114, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0116); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA114, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A117:;
    /* $A117: 68 */ nes_instruction_boundary(0xA117, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A118:;
    /* $A118: A6 */ nes_instruction_boundary(0xA118, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A11A:;
    /* $A11A: 9D */ nes_instruction_boundary(0xA11A, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A11D:;
    /* $A11D: BD */ nes_instruction_boundary(0xA11D, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A120:;
    /* $A120: C9 */ nes_instruction_boundary(0xA120, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_A122:;
    /* $A122: F0 */ nes_instruction_boundary(0xA122, 2); if (g_cpu.Z) goto label_A133;
label_A124:;
    /* $A124: C9 */ nes_instruction_boundary(0xA124, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_A126:;
    /* $A126: F0 */ nes_instruction_boundary(0xA126, 2); if (g_cpu.Z) goto label_A133;
label_A128:;
    /* $A128: C9 */ nes_instruction_boundary(0xA128, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_A12A:;
    /* $A12A: F0 */ nes_instruction_boundary(0xA12A, 2); if (g_cpu.Z) goto label_A133;
label_A12C:;
    /* $A12C: A2 */ nes_instruction_boundary(0xA12C, 2); g_cpu.X = 0xD8; FLAG_NZ(g_cpu.X);
label_A12E:;
    /* $A12E: A0 */ nes_instruction_boundary(0xA12E, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A130:;
    /* $A130: 20 */ nes_instruction_boundary(0xA130, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0132); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9481, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA130, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A133:;
    /* $A133: BD */ nes_instruction_boundary(0xA133, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A136:;
    /* $A136: 30 */ nes_instruction_boundary(0xA136, 2); if (g_cpu.N) goto label_A150;
label_A138:;
    /* $A138: A9 */ nes_instruction_boundary(0xA138, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A13A:;
    /* $A13A: AC */ nes_instruction_boundary(0xA13A, 4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_A13D:;
    /* $A13D: C0 */ nes_instruction_boundary(0xA13D, 2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A13F:;
    /* $A13F: D0 */ nes_instruction_boundary(0xA13F, 2); if (!g_cpu.Z) goto label_A14D;
label_A141:;
    /* $A141: FE */ nes_instruction_boundary(0xA141, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A144:;
    /* $A144: BD */ nes_instruction_boundary(0xA144, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A147:;
    /* $A147: C9 */ nes_instruction_boundary(0xA147, 2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_A149:;
    /* $A149: 90 */ nes_instruction_boundary(0xA149, 2); if (!g_cpu.C) goto label_A150;
label_A14B:;
    /* $A14B: A9 */ nes_instruction_boundary(0xA14B, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A14D:;
    /* $A14D: 9D */ nes_instruction_boundary(0xA14D, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A150:;
    /* $A150: A6 */ nes_instruction_boundary(0xA150, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A152:;
    /* $A152: BD */ nes_instruction_boundary(0xA152, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A155:;
    /* $A155: C9 */ nes_instruction_boundary(0xA155, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_A157:;
    /* $A157: B0 */ nes_instruction_boundary(0xA157, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA157, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A157;
    }
label_A159:;
    /* $A159: 0A */ nes_instruction_boundary(0xA159, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A15A:;
    /* $A15A: A8 */ nes_instruction_boundary(0xA15A, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A15B:;
    /* $A15B: B9 */ nes_instruction_boundary(0xA15B, 4); g_cpu.A = nes_read((0xA16A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A15E:;
    /* $A15E: 8D */ nes_instruction_boundary(0xA15E, 4); nes_write(0x6038, g_cpu.A);
label_A161:;
    /* $A161: B9 */ nes_instruction_boundary(0xA161, 4); g_cpu.A = nes_read((0xA16B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A164:;
    /* $A164: 8D */ nes_instruction_boundary(0xA164, 4); nes_write(0x6039, g_cpu.A);
label_A167:;
    /* $A167: 6C */ nes_instruction_boundary(0xA167, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_80E0_b23_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8105;
        case 2: goto label_80F6;
    }
label_80E0:;
    /* $80E0: A6 */ nes_instruction_boundary(0x80E0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_80E2:;
    /* $80E2: BD */ nes_instruction_boundary(0x80E2, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80E5:;
    /* $80E5: 0A */ nes_instruction_boundary(0x80E5, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_80E6:;
    /* $80E6: 0A */ nes_instruction_boundary(0x80E6, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_80E7:;
    /* $80E7: 18 */ nes_instruction_boundary(0x80E7, 2); g_cpu.C = 0;
label_80E8:;
    /* $80E8: 7D */ nes_instruction_boundary(0x80E8, 4); { uint8_t m=nes_read((0x6236 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80EB:;
    /* $80EB: A8 */ nes_instruction_boundary(0x80EB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_80EC:;
    /* $80EC: B9 */ nes_instruction_boundary(0x80EC, 4); g_cpu.A = nes_read((0xA13C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80EF:;
    /* $80EF: 48 */ nes_instruction_boundary(0x80EF, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_80F0:;
    /* $80F0: B9 */ nes_instruction_boundary(0x80F0, 4); g_cpu.A = nes_read((0xA128 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80F3:;
    /* $80F3: 48 */ nes_instruction_boundary(0x80F3, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_80F4:;
    /* $80F4: A2 */ nes_instruction_boundary(0x80F4, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_80F6:;
    /* $80F6: 68 */ nes_instruction_boundary(0x80F6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_80F7:;
    /* $80F7: 18 */ nes_instruction_boundary(0x80F7, 2); g_cpu.C = 0;
label_80F8:;
    /* $80F8: 7D */ nes_instruction_boundary(0x80F8, 4); { uint8_t m=nes_read((0xA122 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80FB:;
    /* $80FB: 85 */ nes_instruction_boundary(0x80FB, 3); nes_write(0x18, g_cpu.A);
label_80FD:;
    /* $80FD: BD */ nes_instruction_boundary(0x80FD, 4); g_cpu.A = nes_read((0xA124 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8100:;
    /* $8100: 69 */ nes_instruction_boundary(0x8100, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8102:;
    /* $8102: 85 */ nes_instruction_boundary(0x8102, 3); nes_write(0x19, g_cpu.A);
label_8104:;
    /* $8104: 8A */ nes_instruction_boundary(0x8104, 2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8105:;
    /* $8105: 48 */ nes_instruction_boundary(0x8105, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8106:;
    /* $8106: BD */ nes_instruction_boundary(0x8106, 4); g_cpu.A = nes_read((0xA126 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8109:;
    /* $8109: A0 */ nes_instruction_boundary(0x8109, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_810B:;
    /* $810B: 20 */ nes_instruction_boundary(0x810B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x010D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC90E, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x810B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_810E:;
    /* $810E: 68 */ nes_instruction_boundary(0x810E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_810F:;
    /* $810F: AA */ nes_instruction_boundary(0x810F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8110:;
    /* $8110: CA */ nes_instruction_boundary(0x8110, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8111:;
    /* $8111: 10 */ nes_instruction_boundary(0x8111, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x80F6, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80F6;
    }
label_8113:;
    /* $8113: A6 */ nes_instruction_boundary(0x8113, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8115:;
    /* $8115: BD */ nes_instruction_boundary(0x8115, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8118:;
    /* $8118: F0 */ nes_instruction_boundary(0x8118, 2); if (g_cpu.Z) goto label_811E;
label_811A:;
    /* $811A: FE */ nes_instruction_boundary(0x811A, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_811D:;
    /* $811D: 60 */ nes_instruction_boundary(0x811D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_811E:;
    /* $811E: DE */ nes_instruction_boundary(0x811E, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8121:;
    /* $8121: 60 */ nes_instruction_boundary(0x8121, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_80E0_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80E0_b23");
#endif
    func_80E0_b23_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8105_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8105_b23");
#endif
    func_80E0_b23_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_80F6_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80F6_b23");
#endif
    func_80E0_b23_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8605_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8605_b23");
#endif
label_8605:;
    /* $8605: FC */ nes_instruction_boundary(0x8605, 4); (void)nes_read((0xA28D + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8608:;
    /* $8608: 01 */ nes_instruction_boundary(0x8608, 6); g_cpu.A |= nes_read(nes_read16zp((0xA6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_860A:;
    /* $860A: 6E */ nes_instruction_boundary(0x860A, 6); { uint16_t a=0x48A9; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_860D:;
    /* $860D: 95 */ nes_instruction_boundary(0x860D, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_860F:;
    /* $860F: A9 */ nes_instruction_boundary(0x860F, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_8611:;
    /* $8611: 95 */ nes_instruction_boundary(0x8611, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8613:;
    /* $8613: A9 */ nes_instruction_boundary(0x8613, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8615:;
    /* $8615: 9D */ nes_instruction_boundary(0x8615, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8618:;
    /* $8618: 9D */ nes_instruction_boundary(0x8618, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861B:;
    /* $861B: 95 */ nes_instruction_boundary(0x861B, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_861D:;
    /* $861D: 95 */ nes_instruction_boundary(0x861D, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_861F:;
    /* $861F: 8D */ nes_instruction_boundary(0x861F, 4); nes_write(0x00DD, g_cpu.A);
label_8622:;
    /* $8622: 8D */ nes_instruction_boundary(0x8622, 4); nes_write(0x00DC, g_cpu.A);
label_8625:;
    /* $8625: 8D */ nes_instruction_boundary(0x8625, 4); nes_write(0x00DE, g_cpu.A);
label_8628:;
    /* $8628: 8D */ nes_instruction_boundary(0x8628, 4); nes_write(0x00E0, g_cpu.A);
label_862B:;
    /* $862B: 8D */ nes_instruction_boundary(0x862B, 4); nes_write(0x00DF, g_cpu.A);
label_862E:;
    /* $862E: 8D */ nes_instruction_boundary(0x862E, 4); nes_write(0x00E1, g_cpu.A);
label_8631:;
    /* $8631: 60 */ nes_instruction_boundary(0x8631, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B425_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B425_b23");
#endif
label_B425:;
    /* $B425: FE */ nes_instruction_boundary(0xB425, 7); { uint16_t a=(0x00B0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B428:;
    /* $B428: FE */ nes_instruction_boundary(0xB428, 7); { uint16_t a=(0x00C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B42B:;
    /* $B42B: FE */ nes_instruction_boundary(0xB42B, 7); { uint16_t a=(0x1938 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B42E:;
    /* $B42E: 38 */ nes_instruction_boundary(0xB42E, 2); g_cpu.C = 1;
label_B42F:;
    /* $B42F: 06 */ nes_instruction_boundary(0xB42F, 5); { uint16_t a=0x28; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B431:;
    /* $B431: D0 */ nes_instruction_boundary(0xB431, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1403), 23); return; }
label_B433:;
    /* $B433: DE */ nes_instruction_boundary(0xB433, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B436:;
    /* $B436: 3F */ nes_instruction_boundary(0xB436, 7); { uint16_t a=(0xF000 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B439:;
    /* $B439: 00 */ nes_instruction_boundary(0xB439, 7); nes_brk_executed(0xB439); return;
}

void func_A732_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A732_b23");
#endif
label_A732:;
    /* $A732: A4 */ nes_instruction_boundary(0xA732, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A734:;
    /* $A734: B9 */ nes_instruction_boundary(0xA734, 4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A737:;
    /* $A737: 8D */ nes_instruction_boundary(0xA737, 4); nes_write(0x004B, g_cpu.A);
label_A73A:;
    /* $A73A: B9 */ nes_instruction_boundary(0xA73A, 4); g_cpu.A = nes_read((0x00CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A73D:;
    /* $A73D: 8D */ nes_instruction_boundary(0xA73D, 4); nes_write(0x004C, g_cpu.A);
label_A740:;
    /* $A740: BE */ nes_instruction_boundary(0xA740, 4); g_cpu.X = nes_read((0x0082 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A743:;
    /* $A743: B9 */ nes_instruction_boundary(0xA743, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A746:;
    /* $A746: A8 */ nes_instruction_boundary(0xA746, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A747:;
    /* $A747: 20 */ nes_instruction_boundary(0xA747, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0749); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA747, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A74A:;
    /* $A74A: AA */ nes_instruction_boundary(0xA74A, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A74B:;
    /* $A74B: F0 */ nes_instruction_boundary(0xA74B, 2); if (g_cpu.Z) goto label_A74F;
label_A74D:;
    /* $A74D: A9 */ nes_instruction_boundary(0xA74D, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A74F:;
    /* $A74F: 60 */ nes_instruction_boundary(0xA74F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B283_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B283_b23");
#endif
label_B283:;
    /* $B283: A6 */ nes_instruction_boundary(0xB283, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B285:;
    /* $B285: BD */ nes_instruction_boundary(0xB285, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B288:;
    /* $B288: D0 */ nes_instruction_boundary(0xB288, 2); if (!g_cpu.Z) goto label_B29F;
label_B28A:;
    /* $B28A: BD */ nes_instruction_boundary(0xB28A, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B28D:;
    /* $B28D: 38 */ nes_instruction_boundary(0xB28D, 2); g_cpu.C = 1;
label_B28E:;
    /* $B28E: ED */ nes_instruction_boundary(0xB28E, 4); { uint8_t m=nes_read(0x00E0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B291:;
    /* $B291: 85 */ nes_instruction_boundary(0xB291, 3); nes_write(0x00, g_cpu.A);
label_B293:;
    /* $B293: BD */ nes_instruction_boundary(0xB293, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B296:;
    /* $B296: ED */ nes_instruction_boundary(0xB296, 4); { uint8_t m=nes_read(0x00E1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B299:;
    /* $B299: 85 */ nes_instruction_boundary(0xB299, 3); nes_write(0x01, g_cpu.A);
label_B29B:;
    /* $B29B: D0 */ nes_instruction_boundary(0xB29B, 2); if (!g_cpu.Z) goto label_B29F;
label_B29D:;
    /* $B29D: 18 */ nes_instruction_boundary(0xB29D, 2); g_cpu.C = 0;
label_B29E:;
    /* $B29E: 60 */ nes_instruction_boundary(0xB29E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B29F:;
    /* $B29F: A9 */ nes_instruction_boundary(0xB29F, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_B2A1:;
    /* $B2A1: 9D */ nes_instruction_boundary(0xB2A1, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B2A4:;
    /* $B2A4: 20 */ nes_instruction_boundary(0xB2A4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12A6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2A4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2A7:;
    /* $B2A7: 38 */ nes_instruction_boundary(0xB2A7, 2); g_cpu.C = 1;
label_B2A8:;
    /* $B2A8: 60 */ nes_instruction_boundary(0xB2A8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A683_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A683_b23");
#endif
label_A683:;
    /* $A683: 20 */ nes_instruction_boundary(0xA683, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0685); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x916C, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA683, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A686:;
    /* $A686: 98 */ nes_instruction_boundary(0xA686, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A687:;
    /* $A687: 9D */ nes_instruction_boundary(0xA687, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A68A:;
    /* $A68A: 60 */ nes_instruction_boundary(0xA68A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A957_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A957_b23");
#endif
label_A957:;
    /* $A957: AD */ nes_instruction_boundary(0xA957, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_A95A:;
    /* $A95A: 8D */ nes_instruction_boundary(0xA95A, 4); nes_write(0x05C6, g_cpu.A);
label_A95D:;
    /* $A95D: AD */ nes_instruction_boundary(0xA95D, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A960:;
    /* $A960: 8D */ nes_instruction_boundary(0xA960, 4); nes_write(0x05C7, g_cpu.A);
label_A963:;
    /* $A963: EE */ nes_instruction_boundary(0xA963, 6); { uint16_t a=0x05C7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A966:;
    /* $A966: 60 */ nes_instruction_boundary(0xA966, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA01_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA01_b23");
#endif
label_AA01:;
    /* $AA01: 86 */ nes_instruction_boundary(0xAA01, 3); nes_write(0x00, g_cpu.X);
label_AA03:;
    /* $AA03: A9 */ nes_instruction_boundary(0xAA03, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_AA05:;
    /* $AA05: 20 */ nes_instruction_boundary(0xAA05, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A07); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA05, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA08:;
    /* $AA08: 18 */ nes_instruction_boundary(0xAA08, 2); g_cpu.C = 0;
label_AA09:;
    /* $AA09: 65 */ nes_instruction_boundary(0xAA09, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA0B:;
    /* $AA0B: AA */ nes_instruction_boundary(0xAA0B, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AA0C:;
    /* $AA0C: BD */ nes_instruction_boundary(0xAA0C, 4); g_cpu.A = nes_read((0xAA10 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA0F:;
    /* $AA0F: 60 */ nes_instruction_boundary(0xAA0F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAE4_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAE4_b23");
#endif
label_AAE4:;
    /* $AAE4: A4 */ nes_instruction_boundary(0xAAE4, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_AAE6:;
    /* $AAE6: BE */ nes_instruction_boundary(0xAAE6, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_AAE9:;
    /* $AAE9: 20 */ nes_instruction_boundary(0xAAE9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x91C6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAE9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAEC:;
    /* $AAEC: A4 */ nes_instruction_boundary(0xAAEC, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_AAEE:;
    /* $AAEE: BE */ nes_instruction_boundary(0xAAEE, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_AAF1:;
    /* $AAF1: BD */ nes_instruction_boundary(0xAAF1, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAF4:;
    /* $AAF4: 99 */ nes_instruction_boundary(0xAAF4, 5); nes_write((0x6212 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AAF7:;
    /* $AAF7: D9 */ nes_instruction_boundary(0xAAF7, 4); { uint8_t m=nes_read((0x6224 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AAFA:;
    /* $AAFA: D0 */ nes_instruction_boundary(0xAAFA, 2); if (!g_cpu.Z) goto label_AAFD;
label_AAFC:;
    /* $AAFC: 60 */ nes_instruction_boundary(0xAAFC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AAFD:;
    /* $AAFD: 99 */ nes_instruction_boundary(0xAAFD, 5); nes_write((0x6224 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB00:;
    /* $AB00: A9 */ nes_instruction_boundary(0xAB00, 2); g_cpu.A = 0x2F; FLAG_NZ(g_cpu.A);
label_AB02:;
    /* $AB02: 8D */ nes_instruction_boundary(0xAB02, 4); nes_write(0x6031, g_cpu.A);
label_AB05:;
    /* $AB05: A9 */ nes_instruction_boundary(0xAB05, 2); g_cpu.A = 0x4F; FLAG_NZ(g_cpu.A);
label_AB07:;
    /* $AB07: A0 */ nes_instruction_boundary(0xAB07, 2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_AB09:;
    /* $AB09: A6 */ nes_instruction_boundary(0xAB09, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AB0B:;
    /* $AB0B: 4C */ nes_instruction_boundary(0xAB0B, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_AEAE_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AEAE_b23");
#endif
label_AEAE:;
    /* $AEAE: A6 */ nes_instruction_boundary(0xAEAE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AEB0:;
    /* $AEB0: BD */ nes_instruction_boundary(0xAEB0, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEB3:;
    /* $AEB3: F0 */ nes_instruction_boundary(0xAEB3, 2); if (g_cpu.Z) goto label_AEC9;
label_AEB5:;
    /* $AEB5: BD */ nes_instruction_boundary(0xAEB5, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEB8:;
    /* $AEB8: 8D */ nes_instruction_boundary(0xAEB8, 4); nes_write(0x078B, g_cpu.A);
label_AEBB:;
    /* $AEBB: A9 */ nes_instruction_boundary(0xAEBB, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AEBD:;
    /* $AEBD: 9D */ nes_instruction_boundary(0xAEBD, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEC0:;
    /* $AEC0: 20 */ nes_instruction_boundary(0xAEC0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D21, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEC3:;
    /* $AEC3: A9 */ nes_instruction_boundary(0xAEC3, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_AEC5:;
    /* $AEC5: 20 */ nes_instruction_boundary(0xAEC5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEC5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEC8:;
    /* $AEC8: 60 */ nes_instruction_boundary(0xAEC8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AEC9:;
    /* $AEC9: 20 */ nes_instruction_boundary(0xAEC9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ECB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA683, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEC9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AECC:;
    /* $AECC: A6 */ nes_instruction_boundary(0xAECC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AECE:;
    /* $AECE: BD */ nes_instruction_boundary(0xAECE, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AED1:;
    /* $AED1: C9 */ nes_instruction_boundary(0xAED1, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_AED3:;
    /* $AED3: B0 */ nes_instruction_boundary(0xAED3, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xAED3, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AED3;
    }
label_AED5:;
    /* $AED5: 0A */ nes_instruction_boundary(0xAED5, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AED6:;
    /* $AED6: A8 */ nes_instruction_boundary(0xAED6, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AED7:;
    /* $AED7: B9 */ nes_instruction_boundary(0xAED7, 4); g_cpu.A = nes_read((0xAEE6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEDA:;
    /* $AEDA: 8D */ nes_instruction_boundary(0xAEDA, 4); nes_write(0x6038, g_cpu.A);
label_AEDD:;
    /* $AEDD: B9 */ nes_instruction_boundary(0xAEDD, 4); g_cpu.A = nes_read((0xAEE7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEE0:;
    /* $AEE0: 8D */ nes_instruction_boundary(0xAEE0, 4); nes_write(0x6039, g_cpu.A);
label_AEE3:;
    /* $AEE3: 6C */ nes_instruction_boundary(0xAEE3, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_B138_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B138_b23");
#endif
label_B138:;
    /* $B138: A9 */ nes_instruction_boundary(0xB138, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B13A:;
    /* $B13A: 8D */ nes_instruction_boundary(0xB13A, 4); nes_write(0x0787, g_cpu.A);
label_B13D:;
    /* $B13D: 4C */ nes_instruction_boundary(0xB13D, 3); nes_cpu_instruction_boundary(0xB140, 2); call_by_address_tail(0xB140, 23); return;
}

void func_B133_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B133_b23");
#endif
label_B133:;
    /* $B133: A9 */ nes_instruction_boundary(0xB133, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B135:;
    /* $B135: 8D */ nes_instruction_boundary(0xB135, 4); nes_write(0x0785, g_cpu.A);
label_B138:;
    /* $B138: A9 */ nes_instruction_boundary(0xB138, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B13A:;
    /* $B13A: 8D */ nes_instruction_boundary(0xB13A, 4); nes_write(0x0787, g_cpu.A);
label_B13D:;
    /* $B13D: 4C */ nes_instruction_boundary(0xB13D, 3); nes_cpu_instruction_boundary(0xB140, 2); call_by_address_tail(0xB140, 23); return;
}

void func_B140_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B140_b23");
#endif
label_B140:;
    /* $B140: 60 */ nes_instruction_boundary(0xB140, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A967_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A967_b23");
#endif
label_A967:;
    /* $A967: A0 */ nes_instruction_boundary(0xA967, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A969:;
    /* $A969: B9 */ nes_instruction_boundary(0xA969, 4); g_cpu.A = nes_read((0x6074 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A96C:;
    /* $A96C: 85 */ nes_instruction_boundary(0xA96C, 3); nes_write(0x00, g_cpu.A);
label_A96E:;
    /* $A96E: B9 */ nes_instruction_boundary(0xA96E, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A971:;
    /* $A971: 85 */ nes_instruction_boundary(0xA971, 3); nes_write(0x01, g_cpu.A);
label_A973:;
    /* $A973: A9 */ nes_instruction_boundary(0xA973, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A975:;
    /* $A975: AC */ nes_instruction_boundary(0xA975, 4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_A978:;
    /* $A978: C0 */ nes_instruction_boundary(0xA978, 2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A97A:;
    /* $A97A: D0 */ nes_instruction_boundary(0xA97A, 2); if (!g_cpu.Z) goto label_A97E;
label_A97C:;
    /* $A97C: A9 */ nes_instruction_boundary(0xA97C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: 85 */ nes_instruction_boundary(0xA97E, 3); nes_write(0x02, g_cpu.A);
label_A980:;
    /* $A980: A6 */ nes_instruction_boundary(0xA980, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A982:;
    /* $A982: A5 */ nes_instruction_boundary(0xA982, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A984:;
    /* $A984: F0 */ nes_instruction_boundary(0xA984, 2); if (g_cpu.Z) goto label_A991;
label_A986:;
    /* $A986: A5 */ nes_instruction_boundary(0xA986, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A988:;
    /* $A988: C9 */ nes_instruction_boundary(0xA988, 2); { int r=g_cpu.A-0x61; g_cpu.C=(g_cpu.A>=0x61)?1:0; FLAG_NZ(r&0xFF); }
label_A98A:;
    /* $A98A: B0 */ nes_instruction_boundary(0xA98A, 2); if (g_cpu.C) goto label_A991;
label_A98C:;
    /* $A98C: A9 */ nes_instruction_boundary(0xA98C, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: 4C */ nes_instruction_boundary(0xA98E, 3); nes_cpu_instruction_boundary(0xAA01, 2); call_by_address_tail(0xAA01, 23); return;
label_A991:;
    /* $A991: AD */ nes_instruction_boundary(0xA991, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A994:;
    /* $A994: C9 */ nes_instruction_boundary(0xA994, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A996:;
    /* $A996: B0 */ nes_instruction_boundary(0xA996, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA996, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A996;
    }
label_A998:;
    /* $A998: 0A */ nes_instruction_boundary(0xA998, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A999:;
    /* $A999: A8 */ nes_instruction_boundary(0xA999, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: B9 */ nes_instruction_boundary(0xA99A, 4); g_cpu.A = nes_read((0xA9A9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A99D:;
    /* $A99D: 8D */ nes_instruction_boundary(0xA99D, 4); nes_write(0x6038, g_cpu.A);
label_A9A0:;
    /* $A9A0: B9 */ nes_instruction_boundary(0xA9A0, 4); g_cpu.A = nes_read((0xA9AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9A3:;
    /* $A9A3: 8D */ nes_instruction_boundary(0xA9A3, 4); nes_write(0x6039, g_cpu.A);
label_A9A6:;
    /* $A9A6: 6C */ nes_instruction_boundary(0xA9A6, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_B1F9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1F9_b23");
#endif
label_B1F9:;
    /* $B1F9: 85 */ nes_instruction_boundary(0xB1F9, 3); nes_write(0x00, g_cpu.A);
label_B1FB:;
    /* $B1FB: A9 */ nes_instruction_boundary(0xB1FB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B1FD:;
    /* $B1FD: A6 */ nes_instruction_boundary(0xB1FD, 3); g_cpu.X = nes_read(0x00); FLAG_NZ(g_cpu.X);
label_B1FF:;
    /* $B1FF: 10 */ nes_instruction_boundary(0xB1FF, 2); if (!g_cpu.N) goto label_B203;
label_B201:;
    /* $B201: A9 */ nes_instruction_boundary(0xB201, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_B203:;
    /* $B203: 85 */ nes_instruction_boundary(0xB203, 3); nes_write(0x01, g_cpu.A);
label_B205:;
    /* $B205: A6 */ nes_instruction_boundary(0xB205, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B207:;
    /* $B207: BD */ nes_instruction_boundary(0xB207, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B20A:;
    /* $B20A: 18 */ nes_instruction_boundary(0xB20A, 2); g_cpu.C = 0;
label_B20B:;
    /* $B20B: 65 */ nes_instruction_boundary(0xB20B, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B20D:;
    /* $B20D: 9D */ nes_instruction_boundary(0xB20D, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B210:;
    /* $B210: 9D */ nes_instruction_boundary(0xB210, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B213:;
    /* $B213: BD */ nes_instruction_boundary(0xB213, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B216:;
    /* $B216: 65 */ nes_instruction_boundary(0xB216, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B218:;
    /* $B218: 9D */ nes_instruction_boundary(0xB218, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B21B:;
    /* $B21B: 9D */ nes_instruction_boundary(0xB21B, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B21E:;
    /* $B21E: 60 */ nes_instruction_boundary(0xB21E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B171_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B171_b23");
#endif
label_B171:;
    /* $B171: 20 */ nes_instruction_boundary(0xB171, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1173); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB1F9, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB171, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B174:;
    /* $B174: A9 */ nes_instruction_boundary(0xB174, 2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_B176:;
    /* $B176: 20 */ nes_instruction_boundary(0xB176, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1178); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB176, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B179:;
    /* $B179: A6 */ nes_instruction_boundary(0xB179, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B17B:;
    /* $B17B: 9D */ nes_instruction_boundary(0xB17B, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B17E:;
    /* $B17E: A0 */ nes_instruction_boundary(0xB17E, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B180:;
    /* $B180: C9 */ nes_instruction_boundary(0xB180, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B182:;
    /* $B182: 90 */ nes_instruction_boundary(0xB182, 2); if (!g_cpu.C) goto label_B18A;
label_B184:;
    /* $B184: C9 */ nes_instruction_boundary(0xB184, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_B186:;
    /* $B186: 90 */ nes_instruction_boundary(0xB186, 2); if (!g_cpu.C) goto label_B189;
label_B188:;
    /* $B188: C8 */ nes_instruction_boundary(0xB188, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B189:;
    /* $B189: C8 */ nes_instruction_boundary(0xB189, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B18A:;
    /* $B18A: 98 */ nes_instruction_boundary(0xB18A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B18B:;
    /* $B18B: 9D */ nes_instruction_boundary(0xB18B, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B18E:;
    /* $B18E: B9 */ nes_instruction_boundary(0xB18E, 4); g_cpu.A = nes_read((0xB1C2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B191:;
    /* $B191: 20 */ nes_instruction_boundary(0xB191, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1193); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB1F9, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB191, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B194:;
    /* $B194: 60 */ nes_instruction_boundary(0xB194, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B7E4_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7E4_b23");
#endif
label_B7E4:;
    /* $B7E4: AD */ nes_instruction_boundary(0xB7E4, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_B7E7:;
    /* $B7E7: C9 */ nes_instruction_boundary(0xB7E7, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_B7E9:;
    /* $B7E9: 90 */ nes_instruction_boundary(0xB7E9, 2); if (!g_cpu.C) goto label_B7FA;
label_B7EB:;
    /* $B7EB: AD */ nes_instruction_boundary(0xB7EB, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_B7EE:;
    /* $B7EE: C9 */ nes_instruction_boundary(0xB7EE, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_B7F0:;
    /* $B7F0: 90 */ nes_instruction_boundary(0xB7F0, 2); if (!g_cpu.C) goto label_B7FA;
label_B7F2:;
    /* $B7F2: A6 */ nes_instruction_boundary(0xB7F2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B7F4:;
    /* $B7F4: A9 */ nes_instruction_boundary(0xB7F4, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_B7F6:;
    /* $B7F6: 9D */ nes_instruction_boundary(0xB7F6, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B7F9:;
    /* $B7F9: 60 */ nes_instruction_boundary(0xB7F9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B7FA:;
    /* $B7FA: AD */ nes_instruction_boundary(0xB7FA, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_B7FD:;
    /* $B7FD: 29 */ nes_instruction_boundary(0xB7FD, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_B7FF:;
    /* $B7FF: D0 */ nes_instruction_boundary(0xB7FF, 2); if (!g_cpu.Z) goto label_B85E;
label_B801:;
    /* $B801: AE */ nes_instruction_boundary(0xB801, 4); g_cpu.X = nes_read(0x0789); FLAG_NZ(g_cpu.X);
label_B804:;
    /* $B804: BD */ nes_instruction_boundary(0xB804, 4); g_cpu.A = nes_read((0xB886 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B807:;
    /* $B807: 8D */ nes_instruction_boundary(0xB807, 4); nes_write(0x019C, g_cpu.A);
label_B80A:;
    /* $B80A: 8D */ nes_instruction_boundary(0xB80A, 4); nes_write(0x01A0, g_cpu.A);
label_B80D:;
    /* $B80D: BD */ nes_instruction_boundary(0xB80D, 4); g_cpu.A = nes_read((0xB89A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B810:;
    /* $B810: 8D */ nes_instruction_boundary(0xB810, 4); nes_write(0x01A1, g_cpu.A);
label_B813:;
    /* $B813: 20 */ nes_instruction_boundary(0xB813, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1815); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 23)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB813, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B816:;
    /* $B816: 9E */ nes_instruction_boundary(0xB816, 5); /* ILLEGAL $9E — skip 3 */
label_B819:;
    /* $B819: 89 */ nes_instruction_boundary(0xB819, 2); /* NOP */
label_B81B:;
    /* $B81B: AD */ nes_instruction_boundary(0xB81B, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_B81E:;
    /* $B81E: 29 */ nes_instruction_boundary(0xB81E, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_B820:;
    /* $B820: 8D */ nes_instruction_boundary(0xB820, 4); nes_write(0x0789, g_cpu.A);
label_B823:;
    /* $B823: AD */ nes_instruction_boundary(0xB823, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_B826:;
    /* $B826: 38 */ nes_instruction_boundary(0xB826, 2); g_cpu.C = 1;
label_B827:;
    /* $B827: E9 */ nes_instruction_boundary(0xB827, 2); { uint8_t m=0x70; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B829:;
    /* $B829: 85 */ nes_instruction_boundary(0xB829, 3); nes_write(0x00, g_cpu.A);
label_B82B:;
    /* $B82B: AD */ nes_instruction_boundary(0xB82B, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_B82E:;
    /* $B82E: E9 */ nes_instruction_boundary(0xB82E, 2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B830:;
    /* $B830: 85 */ nes_instruction_boundary(0xB830, 3); nes_write(0x01, g_cpu.A);
label_B832:;
    /* $B832: 10 */ nes_instruction_boundary(0xB832, 2); if (!g_cpu.N) goto label_B83D;
label_B834:;
    /* $B834: A0 */ nes_instruction_boundary(0xB834, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B836:;
    /* $B836: CC */ nes_instruction_boundary(0xB836, 4); { uint8_t m=nes_read(0x078A); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B839:;
    /* $B839: F0 */ nes_instruction_boundary(0xB839, 2); if (g_cpu.Z) goto label_B85E;
label_B83B:;
    /* $B83B: D0 */ nes_instruction_boundary(0xB83B, 2); if (!g_cpu.Z) goto label_B844;
label_B83D:;
    /* $B83D: A0 */ nes_instruction_boundary(0xB83D, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B83F:;
    /* $B83F: CC */ nes_instruction_boundary(0xB83F, 4); { uint8_t m=nes_read(0x078A); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B842:;
    /* $B842: F0 */ nes_instruction_boundary(0xB842, 2); if (g_cpu.Z) goto label_B85E;
label_B844:;
    /* $B844: 8C */ nes_instruction_boundary(0xB844, 4); nes_write(0x078A, g_cpu.Y);
label_B847:;
    /* $B847: B9 */ nes_instruction_boundary(0xB847, 4); g_cpu.A = nes_read((0xB8A5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B84A:;
    /* $B84A: 8D */ nes_instruction_boundary(0xB84A, 4); nes_write(0x0183, g_cpu.A);
label_B84D:;
    /* $B84D: B9 */ nes_instruction_boundary(0xB84D, 4); g_cpu.A = nes_read((0xB8A6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B850:;
    /* $B850: 8D */ nes_instruction_boundary(0xB850, 4); nes_write(0x0184, g_cpu.A);
label_B853:;
    /* $B853: B9 */ nes_instruction_boundary(0xB853, 4); g_cpu.A = nes_read((0xB8A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B856:;
    /* $B856: 8D */ nes_instruction_boundary(0xB856, 4); nes_write(0x0185, g_cpu.A);
label_B859:;
    /* $B859: 20 */ nes_instruction_boundary(0xB859, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x185B); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 23)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB859, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B85C:;
    /* $B85C: AB */ nes_instruction_boundary(0xB85C, 2); g_cpu.A = g_cpu.X = 0xB8; FLAG_NZ(g_cpu.A);
label_B85E:;
    /* $B85E: 60 */ nes_instruction_boundary(0xB85E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A93D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A93D_b23");
#endif
label_A93D:;
    /* $A93D: 6E */ nes_instruction_boundary(0xA93D, 6); { uint16_t a=0xEEBC; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A940:;
    /* $A940: 61 */ nes_instruction_boundary(0xA940, 6); { uint8_t m=nes_read(nes_read16zp((0xA9 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A942:;
    /* $A942: 01 */ nes_instruction_boundary(0xA942, 6); g_cpu.A |= nes_read(nes_read16zp((0x99 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A944:;
    /* $A944: CA */ nes_instruction_boundary(0xA944, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A945:;
    /* $A945: 61 */ nes_instruction_boundary(0xA945, 6); { uint8_t m=nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A947:;
    /* $A947: A6 */ nes_instruction_boundary(0xA947, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A949:;
    /* $A949: A9 */ nes_instruction_boundary(0xA949, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A94B:;
    /* $A94B: 9D */ nes_instruction_boundary(0xA94B, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A94E:;
    /* $A94E: 9D */ nes_instruction_boundary(0xA94E, 5); nes_write((0x00A6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A951:;
    /* $A951: A9 */ nes_instruction_boundary(0xA951, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A953:;
    /* $A953: 9D */ nes_instruction_boundary(0xA953, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A956:;
    /* $A956: 60 */ nes_instruction_boundary(0xA956, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B7FA_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7FA_b23");
#endif
label_B7FA:;
    /* $B7FA: AD */ nes_instruction_boundary(0xB7FA, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_B7FD:;
    /* $B7FD: 29 */ nes_instruction_boundary(0xB7FD, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_B7FF:;
    /* $B7FF: D0 */ nes_instruction_boundary(0xB7FF, 2); if (!g_cpu.Z) goto label_B85E;
label_B801:;
    /* $B801: AE */ nes_instruction_boundary(0xB801, 4); g_cpu.X = nes_read(0x0789); FLAG_NZ(g_cpu.X);
label_B804:;
    /* $B804: BD */ nes_instruction_boundary(0xB804, 4); g_cpu.A = nes_read((0xB886 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B807:;
    /* $B807: 8D */ nes_instruction_boundary(0xB807, 4); nes_write(0x019C, g_cpu.A);
label_B80A:;
    /* $B80A: 8D */ nes_instruction_boundary(0xB80A, 4); nes_write(0x01A0, g_cpu.A);
label_B80D:;
    /* $B80D: BD */ nes_instruction_boundary(0xB80D, 4); g_cpu.A = nes_read((0xB89A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B810:;
    /* $B810: 8D */ nes_instruction_boundary(0xB810, 4); nes_write(0x01A1, g_cpu.A);
label_B813:;
    /* $B813: 20 */ nes_instruction_boundary(0xB813, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1815); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 23)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB813, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B816:;
    /* $B816: 9E */ nes_instruction_boundary(0xB816, 5); /* ILLEGAL $9E — skip 3 */
label_B819:;
    /* $B819: 89 */ nes_instruction_boundary(0xB819, 2); /* NOP */
label_B81B:;
    /* $B81B: AD */ nes_instruction_boundary(0xB81B, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_B81E:;
    /* $B81E: 29 */ nes_instruction_boundary(0xB81E, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_B820:;
    /* $B820: 8D */ nes_instruction_boundary(0xB820, 4); nes_write(0x0789, g_cpu.A);
label_B823:;
    /* $B823: AD */ nes_instruction_boundary(0xB823, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_B826:;
    /* $B826: 38 */ nes_instruction_boundary(0xB826, 2); g_cpu.C = 1;
label_B827:;
    /* $B827: E9 */ nes_instruction_boundary(0xB827, 2); { uint8_t m=0x70; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B829:;
    /* $B829: 85 */ nes_instruction_boundary(0xB829, 3); nes_write(0x00, g_cpu.A);
label_B82B:;
    /* $B82B: AD */ nes_instruction_boundary(0xB82B, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_B82E:;
    /* $B82E: E9 */ nes_instruction_boundary(0xB82E, 2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B830:;
    /* $B830: 85 */ nes_instruction_boundary(0xB830, 3); nes_write(0x01, g_cpu.A);
label_B832:;
    /* $B832: 10 */ nes_instruction_boundary(0xB832, 2); if (!g_cpu.N) goto label_B83D;
label_B834:;
    /* $B834: A0 */ nes_instruction_boundary(0xB834, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B836:;
    /* $B836: CC */ nes_instruction_boundary(0xB836, 4); { uint8_t m=nes_read(0x078A); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B839:;
    /* $B839: F0 */ nes_instruction_boundary(0xB839, 2); if (g_cpu.Z) goto label_B85E;
label_B83B:;
    /* $B83B: D0 */ nes_instruction_boundary(0xB83B, 2); if (!g_cpu.Z) goto label_B844;
label_B83D:;
    /* $B83D: A0 */ nes_instruction_boundary(0xB83D, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_B83F:;
    /* $B83F: CC */ nes_instruction_boundary(0xB83F, 4); { uint8_t m=nes_read(0x078A); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B842:;
    /* $B842: F0 */ nes_instruction_boundary(0xB842, 2); if (g_cpu.Z) goto label_B85E;
label_B844:;
    /* $B844: 8C */ nes_instruction_boundary(0xB844, 4); nes_write(0x078A, g_cpu.Y);
label_B847:;
    /* $B847: B9 */ nes_instruction_boundary(0xB847, 4); g_cpu.A = nes_read((0xB8A5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B84A:;
    /* $B84A: 8D */ nes_instruction_boundary(0xB84A, 4); nes_write(0x0183, g_cpu.A);
label_B84D:;
    /* $B84D: B9 */ nes_instruction_boundary(0xB84D, 4); g_cpu.A = nes_read((0xB8A6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B850:;
    /* $B850: 8D */ nes_instruction_boundary(0xB850, 4); nes_write(0x0184, g_cpu.A);
label_B853:;
    /* $B853: B9 */ nes_instruction_boundary(0xB853, 4); g_cpu.A = nes_read((0xB8A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B856:;
    /* $B856: 8D */ nes_instruction_boundary(0xB856, 4); nes_write(0x0185, g_cpu.A);
label_B859:;
    /* $B859: 20 */ nes_instruction_boundary(0xB859, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x185B); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 23)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB859, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B85C:;
    /* $B85C: AB */ nes_instruction_boundary(0xB85C, 2); g_cpu.A = g_cpu.X = 0xB8; FLAG_NZ(g_cpu.A);
label_B85E:;
    /* $B85E: 60 */ nes_instruction_boundary(0xB85E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B8E6_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B8E6_b23");
#endif
label_B8E6:;
    /* $B8E6: A9 */ nes_instruction_boundary(0xB8E6, 2); g_cpu.A = 0xED; FLAG_NZ(g_cpu.A);
label_B8E8:;
    /* $B8E8: A0 */ nes_instruction_boundary(0xB8E8, 2); g_cpu.Y = 0xB8; FLAG_NZ(g_cpu.Y);
label_B8EA:;
    /* $B8EA: 4C */ nes_instruction_boundary(0xB8EA, 3); nes_cpu_instruction_boundary(0x96C5, 2); call_by_address_tail(0x96C5, 23); return;
}

void func_B268_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B268_b23");
#endif
label_B268:;
    /* $B268: A6 */ nes_instruction_boundary(0xB268, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B26A:;
    /* $B26A: BD */ nes_instruction_boundary(0xB26A, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B26D:;
    /* $B26D: D0 */ nes_instruction_boundary(0xB26D, 2); if (!g_cpu.Z) goto label_B27E;
label_B26F:;
    /* $B26F: A9 */ nes_instruction_boundary(0xB26F, 2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_B271:;
    /* $B271: 20 */ nes_instruction_boundary(0xB271, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1273); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB271, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B274:;
    /* $B274: 20 */ nes_instruction_boundary(0xB274, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1276); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB274, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B277:;
    /* $B277: 90 */ nes_instruction_boundary(0xB277, 2); if (!g_cpu.C) goto label_B27E;
label_B279:;
    /* $B279: A6 */ nes_instruction_boundary(0xB279, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B27B:;
    /* $B27B: FE */ nes_instruction_boundary(0xB27B, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B27E:;
    /* $B27E: 60 */ nes_instruction_boundary(0xB27E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B2E8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2E8_b23");
#endif
label_B2E8:;
    /* $B2E8: D9 */ nes_instruction_boundary(0xB2E8, 4); { uint8_t m=nes_read((0x7D21 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B2EB:;
    /* $B2EB: D9 */ nes_instruction_boundary(0xB2EB, 4); { uint8_t m=nes_read((0x51D0 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B2EE:;
    /* $B2EE: 88 */ nes_instruction_boundary(0xB2EE, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B2EF:;
    /* $B2EF: D0 */ nes_instruction_boundary(0xB2EF, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x12A3), 23); return; }
label_B2F1:;
    /* $B2F1: B8 */ nes_instruction_boundary(0xB2F1, 2); g_cpu.V = 0;
label_B2F2:;
    /* $B2F2: 08 */ nes_instruction_boundary(0xB2F2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B2F3:;
    /* $B2F3: C4 */ nes_instruction_boundary(0xB2F3, 3); { uint8_t m=nes_read(0xB6); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B2F5:;
    /* $B2F5: 2F */ nes_instruction_boundary(0xB2F5, 6); { uint16_t a=0x841A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B2F8:;
    /* $B2F8: 9C */ nes_instruction_boundary(0xB2F8, 5); /* ILLEGAL $9C — skip 3 */
label_B2FB:;
    /* $B2FB: 6C */ nes_instruction_boundary(0xB2FB, 5); { uint16_t _jt = nes_read16_jmpbug(0x2A84); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_BA86_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA86_b23");
#endif
label_BA86:;
    /* $BA86: C5 */ nes_instruction_boundary(0xBA86, 3); { uint8_t m=nes_read(0x96); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BA88:;
    /* $BA88: A9 */ nes_instruction_boundary(0xBA88, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_BA8A:;
    /* $BA8A: 9D */ nes_instruction_boundary(0xBA8A, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BA8D:;
    /* $BA8D: 4C */ nes_instruction_boundary(0xBA8D, 3); nes_cpu_instruction_boundary(0xD655, 2); call_by_address_tail(0xD655, -1); return;
}

void func_A584_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A584_b23");
#endif
label_A584:;
    /* $A584: 20 */ nes_instruction_boundary(0xA584, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0586); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90FB, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA584, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A587:;
    /* $A587: A5 */ nes_instruction_boundary(0xA587, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_A589:;
    /* $A589: D0 */ nes_instruction_boundary(0xA589, 2); if (!g_cpu.Z) goto label_A596;
label_A58B:;
    /* $A58B: 20 */ nes_instruction_boundary(0xA58B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA58B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A58E:;
    /* $A58E: A5 */ nes_instruction_boundary(0xA58E, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A590:;
    /* $A590: C9 */ nes_instruction_boundary(0xA590, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A592:;
    /* $A592: B0 */ nes_instruction_boundary(0xA592, 2); if (g_cpu.C) goto label_A596;
label_A594:;
    /* $A594: 38 */ nes_instruction_boundary(0xA594, 2); g_cpu.C = 1;
label_A595:;
    /* $A595: 60 */ nes_instruction_boundary(0xA595, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A596:;
    /* $A596: 18 */ nes_instruction_boundary(0xA596, 2); g_cpu.C = 0;
label_A597:;
    /* $A597: 60 */ nes_instruction_boundary(0xA597, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8A5D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A5D_b23");
#endif
label_8A5D:;
    /* $8A5D: BD */ nes_instruction_boundary(0x8A5D, 4); g_cpu.A = nes_read((0xAABA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A60:;
    /* $8A60: 99 */ nes_instruction_boundary(0x8A60, 5); nes_write((0x0182 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8A63:;
    /* $8A63: E8 */ nes_instruction_boundary(0x8A63, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A64:;
    /* $8A64: C8 */ nes_instruction_boundary(0x8A64, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8A65:;
    /* $8A65: C0 */ nes_instruction_boundary(0x8A65, 2); { int r=g_cpu.Y-0x10; g_cpu.C=(g_cpu.Y>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8A67:;
    /* $8A67: 90 */ nes_instruction_boundary(0x8A67, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8A5D, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A5D;
    }
label_8A69:;
    /* $8A69: 68 */ nes_instruction_boundary(0x8A69, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8A6A:;
    /* $8A6A: 48 */ nes_instruction_boundary(0x8A6A, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8A6B:;
    /* $8A6B: AA */ nes_instruction_boundary(0x8A6B, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8A6C:;
    /* $8A6C: BD */ nes_instruction_boundary(0x8A6C, 4); g_cpu.A = nes_read((0xAAB2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A6F:;
    /* $8A6F: 85 */ nes_instruction_boundary(0x8A6F, 3); nes_write(0x16, g_cpu.A);
label_8A71:;
    /* $8A71: BD */ nes_instruction_boundary(0x8A71, 4); g_cpu.A = nes_read((0xAAB6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A74:;
    /* $8A74: 85 */ nes_instruction_boundary(0x8A74, 3); nes_write(0x17, g_cpu.A);
label_8A76:;
    /* $8A76: A9 */ nes_instruction_boundary(0x8A76, 2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_8A78:;
    /* $8A78: 85 */ nes_instruction_boundary(0x8A78, 3); nes_write(0x18, g_cpu.A);
label_8A7A:;
    /* $8A7A: A9 */ nes_instruction_boundary(0x8A7A, 2); g_cpu.A = 0x74; FLAG_NZ(g_cpu.A);
label_8A7C:;
    /* $8A7C: 85 */ nes_instruction_boundary(0x8A7C, 3); nes_write(0x19, g_cpu.A);
label_8A7E:;
    /* $8A7E: 20 */ nes_instruction_boundary(0x8A7E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A80); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC43A, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A7E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A81:;
    /* $8A81: 20 */ nes_instruction_boundary(0x8A81, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A83); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 23)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A81, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A84:;
    /* $8A84: AB */ nes_instruction_boundary(0x8A84, 2); g_cpu.A = g_cpu.X = 0xAA; FLAG_NZ(g_cpu.A);
label_8A86:;
    /* $8A86: 68 */ nes_instruction_boundary(0x8A86, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8A87:;
    /* $8A87: C9 */ nes_instruction_boundary(0x8A87, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8A89:;
    /* $8A89: F0 */ nes_instruction_boundary(0x8A89, 2); if (g_cpu.Z) goto label_8A9B;
label_8A8B:;
    /* $8A8B: A2 */ nes_instruction_boundary(0x8A8B, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8A8D:;
    /* $8A8D: 86 */ nes_instruction_boundary(0x8A8D, 3); nes_write(0x44, g_cpu.X);
label_8A8F:;
    /* $8A8F: A2 */ nes_instruction_boundary(0x8A8F, 2); g_cpu.X = 0xDB; FLAG_NZ(g_cpu.X);
label_8A91:;
    /* $8A91: 86 */ nes_instruction_boundary(0x8A91, 3); nes_write(0x45, g_cpu.X);
label_8A93:;
    /* $8A93: A2 */ nes_instruction_boundary(0x8A93, 2); g_cpu.X = 0x62; FLAG_NZ(g_cpu.X);
label_8A95:;
    /* $8A95: 86 */ nes_instruction_boundary(0x8A95, 3); nes_write(0x46, g_cpu.X);
label_8A97:;
    /* $8A97: E8 */ nes_instruction_boundary(0x8A97, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A98:;
    /* $8A98: 86 */ nes_instruction_boundary(0x8A98, 3); nes_write(0x47, g_cpu.X);
label_8A9A:;
    /* $8A9A: 60 */ nes_instruction_boundary(0x8A9A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8A9B:;
    /* $8A9B: A2 */ nes_instruction_boundary(0x8A9B, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_8A9D:;
    /* $8A9D: 86 */ nes_instruction_boundary(0x8A9D, 3); nes_write(0x44, g_cpu.X);
label_8A9F:;
    /* $8A9F: A2 */ nes_instruction_boundary(0x8A9F, 2); g_cpu.X = 0xDB; FLAG_NZ(g_cpu.X);
label_8AA1:;
    /* $8AA1: 86 */ nes_instruction_boundary(0x8AA1, 3); nes_write(0x45, g_cpu.X);
label_8AA3:;
    /* $8AA3: A2 */ nes_instruction_boundary(0x8AA3, 2); g_cpu.X = 0x80; FLAG_NZ(g_cpu.X);
label_8AA5:;
    /* $8AA5: 86 */ nes_instruction_boundary(0x8AA5, 3); nes_write(0x46, g_cpu.X);
label_8AA7:;
    /* $8AA7: E8 */ nes_instruction_boundary(0x8AA7, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8AA8:;
    /* $8AA8: 86 */ nes_instruction_boundary(0x8AA8, 3); nes_write(0x47, g_cpu.X);
label_8AAA:;
    /* $8AAA: 60 */ nes_instruction_boundary(0x8AAA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A598_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A598_b23");
#endif
label_A598:;
    /* $A598: A6 */ nes_instruction_boundary(0xA598, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A59A:;
    /* $A59A: A9 */ nes_instruction_boundary(0xA59A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A59C:;
    /* $A59C: 9D */ nes_instruction_boundary(0xA59C, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A59F:;
    /* $A59F: A9 */ nes_instruction_boundary(0xA59F, 2); g_cpu.A = 0x21; FLAG_NZ(g_cpu.A);
label_A5A1:;
    /* $A5A1: 9D */ nes_instruction_boundary(0xA5A1, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5A4:;
    /* $A5A4: A9 */ nes_instruction_boundary(0xA5A4, 2); g_cpu.A = 0x82; FLAG_NZ(g_cpu.A);
label_A5A6:;
    /* $A5A6: 9D */ nes_instruction_boundary(0xA5A6, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5A9:;
    /* $A5A9: 20 */ nes_instruction_boundary(0xA5A9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05AB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5A9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5AC:;
    /* $A5AC: A9 */ nes_instruction_boundary(0xA5AC, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A5AE:;
    /* $A5AE: 9D */ nes_instruction_boundary(0xA5AE, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5B1:;
    /* $A5B1: A0 */ nes_instruction_boundary(0xA5B1, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A5B3:;
    /* $A5B3: B9 */ nes_instruction_boundary(0xA5B3, 4); g_cpu.A = nes_read((0x6074 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5B6:;
    /* $A5B6: 8D */ nes_instruction_boundary(0xA5B6, 4); nes_write(0x079E, g_cpu.A);
label_A5B9:;
    /* $A5B9: B9 */ nes_instruction_boundary(0xA5B9, 4); g_cpu.A = nes_read((0x6086 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5BC:;
    /* $A5BC: 8D */ nes_instruction_boundary(0xA5BC, 4); nes_write(0x079F, g_cpu.A);
label_A5BF:;
    /* $A5BF: B9 */ nes_instruction_boundary(0xA5BF, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5C2:;
    /* $A5C2: 8D */ nes_instruction_boundary(0xA5C2, 4); nes_write(0x07A1, g_cpu.A);
label_A5C5:;
    /* $A5C5: B9 */ nes_instruction_boundary(0xA5C5, 4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5C8:;
    /* $A5C8: 8D */ nes_instruction_boundary(0xA5C8, 4); nes_write(0x07A2, g_cpu.A);
label_A5CB:;
    /* $A5CB: A9 */ nes_instruction_boundary(0xA5CB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A5CD:;
    /* $A5CD: 9D */ nes_instruction_boundary(0xA5CD, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5D0:;
    /* $A5D0: 20 */ nes_instruction_boundary(0xA5D0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5D3:;
    /* $A5D3: D0 */ nes_instruction_boundary(0xA5D3, 2); if (!g_cpu.Z) goto label_A5ED;
label_A5D5:;
    /* $A5D5: A6 */ nes_instruction_boundary(0xA5D5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5D7:;
    /* $A5D7: AD */ nes_instruction_boundary(0xA5D7, 4); g_cpu.A = nes_read(0x07A1); FLAG_NZ(g_cpu.A);
label_A5DA:;
    /* $A5DA: 29 */ nes_instruction_boundary(0xA5DA, 2); g_cpu.A &= 0xF8; FLAG_NZ(g_cpu.A);
label_A5DC:;
    /* $A5DC: 18 */ nes_instruction_boundary(0xA5DC, 2); g_cpu.C = 0;
label_A5DD:;
    /* $A5DD: 69 */ nes_instruction_boundary(0xA5DD, 2); { uint16_t r = g_cpu.A + 0x0F + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0F); g_cpu.A=r&0xFF; }
label_A5DF:;
    /* $A5DF: 8D */ nes_instruction_boundary(0xA5DF, 4); nes_write(0x07A1, g_cpu.A);
label_A5E2:;
    /* $A5E2: AD */ nes_instruction_boundary(0xA5E2, 4); g_cpu.A = nes_read(0x07A2); FLAG_NZ(g_cpu.A);
label_A5E5:;
    /* $A5E5: 69 */ nes_instruction_boundary(0xA5E5, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A5E7:;
    /* $A5E7: 8D */ nes_instruction_boundary(0xA5E7, 4); nes_write(0x07A2, g_cpu.A);
label_A5EA:;
    /* $A5EA: FE */ nes_instruction_boundary(0xA5EA, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5ED:;
    /* $A5ED: A0 */ nes_instruction_boundary(0xA5ED, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A5EF:;
    /* $A5EF: 20 */ nes_instruction_boundary(0xA5EF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8698, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5EF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5F2:;
    /* $A5F2: A6 */ nes_instruction_boundary(0xA5F2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5F4:;
    /* $A5F4: 29 */ nes_instruction_boundary(0xA5F4, 2); g_cpu.A &= 0xF8; FLAG_NZ(g_cpu.A);
label_A5F6:;
    /* $A5F6: 18 */ nes_instruction_boundary(0xA5F6, 2); g_cpu.C = 0;
label_A5F7:;
    /* $A5F7: 69 */ nes_instruction_boundary(0xA5F7, 2); { uint16_t r = g_cpu.A + 0x80 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x80); g_cpu.A=r&0xFF; }
label_A5F9:;
    /* $A5F9: 9D */ nes_instruction_boundary(0xA5F9, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5FC:;
    /* $A5FC: BD */ nes_instruction_boundary(0xA5FC, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5FF:;
    /* $A5FF: F0 */ nes_instruction_boundary(0xA5FF, 2); if (g_cpu.Z) goto label_A613;
label_A601:;
    /* $A601: A9 */ nes_instruction_boundary(0xA601, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A603:;
    /* $A603: 20 */ nes_instruction_boundary(0xA603, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0605); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA603, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A606:;
    /* $A606: A8 */ nes_instruction_boundary(0xA606, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A607:;
    /* $A607: A6 */ nes_instruction_boundary(0xA607, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A609:;
    /* $A609: BD */ nes_instruction_boundary(0xA609, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A60C:;
    /* $A60C: 18 */ nes_instruction_boundary(0xA60C, 2); g_cpu.C = 0;
label_A60D:;
    /* $A60D: 79 */ nes_instruction_boundary(0xA60D, 4); { uint8_t m=nes_read((0xA614 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A610:;
    /* $A610: 9D */ nes_instruction_boundary(0xA610, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A613:;
    /* $A613: 60 */ nes_instruction_boundary(0xA613, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B16C_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B16C_b23");
#endif
label_B16C:;
    /* $B16C: DD */ nes_instruction_boundary(0xB16C, 4); { uint8_t m=nes_read((0x38C8 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B16F:;
    /* $B16F: E9 */ nes_instruction_boundary(0xB16F, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B171:;
    /* $B171: 20 */ nes_instruction_boundary(0xB171, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1173); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB1F9, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB171, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B174:;
    /* $B174: A9 */ nes_instruction_boundary(0xB174, 2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_B176:;
    /* $B176: 20 */ nes_instruction_boundary(0xB176, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1178); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB176, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B179:;
    /* $B179: A6 */ nes_instruction_boundary(0xB179, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B17B:;
    /* $B17B: 9D */ nes_instruction_boundary(0xB17B, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B17E:;
    /* $B17E: A0 */ nes_instruction_boundary(0xB17E, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B180:;
    /* $B180: C9 */ nes_instruction_boundary(0xB180, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B182:;
    /* $B182: 90 */ nes_instruction_boundary(0xB182, 2); if (!g_cpu.C) goto label_B18A;
label_B184:;
    /* $B184: C9 */ nes_instruction_boundary(0xB184, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_B186:;
    /* $B186: 90 */ nes_instruction_boundary(0xB186, 2); if (!g_cpu.C) goto label_B189;
label_B188:;
    /* $B188: C8 */ nes_instruction_boundary(0xB188, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B189:;
    /* $B189: C8 */ nes_instruction_boundary(0xB189, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B18A:;
    /* $B18A: 98 */ nes_instruction_boundary(0xB18A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B18B:;
    /* $B18B: 9D */ nes_instruction_boundary(0xB18B, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B18E:;
    /* $B18E: B9 */ nes_instruction_boundary(0xB18E, 4); g_cpu.A = nes_read((0xB1C2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B191:;
    /* $B191: 20 */ nes_instruction_boundary(0xB191, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1193); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB1F9, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB191, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B194:;
    /* $B194: 60 */ nes_instruction_boundary(0xB194, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B6C5_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6C5_b23");
#endif
label_B6C5:;
    /* $B6C5: E4 */ nes_instruction_boundary(0xB6C5, 3); { uint8_t m=nes_read(0xB7); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6C7:;
    /* $B6C7: A9 */ nes_instruction_boundary(0xB6C7, 2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_B6C9:;
    /* $B6C9: A2 */ nes_instruction_boundary(0xB6C9, 2); g_cpu.X = 0x96; FLAG_NZ(g_cpu.X);
label_B6CB:;
    /* $B6CB: 20 */ nes_instruction_boundary(0xB6CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6CE:;
    /* $B6CE: AD */ nes_instruction_boundary(0xB6CE, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_B6D1:;
    /* $B6D1: F0 */ nes_instruction_boundary(0xB6D1, 2); if (g_cpu.Z) goto label_B6E2;
label_B6D3:;
    /* $B6D3: EE */ nes_instruction_boundary(0xB6D3, 6); { uint16_t a=0x0786; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B6D6:;
    /* $B6D6: AD */ nes_instruction_boundary(0xB6D6, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_B6D9:;
    /* $B6D9: C9 */ nes_instruction_boundary(0xB6D9, 2); { int r=g_cpu.A-0x8C; g_cpu.C=(g_cpu.A>=0x8C)?1:0; FLAG_NZ(r&0xFF); }
label_B6DB:;
    /* $B6DB: 90 */ nes_instruction_boundary(0xB6DB, 2); if (!g_cpu.C) goto label_B6E2;
label_B6DD:;
    /* $B6DD: A9 */ nes_instruction_boundary(0xB6DD, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B6DF:;
    /* $B6DF: 8D */ nes_instruction_boundary(0xB6DF, 4); nes_write(0x0786, g_cpu.A);
label_B6E2:;
    /* $B6E2: A6 */ nes_instruction_boundary(0xB6E2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B6E4:;
    /* $B6E4: BD */ nes_instruction_boundary(0xB6E4, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6E7:;
    /* $B6E7: C9 */ nes_instruction_boundary(0xB6E7, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_B6E9:;
    /* $B6E9: B0 */ nes_instruction_boundary(0xB6E9, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xB6E9, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B6E9;
    }
label_B6EB:;
    /* $B6EB: 0A */ nes_instruction_boundary(0xB6EB, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B6EC:;
    /* $B6EC: A8 */ nes_instruction_boundary(0xB6EC, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B6ED:;
    /* $B6ED: B9 */ nes_instruction_boundary(0xB6ED, 4); g_cpu.A = nes_read((0xB6FC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6F0:;
    /* $B6F0: 8D */ nes_instruction_boundary(0xB6F0, 4); nes_write(0x6038, g_cpu.A);
label_B6F3:;
    /* $B6F3: B9 */ nes_instruction_boundary(0xB6F3, 4); g_cpu.A = nes_read((0xB6FD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6F6:;
    /* $B6F6: 8D */ nes_instruction_boundary(0xB6F6, 4); nes_write(0x6039, g_cpu.A);
label_B6F9:;
    /* $B6F9: 6C */ nes_instruction_boundary(0xB6F9, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_886F_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_886F_b23");
#endif
label_886F:;
    /* $886F: 5D */ nes_instruction_boundary(0x886F, 4); g_cpu.A ^= nes_read((0x0187 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8872:;
    /* $8872: 3C */ nes_instruction_boundary(0x8872, 4); (void)nes_read((0x0187 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8875:;
    /* $8875: 04 */ nes_instruction_boundary(0x8875, 3); (void)nes_read(0x0A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8877:;
    /* $8877: 58 */ nes_instruction_boundary(0x8877, 2); g_cpu.I = 0;
label_8878:;
    /* $8878: 68 */ nes_instruction_boundary(0x8878, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8879:;
    /* $8879: 78 */ nes_instruction_boundary(0x8879, 2); g_cpu.I = 1;
label_887A:;
    /* $887A: 4A */ nes_instruction_boundary(0x887A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_887B:;
    /* $887B: 5A */ nes_instruction_boundary(0x887B, 2); /* NOP */
label_887C:;
    /* $887C: 6A */ nes_instruction_boundary(0x887C, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_887D:;
    /* $887D: 46 */ nes_instruction_boundary(0x887D, 5); { uint16_t a=0x56; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_887F:;
    /* $887F: 66 */ nes_instruction_boundary(0x887F, 5); { uint16_t a=0x76; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8881:;
    /* $8881: 74 */ nes_instruction_boundary(0x8881, 4); (void)nes_read((0x83 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8883:;
    /* $8883: 00 */ nes_instruction_boundary(0x8883, 7); nes_brk_executed(0x8883); return;
}

void func_A527_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A527_b23");
#endif
label_A527:;
    /* $A527: A6 */ nes_instruction_boundary(0xA527, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A529:;
    /* $A529: BD */ nes_instruction_boundary(0xA529, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A52C:;
    /* $A52C: 10 */ nes_instruction_boundary(0xA52C, 2); if (!g_cpu.N) goto label_A54A;
label_A52E:;
    /* $A52E: AC */ nes_instruction_boundary(0xA52E, 4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_A531:;
    /* $A531: C0 */ nes_instruction_boundary(0xA531, 2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A533:;
    /* $A533: D0 */ nes_instruction_boundary(0xA533, 2); if (!g_cpu.Z) goto label_A545;
label_A535:;
    /* $A535: A9 */ nes_instruction_boundary(0xA535, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A537:;
    /* $A537: 9D */ nes_instruction_boundary(0xA537, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A53A:;
    /* $A53A: A9 */ nes_instruction_boundary(0xA53A, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A53C:;
    /* $A53C: 8D */ nes_instruction_boundary(0xA53C, 4); nes_write(0x0787, g_cpu.A);
label_A53F:;
    /* $A53F: A9 */ nes_instruction_boundary(0xA53F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A541:;
    /* $A541: 9D */ nes_instruction_boundary(0xA541, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A544:;
    /* $A544: 60 */ nes_instruction_boundary(0xA544, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A545:;
    /* $A545: A9 */ nes_instruction_boundary(0xA545, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A547:;
    /* $A547: 9D */ nes_instruction_boundary(0xA547, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A54A:;
    /* $A54A: 60 */ nes_instruction_boundary(0xA54A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A201_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A201_b23");
#endif
label_A201:;
    /* $A201: 20 */ nes_instruction_boundary(0xA201, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0203); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA598, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA201, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A204:;
    /* $A204: A6 */ nes_instruction_boundary(0xA204, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A206:;
    /* $A206: BD */ nes_instruction_boundary(0xA206, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A209:;
    /* $A209: C9 */ nes_instruction_boundary(0xA209, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_A20B:;
    /* $A20B: B0 */ nes_instruction_boundary(0xA20B, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA20B, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A20B;
    }
label_A20D:;
    /* $A20D: 0A */ nes_instruction_boundary(0xA20D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A20E:;
    /* $A20E: A8 */ nes_instruction_boundary(0xA20E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A20F:;
    /* $A20F: B9 */ nes_instruction_boundary(0xA20F, 4); g_cpu.A = nes_read((0xA21E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A212:;
    /* $A212: 8D */ nes_instruction_boundary(0xA212, 4); nes_write(0x6038, g_cpu.A);
label_A215:;
    /* $A215: B9 */ nes_instruction_boundary(0xA215, 4); g_cpu.A = nes_read((0xA21F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A218:;
    /* $A218: 8D */ nes_instruction_boundary(0xA218, 4); nes_write(0x6039, g_cpu.A);
label_A21B:;
    /* $A21B: 6C */ nes_instruction_boundary(0xA21B, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A618_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A618_b23");
#endif
label_A618:;
    /* $A618: 20 */ nes_instruction_boundary(0xA618, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x061A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA618, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A61B:;
    /* $A61B: 20 */ nes_instruction_boundary(0xA61B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x061D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90FB, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA61B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A61E:;
    /* $A61E: A9 */ nes_instruction_boundary(0xA61E, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A620:;
    /* $A620: 20 */ nes_instruction_boundary(0xA620, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0622); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA620, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A623:;
    /* $A623: C9 */ nes_instruction_boundary(0xA623, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A625:;
    /* $A625: B0 */ nes_instruction_boundary(0xA625, 2); if (g_cpu.C) goto label_A62B;
label_A627:;
    /* $A627: A5 */ nes_instruction_boundary(0xA627, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_A629:;
    /* $A629: 10 */ nes_instruction_boundary(0xA629, 2); if (!g_cpu.N) goto label_A62F;
label_A62B:;
    /* $A62B: A5 */ nes_instruction_boundary(0xA62B, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_A62D:;
    /* $A62D: 49 */ nes_instruction_boundary(0xA62D, 2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_A62F:;
    /* $A62F: 8D */ nes_instruction_boundary(0xA62F, 4); nes_write(0x0784, g_cpu.A);
label_A632:;
    /* $A632: A6 */ nes_instruction_boundary(0xA632, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A634:;
    /* $A634: AD */ nes_instruction_boundary(0xA634, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_A637:;
    /* $A637: D0 */ nes_instruction_boundary(0xA637, 2); if (!g_cpu.Z) goto label_A65E;
label_A639:;
    /* $A639: A5 */ nes_instruction_boundary(0xA639, 3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_A63B:;
    /* $A63B: D0 */ nes_instruction_boundary(0xA63B, 2); if (!g_cpu.Z) goto label_A648;
label_A63D:;
    /* $A63D: A9 */ nes_instruction_boundary(0xA63D, 2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_A63F:;
    /* $A63F: 9D */ nes_instruction_boundary(0xA63F, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A642:;
    /* $A642: A9 */ nes_instruction_boundary(0xA642, 2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_A644:;
    /* $A644: A0 */ nes_instruction_boundary(0xA644, 2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_A646:;
    /* $A646: 30 */ nes_instruction_boundary(0xA646, 2); if (g_cpu.N) goto label_A651;
label_A648:;
    /* $A648: A9 */ nes_instruction_boundary(0xA648, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A64A:;
    /* $A64A: 9D */ nes_instruction_boundary(0xA64A, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A64D:;
    /* $A64D: A9 */ nes_instruction_boundary(0xA64D, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A64F:;
    /* $A64F: A0 */ nes_instruction_boundary(0xA64F, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A651:;
    /* $A651: 9D */ nes_instruction_boundary(0xA651, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A654:;
    /* $A654: 98 */ nes_instruction_boundary(0xA654, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A655:;
    /* $A655: 9D */ nes_instruction_boundary(0xA655, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A658:;
    /* $A658: A5 */ nes_instruction_boundary(0xA658, 3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_A65A:;
    /* $A65A: 8D */ nes_instruction_boundary(0xA65A, 4); nes_write(0x0786, g_cpu.A);
label_A65D:;
    /* $A65D: 60 */ nes_instruction_boundary(0xA65D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A65E:;
    /* $A65E: A5 */ nes_instruction_boundary(0xA65E, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_A660:;
    /* $A660: D0 */ nes_instruction_boundary(0xA660, 2); if (!g_cpu.Z) goto label_A66D;
label_A662:;
    /* $A662: A9 */ nes_instruction_boundary(0xA662, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A664:;
    /* $A664: 9D */ nes_instruction_boundary(0xA664, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A667:;
    /* $A667: A9 */ nes_instruction_boundary(0xA667, 2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_A669:;
    /* $A669: A0 */ nes_instruction_boundary(0xA669, 2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_A66B:;
    /* $A66B: D0 */ nes_instruction_boundary(0xA66B, 2); if (!g_cpu.Z) goto label_A676;
label_A66D:;
    /* $A66D: A9 */ nes_instruction_boundary(0xA66D, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A66F:;
    /* $A66F: 9D */ nes_instruction_boundary(0xA66F, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A672:;
    /* $A672: A9 */ nes_instruction_boundary(0xA672, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A674:;
    /* $A674: A0 */ nes_instruction_boundary(0xA674, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A676:;
    /* $A676: 9D */ nes_instruction_boundary(0xA676, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A679:;
    /* $A679: 98 */ nes_instruction_boundary(0xA679, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A67A:;
    /* $A67A: 9D */ nes_instruction_boundary(0xA67A, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A67D:;
    /* $A67D: A5 */ nes_instruction_boundary(0xA67D, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_A67F:;
    /* $A67F: 8D */ nes_instruction_boundary(0xA67F, 4); nes_write(0x0786, g_cpu.A);
label_A682:;
    /* $A682: 60 */ nes_instruction_boundary(0xA682, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A54B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A54B_b23");
#endif
label_A54B:;
    /* $A54B: AD */ nes_instruction_boundary(0xA54B, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_A54E:;
    /* $A54E: D0 */ nes_instruction_boundary(0xA54E, 2); if (!g_cpu.Z) goto label_A569;
label_A550:;
    /* $A550: 20 */ nes_instruction_boundary(0xA550, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0552); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA550, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A553:;
    /* $A553: A5 */ nes_instruction_boundary(0xA553, 3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_A555:;
    /* $A555: 4D */ nes_instruction_boundary(0xA555, 4); g_cpu.A ^= nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A558:;
    /* $A558: F0 */ nes_instruction_boundary(0xA558, 2); if (g_cpu.Z) goto label_A582;
label_A55A:;
    /* $A55A: 20 */ nes_instruction_boundary(0xA55A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x055C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90FB, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA55A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A55D:;
    /* $A55D: A5 */ nes_instruction_boundary(0xA55D, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_A55F:;
    /* $A55F: 8D */ nes_instruction_boundary(0xA55F, 4); nes_write(0x0786, g_cpu.A);
label_A562:;
    /* $A562: A9 */ nes_instruction_boundary(0xA562, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A564:;
    /* $A564: 8D */ nes_instruction_boundary(0xA564, 4); nes_write(0x0784, g_cpu.A);
label_A567:;
    /* $A567: 38 */ nes_instruction_boundary(0xA567, 2); g_cpu.C = 1;
label_A568:;
    /* $A568: 60 */ nes_instruction_boundary(0xA568, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A569:;
    /* $A569: 20 */ nes_instruction_boundary(0xA569, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x056B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90FB, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA569, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A56C:;
    /* $A56C: A5 */ nes_instruction_boundary(0xA56C, 3); g_cpu.A = nes_read(0x05); FLAG_NZ(g_cpu.A);
label_A56E:;
    /* $A56E: 4D */ nes_instruction_boundary(0xA56E, 4); g_cpu.A ^= nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A571:;
    /* $A571: F0 */ nes_instruction_boundary(0xA571, 2); if (g_cpu.Z) goto label_A582;
label_A573:;
    /* $A573: 20 */ nes_instruction_boundary(0xA573, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0575); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA573, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A576:;
    /* $A576: A5 */ nes_instruction_boundary(0xA576, 3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_A578:;
    /* $A578: 8D */ nes_instruction_boundary(0xA578, 4); nes_write(0x0786, g_cpu.A);
label_A57B:;
    /* $A57B: A9 */ nes_instruction_boundary(0xA57B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A57D:;
    /* $A57D: 8D */ nes_instruction_boundary(0xA57D, 4); nes_write(0x0784, g_cpu.A);
label_A580:;
    /* $A580: 38 */ nes_instruction_boundary(0xA580, 2); g_cpu.C = 1;
label_A581:;
    /* $A581: 60 */ nes_instruction_boundary(0xA581, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A582:;
    /* $A582: 18 */ nes_instruction_boundary(0xA582, 2); g_cpu.C = 0;
label_A583:;
    /* $A583: 60 */ nes_instruction_boundary(0xA583, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A778_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A778_b23");
#endif
label_A778:;
    /* $A778: 9D */ nes_instruction_boundary(0xA778, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A77B:;
    /* $A77B: 4C */ nes_instruction_boundary(0xA77B, 3); nes_cpu_instruction_boundary(0xA732, 2); call_by_address_tail(0xA732, 23); return;
}

void func_B905_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B905_b23");
#endif
label_B905:;
    /* $B905: 05 */ nes_instruction_boundary(0xB905, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B907:;
    /* $B907: 04 */ nes_instruction_boundary(0xB907, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B909:;
    /* $B909: 82 */ nes_instruction_boundary(0xB909, 2); /* NOP */
label_B90B:;
    /* $B90B: 89 */ nes_instruction_boundary(0xB90B, 2); /* NOP */
label_B90D:;
    /* $B90D: 01 */ nes_instruction_boundary(0xB90D, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B90F:;
    /* $B90F: 04 */ nes_instruction_boundary(0xB90F, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B911:;
    /* $B911: 05 */ nes_instruction_boundary(0xB911, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B913:;
    /* $B913: 04 */ nes_instruction_boundary(0xB913, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B915:;
    /* $B915: 82 */ nes_instruction_boundary(0xB915, 2); /* NOP */
label_B917:;
    /* $B917: 89 */ nes_instruction_boundary(0xB917, 2); /* NOP */
label_B919:;
    /* $B919: 02 */ nes_instruction_boundary(0xB919, 2); /* ILLEGAL $02 — skip 1 */
label_B91A:;
    /* $B91A: 02 */ nes_instruction_boundary(0xB91A, 2); /* ILLEGAL $02 — skip 1 */
label_B91B:;
    /* $B91B: 04 */ nes_instruction_boundary(0xB91B, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B91D:;
    /* $B91D: 05 */ nes_instruction_boundary(0xB91D, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B91F:;
    /* $B91F: 04 */ nes_instruction_boundary(0xB91F, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B921:;
    /* $B921: 82 */ nes_instruction_boundary(0xB921, 2); /* NOP */
label_B923:;
    /* $B923: 89 */ nes_instruction_boundary(0xB923, 2); /* NOP */
label_B925:;
    /* $B925: 03 */ nes_instruction_boundary(0xB925, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B927:;
    /* $B927: 04 */ nes_instruction_boundary(0xB927, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B929:;
    /* $B929: 05 */ nes_instruction_boundary(0xB929, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B92B:;
    /* $B92B: 04 */ nes_instruction_boundary(0xB92B, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B92D:;
    /* $B92D: 82 */ nes_instruction_boundary(0xB92D, 2); /* NOP */
label_B92F:;
    /* $B92F: 89 */ nes_instruction_boundary(0xB92F, 2); /* NOP */
label_B931:;
    /* $B931: 81 */ nes_instruction_boundary(0xB931, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A);
label_B933:;
    /* $B933: 00 */ nes_instruction_boundary(0xB933, 7); nes_brk_executed(0xB933); return;
}

void func_8040_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8040_b23");
#endif
label_8040:;
    /* $8040: 60 */ nes_instruction_boundary(0x8040, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A560_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A560_b23");
#endif
label_A560:;
    /* $A560: 86 */ nes_instruction_boundary(0xA560, 3); nes_write(0x07, g_cpu.X);
label_A562:;
    /* $A562: A9 */ nes_instruction_boundary(0xA562, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A564:;
    /* $A564: 8D */ nes_instruction_boundary(0xA564, 4); nes_write(0x0784, g_cpu.A);
label_A567:;
    /* $A567: 38 */ nes_instruction_boundary(0xA567, 2); g_cpu.C = 1;
label_A568:;
    /* $A568: 60 */ nes_instruction_boundary(0xA568, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9FB_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9FB_b23");
#endif
label_A9FB:;
    /* $A9FB: A2 */ nes_instruction_boundary(0xA9FB, 2); g_cpu.X = 0x18; FLAG_NZ(g_cpu.X);
label_A9FD:;
    /* $A9FD: 20 */ nes_instruction_boundary(0xA9FD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09FF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAA01, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9FD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA00:;
    /* $AA00: 60 */ nes_instruction_boundary(0xAA00, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9C8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9C8_b23");
#endif
label_A9C8:;
    /* $A9C8: 50 */ nes_instruction_boundary(0xA9C8, 2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x095A), 23); return; }
label_A9CA:;
    /* $A9CA: 08 */ nes_instruction_boundary(0xA9CA, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A9CB:;
    /* $A9CB: A2 */ nes_instruction_boundary(0xA9CB, 2); g_cpu.X = 0x20; FLAG_NZ(g_cpu.X);
label_A9CD:;
    /* $A9CD: C9 */ nes_instruction_boundary(0xA9CD, 2); { int r=g_cpu.A-0xB0; g_cpu.C=(g_cpu.A>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_A9CF:;
    /* $A9CF: B0 */ nes_instruction_boundary(0xA9CF, 2); if (g_cpu.C) goto label_A9D3;
label_A9D1:;
    /* $A9D1: A2 */ nes_instruction_boundary(0xA9D1, 2); g_cpu.X = 0x18; FLAG_NZ(g_cpu.X);
label_A9D3:;
    /* $A9D3: 20 */ nes_instruction_boundary(0xA9D3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09D5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAA01, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9D3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9D6:;
    /* $A9D6: 60 */ nes_instruction_boundary(0xA9D6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_82A9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A9_b23");
#endif
label_82A9:;
    /* $82A9: 29 */ nes_instruction_boundary(0x82A9, 2); g_cpu.A &= 0xA9; FLAG_NZ(g_cpu.A);
label_82AB:;
    /* $82AB: 2D */ nes_instruction_boundary(0x82AB, 4); g_cpu.A &= nes_read(0x2620); FLAG_NZ(g_cpu.A);
label_82AE:;
    /* $82AE: F8 */ nes_instruction_boundary(0x82AE, 2); g_cpu.D = 1;
label_82AF:;
    /* $82AF: A4 */ nes_instruction_boundary(0x82AF, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_82B1:;
    /* $82B1: A9 */ nes_instruction_boundary(0x82B1, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_82B3:;
    /* $82B3: 99 */ nes_instruction_boundary(0x82B3, 5); nes_write((0x61DC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_82B6:;
    /* $82B6: BE */ nes_instruction_boundary(0x82B6, 4); g_cpu.X = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_82B9:;
    /* $82B9: A9 */ nes_instruction_boundary(0x82B9, 2); g_cpu.A = 0x2E; FLAG_NZ(g_cpu.A);
label_82BB:;
    /* $82BB: 8D */ nes_instruction_boundary(0x82BB, 4); nes_write(0x6031, g_cpu.A);
label_82BE:;
    /* $82BE: A9 */ nes_instruction_boundary(0x82BE, 2); g_cpu.A = 0x91; FLAG_NZ(g_cpu.A);
label_82C0:;
    /* $82C0: A0 */ nes_instruction_boundary(0x82C0, 2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_82C2:;
    /* $82C2: 20 */ nes_instruction_boundary(0x82C2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82C5:;
    /* $82C5: A6 */ nes_instruction_boundary(0x82C5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_82C7:;
    /* $82C7: A9 */ nes_instruction_boundary(0x82C7, 2); g_cpu.A = 0x2E; FLAG_NZ(g_cpu.A);
label_82C9:;
    /* $82C9: 8D */ nes_instruction_boundary(0x82C9, 4); nes_write(0x6031, g_cpu.A);
label_82CC:;
    /* $82CC: A9 */ nes_instruction_boundary(0x82CC, 2); g_cpu.A = 0xED; FLAG_NZ(g_cpu.A);
label_82CE:;
    /* $82CE: A0 */ nes_instruction_boundary(0x82CE, 2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_82D0:;
    /* $82D0: 4C */ nes_instruction_boundary(0x82D0, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8C63_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C63_b23");
#endif
label_8C63:;
    /* $8C63: DD */ nes_instruction_boundary(0x8C63, 4); { uint8_t m=nes_read((0xED00 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8C66:;
    /* $8C66: 87 */ nes_instruction_boundary(0x8C66, 3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_8C68:;
    /* $8C68: 1C */ nes_instruction_boundary(0x8C68, 4); (void)nes_read((0xCE00 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C6B:;
    /* $8C6B: 35 */ nes_instruction_boundary(0x8C6B, 4); g_cpu.A &= nes_read((0xFC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8C6D:;
    /* $8C6D: 01 */ nes_instruction_boundary(0x8C6D, 6); g_cpu.A |= nes_read(nes_read16zp((0xEE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C6F:;
    /* $8C6F: FE */ nes_instruction_boundary(0x8C6F, 7); { uint16_t a=(0x0086 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C72:;
    /* $8C72: 3D */ nes_instruction_boundary(0x8C72, 4); g_cpu.A &= nes_read((0xCE0C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C75:;
    /* $8C75: FC */ nes_instruction_boundary(0x8C75, 4); (void)nes_read((0x2CFC + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C78:;
    /* $8C78: 00 */ nes_instruction_boundary(0x8C78, 7); nes_brk_executed(0x8C78); return;
}

void func_A261_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A261_b23");
#endif
label_A261:;
    /* $A261: A2 */ nes_instruction_boundary(0xA261, 2); g_cpu.X = 0x20; FLAG_NZ(g_cpu.X);
label_A263:;
    /* $A263: A0 */ nes_instruction_boundary(0xA263, 2); g_cpu.Y = 0x20; FLAG_NZ(g_cpu.Y);
label_A265:;
    /* $A265: 20 */ nes_instruction_boundary(0xA265, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A268:;
    /* $A268: D0 */ nes_instruction_boundary(0xA268, 2); if (!g_cpu.Z) goto label_A27B;
label_A26A:;
    /* $A26A: EE */ nes_instruction_boundary(0xA26A, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A26D:;
    /* $A26D: A9 */ nes_instruction_boundary(0xA26D, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A26F:;
    /* $A26F: A2 */ nes_instruction_boundary(0xA26F, 2); g_cpu.X = 0x40; FLAG_NZ(g_cpu.X);
label_A271:;
    /* $A271: A0 */ nes_instruction_boundary(0xA271, 2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_A273:;
    /* $A273: 20 */ nes_instruction_boundary(0xA273, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0275); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA273, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A276:;
    /* $A276: D0 */ nes_instruction_boundary(0xA276, 2); if (!g_cpu.Z) goto label_A27B;
label_A278:;
    /* $A278: EE */ nes_instruction_boundary(0xA278, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27B:;
    /* $A27B: AC */ nes_instruction_boundary(0xA27B, 4); g_cpu.Y = nes_read(0x078A); FLAG_NZ(g_cpu.Y);
label_A27E:;
    /* $A27E: B9 */ nes_instruction_boundary(0xA27E, 4); g_cpu.A = nes_read((0xA2B9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A281:;
    /* $A281: 8D */ nes_instruction_boundary(0xA281, 4); nes_write(0x078A, g_cpu.A);
label_A284:;
    /* $A284: A9 */ nes_instruction_boundary(0xA284, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A286:;
    /* $A286: 18 */ nes_instruction_boundary(0xA286, 2); g_cpu.C = 0;
label_A287:;
    /* $A287: 7D */ nes_instruction_boundary(0xA287, 4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A28A:;
    /* $A28A: 9D */ nes_instruction_boundary(0xA28A, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A28D:;
    /* $A28D: A9 */ nes_instruction_boundary(0xA28D, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A28F:;
    /* $A28F: 9D */ nes_instruction_boundary(0xA28F, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A292:;
    /* $A292: D0 */ nes_instruction_boundary(0xA292, 2); if (!g_cpu.Z) goto label_A2B8;
label_A294:;
    /* $A294: AD */ nes_instruction_boundary(0xA294, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A297:;
    /* $A297: 20 */ nes_instruction_boundary(0xA297, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0299); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA297, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A29A:;
    /* $A29A: AD */ nes_instruction_boundary(0xA29A, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A29D:;
    /* $A29D: 38 */ nes_instruction_boundary(0xA29D, 2); g_cpu.C = 1;
label_A29E:;
    /* $A29E: E9 */ nes_instruction_boundary(0xA29E, 2); { uint8_t m=0x40; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A0:;
    /* $A2A0: 8D */ nes_instruction_boundary(0xA2A0, 4); nes_write(0x0788, g_cpu.A);
label_A2A3:;
    /* $A2A3: AD */ nes_instruction_boundary(0xA2A3, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: E9 */ nes_instruction_boundary(0xA2A6, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A8:;
    /* $A2A8: 8D */ nes_instruction_boundary(0xA2A8, 4); nes_write(0x0789, g_cpu.A);
label_A2AB:;
    /* $A2AB: 0D */ nes_instruction_boundary(0xA2AB, 4); g_cpu.A |= nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: D0 */ nes_instruction_boundary(0xA2AE, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0249), 23); return; }
label_A2B0:;
    /* $A2B0: 20 */ nes_instruction_boundary(0xA2B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2B3:;
    /* $A2B3: A9 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.A = 0xEF; FLAG_NZ(g_cpu.A);
label_A2B5:;
    /* $A2B5: 8D */ nes_instruction_boundary(0xA2B5, 4); nes_write(0x0789, g_cpu.A);
label_A2B8:;
    /* $A2B8: 60 */ nes_instruction_boundary(0xA2B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A95A_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A95A_b23");
#endif
label_A95A:;
    /* $A95A: 8D */ nes_instruction_boundary(0xA95A, 4); nes_write(0x05C6, g_cpu.A);
label_A95D:;
    /* $A95D: AD */ nes_instruction_boundary(0xA95D, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A960:;
    /* $A960: 8D */ nes_instruction_boundary(0xA960, 4); nes_write(0x05C7, g_cpu.A);
label_A963:;
    /* $A963: EE */ nes_instruction_boundary(0xA963, 6); { uint16_t a=0x05C7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A966:;
    /* $A966: 60 */ nes_instruction_boundary(0xA966, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A249_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A249_b23");
#endif
label_A249:;
    /* $A249: 60 */ nes_instruction_boundary(0xA249, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A3A0_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3A0_b23");
#endif
label_A3A0:;
    /* $A3A0: A1 */ nes_instruction_boundary(0xA3A0, 6); g_cpu.A = nes_read(nes_read16zp((0x07 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A3A2:;
    /* $A3A2: 9D */ nes_instruction_boundary(0xA3A2, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3A5:;
    /* $A3A5: AD */ nes_instruction_boundary(0xA3A5, 4); g_cpu.A = nes_read(0x07A2); FLAG_NZ(g_cpu.A);
label_A3A8:;
    /* $A3A8: 9D */ nes_instruction_boundary(0xA3A8, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3AB:;
    /* $A3AB: 20 */ nes_instruction_boundary(0xA3AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3AE:;
    /* $A3AE: A6 */ nes_instruction_boundary(0xA3AE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3B0:;
    /* $A3B0: A9 */ nes_instruction_boundary(0xA3B0, 2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 9D */ nes_instruction_boundary(0xA3B2, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B5:;
    /* $A3B5: A9 */ nes_instruction_boundary(0xA3B5, 2); g_cpu.A = 0x2F; FLAG_NZ(g_cpu.A);
label_A3B7:;
    /* $A3B7: 8D */ nes_instruction_boundary(0xA3B7, 4); nes_write(0x6031, g_cpu.A);
label_A3BA:;
    /* $A3BA: A9 */ nes_instruction_boundary(0xA3BA, 2); g_cpu.A = 0x5E; FLAG_NZ(g_cpu.A);
label_A3BC:;
    /* $A3BC: A0 */ nes_instruction_boundary(0xA3BC, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A3BE:;
    /* $A3BE: A6 */ nes_instruction_boundary(0xA3BE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3C0:;
    /* $A3C0: 4C */ nes_instruction_boundary(0xA3C0, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A720_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A720_b23");
#endif
label_A720:;
    /* $A720: 10 */ nes_instruction_boundary(0xA720, 2); if (!g_cpu.N) goto label_A76A;
label_A722:;
    /* $A722: B9 */ nes_instruction_boundary(0xA722, 4); g_cpu.A = nes_read((0x00CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A725:;
    /* $A725: E9 */ nes_instruction_boundary(0xA725, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A727:;
    /* $A727: 8D */ nes_instruction_boundary(0xA727, 4); nes_write(0x004C, g_cpu.A);
label_A72A:;
    /* $A72A: 68 */ nes_instruction_boundary(0xA72A, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A72B:;
    /* $A72B: A8 */ nes_instruction_boundary(0xA72B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A72C:;
    /* $A72C: A9 */ nes_instruction_boundary(0xA72C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A72E:;
    /* $A72E: 20 */ nes_instruction_boundary(0xA72E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0730); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF18(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA72E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A731:;
    /* $A731: 60 */ nes_instruction_boundary(0xA731, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A732:;
    /* $A732: A4 */ nes_instruction_boundary(0xA732, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A734:;
    /* $A734: B9 */ nes_instruction_boundary(0xA734, 4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A737:;
    /* $A737: 8D */ nes_instruction_boundary(0xA737, 4); nes_write(0x004B, g_cpu.A);
label_A73A:;
    /* $A73A: B9 */ nes_instruction_boundary(0xA73A, 4); g_cpu.A = nes_read((0x00CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A73D:;
    /* $A73D: 8D */ nes_instruction_boundary(0xA73D, 4); nes_write(0x004C, g_cpu.A);
label_A740:;
    /* $A740: BE */ nes_instruction_boundary(0xA740, 4); g_cpu.X = nes_read((0x0082 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A743:;
    /* $A743: B9 */ nes_instruction_boundary(0xA743, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A746:;
    /* $A746: A8 */ nes_instruction_boundary(0xA746, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A747:;
    /* $A747: 20 */ nes_instruction_boundary(0xA747, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0749); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA747, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A74A:;
    /* $A74A: AA */ nes_instruction_boundary(0xA74A, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A74B:;
    /* $A74B: F0 */ nes_instruction_boundary(0xA74B, 2); if (g_cpu.Z) goto label_A74F;
label_A74D:;
    /* $A74D: A9 */ nes_instruction_boundary(0xA74D, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A74F:;
    /* $A74F: 60 */ nes_instruction_boundary(0xA74F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A750:;
    /* $A750: 3A */ nes_instruction_boundary(0xA750, 2); /* NOP */
label_A751:;
    /* $A751: FF */ nes_instruction_boundary(0xA751, 7); { uint16_t a=(0x1A00 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A754:;
    /* $A754: 66 */ nes_instruction_boundary(0xA754, 5); { uint16_t a=0x9F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A756:;
    /* $A756: 30 */ nes_instruction_boundary(0xA756, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0760), 23); return; }
label_A758:;
    /* $A758: 7E */ nes_instruction_boundary(0xA758, 7); { uint16_t a=(0x2FA7 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A75B:;
    /* $A75B: D0 */ nes_instruction_boundary(0xA75B, 2); if (!g_cpu.Z) goto label_A7C5;
label_A75D:;
    /* $A75D: A7 */ nes_instruction_boundary(0xA75D, 3); g_cpu.A = g_cpu.X = nes_read(0x0A); FLAG_NZ(g_cpu.A);
label_A75F:;
    /* $A75F: 67 */ nes_instruction_boundary(0xA75F, 5); { uint16_t a=0xA7; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A761:;
    /* $A761: 18 */ nes_instruction_boundary(0xA761, 2); g_cpu.C = 0;
label_A762:;
    /* $A762: DE */ nes_instruction_boundary(0xA762, 7); { uint16_t a=(0x17A7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A765:;
    /* $A765: 5B */ nes_instruction_boundary(0xA765, 7); { uint16_t a=(0x00A7 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A768:;
    /* $A768: A6 */ nes_instruction_boundary(0xA768, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A76A:;
    /* $A76A: BD */ nes_instruction_boundary(0xA76A, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A76D:;
    /* $A76D: 38 */ nes_instruction_boundary(0xA76D, 2); g_cpu.C = 1;
label_A76E:;
    /* $A76E: E9 */ nes_instruction_boundary(0xA76E, 2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A770:;
    /* $A770: 9D */ nes_instruction_boundary(0xA770, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A773:;
    /* $A773: BD */ nes_instruction_boundary(0xA773, 4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A776:;
    /* $A776: E9 */ nes_instruction_boundary(0xA776, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A778:;
    /* $A778: 9D */ nes_instruction_boundary(0xA778, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A77B:;
    /* $A77B: 4C */ nes_instruction_boundary(0xA77B, 3); nes_instruction_boundary(0xA732, 2);
    goto label_A732;
label_A7C5:;
    /* $A7C5: DE */ nes_instruction_boundary(0xA7C5, 7); { uint16_t a=(0xD0A7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A7C8:;
    /* $A7C8: D0 */ nes_instruction_boundary(0xA7C8, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x07A8), 23); return; }
label_A7CA:;
    /* $A7CA: 09 */ nes_instruction_boundary(0xA7CA, 2); g_cpu.A |= 0x12; FLAG_NZ(g_cpu.A);
label_A7CC:;
    /* $A7CC: 3D */ nes_instruction_boundary(0xA7CC, 4); g_cpu.A &= nes_read((0x0000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A7CF:;
    /* $A7CF: 00 */ nes_instruction_boundary(0xA7CF, 7); nes_brk_executed(0xA7CF); return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D4:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DB:; return;
label_A7DD:; return;
label_A7DE:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E4:; return;
label_A7E6:; return;
label_A7E8:; return;
label_A7E9:; return;
label_A7EA:; return;
label_A7EB:; return;
label_A7ED:; return;
label_A7EF:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FB:; return;
label_A7FD:; return;
label_A800:; return;
label_A803:; return;
label_A806:; return;
label_A809:; return;
label_A80C:; return;
label_A80D:; return;
label_A80E:; return;
label_A80F:; return;
label_A810:; return;
label_A812:; return;
label_A815:; return;
label_A816:; return;
label_A818:; return;
label_A81B:; return;
label_A81D:; return;
label_A81E:; return;
label_A820:; return;
label_A822:; return;
label_A824:; return;
label_A826:; return;
label_A828:; return;
label_A82A:; return;
label_A82D:; return;
label_A830:; return;
label_A831:; return;
label_A833:; return;
label_A835:; return;
label_A837:; return;
label_A839:; return;
label_A83B:; return;
label_A83D:; return;
label_A83F:; return;
label_A841:; return;
label_A842:; return;
label_A844:; return;
label_A846:; return;
label_A848:; return;
label_A849:; return;
label_A84B:; return;
label_A84D:; return;
label_A84F:; return;
label_A851:; return;
label_A853:; return;
label_A854:; return;
label_A856:; return;
label_A857:; return;
label_A85A:; return;
label_A85C:; return;
label_A85D:; return;
label_A85F:; return;
label_A861:; return;
label_A862:; return;
label_A864:; return;
label_A866:; return;
label_A867:; return;
label_A868:; return;
label_A86A:; return;
label_A86C:; return;
label_A86D:; return;
label_A86F:; return;
label_A870:; return;
label_A871:; return;
label_A873:; return;
label_A875:; return;
label_A877:; return;
label_A87A:; return;
label_A87C:; return;
label_A87F:; return;
label_A881:; return;
label_A883:; return;
label_A884:; return;
label_A885:; return;
label_A888:; return;
label_A88B:; return;
label_A88E:; return;
label_A891:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8C1:; return;
label_A8C4:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CA:; return;
label_A8CD:; return;
label_A8CF:; return;
label_A8D2:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D9:; return;
label_A8DC:; return;
label_A8DF:; return;
label_A8E2:; return;
label_A8E5:; return;
label_A8E8:; return;
label_A8E9:; return;
label_A8EC:; return;
label_A8EF:; return;
label_A8F1:; return;
label_A8F3:; return;
label_A8F6:; return;
label_A8F9:; return;
label_A8FB:; return;
label_A8FD:; return;
label_A900:; return;
label_A903:; return;
label_A906:; return;
label_A909:; return;
label_A90C:; return;
label_A90F:; return;
label_A911:; return;
label_A913:; return;
label_A916:; return;
label_A918:; return;
label_A91A:; return;
label_A91C:; return;
label_A91E:; return;
label_A920:; return;
label_A922:; return;
label_A925:; return;
label_A926:; return;
label_A929:; return;
label_A92B:; return;
label_A92E:; return;
label_A930:; return;
label_A933:; return;
label_A935:; return;
label_A938:; return;
label_A939:; return;
label_A93B:; return;
label_A93C:; return;
label_A93E:; return;
label_A941:; return;
label_A943:; return;
label_A946:; return;
label_A947:; return;
label_A949:; return;
label_A94B:; return;
label_A94E:; return;
label_A951:; return;
label_A953:; return;
label_A956:; return;
label_A957:; return;
label_A95A:; return;
label_A95D:; return;
label_A960:; return;
label_A963:; return;
label_A966:; return;
label_A967:; return;
label_A969:; return;
label_A96C:; return;
label_A96E:; return;
label_A971:; return;
label_A973:; return;
label_A975:; return;
label_A978:; return;
label_A97A:; return;
label_A97C:; return;
label_A97E:; return;
label_A980:; return;
label_A982:; return;
label_A984:; return;
label_A986:; return;
label_A988:; return;
label_A98A:; return;
label_A98C:; return;
label_A98E:; return;
label_A991:; return;
label_A994:; return;
label_A996:; return;
label_A998:; return;
label_A999:; return;
label_A99A:; return;
label_A99D:; return;
label_A9A0:; return;
label_A9A3:; return;
label_A9A6:; return;
label_A9A9:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9AF:; return;
label_A9B1:; return;
label_A9B3:; return;
label_A9B5:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C3:; return;
label_A9C5:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D6:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9DF:; return;
label_A9E1:; return;
label_A9E3:; return;
label_A9E5:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9EF:; return;
label_A9F1:; return;
label_A9F3:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9F9:; return;
label_A9FB:; return;
label_A9FD:; return;
label_AA00:; return;
label_AA01:; return;
label_AA03:; return;
label_AA05:; return;
label_AA08:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0C:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA12:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA17:; return;
label_AA18:; return;
label_AA1A:; return;
label_AA1C:; return;
label_AA1E:; return;
label_AA1F:; return;
label_AA20:; return;
label_AA22:; return;
label_AA24:; return;
label_AA25:; return;
label_AA26:; return;
label_AA28:; return;
label_AA2A:; return;
label_AA2B:; return;
label_AA2D:; return;
label_AA2F:; return;
label_AA31:; return;
label_AA33:; return;
label_AA35:; return;
label_AA37:; return;
label_AA39:; return;
label_AA3B:; return;
label_AA3C:; return;
label_AA3E:; return;
label_AA40:; return;
label_AA41:; return;
label_AA42:; return;
label_AA45:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4C:; return;
label_AA4E:; return;
label_AA4F:; return;
label_AA50:; return;
label_AA53:; return;
label_AA54:; return;
label_AA57:; return;
label_AA5A:; return;
label_AA5C:; return;
label_AA5D:; return;
label_AA5F:; return;
label_AA61:; return;
label_AA64:; return;
label_AA65:; return;
label_AA68:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA71:; return;
label_AA74:; return;
label_AA75:; return;
label_AA76:; return;
label_AA78:; return;
label_AA7A:; return;
label_AA7C:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA81:; return;
label_AA83:; return;
label_AA85:; return;
label_AA86:; return;
label_AA87:; return;
label_AA88:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA93:; return;
label_AA94:; return;
label_AA95:; return;
label_AA96:; return;
label_AA97:; return;
label_AA99:; return;
label_AA9A:; return;
label_AA9B:; return;
label_AA9C:; return;
label_AA9D:; return;
label_AA9F:; return;
label_AAA0:; return;
label_AAA2:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA6:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAB:; return;
label_AAAD:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB2:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB7:; return;
label_AAB9:; return;
label_AABB:; return;
label_AABC:; return;
label_AABE:; return;
label_AAC1:; return;
label_AAC4:; return;
label_AAC6:; return;
label_AAC8:; return;
label_AACA:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD9:; return;
label_AADC:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE4:; return;
label_AAE6:; return;
label_AAE9:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF7:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFD:; return;
label_AB00:; return;
label_AB02:; return;
label_AB05:; return;
label_AB07:; return;
label_AB09:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB13:; return;
label_AB16:; return;
label_AB17:; return;
label_AB18:; return;
label_AB19:; return;
label_AB1A:; return;
label_AB1C:; return;
label_AB1E:; return;
label_AB26:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB38:; return;
label_AB3A:; return;
label_AB3C:; return;
label_AB3E:; return;
label_AB40:; return;
label_AB42:; return;
label_AB44:; return;
label_AB46:; return;
label_AB48:; return;
label_AB4A:; return;
label_AB4C:; return;
label_AB4E:; return;
label_AB50:; return;
label_AB53:; return;
label_AB56:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5C:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB62:; return;
label_AB64:; return;
label_AB65:; return;
label_AB66:; return;
label_AB69:; return;
label_AB6C:; return;
label_AB6D:; return;
label_AB70:; return;
label_AB71:; return;
label_AB72:; return;
label_AB74:; return;
label_AB75:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7C:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB83:; return;
label_AB85:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB99:; return;
label_AB9A:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA2:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA8:; return;
label_ABA9:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABB1:; return;
label_ABB2:; return;
label_ABB4:; return;
label_ABB7:; return;
label_ABBA:; return;
label_ABBB:; return;
label_ABBD:; return;
label_ABBF:; return;
label_ABC0:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABC9:; return;
label_ABCA:; return;
label_ABCD:; return;
label_ABCE:; return;
label_ABD0:; return;
label_ABD1:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD7:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE3:; return;
label_ABE6:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF2:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF8:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFE:; return;
label_AC00:; return;
label_AC03:; return;
label_AC05:; return;
label_AC06:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0F:; return;
label_AC10:; return;
label_AC12:; return;
label_AC14:; return;
label_AC15:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1A:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC22:; return;
label_AC24:; return;
label_AC25:; return;
label_AC28:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2F:; return;
label_AC32:; return;
label_AC35:; return;
label_AC36:; return;
label_AC37:; return;
label_AC3A:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC40:; return;
label_AC43:; return;
label_AC45:; return;
label_AC47:; return;
label_AC4A:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC54:; return;
label_AC57:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5D:; return;
label_AC5E:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC66:; return;
label_AC69:; return;
label_AC6A:; return;
label_AC6D:; return;
label_AC6F:; return;
label_AC71:; return;
label_AC72:; return;
label_AC74:; return;
label_AC75:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC80:; return;
label_AC82:; return;
label_AC84:; return;
label_AC87:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8C:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9E:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA6:; return;
label_ACA7:; return;
label_ACA8:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAE:; return;
label_ACB0:; return;
label_ACB2:; return;
label_ACB4:; return;
label_ACB6:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBE:; return;
label_ACBF:; return;
label_ACC0:; return;
label_ACC1:; return;
label_ACC4:; return;
label_ACC6:; return;
label_ACC8:; return;
label_ACCA:; return;
label_ACCB:; return;
label_ACCC:; return;
label_ACCE:; return;
label_ACD0:; return;
label_ACD1:; return;
label_ACD2:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD6:; return;
label_ACD9:; return;
label_ACDA:; return;
label_ACDC:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE2:; return;
label_ACE5:; return;
label_ACE6:; return;
label_ACE8:; return;
label_ACEB:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFD:; return;
label_ACFE:; return;
label_AD00:; return;
label_AD01:; return;
label_AD02:; return;
label_AD04:; return;
label_AD05:; return;
label_AD06:; return;
label_AD07:; return;
label_AD08:; return;
label_AD0A:; return;
label_AD0C:; return;
label_AD0D:; return;
label_AD0F:; return;
label_AD10:; return;
label_AD12:; return;
label_AD14:; return;
label_AD16:; return;
label_AD18:; return;
label_AD19:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1E:; return;
label_AD1F:; return;
label_AD22:; return;
label_AD24:; return;
label_AD25:; return;
label_AD28:; return;
label_AD29:; return;
label_AD2B:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD30:; return;
label_AD31:; return;
label_AD34:; return;
label_AD37:; return;
label_AD3A:; return;
label_AD3D:; return;
label_AD40:; return;
label_AD43:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4C:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD63:; return;
label_AD64:; return;
label_AD66:; return;
label_AD67:; return;
label_AD69:; return;
label_AD6A:; return;
label_AD6C:; return;
label_AD6E:; return;
label_AD70:; return;
label_AD71:; return;
label_AD73:; return;
label_AD74:; return;
label_AD76:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7A:; return;
label_AD7C:; return;
label_AD7E:; return;
label_AD81:; return;
label_AD83:; return;
label_AD85:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8C:; return;
label_AD8F:; return;
label_AD92:; return;
label_AD95:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9E:; return;
label_ADA0:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA6:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAA:; return;
label_ADAB:; return;
label_ADAC:; return;
label_ADAD:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB4:; return;
label_ADB6:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADC0:; return;
label_ADC3:; return;
label_ADC5:; return;
label_ADC6:; return;
label_ADC9:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCF:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD5:; return;
label_ADD7:; return;
label_ADD8:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADDF:; return;
label_ADE0:; return;
label_ADE1:; return;
label_ADE2:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADED:; return;
label_ADF0:; return;
label_ADF3:; return;
label_ADF4:; return;
label_ADF6:; return;
label_ADF9:; return;
label_ADFC:; return;
label_ADFE:; return;
label_ADFF:; return;
label_AE02:; return;
label_AE03:; return;
label_AE05:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0B:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE14:; return;
label_AE15:; return;
label_AE17:; return;
label_AE18:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1D:; return;
label_AE1F:; return;
label_AE21:; return;
label_AE23:; return;
label_AE24:; return;
label_AE26:; return;
label_AE29:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE31:; return;
label_AE32:; return;
label_AE35:; return;
label_AE36:; return;
label_AE38:; return;
label_AE3B:; return;
label_AE3C:; return;
label_AE3E:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE42:; return;
label_AE44:; return;
label_AE46:; return;
label_AE49:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE50:; return;
label_AE51:; return;
label_AE53:; return;
label_AE56:; return;
label_AE58:; return;
label_AE5A:; return;
label_AE5D:; return;
label_AE60:; return;
label_AE62:; return;
label_AE65:; return;
label_AE68:; return;
label_AE6A:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE75:; return;
label_AE77:; return;
label_AE7A:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE83:; return;
label_AE85:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE91:; return;
label_AE94:; return;
label_AE96:; return;
label_AE99:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA4:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAE:; return;
label_AEB0:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB8:; return;
label_AEBB:; return;
label_AEBD:; return;
label_AEC0:; return;
label_AEC3:; return;
label_AEC5:; return;
label_AEC8:; return;
label_AEC9:; return;
label_AECC:; return;
label_AECE:; return;
label_AED1:; return;
label_AED3:; return;
label_AED5:; return;
label_AED6:; return;
label_AED7:; return;
label_AEDA:; return;
label_AEDD:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEC:; return;
label_AEEE:; return;
label_AEF1:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF7:; return;
label_AEF9:; return;
label_AEFB:; return;
label_AEFC:; return;
label_AEFD:; return;
label_AF00:; return;
label_AF02:; return;
label_AF04:; return;
label_AF07:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0E:; return;
label_AF10:; return;
label_AF12:; return;
label_AF14:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1C:; return;
label_AF1F:; return;
label_AF22:; return;
label_AF25:; return;
label_AF28:; return;
label_AF2B:; return;
label_AF2E:; return;
label_AF31:; return;
label_AF34:; return;
label_AF36:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3E:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF46:; return;
label_AF48:; return;
label_AF4B:; return;
label_AF4E:; return;
label_AF51:; return;
label_AF53:; return;
label_AF56:; return;
label_AF59:; return;
label_AF5C:; return;
label_AF5E:; return;
label_AF61:; return;
label_AF63:; return;
label_AF66:; return;
label_AF67:; return;
label_AF6A:; return;
label_AF6C:; return;
label_AF6D:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF7A:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF82:; return;
label_AF85:; return;
label_AF87:; return;
label_AF88:; return;
label_AF8A:; return;
label_AF8C:; return;
label_AF8F:; return;
label_AF92:; return;
label_AF95:; return;
label_AF97:; return;
label_AF99:; return;
label_AF9C:; return;
label_AF9D:; return;
label_AFA0:; return;
label_AFA2:; return;
label_AFA3:; return;
label_AFA5:; return;
label_AFA7:; return;
label_AFAA:; return;
label_AFAD:; return;
label_AFAF:; return;
label_AFB2:; return;
label_AFB3:; return;
label_AFB6:; return;
label_AFB8:; return;
label_AFBA:; return;
label_AFBD:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC1:; return;
label_AFC3:; return;
label_AFC6:; return;
label_AFC9:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCE:; return;
label_AFD1:; return;
label_AFD4:; return;
label_AFD6:; return;
label_AFD9:; return;
label_AFDC:; return;
label_AFDD:; return;
label_AFDF:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE6:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFE9:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF2:; return;
label_AFF4:; return;
label_AFF6:; return;
label_AFF8:; return;
label_AFFA:; return;
label_AFFC:; return;
label_AFFF:; return;
label_B002:; return;
label_B005:; return;
label_B008:; return;
label_B00B:; return;
label_B00E:; return;
label_B010:; return;
label_B013:; return;
label_B016:; return;
label_B017:; return;
label_B019:; return;
label_B01C:; return;
label_B01F:; return;
label_B020:; return;
label_B021:; return;
label_B024:; return;
label_B026:; return;
label_B027:; return;
label_B02A:; return;
label_B02C:; return;
label_B02E:; return;
label_B030:; return;
label_B032:; return;
label_B034:; return;
label_B035:; return;
label_B037:; return;
label_B03A:; return;
label_B03C:; return;
label_B03F:; return;
label_B040:; return;
label_B042:; return;
label_B043:; return;
label_B044:; return;
label_B046:; return;
label_B048:; return;
label_B04A:; return;
label_B04D:; return;
label_B04E:; return;
label_B051:; return;
label_B054:; return;
label_B056:; return;
label_B058:; return;
label_B05A:; return;
label_B05B:; return;
label_B05C:; return;
label_B05D:; return;
label_B05E:; return;
label_B05F:; return;
label_B062:; return;
label_B064:; return;
label_B066:; return;
label_B067:; return;
label_B068:; return;
label_B06B:; return;
label_B06E:; return;
label_B071:; return;
label_B074:; return;
label_B077:; return;
label_B07A:; return;
label_B07C:; return;
label_B07E:; return;
label_B080:; return;
label_B081:; return;
label_B083:; return;
label_B085:; return;
label_B087:; return;
label_B08A:; return;
label_B08B:; return;
label_B08E:; return;
label_B091:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0C0:; return;
label_B0C3:; return;
label_B0C6:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CE:; return;
label_B0D1:; return;
label_B0D4:; return;
label_B0D6:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E2:; return;
label_B0E4:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F8:; return;
label_B0FA:; return;
label_B0FC:; return;
label_B0FF:; return;
label_B101:; return;
label_B104:; return;
label_B106:; return;
label_B109:; return;
label_B10B:; return;
label_B10E:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B118:; return;
label_B11A:; return;
label_B11C:; return;
label_B11F:; return;
label_B120:; return;
label_B123:; return;
label_B125:; return;
label_B128:; return;
label_B12B:; return;
label_B12E:; return;
label_B130:; return;
label_B133:; return;
label_B135:; return;
label_B138:; return;
label_B13A:; return;
label_B13D:; return;
label_B140:; return;
label_B141:; return;
label_B143:; return;
label_B144:; return;
label_B145:; return;
label_B146:; return;
label_B148:; return;
label_B14B:; return;
label_B14E:; return;
label_B150:; return;
label_B152:; return;
label_B155:; return;
label_B158:; return;
label_B159:; return;
label_B15B:; return;
label_B15E:; return;
label_B160:; return;
label_B161:; return;
label_B163:; return;
label_B165:; return;
label_B168:; return;
label_B169:; return;
label_B16B:; return;
label_B16E:; return;
label_B16F:; return;
label_B171:; return;
label_B174:; return;
label_B176:; return;
label_B179:; return;
label_B17B:; return;
label_B17E:; return;
label_B180:; return;
label_B182:; return;
label_B184:; return;
label_B186:; return;
label_B188:; return;
label_B189:; return;
label_B18A:; return;
label_B18B:; return;
label_B18E:; return;
label_B191:; return;
label_B194:; return;
label_B195:; return;
label_B196:; return;
label_B197:; return;
label_B198:; return;
label_B19A:; return;
label_B19D:; return;
label_B1A0:; return;
label_B1A2:; return;
label_B1A4:; return;
label_B1A7:; return;
label_B1AA:; return;
label_B1AB:; return;
label_B1AD:; return;
label_B1B0:; return;
label_B1B2:; return;
label_B1B3:; return;
label_B1B5:; return;
label_B1B8:; return;
label_B1BB:; return;
label_B1BC:; return;
label_B1BF:; return;
label_B1C2:; return;
label_B1C3:; return;
label_B1C5:; return;
label_B1C6:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1D0:; return;
label_B1D3:; return;
label_B1D5:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DA:; return;
label_B1DC:; return;
label_B1DF:; return;
label_B1E2:; return;
label_B1E3:; return;
label_B1E6:; return;
label_B1E9:; return;
label_B1EB:; return;
label_B1EE:; return;
label_B1EF:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FB:; return;
label_B1FD:; return;
label_B1FF:; return;
label_B201:; return;
label_B203:; return;
label_B205:; return;
label_B207:; return;
label_B20A:; return;
label_B20B:; return;
label_B20D:; return;
label_B210:; return;
label_B213:; return;
label_B216:; return;
label_B218:; return;
label_B21B:; return;
label_B21E:; return;
label_B21F:; return;
label_B220:; return;
label_B221:; return;
label_B222:; return;
label_B223:; return;
label_B226:; return;
label_B227:; return;
label_B228:; return;
label_B22B:; return;
label_B22D:; return;
label_B22F:; return;
label_B230:; return;
label_B232:; return;
label_B233:; return;
label_B234:; return;
label_B237:; return;
label_B239:; return;
label_B23A:; return;
label_B23C:; return;
label_B23D:; return;
label_B23E:; return;
label_B240:; return;
label_B241:; return;
label_B243:; return;
label_B244:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24D:; return;
label_B24E:; return;
label_B250:; return;
label_B252:; return;
label_B254:; return;
label_B256:; return;
label_B257:; return;
label_B259:; return;
label_B25A:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B263:; return;
label_B266:; return;
label_B268:; return;
label_B26A:; return;
label_B26D:; return;
label_B26F:; return;
label_B271:; return;
label_B274:; return;
label_B277:; return;
label_B279:; return;
label_B27B:; return;
label_B27E:; return;
label_B27F:; return;
label_B282:; return;
label_B283:; return;
label_B285:; return;
label_B288:; return;
label_B28A:; return;
label_B28D:; return;
label_B28E:; return;
label_B291:; return;
label_B293:; return;
label_B296:; return;
label_B299:; return;
label_B29B:; return;
label_B29D:; return;
label_B29E:; return;
label_B29F:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A7:; return;
label_B2A8:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AC:; return;
label_B2AE:; return;
label_B2AF:; return;
label_B2B1:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2B8:; return;
label_B2BB:; return;
label_B2BD:; return;
label_B2C0:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C7:; return;
label_B2CA:; return;
label_B2CD:; return;
label_B2CF:; return;
label_B2D0:; return;
label_B2D3:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2DA:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E2:; return;
label_B2E5:; return;
label_B2E8:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2EF:; return;
label_B2F1:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F5:; return;
label_B2F8:; return;
label_B2FB:; return;
label_B2FE:; return;
label_B300:; return;
label_B302:; return;
label_B303:; return;
label_B305:; return;
label_B308:; return;
label_B30B:; return;
label_B30E:; return;
label_B310:; return;
label_B311:; return;
label_B314:; return;
label_B317:; return;
label_B319:; return;
label_B31C:; return;
label_B31F:; return;
label_B321:; return;
label_B322:; return;
label_B324:; return;
label_B327:; return;
label_B32A:; return;
label_B32D:; return;
label_B330:; return;
label_B332:; return;
label_B335:; return;
label_B338:; return;
label_B33A:; return;
label_B33B:; return;
label_B33D:; return;
label_B340:; return;
label_B343:; return;
label_B346:; return;
label_B348:; return;
label_B34B:; return;
label_B34E:; return;
label_B351:; return;
label_B353:; return;
label_B354:; return;
label_B357:; return;
label_B359:; return;
label_B35C:; return;
label_B35F:; return;
label_B362:; return;
label_B364:; return;
label_B367:; return;
label_B36A:; return;
label_B36C:; return;
label_B36D:; return;
label_B36F:; return;
label_B372:; return;
label_B375:; return;
label_B378:; return;
label_B379:; return;
label_B37B:; return;
label_B37E:; return;
label_B381:; return;
label_B384:; return;
label_B387:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B38E:; return;
label_B38F:; return;
label_B390:; return;
label_B393:; return;
label_B396:; return;
label_B399:; return;
label_B39A:; return;
label_B39B:; return;
label_B39D:; return;
label_B39E:; return;
label_B39F:; return;
label_B3A1:; return;
label_B3A2:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A7:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AD:; return;
label_B3AF:; return;
label_B3B0:; return;
label_B3B1:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B9:; return;
label_B3BC:; return;
label_B3BF:; return;
label_B3C2:; return;
label_B3C3:; return;
label_B3C5:; return;
label_B3C8:; return;
label_B3CA:; return;
label_B3CB:; return;
label_B3CE:; return;
label_B3CF:; return;
label_B3D1:; return;
label_B3D4:; return;
label_B3D5:; return;
label_B3D7:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DD:; return;
label_B3DF:; return;
label_B3E0:; return;
label_B3E1:; return;
label_B3E3:; return;
label_B3E5:; return;
label_B3E6:; return;
label_B3E9:; return;
label_B3EA:; return;
label_B3EC:; return;
label_B3EF:; return;
label_B3F0:; return;
label_B3F2:; return;
label_B3F5:; return;
label_B3F6:; return;
label_B3F8:; return;
label_B3FB:; return;
label_B3FC:; return;
label_B3FE:; return;
label_B3FF:; return;
label_B401:; return;
label_B403:; return;
label_B404:; return;
label_B406:; return;
label_B407:; return;
label_B409:; return;
label_B40A:; return;
label_B40B:; return;
label_B40D:; return;
label_B40E:; return;
label_B410:; return;
label_B411:; return;
label_B413:; return;
label_B416:; return;
label_B418:; return;
label_B419:; return;
label_B41C:; return;
label_B41D:; return;
label_B41F:; return;
label_B422:; return;
label_B425:; return;
label_B428:; return;
label_B42B:; return;
label_B42E:; return;
label_B42F:; return;
label_B431:; return;
label_B433:; return;
label_B436:; return;
label_B439:; return;
label_B43A:; return;
label_B43B:; return;
label_B43C:; return;
label_B43E:; return;
label_B441:; return;
label_B444:; return;
label_B445:; return;
label_B447:; return;
label_B449:; return;
label_B44C:; return;
label_B44F:; return;
label_B450:; return;
label_B451:; return;
label_B452:; return;
label_B454:; return;
label_B457:; return;
label_B45A:; return;
label_B45B:; return;
label_B45D:; return;
label_B45F:; return;
label_B461:; return;
label_B463:; return;
label_B466:; return;
label_B467:; return;
label_B468:; return;
label_B469:; return;
label_B46A:; return;
label_B46B:; return;
label_B46C:; return;
label_B46E:; return;
label_B46F:; return;
label_B471:; return;
label_B473:; return;
label_B474:; return;
label_B476:; return;
label_B477:; return;
label_B478:; return;
label_B479:; return;
label_B47A:; return;
label_B47C:; return;
label_B47D:; return;
label_B47F:; return;
label_B481:; return;
label_B482:; return;
label_B484:; return;
label_B485:; return;
label_B486:; return;
label_B487:; return;
label_B488:; return;
label_B48A:; return;
label_B48B:; return;
label_B48D:; return;
label_B48F:; return;
label_B492:; return;
label_B495:; return;
label_B496:; return;
label_B499:; return;
label_B49A:; return;
label_B49B:; return;
label_B49C:; return;
label_B49D:; return;
label_B49F:; return;
label_B4A0:; return;
label_B4A3:; return;
label_B4A4:; return;
label_B4A5:; return;
label_B4A7:; return;
label_B4AA:; return;
label_B4AC:; return;
label_B4AE:; return;
label_B4B0:; return;
label_B4B2:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B8:; return;
label_B4BA:; return;
label_B4BB:; return;
label_B4BC:; return;
label_B4BD:; return;
label_B4BE:; return;
label_B4C0:; return;
label_B4C2:; return;
label_B4C3:; return;
label_B4C6:; return;
label_B4C7:; return;
label_B4C8:; return;
label_B4CA:; return;
label_B4CD:; return;
label_B4CE:; return;
label_B4CF:; return;
label_B4D1:; return;
label_B4D2:; return;
label_B4D3:; return;
label_B4D6:; return;
label_B4D9:; return;
label_B4DC:; return;
label_B4DF:; return;
label_B4E1:; return;
label_B4E2:; return;
label_B4E3:; return;
label_B4E4:; return;
label_B4E5:; return;
label_B4E6:; return;
label_B4E8:; return;
label_B4EA:; return;
label_B4EB:; return;
label_B4ED:; return;
label_B4EF:; return;
label_B4F0:; return;
label_B4F2:; return;
label_B4F4:; return;
label_B4F5:; return;
label_B4F6:; return;
label_B4F9:; return;
label_B4FB:; return;
label_B4FD:; return;
label_B500:; return;
label_B502:; return;
label_B503:; return;
label_B504:; return;
label_B507:; return;
label_B50A:; return;
label_B50D:; return;
label_B510:; return;
label_B513:; return;
label_B516:; return;
label_B519:; return;
label_B51C:; return;
label_B51F:; return;
label_B520:; return;
label_B523:; return;
label_B525:; return;
label_B528:; return;
label_B52A:; return;
label_B52B:; return;
label_B52E:; return;
label_B52F:; return;
label_B531:; return;
label_B534:; return;
label_B536:; return;
label_B538:; return;
label_B53A:; return;
label_B53B:; return;
label_B53C:; return;
label_B53D:; return;
label_B540:; return;
label_B542:; return;
label_B543:; return;
label_B546:; return;
label_B547:; return;
label_B548:; return;
label_B54A:; return;
label_B54C:; return;
label_B54D:; return;
label_B54E:; return;
label_B550:; return;
label_B551:; return;
label_B553:; return;
label_B555:; return;
label_B558:; return;
label_B55A:; return;
label_B55B:; return;
label_B55C:; return;
label_B55E:; return;
label_B55F:; return;
label_B562:; return;
label_B564:; return;
label_B565:; return;
label_B568:; return;
label_B569:; return;
label_B56B:; return;
label_B56E:; return;
label_B570:; return;
label_B571:; return;
label_B574:; return;
label_B575:; return;
label_B577:; return;
label_B578:; return;
label_B57B:; return;
label_B57D:; return;
label_B580:; return;
label_B583:; return;
label_B586:; return;
label_B589:; return;
label_B58C:; return;
label_B58F:; return;
label_B591:; return;
label_B593:; return;
label_B594:; return;
label_B595:; return;
label_B596:; return;
label_B599:; return;
label_B59B:; return;
label_B59E:; return;
label_B5A1:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A9:; return;
label_B5AB:; return;
label_B5AC:; return;
label_B5AE:; return;
label_B5B0:; return;
label_B5B2:; return;
label_B5B3:; return;
label_B5B5:; return;
label_B5B6:; return;
label_B5B9:; return;
label_B5BC:; return;
label_B5BD:; return;
label_B5BE:; return;
label_B5BF:; return;
label_B5C0:; return;
label_B5C1:; return;
label_B5C3:; return;
label_B5C4:; return;
label_B5C5:; return;
label_B5C6:; return;
label_B5C8:; return;
label_B5C9:; return;
label_B5CA:; return;
label_B5CB:; return;
label_B5CC:; return;
label_B5CF:; return;
label_B5D0:; return;
label_B5D1:; return;
label_B5D2:; return;
label_B5D5:; return;
label_B5D6:; return;
label_B5D7:; return;
label_B5D8:; return;
label_B5DB:; return;
label_B5DC:; return;
label_B5DD:; return;
label_B5DE:; return;
label_B5E1:; return;
label_B5E2:; return;
label_B5E3:; return;
label_B5E4:; return;
label_B5E6:; return;
label_B5E7:; return;
label_B5E8:; return;
label_B5E9:; return;
label_B5EA:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5EE:; return;
label_B5EF:; return;
label_B5F0:; return;
label_B5F1:; return;
label_B5F3:; return;
label_B5F4:; return;
label_B5F5:; return;
label_B5F6:; return;
label_B5F8:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FD:; return;
label_B5FF:; return;
label_B600:; return;
label_B602:; return;
label_B605:; return;
label_B607:; return;
label_B608:; return;
label_B60B:; return;
label_B60C:; return;
label_B60E:; return;
label_B611:; return;
label_B614:; return;
label_B617:; return;
label_B61A:; return;
label_B61D:; return;
label_B620:; return;
label_B621:; return;
label_B623:; return;
label_B626:; return;
label_B628:; return;
label_B629:; return;
label_B62A:; return;
label_B62C:; return;
label_B62E:; return;
label_B630:; return;
label_B633:; return;
label_B635:; return;
label_B636:; return;
label_B638:; return;
label_B639:; return;
label_B63A:; return;
label_B63B:; return;
label_B63E:; return;
label_B63F:; return;
label_B640:; return;
label_B641:; return;
label_B644:; return;
label_B645:; return;
label_B646:; return;
label_B647:; return;
label_B649:; return;
label_B64A:; return;
label_B64B:; return;
label_B64C:; return;
label_B64D:; return;
label_B64E:; return;
label_B650:; return;
label_B651:; return;
label_B652:; return;
label_B653:; return;
label_B654:; return;
label_B656:; return;
label_B657:; return;
label_B658:; return;
label_B659:; return;
label_B65B:; return;
label_B65C:; return;
label_B65D:; return;
label_B65E:; return;
label_B65F:; return;
label_B662:; return;
label_B663:; return;
label_B664:; return;
label_B665:; return;
label_B668:; return;
label_B669:; return;
label_B66A:; return;
label_B66B:; return;
label_B66E:; return;
label_B66F:; return;
label_B670:; return;
label_B671:; return;
label_B674:; return;
label_B676:; return;
label_B677:; return;
label_B678:; return;
label_B67A:; return;
label_B67B:; return;
label_B67D:; return;
label_B67E:; return;
label_B680:; return;
label_B682:; return;
label_B683:; return;
label_B685:; return;
label_B687:; return;
label_B689:; return;
label_B68A:; return;
label_B68C:; return;
label_B68F:; return;
label_B690:; return;
label_B692:; return;
label_B695:; return;
label_B697:; return;
label_B698:; return;
label_B69B:; return;
label_B69E:; return;
label_B6A1:; return;
label_B6A4:; return;
label_B6A5:; return;
label_B6A7:; return;
label_B6AA:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B1:; return;
label_B6B3:; return;
label_B6B6:; return;
label_B6B8:; return;
label_B6BA:; return;
label_B6BC:; return;
label_B6BF:; return;
label_B6C0:; return;
label_B6C1:; return;
label_B6C2:; return;
label_B6C4:; return;
label_B6C7:; return;
label_B6C9:; return;
label_B6CB:; return;
label_B6CE:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D6:; return;
label_B6D9:; return;
label_B6DB:; return;
label_B6DD:; return;
label_B6DF:; return;
label_B6E2:; return;
label_B6E4:; return;
label_B6E7:; return;
label_B6E9:; return;
label_B6EB:; return;
label_B6EC:; return;
label_B6ED:; return;
label_B6F0:; return;
label_B6F3:; return;
label_B6F6:; return;
label_B6F9:; return;
label_B6FC:; return;
label_B6FE:; return;
label_B6FF:; return;
label_B701:; return;
label_B703:; return;
label_B705:; return;
label_B707:; return;
label_B709:; return;
label_B70C:; return;
label_B70E:; return;
label_B711:; return;
label_B714:; return;
label_B716:; return;
label_B718:; return;
label_B71A:; return;
label_B71D:; return;
label_B71F:; return;
label_B722:; return;
label_B724:; return;
label_B727:; return;
label_B72A:; return;
label_B72C:; return;
label_B72F:; return;
label_B732:; return;
label_B734:; return;
label_B737:; return;
label_B739:; return;
label_B73C:; return;
label_B73F:; return;
label_B741:; return;
label_B744:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74E:; return;
label_B750:; return;
label_B752:; return;
label_B754:; return;
label_B757:; return;
label_B75A:; return;
label_B75C:; return;
label_B75F:; return;
label_B761:; return;
label_B763:; return;
label_B766:; return;
label_B768:; return;
label_B76B:; return;
label_B76D:; return;
label_B770:; return;
label_B773:; return;
label_B776:; return;
label_B779:; return;
label_B77B:; return;
label_B77E:; return;
label_B780:; return;
label_B782:; return;
label_B785:; return;
label_B788:; return;
label_B78B:; return;
label_B78E:; return;
label_B78F:; return;
label_B792:; return;
label_B795:; return;
label_B798:; return;
label_B79B:; return;
label_B79E:; return;
label_B7A1:; return;
label_B7A3:; return;
label_B7A6:; return;
label_B7A8:; return;
label_B7AA:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7B1:; return;
label_B7B4:; return;
label_B7B7:; return;
label_B7BA:; return;
label_B7BD:; return;
label_B7C0:; return;
label_B7C2:; return;
label_B7C4:; return;
label_B7C6:; return;
label_B7C9:; return;
label_B7CA:; return;
label_B7CD:; return;
label_B7CE:; return;
label_B7D0:; return;
label_B7D2:; return;
label_B7D4:; return;
label_B7D6:; return;
label_B7D8:; return;
label_B7DA:; return;
label_B7DC:; return;
label_B7DE:; return;
label_B7E0:; return;
label_B7E2:; return;
label_B7E4:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7EE:; return;
label_B7F0:; return;
label_B7F2:; return;
label_B7F4:; return;
label_B7F6:; return;
label_B7F9:; return;
label_B7FA:; return;
label_B7FD:; return;
label_B7FF:; return;
label_B801:; return;
label_B804:; return;
label_B807:; return;
}

void func_A6CC_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6CC_b23");
#endif
label_A6CC:;
    /* $A6CC: CC */ nes_instruction_boundary(0xA6CC, 4); { uint8_t m=nes_read(0xEEBE); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A6CF:;
    /* $A6CF: 61 */ nes_instruction_boundary(0xA6CF, 6); { uint8_t m=nes_read(nes_read16zp((0x20 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6D1:;
    /* $A6D1: C6 */ nes_instruction_boundary(0xA6D1, 5); { uint16_t a=0x91; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6D3:;
    /* $A6D3: A4 */ nes_instruction_boundary(0xA6D3, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A6D5:;
    /* $A6D5: BE */ nes_instruction_boundary(0xA6D5, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A6D8:;
    /* $A6D8: BD */ nes_instruction_boundary(0xA6D8, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6DB:;
    /* $A6DB: 85 */ nes_instruction_boundary(0xA6DB, 3); nes_write(0x00, g_cpu.A);
label_A6DD:;
    /* $A6DD: 29 */ nes_instruction_boundary(0xA6DD, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A6DF:;
    /* $A6DF: 9D */ nes_instruction_boundary(0xA6DF, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A6E2:;
    /* $A6E2: A8 */ nes_instruction_boundary(0xA6E2, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A6E3:;
    /* $A6E3: B9 */ nes_instruction_boundary(0xA6E3, 4); g_cpu.A = nes_read((0xA6F3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6E6:;
    /* $A6E6: A4 */ nes_instruction_boundary(0xA6E6, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A6E8:;
    /* $A6E8: 99 */ nes_instruction_boundary(0xA6E8, 5); nes_write((0x6212 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A6EB:;
    /* $A6EB: A5 */ nes_instruction_boundary(0xA6EB, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A6ED:;
    /* $A6ED: 10 */ nes_instruction_boundary(0xA6ED, 2); if (!g_cpu.N) goto label_A6F2;
label_A6EF:;
    /* $A6EF: 20 */ nes_instruction_boundary(0xA6EF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06F1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6EF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6F2:;
    /* $A6F2: 60 */ nes_instruction_boundary(0xA6F2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A96E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A96E_b23");
#endif
label_A96E:;
    /* $A96E: B9 */ nes_instruction_boundary(0xA96E, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A971:;
    /* $A971: 85 */ nes_instruction_boundary(0xA971, 3); nes_write(0x01, g_cpu.A);
label_A973:;
    /* $A973: A9 */ nes_instruction_boundary(0xA973, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A975:;
    /* $A975: AC */ nes_instruction_boundary(0xA975, 4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_A978:;
    /* $A978: C0 */ nes_instruction_boundary(0xA978, 2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A97A:;
    /* $A97A: D0 */ nes_instruction_boundary(0xA97A, 2); if (!g_cpu.Z) goto label_A97E;
label_A97C:;
    /* $A97C: A9 */ nes_instruction_boundary(0xA97C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: 85 */ nes_instruction_boundary(0xA97E, 3); nes_write(0x02, g_cpu.A);
label_A980:;
    /* $A980: A6 */ nes_instruction_boundary(0xA980, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A982:;
    /* $A982: A5 */ nes_instruction_boundary(0xA982, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A984:;
    /* $A984: F0 */ nes_instruction_boundary(0xA984, 2); if (g_cpu.Z) goto label_A991;
label_A986:;
    /* $A986: A5 */ nes_instruction_boundary(0xA986, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A988:;
    /* $A988: C9 */ nes_instruction_boundary(0xA988, 2); { int r=g_cpu.A-0x61; g_cpu.C=(g_cpu.A>=0x61)?1:0; FLAG_NZ(r&0xFF); }
label_A98A:;
    /* $A98A: B0 */ nes_instruction_boundary(0xA98A, 2); if (g_cpu.C) goto label_A991;
label_A98C:;
    /* $A98C: A9 */ nes_instruction_boundary(0xA98C, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A98E:;
    /* $A98E: 4C */ nes_instruction_boundary(0xA98E, 3); nes_cpu_instruction_boundary(0xAA01, 2); call_by_address_tail(0xAA01, 23); return;
label_A991:;
    /* $A991: AD */ nes_instruction_boundary(0xA991, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A994:;
    /* $A994: C9 */ nes_instruction_boundary(0xA994, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A996:;
    /* $A996: B0 */ nes_instruction_boundary(0xA996, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA996, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A996;
    }
label_A998:;
    /* $A998: 0A */ nes_instruction_boundary(0xA998, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A999:;
    /* $A999: A8 */ nes_instruction_boundary(0xA999, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A99A:;
    /* $A99A: B9 */ nes_instruction_boundary(0xA99A, 4); g_cpu.A = nes_read((0xA9A9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A99D:;
    /* $A99D: 8D */ nes_instruction_boundary(0xA99D, 4); nes_write(0x6038, g_cpu.A);
label_A9A0:;
    /* $A9A0: B9 */ nes_instruction_boundary(0xA9A0, 4); g_cpu.A = nes_read((0xA9AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9A3:;
    /* $A9A3: 8D */ nes_instruction_boundary(0xA9A3, 4); nes_write(0x6039, g_cpu.A);
label_A9A6:;
    /* $A9A6: 6C */ nes_instruction_boundary(0xA9A6, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A5A0_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5A0_b23");
#endif
label_A5A0:;
    /* $A5A0: 21 */ nes_instruction_boundary(0xA5A0, 6); g_cpu.A &= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A5A2:;
    /* $A5A2: 24 */ nes_instruction_boundary(0xA5A2, 3); { uint8_t m=nes_read(0x62); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A5A4:;
    /* $A5A4: A9 */ nes_instruction_boundary(0xA5A4, 2); g_cpu.A = 0x82; FLAG_NZ(g_cpu.A);
label_A5A6:;
    /* $A5A6: 9D */ nes_instruction_boundary(0xA5A6, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5A9:;
    /* $A5A9: 20 */ nes_instruction_boundary(0xA5A9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05AB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5A9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5AC:;
    /* $A5AC: A9 */ nes_instruction_boundary(0xA5AC, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A5AE:;
    /* $A5AE: 9D */ nes_instruction_boundary(0xA5AE, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5B1:;
    /* $A5B1: A0 */ nes_instruction_boundary(0xA5B1, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A5B3:;
    /* $A5B3: B9 */ nes_instruction_boundary(0xA5B3, 4); g_cpu.A = nes_read((0x6074 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5B6:;
    /* $A5B6: 8D */ nes_instruction_boundary(0xA5B6, 4); nes_write(0x079E, g_cpu.A);
label_A5B9:;
    /* $A5B9: B9 */ nes_instruction_boundary(0xA5B9, 4); g_cpu.A = nes_read((0x6086 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5BC:;
    /* $A5BC: 8D */ nes_instruction_boundary(0xA5BC, 4); nes_write(0x079F, g_cpu.A);
label_A5BF:;
    /* $A5BF: B9 */ nes_instruction_boundary(0xA5BF, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5C2:;
    /* $A5C2: 8D */ nes_instruction_boundary(0xA5C2, 4); nes_write(0x07A1, g_cpu.A);
label_A5C5:;
    /* $A5C5: B9 */ nes_instruction_boundary(0xA5C5, 4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5C8:;
    /* $A5C8: 8D */ nes_instruction_boundary(0xA5C8, 4); nes_write(0x07A2, g_cpu.A);
label_A5CB:;
    /* $A5CB: A9 */ nes_instruction_boundary(0xA5CB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A5CD:;
    /* $A5CD: 9D */ nes_instruction_boundary(0xA5CD, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5D0:;
    /* $A5D0: 20 */ nes_instruction_boundary(0xA5D0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5D3:;
    /* $A5D3: D0 */ nes_instruction_boundary(0xA5D3, 2); if (!g_cpu.Z) goto label_A5ED;
label_A5D5:;
    /* $A5D5: A6 */ nes_instruction_boundary(0xA5D5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5D7:;
    /* $A5D7: AD */ nes_instruction_boundary(0xA5D7, 4); g_cpu.A = nes_read(0x07A1); FLAG_NZ(g_cpu.A);
label_A5DA:;
    /* $A5DA: 29 */ nes_instruction_boundary(0xA5DA, 2); g_cpu.A &= 0xF8; FLAG_NZ(g_cpu.A);
label_A5DC:;
    /* $A5DC: 18 */ nes_instruction_boundary(0xA5DC, 2); g_cpu.C = 0;
label_A5DD:;
    /* $A5DD: 69 */ nes_instruction_boundary(0xA5DD, 2); { uint16_t r = g_cpu.A + 0x0F + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0F); g_cpu.A=r&0xFF; }
label_A5DF:;
    /* $A5DF: 8D */ nes_instruction_boundary(0xA5DF, 4); nes_write(0x07A1, g_cpu.A);
label_A5E2:;
    /* $A5E2: AD */ nes_instruction_boundary(0xA5E2, 4); g_cpu.A = nes_read(0x07A2); FLAG_NZ(g_cpu.A);
label_A5E5:;
    /* $A5E5: 69 */ nes_instruction_boundary(0xA5E5, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A5E7:;
    /* $A5E7: 8D */ nes_instruction_boundary(0xA5E7, 4); nes_write(0x07A2, g_cpu.A);
label_A5EA:;
    /* $A5EA: FE */ nes_instruction_boundary(0xA5EA, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5ED:;
    /* $A5ED: A0 */ nes_instruction_boundary(0xA5ED, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A5EF:;
    /* $A5EF: 20 */ nes_instruction_boundary(0xA5EF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8698, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5EF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5F2:;
    /* $A5F2: A6 */ nes_instruction_boundary(0xA5F2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5F4:;
    /* $A5F4: 29 */ nes_instruction_boundary(0xA5F4, 2); g_cpu.A &= 0xF8; FLAG_NZ(g_cpu.A);
label_A5F6:;
    /* $A5F6: 18 */ nes_instruction_boundary(0xA5F6, 2); g_cpu.C = 0;
label_A5F7:;
    /* $A5F7: 69 */ nes_instruction_boundary(0xA5F7, 2); { uint16_t r = g_cpu.A + 0x80 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x80); g_cpu.A=r&0xFF; }
label_A5F9:;
    /* $A5F9: 9D */ nes_instruction_boundary(0xA5F9, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5FC:;
    /* $A5FC: BD */ nes_instruction_boundary(0xA5FC, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5FF:;
    /* $A5FF: F0 */ nes_instruction_boundary(0xA5FF, 2); if (g_cpu.Z) goto label_A613;
label_A601:;
    /* $A601: A9 */ nes_instruction_boundary(0xA601, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A603:;
    /* $A603: 20 */ nes_instruction_boundary(0xA603, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0605); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA603, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A606:;
    /* $A606: A8 */ nes_instruction_boundary(0xA606, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A607:;
    /* $A607: A6 */ nes_instruction_boundary(0xA607, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A609:;
    /* $A609: BD */ nes_instruction_boundary(0xA609, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A60C:;
    /* $A60C: 18 */ nes_instruction_boundary(0xA60C, 2); g_cpu.C = 0;
label_A60D:;
    /* $A60D: 79 */ nes_instruction_boundary(0xA60D, 4); { uint8_t m=nes_read((0xA614 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A610:;
    /* $A610: 9D */ nes_instruction_boundary(0xA610, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A613:;
    /* $A613: 60 */ nes_instruction_boundary(0xA613, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A210_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A210_b23");
#endif
label_A210:;
    /* $A210: 1E */ nes_instruction_boundary(0xA210, 7); { uint16_t a=(0x8DA2 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A213:;
    /* $A213: 38 */ nes_instruction_boundary(0xA213, 2); g_cpu.C = 1;
label_A214:;
    /* $A214: 60 */ nes_instruction_boundary(0xA214, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A244_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A244_b23");
#endif
label_A244:;
    /* $A244: A9 */ nes_instruction_boundary(0xA244, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A246:;
    /* $A246: 8D */ nes_instruction_boundary(0xA246, 4); nes_write(0x0789, g_cpu.A);
label_A249:;
    /* $A249: 60 */ nes_instruction_boundary(0xA249, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A245_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A245_b23");
#endif
label_A245:;
    /* $A245: 04 */ nes_instruction_boundary(0xA245, 3); (void)nes_read(0x8D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A247:;
    /* $A247: 89 */ nes_instruction_boundary(0xA247, 2); /* NOP */
label_A249:;
    /* $A249: 60 */ nes_instruction_boundary(0xA249, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A260_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A260_b23");
#endif
label_A260:;
    /* $A260: 01 */ nes_instruction_boundary(0xA260, 6); g_cpu.A |= nes_read(nes_read16zp((0xA2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A262:;
    /* $A262: 20 */ nes_instruction_boundary(0xA262, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0264); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x20A0, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA262, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A265:;
    /* $A265: 20 */ nes_instruction_boundary(0xA265, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A268:;
    /* $A268: D0 */ nes_instruction_boundary(0xA268, 2); if (!g_cpu.Z) goto label_A27B;
label_A26A:;
    /* $A26A: EE */ nes_instruction_boundary(0xA26A, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A26D:;
    /* $A26D: A9 */ nes_instruction_boundary(0xA26D, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A26F:;
    /* $A26F: A2 */ nes_instruction_boundary(0xA26F, 2); g_cpu.X = 0x40; FLAG_NZ(g_cpu.X);
label_A271:;
    /* $A271: A0 */ nes_instruction_boundary(0xA271, 2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_A273:;
    /* $A273: 20 */ nes_instruction_boundary(0xA273, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0275); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA273, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A276:;
    /* $A276: D0 */ nes_instruction_boundary(0xA276, 2); if (!g_cpu.Z) goto label_A27B;
label_A278:;
    /* $A278: EE */ nes_instruction_boundary(0xA278, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27B:;
    /* $A27B: AC */ nes_instruction_boundary(0xA27B, 4); g_cpu.Y = nes_read(0x078A); FLAG_NZ(g_cpu.Y);
label_A27E:;
    /* $A27E: B9 */ nes_instruction_boundary(0xA27E, 4); g_cpu.A = nes_read((0xA2B9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A281:;
    /* $A281: 8D */ nes_instruction_boundary(0xA281, 4); nes_write(0x078A, g_cpu.A);
label_A284:;
    /* $A284: A9 */ nes_instruction_boundary(0xA284, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A286:;
    /* $A286: 18 */ nes_instruction_boundary(0xA286, 2); g_cpu.C = 0;
label_A287:;
    /* $A287: 7D */ nes_instruction_boundary(0xA287, 4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A28A:;
    /* $A28A: 9D */ nes_instruction_boundary(0xA28A, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A28D:;
    /* $A28D: A9 */ nes_instruction_boundary(0xA28D, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A28F:;
    /* $A28F: 9D */ nes_instruction_boundary(0xA28F, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A292:;
    /* $A292: D0 */ nes_instruction_boundary(0xA292, 2); if (!g_cpu.Z) goto label_A2B8;
label_A294:;
    /* $A294: AD */ nes_instruction_boundary(0xA294, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A297:;
    /* $A297: 20 */ nes_instruction_boundary(0xA297, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0299); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA297, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A29A:;
    /* $A29A: AD */ nes_instruction_boundary(0xA29A, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A29D:;
    /* $A29D: 38 */ nes_instruction_boundary(0xA29D, 2); g_cpu.C = 1;
label_A29E:;
    /* $A29E: E9 */ nes_instruction_boundary(0xA29E, 2); { uint8_t m=0x40; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A0:;
    /* $A2A0: 8D */ nes_instruction_boundary(0xA2A0, 4); nes_write(0x0788, g_cpu.A);
label_A2A3:;
    /* $A2A3: AD */ nes_instruction_boundary(0xA2A3, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: E9 */ nes_instruction_boundary(0xA2A6, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A8:;
    /* $A2A8: 8D */ nes_instruction_boundary(0xA2A8, 4); nes_write(0x0789, g_cpu.A);
label_A2AB:;
    /* $A2AB: 0D */ nes_instruction_boundary(0xA2AB, 4); g_cpu.A |= nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: D0 */ nes_instruction_boundary(0xA2AE, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0249), 23); return; }
label_A2B0:;
    /* $A2B0: 20 */ nes_instruction_boundary(0xA2B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2B3:;
    /* $A2B3: A9 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.A = 0xEF; FLAG_NZ(g_cpu.A);
label_A2B5:;
    /* $A2B5: 8D */ nes_instruction_boundary(0xA2B5, 4); nes_write(0x0789, g_cpu.A);
label_A2B8:;
    /* $A2B8: 60 */ nes_instruction_boundary(0xA2B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B864_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B864_b23");
#endif
label_B864:;
    /* $B864: 01 */ nes_instruction_boundary(0xB864, 6); g_cpu.A |= nes_read(nes_read16zp((0xBD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B866:;
    /* $B866: 82 */ nes_instruction_boundary(0xB866, 2); /* NOP */
label_B868:;
    /* $B868: 8D */ nes_instruction_boundary(0xB868, 4); nes_write(0x019B, g_cpu.A);
label_B86B:;
    /* $B86B: BD */ nes_instruction_boundary(0xB86B, 4); g_cpu.A = nes_read((0xB88A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B86E:;
    /* $B86E: 8D */ nes_instruction_boundary(0xB86E, 4); nes_write(0x019D, g_cpu.A);
label_B871:;
    /* $B871: BD */ nes_instruction_boundary(0xB871, 4); g_cpu.A = nes_read((0xB88E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B874:;
    /* $B874: 8D */ nes_instruction_boundary(0xB874, 4); nes_write(0x019E, g_cpu.A);
label_B877:;
    /* $B877: BD */ nes_instruction_boundary(0xB877, 4); g_cpu.A = nes_read((0xB892 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B87A:;
    /* $B87A: 8D */ nes_instruction_boundary(0xB87A, 4); nes_write(0x019F, g_cpu.A);
label_B87D:;
    /* $B87D: 60 */ nes_instruction_boundary(0xB87D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B79B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B79B_b23");
#endif
label_B79B:;
    /* $B79B: 9D */ nes_instruction_boundary(0xB79B, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B79E:;
    /* $B79E: 4C */ nes_instruction_boundary(0xB79E, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B59C_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B59C_b23");
#endif
label_B59C:;
    /* $B59C: AA */ nes_instruction_boundary(0xB59C, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B59D:;
    /* $B59D: 60 */ nes_instruction_boundary(0xB59D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B6B8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6B8_b23");
#endif
label_B6B8:;
    /* $B6B8: 84 */ nes_instruction_boundary(0xB6B8, 3); nes_write(0x07, g_cpu.Y);
label_B6BA:;
    /* $B6BA: A9 */ nes_instruction_boundary(0xB6BA, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_B6BC:;
    /* $B6BC: 8D */ nes_instruction_boundary(0xB6BC, 4); nes_write(0x0785, g_cpu.A);
label_B6BF:;
    /* $B6BF: 60 */ nes_instruction_boundary(0xB6BF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B6D4_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6D4_b23");
#endif
label_B6D4:;
    /* $B6D4: 86 */ nes_instruction_boundary(0xB6D4, 3); nes_write(0x07, g_cpu.X);
label_B6D6:;
    /* $B6D6: AD */ nes_instruction_boundary(0xB6D6, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_B6D9:;
    /* $B6D9: C9 */ nes_instruction_boundary(0xB6D9, 2); { int r=g_cpu.A-0x8C; g_cpu.C=(g_cpu.A>=0x8C)?1:0; FLAG_NZ(r&0xFF); }
label_B6DB:;
    /* $B6DB: 90 */ nes_instruction_boundary(0xB6DB, 2); if (!g_cpu.C) goto label_B6E2;
label_B6DD:;
    /* $B6DD: A9 */ nes_instruction_boundary(0xB6DD, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B6DF:;
    /* $B6DF: 8D */ nes_instruction_boundary(0xB6DF, 4); nes_write(0x0786, g_cpu.A);
label_B6E2:;
    /* $B6E2: A6 */ nes_instruction_boundary(0xB6E2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B6E4:;
    /* $B6E4: BD */ nes_instruction_boundary(0xB6E4, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6E7:;
    /* $B6E7: C9 */ nes_instruction_boundary(0xB6E7, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_B6E9:;
    /* $B6E9: B0 */ nes_instruction_boundary(0xB6E9, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xB6E9, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B6E9;
    }
label_B6EB:;
    /* $B6EB: 0A */ nes_instruction_boundary(0xB6EB, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B6EC:;
    /* $B6EC: A8 */ nes_instruction_boundary(0xB6EC, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B6ED:;
    /* $B6ED: B9 */ nes_instruction_boundary(0xB6ED, 4); g_cpu.A = nes_read((0xB6FC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6F0:;
    /* $B6F0: 8D */ nes_instruction_boundary(0xB6F0, 4); nes_write(0x6038, g_cpu.A);
label_B6F3:;
    /* $B6F3: B9 */ nes_instruction_boundary(0xB6F3, 4); g_cpu.A = nes_read((0xB6FD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6F6:;
    /* $B6F6: 8D */ nes_instruction_boundary(0xB6F6, 4); nes_write(0x6039, g_cpu.A);
label_B6F9:;
    /* $B6F9: 6C */ nes_instruction_boundary(0xB6F9, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_B6F4_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6F4_b23");
#endif
label_B6F4:;
    /* $B6F4: FD */ nes_instruction_boundary(0xB6F4, 4); { uint8_t m=nes_read((0x8DB6 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6F7:;
    /* $B6F7: 39 */ nes_instruction_boundary(0xB6F7, 4); g_cpu.A &= nes_read((0x6C60 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6FA:;
    /* $B6FA: 38 */ nes_instruction_boundary(0xB6FA, 2); g_cpu.C = 1;
label_B6FB:;
    /* $B6FB: 60 */ nes_instruction_boundary(0xB6FB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B701_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B701_b23");
#endif
label_B701:;
    /* $B701: B7 */ nes_instruction_boundary(0xB701, 4); g_cpu.A = g_cpu.X = nes_read((0x73 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B703:;
    /* $B703: B7 */ nes_instruction_boundary(0xB703, 4); g_cpu.A = g_cpu.X = nes_read((0x88 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B705:;
    /* $B705: B7 */ nes_instruction_boundary(0xB705, 4); g_cpu.A = g_cpu.X = nes_read((0x08 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B707:;
    /* $B707: B7 */ nes_instruction_boundary(0xB707, 4); g_cpu.A = g_cpu.X = nes_read((0x60 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_B709:;
    /* $B709: 20 */ nes_instruction_boundary(0xB709, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x170B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB709, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B70C:;
    /* $B70C: A6 */ nes_instruction_boundary(0xB70C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B70E:;
    /* $B70E: FE */ nes_instruction_boundary(0xB70E, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B711:;
    /* $B711: BD */ nes_instruction_boundary(0xB711, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B714:;
    /* $B714: C9 */ nes_instruction_boundary(0xB714, 2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_B716:;
    /* $B716: 90 */ nes_instruction_boundary(0xB716, 2); if (!g_cpu.C) goto label_B72F;
label_B718:;
    /* $B718: A9 */ nes_instruction_boundary(0xB718, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B71A:;
    /* $B71A: 9D */ nes_instruction_boundary(0xB71A, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B71D:;
    /* $B71D: A9 */ nes_instruction_boundary(0xB71D, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B71F:;
    /* $B71F: 20 */ nes_instruction_boundary(0xB71F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1721); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB71F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B722:;
    /* $B722: A6 */ nes_instruction_boundary(0xB722, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B724:;
    /* $B724: 9D */ nes_instruction_boundary(0xB724, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B727:;
    /* $B727: FE */ nes_instruction_boundary(0xB727, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B72A:;
    /* $B72A: A9 */ nes_instruction_boundary(0xB72A, 2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_B72C:;
    /* $B72C: 20 */ nes_instruction_boundary(0xB72C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x172E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB72C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B72F:;
    /* $B72F: 4C */ nes_instruction_boundary(0xB72F, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B70E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B70E_b23");
#endif
label_B70E:;
    /* $B70E: FE */ nes_instruction_boundary(0xB70E, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B711:;
    /* $B711: BD */ nes_instruction_boundary(0xB711, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B714:;
    /* $B714: C9 */ nes_instruction_boundary(0xB714, 2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_B716:;
    /* $B716: 90 */ nes_instruction_boundary(0xB716, 2); if (!g_cpu.C) goto label_B72F;
label_B718:;
    /* $B718: A9 */ nes_instruction_boundary(0xB718, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B71A:;
    /* $B71A: 9D */ nes_instruction_boundary(0xB71A, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B71D:;
    /* $B71D: A9 */ nes_instruction_boundary(0xB71D, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B71F:;
    /* $B71F: 20 */ nes_instruction_boundary(0xB71F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1721); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB71F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B722:;
    /* $B722: A6 */ nes_instruction_boundary(0xB722, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B724:;
    /* $B724: 9D */ nes_instruction_boundary(0xB724, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B727:;
    /* $B727: FE */ nes_instruction_boundary(0xB727, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B72A:;
    /* $B72A: A9 */ nes_instruction_boundary(0xB72A, 2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_B72C:;
    /* $B72C: 20 */ nes_instruction_boundary(0xB72C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x172E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB72C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B72F:;
    /* $B72F: 4C */ nes_instruction_boundary(0xB72F, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B71D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B71D_b23");
#endif
label_B71D:;
    /* $B71D: A9 */ nes_instruction_boundary(0xB71D, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B71F:;
    /* $B71F: 20 */ nes_instruction_boundary(0xB71F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1721); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB71F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B722:;
    /* $B722: A6 */ nes_instruction_boundary(0xB722, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B724:;
    /* $B724: 9D */ nes_instruction_boundary(0xB724, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B727:;
    /* $B727: FE */ nes_instruction_boundary(0xB727, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B72A:;
    /* $B72A: A9 */ nes_instruction_boundary(0xB72A, 2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_B72C:;
    /* $B72C: 20 */ nes_instruction_boundary(0xB72C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x172E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB72C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B72F:;
    /* $B72F: 4C */ nes_instruction_boundary(0xB72F, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B72E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B72E_b23");
#endif
label_B72E:;
    /* $B72E: B8 */ nes_instruction_boundary(0xB72E, 2); g_cpu.V = 0;
label_B72F:;
    /* $B72F: 4C */ nes_instruction_boundary(0xB72F, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_A1A0_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A1A0_b23");
#endif
label_A1A0:;
    /* $A1A0: BD */ nes_instruction_boundary(0xA1A0, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1A3:;
    /* $A1A3: 10 */ nes_instruction_boundary(0xA1A3, 2); if (!g_cpu.N) goto label_A1AC;
label_A1A5:;
    /* $A1A5: 20 */ nes_instruction_boundary(0xA1A5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA584, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A8:;
    /* $A1A8: B0 */ nes_instruction_boundary(0xA1A8, 2); if (g_cpu.C) goto label_A204;
label_A1AA:;
    /* $A1AA: 90 */ nes_instruction_boundary(0xA1AA, 2); if (!g_cpu.C) goto label_A201;
label_A1AC:;
    /* $A1AC: FE */ nes_instruction_boundary(0xA1AC, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A1AF:;
    /* $A1AF: BD */ nes_instruction_boundary(0xA1AF, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1B2:;
    /* $A1B2: C9 */ nes_instruction_boundary(0xA1B2, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A1B4:;
    /* $A1B4: 90 */ nes_instruction_boundary(0xA1B4, 2); if (!g_cpu.C) goto label_A204;
label_A1B6:;
    /* $A1B6: 29 */ nes_instruction_boundary(0xA1B6, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A1B8:;
    /* $A1B8: D0 */ nes_instruction_boundary(0xA1B8, 2); if (!g_cpu.Z) goto label_A204;
label_A1BA:;
    /* $A1BA: A9 */ nes_instruction_boundary(0xA1BA, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_A1BC:;
    /* $A1BC: 20 */ nes_instruction_boundary(0xA1BC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BF:;
    /* $A1BF: 8D */ nes_instruction_boundary(0xA1BF, 4); nes_write(0x078C, g_cpu.A);
label_A1C2:;
    /* $A1C2: A6 */ nes_instruction_boundary(0xA1C2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A1C4:;
    /* $A1C4: BD */ nes_instruction_boundary(0xA1C4, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1C7:;
    /* $A1C7: C9 */ nes_instruction_boundary(0xA1C7, 2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_A1C9:;
    /* $A1C9: 90 */ nes_instruction_boundary(0xA1C9, 2); if (!g_cpu.C) goto label_A1E0;
label_A1CB:;
    /* $A1CB: 20 */ nes_instruction_boundary(0xA1CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1CE:;
    /* $A1CE: F0 */ nes_instruction_boundary(0xA1CE, 2); if (g_cpu.Z) goto label_A201;
label_A1D0:;
    /* $A1D0: A6 */ nes_instruction_boundary(0xA1D0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A1D2:;
    /* $A1D2: AD */ nes_instruction_boundary(0xA1D2, 4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1D5:;
    /* $A1D5: C9 */ nes_instruction_boundary(0xA1D5, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A1D7:;
    /* $A1D7: B0 */ nes_instruction_boundary(0xA1D7, 2); if (g_cpu.C) goto label_A201;
label_A1D9:;
    /* $A1D9: A9 */ nes_instruction_boundary(0xA1D9, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_A1DB:;
    /* $A1DB: 9D */ nes_instruction_boundary(0xA1DB, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1DE:;
    /* $A1DE: D0 */ nes_instruction_boundary(0xA1DE, 2); if (!g_cpu.Z) goto label_A204;
label_A1E0:;
    /* $A1E0: 20 */ nes_instruction_boundary(0xA1E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E3:;
    /* $A1E3: F0 */ nes_instruction_boundary(0xA1E3, 2); if (g_cpu.Z) goto label_A1EE;
label_A1E5:;
    /* $A1E5: AD */ nes_instruction_boundary(0xA1E5, 4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1E8:;
    /* $A1E8: C9 */ nes_instruction_boundary(0xA1E8, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_A1EA:;
    /* $A1EA: B0 */ nes_instruction_boundary(0xA1EA, 2); if (g_cpu.C) goto label_A204;
label_A1EC:;
    /* $A1EC: 90 */ nes_instruction_boundary(0xA1EC, 2); if (!g_cpu.C) goto label_A1F5;
label_A1EE:;
    /* $A1EE: AD */ nes_instruction_boundary(0xA1EE, 4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1F1:;
    /* $A1F1: C9 */ nes_instruction_boundary(0xA1F1, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A1F3:;
    /* $A1F3: B0 */ nes_instruction_boundary(0xA1F3, 2); if (g_cpu.C) goto label_A204;
label_A1F5:;
    /* $A1F5: 20 */ nes_instruction_boundary(0xA1F5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA584, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1F8:;
    /* $A1F8: 90 */ nes_instruction_boundary(0xA1F8, 2); if (!g_cpu.C) goto label_A201;
label_A1FA:;
    /* $A1FA: A9 */ nes_instruction_boundary(0xA1FA, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A1FC:;
    /* $A1FC: 9D */ nes_instruction_boundary(0xA1FC, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1FF:;
    /* $A1FF: 30 */ nes_instruction_boundary(0xA1FF, 2); if (g_cpu.N) goto label_A204;
label_A201:;
    /* $A201: 20 */ nes_instruction_boundary(0xA201, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0203); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA598, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA201, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A204:;
    /* $A204: A6 */ nes_instruction_boundary(0xA204, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A206:;
    /* $A206: BD */ nes_instruction_boundary(0xA206, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A209:;
    /* $A209: C9 */ nes_instruction_boundary(0xA209, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_A20B:;
    /* $A20B: B0 */ nes_instruction_boundary(0xA20B, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA20B, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A20B;
    }
label_A20D:;
    /* $A20D: 0A */ nes_instruction_boundary(0xA20D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A20E:;
    /* $A20E: A8 */ nes_instruction_boundary(0xA20E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A20F:;
    /* $A20F: B9 */ nes_instruction_boundary(0xA20F, 4); g_cpu.A = nes_read((0xA21E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A212:;
    /* $A212: 8D */ nes_instruction_boundary(0xA212, 4); nes_write(0x6038, g_cpu.A);
label_A215:;
    /* $A215: B9 */ nes_instruction_boundary(0xA215, 4); g_cpu.A = nes_read((0xA21F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A218:;
    /* $A218: 8D */ nes_instruction_boundary(0xA218, 4); nes_write(0x6039, g_cpu.A);
label_A21B:;
    /* $A21B: 6C */ nes_instruction_boundary(0xA21B, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A180_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A180_b23");
#endif
label_A180:;
    /* $A180: FE */ nes_instruction_boundary(0xA180, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A183:;
    /* $A183: BD */ nes_instruction_boundary(0xA183, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A186:;
    /* $A186: C9 */ nes_instruction_boundary(0xA186, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_A188:;
    /* $A188: 90 */ nes_instruction_boundary(0xA188, 2); if (!g_cpu.C) goto label_A1A0;
label_A18A:;
    /* $A18A: A9 */ nes_instruction_boundary(0xA18A, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A18C:;
    /* $A18C: 9D */ nes_instruction_boundary(0xA18C, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A18F:;
    /* $A18F: A9 */ nes_instruction_boundary(0xA18F, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A191:;
    /* $A191: 20 */ nes_instruction_boundary(0xA191, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0193); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA191, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A194:;
    /* $A194: C9 */ nes_instruction_boundary(0xA194, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A196:;
    /* $A196: B0 */ nes_instruction_boundary(0xA196, 2); if (g_cpu.C) goto label_A1A0;
label_A198:;
    /* $A198: 20 */ nes_instruction_boundary(0xA198, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x019A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA198, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A19B:;
    /* $A19B: A9 */ nes_instruction_boundary(0xA19B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A19D:;
    /* $A19D: 9D */ nes_instruction_boundary(0xA19D, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1A0:;
    /* $A1A0: BD */ nes_instruction_boundary(0xA1A0, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1A3:;
    /* $A1A3: 10 */ nes_instruction_boundary(0xA1A3, 2); if (!g_cpu.N) goto label_A1AC;
label_A1A5:;
    /* $A1A5: 20 */ nes_instruction_boundary(0xA1A5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA584, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1A8:;
    /* $A1A8: B0 */ nes_instruction_boundary(0xA1A8, 2); if (g_cpu.C) goto label_A204;
label_A1AA:;
    /* $A1AA: 90 */ nes_instruction_boundary(0xA1AA, 2); if (!g_cpu.C) goto label_A201;
label_A1AC:;
    /* $A1AC: FE */ nes_instruction_boundary(0xA1AC, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A1AF:;
    /* $A1AF: BD */ nes_instruction_boundary(0xA1AF, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1B2:;
    /* $A1B2: C9 */ nes_instruction_boundary(0xA1B2, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A1B4:;
    /* $A1B4: 90 */ nes_instruction_boundary(0xA1B4, 2); if (!g_cpu.C) goto label_A204;
label_A1B6:;
    /* $A1B6: 29 */ nes_instruction_boundary(0xA1B6, 2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A1B8:;
    /* $A1B8: D0 */ nes_instruction_boundary(0xA1B8, 2); if (!g_cpu.Z) goto label_A204;
label_A1BA:;
    /* $A1BA: A9 */ nes_instruction_boundary(0xA1BA, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_A1BC:;
    /* $A1BC: 20 */ nes_instruction_boundary(0xA1BC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1BF:;
    /* $A1BF: 8D */ nes_instruction_boundary(0xA1BF, 4); nes_write(0x078C, g_cpu.A);
label_A1C2:;
    /* $A1C2: A6 */ nes_instruction_boundary(0xA1C2, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A1C4:;
    /* $A1C4: BD */ nes_instruction_boundary(0xA1C4, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1C7:;
    /* $A1C7: C9 */ nes_instruction_boundary(0xA1C7, 2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_A1C9:;
    /* $A1C9: 90 */ nes_instruction_boundary(0xA1C9, 2); if (!g_cpu.C) goto label_A1E0;
label_A1CB:;
    /* $A1CB: 20 */ nes_instruction_boundary(0xA1CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1CE:;
    /* $A1CE: F0 */ nes_instruction_boundary(0xA1CE, 2); if (g_cpu.Z) goto label_A201;
label_A1D0:;
    /* $A1D0: A6 */ nes_instruction_boundary(0xA1D0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A1D2:;
    /* $A1D2: AD */ nes_instruction_boundary(0xA1D2, 4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1D5:;
    /* $A1D5: C9 */ nes_instruction_boundary(0xA1D5, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A1D7:;
    /* $A1D7: B0 */ nes_instruction_boundary(0xA1D7, 2); if (g_cpu.C) goto label_A201;
label_A1D9:;
    /* $A1D9: A9 */ nes_instruction_boundary(0xA1D9, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_A1DB:;
    /* $A1DB: 9D */ nes_instruction_boundary(0xA1DB, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1DE:;
    /* $A1DE: D0 */ nes_instruction_boundary(0xA1DE, 2); if (!g_cpu.Z) goto label_A204;
label_A1E0:;
    /* $A1E0: 20 */ nes_instruction_boundary(0xA1E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E3:;
    /* $A1E3: F0 */ nes_instruction_boundary(0xA1E3, 2); if (g_cpu.Z) goto label_A1EE;
label_A1E5:;
    /* $A1E5: AD */ nes_instruction_boundary(0xA1E5, 4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1E8:;
    /* $A1E8: C9 */ nes_instruction_boundary(0xA1E8, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_A1EA:;
    /* $A1EA: B0 */ nes_instruction_boundary(0xA1EA, 2); if (g_cpu.C) goto label_A204;
label_A1EC:;
    /* $A1EC: 90 */ nes_instruction_boundary(0xA1EC, 2); if (!g_cpu.C) goto label_A1F5;
label_A1EE:;
    /* $A1EE: AD */ nes_instruction_boundary(0xA1EE, 4); g_cpu.A = nes_read(0x078C); FLAG_NZ(g_cpu.A);
label_A1F1:;
    /* $A1F1: C9 */ nes_instruction_boundary(0xA1F1, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A1F3:;
    /* $A1F3: B0 */ nes_instruction_boundary(0xA1F3, 2); if (g_cpu.C) goto label_A204;
label_A1F5:;
    /* $A1F5: 20 */ nes_instruction_boundary(0xA1F5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA584, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1F8:;
    /* $A1F8: 90 */ nes_instruction_boundary(0xA1F8, 2); if (!g_cpu.C) goto label_A201;
label_A1FA:;
    /* $A1FA: A9 */ nes_instruction_boundary(0xA1FA, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A1FC:;
    /* $A1FC: 9D */ nes_instruction_boundary(0xA1FC, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A1FF:;
    /* $A1FF: 30 */ nes_instruction_boundary(0xA1FF, 2); if (g_cpu.N) goto label_A204;
label_A201:;
    /* $A201: 20 */ nes_instruction_boundary(0xA201, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0203); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA598, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA201, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A204:;
    /* $A204: A6 */ nes_instruction_boundary(0xA204, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A206:;
    /* $A206: BD */ nes_instruction_boundary(0xA206, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A209:;
    /* $A209: C9 */ nes_instruction_boundary(0xA209, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_A20B:;
    /* $A20B: B0 */ nes_instruction_boundary(0xA20B, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA20B, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A20B;
    }
label_A20D:;
    /* $A20D: 0A */ nes_instruction_boundary(0xA20D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A20E:;
    /* $A20E: A8 */ nes_instruction_boundary(0xA20E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A20F:;
    /* $A20F: B9 */ nes_instruction_boundary(0xA20F, 4); g_cpu.A = nes_read((0xA21E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A212:;
    /* $A212: 8D */ nes_instruction_boundary(0xA212, 4); nes_write(0x6038, g_cpu.A);
label_A215:;
    /* $A215: B9 */ nes_instruction_boundary(0xA215, 4); g_cpu.A = nes_read((0xA21F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A218:;
    /* $A218: 8D */ nes_instruction_boundary(0xA218, 4); nes_write(0x6039, g_cpu.A);
label_A21B:;
    /* $A21B: 6C */ nes_instruction_boundary(0xA21B, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A204_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A204_b23");
#endif
label_A204:;
    /* $A204: A6 */ nes_instruction_boundary(0xA204, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A206:;
    /* $A206: BD */ nes_instruction_boundary(0xA206, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A209:;
    /* $A209: C9 */ nes_instruction_boundary(0xA209, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_A20B:;
    /* $A20B: B0 */ nes_instruction_boundary(0xA20B, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA20B, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A20B;
    }
label_A20D:;
    /* $A20D: 0A */ nes_instruction_boundary(0xA20D, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A20E:;
    /* $A20E: A8 */ nes_instruction_boundary(0xA20E, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A20F:;
    /* $A20F: B9 */ nes_instruction_boundary(0xA20F, 4); g_cpu.A = nes_read((0xA21E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A212:;
    /* $A212: 8D */ nes_instruction_boundary(0xA212, 4); nes_write(0x6038, g_cpu.A);
label_A215:;
    /* $A215: B9 */ nes_instruction_boundary(0xA215, 4); g_cpu.A = nes_read((0xA21F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A218:;
    /* $A218: 8D */ nes_instruction_boundary(0xA218, 4); nes_write(0x6039, g_cpu.A);
label_A21B:;
    /* $A21B: 6C */ nes_instruction_boundary(0xA21B, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A4DD_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4DD_b23");
#endif
label_A4DD:;
    /* $A4DD: FE */ nes_instruction_boundary(0xA4DD, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4E0:;
    /* $A4E0: BD */ nes_instruction_boundary(0xA4E0, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4E3:;
    /* $A4E3: C9 */ nes_instruction_boundary(0xA4E3, 2); { int r=g_cpu.A-0x21; g_cpu.C=(g_cpu.A>=0x21)?1:0; FLAG_NZ(r&0xFF); }
label_A4E5:;
    /* $A4E5: 90 */ nes_instruction_boundary(0xA4E5, 2); if (!g_cpu.C) goto label_A4FE;
label_A4E7:;
    /* $A4E7: A9 */ nes_instruction_boundary(0xA4E7, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A4E9:;
    /* $A4E9: 9D */ nes_instruction_boundary(0xA4E9, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A4EC:;
    /* $A4EC: A9 */ nes_instruction_boundary(0xA4EC, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A4EE:;
    /* $A4EE: 9D */ nes_instruction_boundary(0xA4EE, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A4F1:;
    /* $A4F1: A9 */ nes_instruction_boundary(0xA4F1, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A4F3:;
    /* $A4F3: 8D */ nes_instruction_boundary(0xA4F3, 4); nes_write(0x0785, g_cpu.A);
label_A4F6:;
    /* $A4F6: A9 */ nes_instruction_boundary(0xA4F6, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A4F8:;
    /* $A4F8: 9D */ nes_instruction_boundary(0xA4F8, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A4FB:;
    /* $A4FB: 20 */ nes_instruction_boundary(0xA4FB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04FD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA618, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4FB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4FE:;
    /* $A4FE: 4C */ nes_instruction_boundary(0xA4FE, 3); nes_cpu_instruction_boundary(0xA527, 2); call_by_address_tail(0xA527, 23); return;
}

void func_A501_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A501_b23");
#endif
label_A501:;
    /* $A501: 20 */ nes_instruction_boundary(0xA501, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0503); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA54B, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA501, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A504:;
    /* $A504: 90 */ nes_instruction_boundary(0xA504, 2); if (!g_cpu.C) goto label_A524;
label_A506:;
    /* $A506: A9 */ nes_instruction_boundary(0xA506, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A508:;
    /* $A508: 9D */ nes_instruction_boundary(0xA508, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A50B:;
    /* $A50B: D0 */ nes_instruction_boundary(0xA50B, 2); if (!g_cpu.Z) goto label_A515;
label_A50D:;
    /* $A50D: 20 */ nes_instruction_boundary(0xA50D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x050F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA54B, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA50D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A510:;
    /* $A510: CE */ nes_instruction_boundary(0xA510, 6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A513:;
    /* $A513: D0 */ nes_instruction_boundary(0xA513, 2); if (!g_cpu.Z) goto label_A524;
label_A515:;
    /* $A515: A9 */ nes_instruction_boundary(0xA515, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A517:;
    /* $A517: 8D */ nes_instruction_boundary(0xA517, 4); nes_write(0x0785, g_cpu.A);
label_A51A:;
    /* $A51A: 20 */ nes_instruction_boundary(0xA51A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x051C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A51D:;
    /* $A51D: A9 */ nes_instruction_boundary(0xA51D, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A51F:;
    /* $A51F: A0 */ nes_instruction_boundary(0xA51F, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A521:;
    /* $A521: 20 */ nes_instruction_boundary(0xA521, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: 4C */ nes_instruction_boundary(0xA524, 3); nes_cpu_instruction_boundary(0xA527, 2); call_by_address_tail(0xA527, 23); return;
}

void func_A50D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A50D_b23");
#endif
label_A50D:;
    /* $A50D: 20 */ nes_instruction_boundary(0xA50D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x050F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA54B, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA50D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A510:;
    /* $A510: CE */ nes_instruction_boundary(0xA510, 6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A513:;
    /* $A513: D0 */ nes_instruction_boundary(0xA513, 2); if (!g_cpu.Z) goto label_A524;
label_A515:;
    /* $A515: A9 */ nes_instruction_boundary(0xA515, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A517:;
    /* $A517: 8D */ nes_instruction_boundary(0xA517, 4); nes_write(0x0785, g_cpu.A);
label_A51A:;
    /* $A51A: 20 */ nes_instruction_boundary(0xA51A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x051C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A51D:;
    /* $A51D: A9 */ nes_instruction_boundary(0xA51D, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A51F:;
    /* $A51F: A0 */ nes_instruction_boundary(0xA51F, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A521:;
    /* $A521: 20 */ nes_instruction_boundary(0xA521, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: 4C */ nes_instruction_boundary(0xA524, 3); nes_cpu_instruction_boundary(0xA527, 2); call_by_address_tail(0xA527, 23); return;
}

void func_A471_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A471_b23");
#endif
label_A471:;
    /* $A471: AC */ nes_instruction_boundary(0xA471, 4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_A474:;
    /* $A474: C0 */ nes_instruction_boundary(0xA474, 2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A476:;
    /* $A476: F0 */ nes_instruction_boundary(0xA476, 2); if (g_cpu.Z) goto label_A49B;
label_A478:;
    /* $A478: A9 */ nes_instruction_boundary(0xA478, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A47A:;
    /* $A47A: 20 */ nes_instruction_boundary(0xA47A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x047C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA47A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A47D:;
    /* $A47D: C9 */ nes_instruction_boundary(0xA47D, 2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A47F:;
    /* $A47F: 90 */ nes_instruction_boundary(0xA47F, 2); if (!g_cpu.C) goto label_A484;
label_A481:;
    /* $A481: 4C */ nes_instruction_boundary(0xA481, 3); nes_cpu_instruction_boundary(0xA201, 2); call_by_address_tail(0xA201, 23); return;
label_A484:;
    /* $A484: 20 */ nes_instruction_boundary(0xA484, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0486); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA484, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A487:;
    /* $A487: 9D */ nes_instruction_boundary(0xA487, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A48A:;
    /* $A48A: 9D */ nes_instruction_boundary(0xA48A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A48D:;
    /* $A48D: 9D */ nes_instruction_boundary(0xA48D, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A490:;
    /* $A490: A9 */ nes_instruction_boundary(0xA490, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A492:;
    /* $A492: 9D */ nes_instruction_boundary(0xA492, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A495:;
    /* $A495: A9 */ nes_instruction_boundary(0xA495, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A497:;
    /* $A497: 9D */ nes_instruction_boundary(0xA497, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A49A:;
    /* $A49A: 60 */ nes_instruction_boundary(0xA49A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A49B:;
    /* $A49B: CE */ nes_instruction_boundary(0xA49B, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A49E:;
    /* $A49E: D0 */ nes_instruction_boundary(0xA49E, 2); if (!g_cpu.Z) goto label_A4BC;
label_A4A0:;
    /* $A4A0: A9 */ nes_instruction_boundary(0xA4A0, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A4A2:;
    /* $A4A2: 8D */ nes_instruction_boundary(0xA4A2, 4); nes_write(0x0787, g_cpu.A);
label_A4A5:;
    /* $A4A5: A0 */ nes_instruction_boundary(0xA4A5, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A4A7:;
    /* $A4A7: 20 */ nes_instruction_boundary(0xA4A7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04A9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x944C, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4A7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4AA:;
    /* $A4AA: 18 */ nes_instruction_boundary(0xA4AA, 2); g_cpu.C = 0;
label_A4AB:;
    /* $A4AB: 69 */ nes_instruction_boundary(0xA4AB, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A4AD:;
    /* $A4AD: 29 */ nes_instruction_boundary(0xA4AD, 2); g_cpu.A &= 0xE0; FLAG_NZ(g_cpu.A);
label_A4AF:;
    /* $A4AF: AE */ nes_instruction_boundary(0xA4AF, 4); g_cpu.X = nes_read(0x006E); FLAG_NZ(g_cpu.X);
label_A4B2:;
    /* $A4B2: 9D */ nes_instruction_boundary(0xA4B2, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A4B5:;
    /* $A4B5: A9 */ nes_instruction_boundary(0xA4B5, 2); g_cpu.A = 0xBD; FLAG_NZ(g_cpu.A);
label_A4B7:;
    /* $A4B7: A2 */ nes_instruction_boundary(0xA4B7, 2); g_cpu.X = 0xA4; FLAG_NZ(g_cpu.X);
label_A4B9:;
    /* $A4B9: 20 */ nes_instruction_boundary(0xA4B9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04BB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x886F, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4B9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4BC:;
    /* $A4BC: 60 */ nes_instruction_boundary(0xA4BC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A235_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A235_b23");
#endif
label_A235:;
    /* $A235: DE */ nes_instruction_boundary(0xA235, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A238:;
    /* $A238: D0 */ nes_instruction_boundary(0xA238, 2); if (!g_cpu.Z) goto label_A249;
label_A23A:;
    /* $A23A: A9 */ nes_instruction_boundary(0xA23A, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_A23C:;
    /* $A23C: 9D */ nes_instruction_boundary(0xA23C, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A23F:;
    /* $A23F: A9 */ nes_instruction_boundary(0xA23F, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A241:;
    /* $A241: 8D */ nes_instruction_boundary(0xA241, 4); nes_write(0x0788, g_cpu.A);
label_A244:;
    /* $A244: A9 */ nes_instruction_boundary(0xA244, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A246:;
    /* $A246: 8D */ nes_instruction_boundary(0xA246, 4); nes_write(0x0789, g_cpu.A);
label_A249:;
    /* $A249: 60 */ nes_instruction_boundary(0xA249, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A24A_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A24A_b23");
#endif
label_A24A:;
    /* $A24A: AC */ nes_instruction_boundary(0xA24A, 4); g_cpu.Y = nes_read(0x0789); FLAG_NZ(g_cpu.Y);
label_A24D:;
    /* $A24D: 10 */ nes_instruction_boundary(0xA24D, 2); if (!g_cpu.N) goto label_A294;
label_A24F:;
    /* $A24F: EE */ nes_instruction_boundary(0xA24F, 6); { uint16_t a=0x0789; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A252:;
    /* $A252: 30 */ nes_instruction_boundary(0xA252, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0249), 23); return; }
label_A254:;
    /* $A254: A9 */ nes_instruction_boundary(0xA254, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A256:;
    /* $A256: 8D */ nes_instruction_boundary(0xA256, 4); nes_write(0x0788, g_cpu.A);
label_A259:;
    /* $A259: 8D */ nes_instruction_boundary(0xA259, 4); nes_write(0x0789, g_cpu.A);
label_A25C:;
    /* $A25C: 8D */ nes_instruction_boundary(0xA25C, 4); nes_write(0x078A, g_cpu.A);
label_A25F:;
    /* $A25F: A9 */ nes_instruction_boundary(0xA25F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A261:;
    /* $A261: A2 */ nes_instruction_boundary(0xA261, 2); g_cpu.X = 0x20; FLAG_NZ(g_cpu.X);
label_A263:;
    /* $A263: A0 */ nes_instruction_boundary(0xA263, 2); g_cpu.Y = 0x20; FLAG_NZ(g_cpu.Y);
label_A265:;
    /* $A265: 20 */ nes_instruction_boundary(0xA265, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A268:;
    /* $A268: D0 */ nes_instruction_boundary(0xA268, 2); if (!g_cpu.Z) goto label_A27B;
label_A26A:;
    /* $A26A: EE */ nes_instruction_boundary(0xA26A, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A26D:;
    /* $A26D: A9 */ nes_instruction_boundary(0xA26D, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A26F:;
    /* $A26F: A2 */ nes_instruction_boundary(0xA26F, 2); g_cpu.X = 0x40; FLAG_NZ(g_cpu.X);
label_A271:;
    /* $A271: A0 */ nes_instruction_boundary(0xA271, 2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_A273:;
    /* $A273: 20 */ nes_instruction_boundary(0xA273, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0275); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA273, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A276:;
    /* $A276: D0 */ nes_instruction_boundary(0xA276, 2); if (!g_cpu.Z) goto label_A27B;
label_A278:;
    /* $A278: EE */ nes_instruction_boundary(0xA278, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27B:;
    /* $A27B: AC */ nes_instruction_boundary(0xA27B, 4); g_cpu.Y = nes_read(0x078A); FLAG_NZ(g_cpu.Y);
label_A27E:;
    /* $A27E: B9 */ nes_instruction_boundary(0xA27E, 4); g_cpu.A = nes_read((0xA2B9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A281:;
    /* $A281: 8D */ nes_instruction_boundary(0xA281, 4); nes_write(0x078A, g_cpu.A);
label_A284:;
    /* $A284: A9 */ nes_instruction_boundary(0xA284, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A286:;
    /* $A286: 18 */ nes_instruction_boundary(0xA286, 2); g_cpu.C = 0;
label_A287:;
    /* $A287: 7D */ nes_instruction_boundary(0xA287, 4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A28A:;
    /* $A28A: 9D */ nes_instruction_boundary(0xA28A, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A28D:;
    /* $A28D: A9 */ nes_instruction_boundary(0xA28D, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A28F:;
    /* $A28F: 9D */ nes_instruction_boundary(0xA28F, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A292:;
    /* $A292: D0 */ nes_instruction_boundary(0xA292, 2); if (!g_cpu.Z) goto label_A2B8;
label_A294:;
    /* $A294: AD */ nes_instruction_boundary(0xA294, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A297:;
    /* $A297: 20 */ nes_instruction_boundary(0xA297, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0299); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA297, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A29A:;
    /* $A29A: AD */ nes_instruction_boundary(0xA29A, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A29D:;
    /* $A29D: 38 */ nes_instruction_boundary(0xA29D, 2); g_cpu.C = 1;
label_A29E:;
    /* $A29E: E9 */ nes_instruction_boundary(0xA29E, 2); { uint8_t m=0x40; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A0:;
    /* $A2A0: 8D */ nes_instruction_boundary(0xA2A0, 4); nes_write(0x0788, g_cpu.A);
label_A2A3:;
    /* $A2A3: AD */ nes_instruction_boundary(0xA2A3, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: E9 */ nes_instruction_boundary(0xA2A6, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A8:;
    /* $A2A8: 8D */ nes_instruction_boundary(0xA2A8, 4); nes_write(0x0789, g_cpu.A);
label_A2AB:;
    /* $A2AB: 0D */ nes_instruction_boundary(0xA2AB, 4); g_cpu.A |= nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: D0 */ nes_instruction_boundary(0xA2AE, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0249), 23); return; }
label_A2B0:;
    /* $A2B0: 20 */ nes_instruction_boundary(0xA2B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2B3:;
    /* $A2B3: A9 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.A = 0xEF; FLAG_NZ(g_cpu.A);
label_A2B5:;
    /* $A2B5: 8D */ nes_instruction_boundary(0xA2B5, 4); nes_write(0x0789, g_cpu.A);
label_A2B8:;
    /* $A2B8: 60 */ nes_instruction_boundary(0xA2B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A2BC_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2BC_b23");
#endif
label_A2BC:;
    /* $A2BC: CE */ nes_instruction_boundary(0xA2BC, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2BF:;
    /* $A2BF: D0 */ nes_instruction_boundary(0xA2BF, 2); if (!g_cpu.Z) goto label_A2D3;
label_A2C1:;
    /* $A2C1: A9 */ nes_instruction_boundary(0xA2C1, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A2C3:;
    /* $A2C3: 8D */ nes_instruction_boundary(0xA2C3, 4); nes_write(0x0785, g_cpu.A);
label_A2C6:;
    /* $A2C6: A9 */ nes_instruction_boundary(0xA2C6, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A2C8:;
    /* $A2C8: BC */ nes_instruction_boundary(0xA2C8, 4); g_cpu.Y = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A2CB:;
    /* $A2CB: D0 */ nes_instruction_boundary(0xA2CB, 2); if (!g_cpu.Z) goto label_A2CF;
label_A2CD:;
    /* $A2CD: A9 */ nes_instruction_boundary(0xA2CD, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A2CF:;
    /* $A2CF: 9D */ nes_instruction_boundary(0xA2CF, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2D2:;
    /* $A2D2: 60 */ nes_instruction_boundary(0xA2D2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2D3:;
    /* $A2D3: AD */ nes_instruction_boundary(0xA2D3, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2D6:;
    /* $A2D6: 18 */ nes_instruction_boundary(0xA2D6, 2); g_cpu.C = 0;
label_A2D7:;
    /* $A2D7: 69 */ nes_instruction_boundary(0xA2D7, 2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_A2D9:;
    /* $A2D9: 8D */ nes_instruction_boundary(0xA2D9, 4); nes_write(0x0788, g_cpu.A);
label_A2DC:;
    /* $A2DC: AD */ nes_instruction_boundary(0xA2DC, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2DF:;
    /* $A2DF: 69 */ nes_instruction_boundary(0xA2DF, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A2E1:;
    /* $A2E1: 8D */ nes_instruction_boundary(0xA2E1, 4); nes_write(0x0789, g_cpu.A);
label_A2E4:;
    /* $A2E4: A8 */ nes_instruction_boundary(0xA2E4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A2E5:;
    /* $A2E5: C9 */ nes_instruction_boundary(0xA2E5, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A2E7:;
    /* $A2E7: 90 */ nes_instruction_boundary(0xA2E7, 2); if (!g_cpu.C) goto label_A2EE;
label_A2E9:;
    /* $A2E9: A9 */ nes_instruction_boundary(0xA2E9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A2EB:;
    /* $A2EB: 8D */ nes_instruction_boundary(0xA2EB, 4); nes_write(0x0788, g_cpu.A);
label_A2EE:;
    /* $A2EE: AD */ nes_instruction_boundary(0xA2EE, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2F1:;
    /* $A2F1: 20 */ nes_instruction_boundary(0xA2F1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02F3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2F1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2F4:;
    /* $A2F4: 60 */ nes_instruction_boundary(0xA2F4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A2F5_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2F5_b23");
#endif
label_A2F5:;
    /* $A2F5: BD */ nes_instruction_boundary(0xA2F5, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2F8:;
    /* $A2F8: 85 */ nes_instruction_boundary(0xA2F8, 3); nes_write(0x00, g_cpu.A);
label_A2FA:;
    /* $A2FA: BD */ nes_instruction_boundary(0xA2FA, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2FD:;
    /* $A2FD: 85 */ nes_instruction_boundary(0xA2FD, 3); nes_write(0x01, g_cpu.A);
label_A2FF:;
    /* $A2FF: E6 */ nes_instruction_boundary(0xA2FF, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A301:;
    /* $A301: BD */ nes_instruction_boundary(0xA301, 4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A304:;
    /* $A304: 85 */ nes_instruction_boundary(0xA304, 3); nes_write(0x02, g_cpu.A);
label_A306:;
    /* $A306: BD */ nes_instruction_boundary(0xA306, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A309:;
    /* $A309: 85 */ nes_instruction_boundary(0xA309, 3); nes_write(0x03, g_cpu.A);
label_A30B:;
    /* $A30B: E6 */ nes_instruction_boundary(0xA30B, 5); { uint16_t a=0x03; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30D:;
    /* $A30D: AD */ nes_instruction_boundary(0xA30D, 4); g_cpu.A = nes_read(0x079E); FLAG_NZ(g_cpu.A);
label_A310:;
    /* $A310: 85 */ nes_instruction_boundary(0xA310, 3); nes_write(0x04, g_cpu.A);
label_A312:;
    /* $A312: AD */ nes_instruction_boundary(0xA312, 4); g_cpu.A = nes_read(0x079F); FLAG_NZ(g_cpu.A);
label_A315:;
    /* $A315: 85 */ nes_instruction_boundary(0xA315, 3); nes_write(0x05, g_cpu.A);
label_A317:;
    /* $A317: E6 */ nes_instruction_boundary(0xA317, 5); { uint16_t a=0x05; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A319:;
    /* $A319: AD */ nes_instruction_boundary(0xA319, 4); g_cpu.A = nes_read(0x07A1); FLAG_NZ(g_cpu.A);
label_A31C:;
    /* $A31C: 85 */ nes_instruction_boundary(0xA31C, 3); nes_write(0x06, g_cpu.A);
label_A31E:;
    /* $A31E: AD */ nes_instruction_boundary(0xA31E, 4); g_cpu.A = nes_read(0x07A2); FLAG_NZ(g_cpu.A);
label_A321:;
    /* $A321: 85 */ nes_instruction_boundary(0xA321, 3); nes_write(0x07, g_cpu.A);
label_A323:;
    /* $A323: E6 */ nes_instruction_boundary(0xA323, 5); { uint16_t a=0x07; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A325:;
    /* $A325: 20 */ nes_instruction_boundary(0xA325, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0327); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E012(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA325, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A328:;
    /* $A328: 18 */ nes_instruction_boundary(0xA328, 2); g_cpu.C = 0;
label_A329:;
    /* $A329: 69 */ nes_instruction_boundary(0xA329, 2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A32B:;
    /* $A32B: 29 */ nes_instruction_boundary(0xA32B, 2); g_cpu.A &= 0xE0; FLAG_NZ(g_cpu.A);
label_A32D:;
    /* $A32D: A6 */ nes_instruction_boundary(0xA32D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A32F:;
    /* $A32F: 9D */ nes_instruction_boundary(0xA32F, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A332:;
    /* $A332: A9 */ nes_instruction_boundary(0xA332, 2); g_cpu.A = 0xC4; FLAG_NZ(g_cpu.A);
label_A334:;
    /* $A334: A2 */ nes_instruction_boundary(0xA334, 2); g_cpu.X = 0xA3; FLAG_NZ(g_cpu.X);
label_A336:;
    /* $A336: 20 */ nes_instruction_boundary(0xA336, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0338); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x886F, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA336, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A339:;
    /* $A339: A6 */ nes_instruction_boundary(0xA339, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A33B:;
    /* $A33B: BD */ nes_instruction_boundary(0xA33B, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A33E:;
    /* $A33E: 38 */ nes_instruction_boundary(0xA33E, 2); g_cpu.C = 1;
label_A33F:;
    /* $A33F: ED */ nes_instruction_boundary(0xA33F, 4); { uint8_t m=nes_read(0x079E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A342:;
    /* $A342: 85 */ nes_instruction_boundary(0xA342, 3); nes_write(0x00, g_cpu.A);
label_A344:;
    /* $A344: BD */ nes_instruction_boundary(0xA344, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A347:;
    /* $A347: ED */ nes_instruction_boundary(0xA347, 4); { uint8_t m=nes_read(0x079F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A34A:;
    /* $A34A: 85 */ nes_instruction_boundary(0xA34A, 3); nes_write(0x01, g_cpu.A);
label_A34C:;
    /* $A34C: 10 */ nes_instruction_boundary(0xA34C, 2); if (!g_cpu.N) goto label_A35E;
label_A34E:;
    /* $A34E: 49 */ nes_instruction_boundary(0xA34E, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A350:;
    /* $A350: 85 */ nes_instruction_boundary(0xA350, 3); nes_write(0x01, g_cpu.A);
label_A352:;
    /* $A352: A5 */ nes_instruction_boundary(0xA352, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A354:;
    /* $A354: 49 */ nes_instruction_boundary(0xA354, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A356:;
    /* $A356: 85 */ nes_instruction_boundary(0xA356, 3); nes_write(0x00, g_cpu.A);
label_A358:;
    /* $A358: E6 */ nes_instruction_boundary(0xA358, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A35A:;
    /* $A35A: D0 */ nes_instruction_boundary(0xA35A, 2); if (!g_cpu.Z) goto label_A35E;
label_A35C:;
    /* $A35C: E6 */ nes_instruction_boundary(0xA35C, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A35E:;
    /* $A35E: BD */ nes_instruction_boundary(0xA35E, 4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A361:;
    /* $A361: 38 */ nes_instruction_boundary(0xA361, 2); g_cpu.C = 1;
label_A362:;
    /* $A362: ED */ nes_instruction_boundary(0xA362, 4); { uint8_t m=nes_read(0x07A1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A365:;
    /* $A365: 85 */ nes_instruction_boundary(0xA365, 3); nes_write(0x02, g_cpu.A);
label_A367:;
    /* $A367: BD */ nes_instruction_boundary(0xA367, 4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: ED */ nes_instruction_boundary(0xA36A, 4); { uint8_t m=nes_read(0x07A2); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A36D:;
    /* $A36D: 85 */ nes_instruction_boundary(0xA36D, 3); nes_write(0x03, g_cpu.A);
label_A36F:;
    /* $A36F: 10 */ nes_instruction_boundary(0xA36F, 2); if (!g_cpu.N) goto label_A381;
label_A371:;
    /* $A371: 49 */ nes_instruction_boundary(0xA371, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A373:;
    /* $A373: 85 */ nes_instruction_boundary(0xA373, 3); nes_write(0x03, g_cpu.A);
label_A375:;
    /* $A375: A5 */ nes_instruction_boundary(0xA375, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A377:;
    /* $A377: 49 */ nes_instruction_boundary(0xA377, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A379:;
    /* $A379: 85 */ nes_instruction_boundary(0xA379, 3); nes_write(0x02, g_cpu.A);
label_A37B:;
    /* $A37B: E6 */ nes_instruction_boundary(0xA37B, 5); { uint16_t a=0x02; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A37D:;
    /* $A37D: D0 */ nes_instruction_boundary(0xA37D, 2); if (!g_cpu.Z) goto label_A381;
label_A37F:;
    /* $A37F: E6 */ nes_instruction_boundary(0xA37F, 5); { uint16_t a=0x03; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A381:;
    /* $A381: A5 */ nes_instruction_boundary(0xA381, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A383:;
    /* $A383: 05 */ nes_instruction_boundary(0xA383, 3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A385:;
    /* $A385: D0 */ nes_instruction_boundary(0xA385, 2); if (!g_cpu.Z) goto label_A3C3;
label_A387:;
    /* $A387: A5 */ nes_instruction_boundary(0xA387, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A389:;
    /* $A389: C9 */ nes_instruction_boundary(0xA389, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A38B:;
    /* $A38B: B0 */ nes_instruction_boundary(0xA38B, 2); if (g_cpu.C) goto label_A3C3;
label_A38D:;
    /* $A38D: A5 */ nes_instruction_boundary(0xA38D, 3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A38F:;
    /* $A38F: C9 */ nes_instruction_boundary(0xA38F, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A391:;
    /* $A391: B0 */ nes_instruction_boundary(0xA391, 2); if (g_cpu.C) goto label_A3C3;
label_A393:;
    /* $A393: AD */ nes_instruction_boundary(0xA393, 4); g_cpu.A = nes_read(0x079E); FLAG_NZ(g_cpu.A);
label_A396:;
    /* $A396: 9D */ nes_instruction_boundary(0xA396, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A399:;
    /* $A399: AD */ nes_instruction_boundary(0xA399, 4); g_cpu.A = nes_read(0x079F); FLAG_NZ(g_cpu.A);
label_A39C:;
    /* $A39C: 9D */ nes_instruction_boundary(0xA39C, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A39F:;
    /* $A39F: AD */ nes_instruction_boundary(0xA39F, 4); g_cpu.A = nes_read(0x07A1); FLAG_NZ(g_cpu.A);
label_A3A2:;
    /* $A3A2: 9D */ nes_instruction_boundary(0xA3A2, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3A5:;
    /* $A3A5: AD */ nes_instruction_boundary(0xA3A5, 4); g_cpu.A = nes_read(0x07A2); FLAG_NZ(g_cpu.A);
label_A3A8:;
    /* $A3A8: 9D */ nes_instruction_boundary(0xA3A8, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3AB:;
    /* $A3AB: 20 */ nes_instruction_boundary(0xA3AB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03AD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3AB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3AE:;
    /* $A3AE: A6 */ nes_instruction_boundary(0xA3AE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3B0:;
    /* $A3B0: A9 */ nes_instruction_boundary(0xA3B0, 2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 9D */ nes_instruction_boundary(0xA3B2, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B5:;
    /* $A3B5: A9 */ nes_instruction_boundary(0xA3B5, 2); g_cpu.A = 0x2F; FLAG_NZ(g_cpu.A);
label_A3B7:;
    /* $A3B7: 8D */ nes_instruction_boundary(0xA3B7, 4); nes_write(0x6031, g_cpu.A);
label_A3BA:;
    /* $A3BA: A9 */ nes_instruction_boundary(0xA3BA, 2); g_cpu.A = 0x5E; FLAG_NZ(g_cpu.A);
label_A3BC:;
    /* $A3BC: A0 */ nes_instruction_boundary(0xA3BC, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A3BE:;
    /* $A3BE: A6 */ nes_instruction_boundary(0xA3BE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3C0:;
    /* $A3C0: 4C */ nes_instruction_boundary(0xA3C0, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_A3C3:;
    /* $A3C3: 60 */ nes_instruction_boundary(0xA3C3, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A3FC_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3FC_b23");
#endif
label_A3FC:;
    /* $A3FC: AD */ nes_instruction_boundary(0xA3FC, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A3FF:;
    /* $A3FF: 10 */ nes_instruction_boundary(0xA3FF, 2); if (!g_cpu.N) goto label_A43E;
label_A401:;
    /* $A401: C9 */ nes_instruction_boundary(0xA401, 2); { int r=g_cpu.A-0xE7; g_cpu.C=(g_cpu.A>=0xE7)?1:0; FLAG_NZ(r&0xFF); }
label_A403:;
    /* $A403: D0 */ nes_instruction_boundary(0xA403, 2); if (!g_cpu.Z) goto label_A40C;
label_A405:;
    /* $A405: A9 */ nes_instruction_boundary(0xA405, 2); g_cpu.A = 0x81; FLAG_NZ(g_cpu.A);
label_A407:;
    /* $A407: 9D */ nes_instruction_boundary(0xA407, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A40A:;
    /* $A40A: 30 */ nes_instruction_boundary(0xA40A, 2); if (g_cpu.N) goto label_A415;
label_A40C:;
    /* $A40C: C9 */ nes_instruction_boundary(0xA40C, 2); { int r=g_cpu.A-0xEF; g_cpu.C=(g_cpu.A>=0xEF)?1:0; FLAG_NZ(r&0xFF); }
label_A40E:;
    /* $A40E: D0 */ nes_instruction_boundary(0xA40E, 2); if (!g_cpu.Z) goto label_A415;
label_A410:;
    /* $A410: A9 */ nes_instruction_boundary(0xA410, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A412:;
    /* $A412: 9D */ nes_instruction_boundary(0xA412, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A415:;
    /* $A415: EE */ nes_instruction_boundary(0xA415, 6); { uint16_t a=0x0789; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A418:;
    /* $A418: 30 */ nes_instruction_boundary(0xA418, 2); if (g_cpu.N) goto label_A470;
label_A41A:;
    /* $A41A: 20 */ nes_instruction_boundary(0xA41A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x041C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA527, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA41A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A41D:;
    /* $A41D: BD */ nes_instruction_boundary(0xA41D, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A420:;
    /* $A420: 30 */ nes_instruction_boundary(0xA420, 2); if (g_cpu.N) goto label_A470;
label_A422:;
    /* $A422: A9 */ nes_instruction_boundary(0xA422, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A424:;
    /* $A424: 20 */ nes_instruction_boundary(0xA424, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0426); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA424, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A427:;
    /* $A427: C9 */ nes_instruction_boundary(0xA427, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A429:;
    /* $A429: 90 */ nes_instruction_boundary(0xA429, 2); if (!g_cpu.C) goto label_A42E;
label_A42B:;
    /* $A42B: 4C */ nes_instruction_boundary(0xA42B, 3); nes_cpu_instruction_boundary(0xA201, 2); call_by_address_tail(0xA201, 23); return;
label_A42E:;
    /* $A42E: A9 */ nes_instruction_boundary(0xA42E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A430:;
    /* $A430: A6 */ nes_instruction_boundary(0xA430, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A432:;
    /* $A432: 9D */ nes_instruction_boundary(0xA432, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A435:;
    /* $A435: 9D */ nes_instruction_boundary(0xA435, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A438:;
    /* $A438: A9 */ nes_instruction_boundary(0xA438, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A43A:;
    /* $A43A: 9D */ nes_instruction_boundary(0xA43A, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A43D:;
    /* $A43D: 60 */ nes_instruction_boundary(0xA43D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A43E:;
    /* $A43E: AD */ nes_instruction_boundary(0xA43E, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A441:;
    /* $A441: 38 */ nes_instruction_boundary(0xA441, 2); g_cpu.C = 1;
label_A442:;
    /* $A442: E9 */ nes_instruction_boundary(0xA442, 2); { uint8_t m=0x28; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A444:;
    /* $A444: 8D */ nes_instruction_boundary(0xA444, 4); nes_write(0x0788, g_cpu.A);
label_A447:;
    /* $A447: AD */ nes_instruction_boundary(0xA447, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A44A:;
    /* $A44A: E9 */ nes_instruction_boundary(0xA44A, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A44C:;
    /* $A44C: 8D */ nes_instruction_boundary(0xA44C, 4); nes_write(0x0789, g_cpu.A);
label_A44F:;
    /* $A44F: 10 */ nes_instruction_boundary(0xA44F, 2); if (!g_cpu.N) goto label_A45A;
label_A451:;
    /* $A451: A9 */ nes_instruction_boundary(0xA451, 2); g_cpu.A = 0xDF; FLAG_NZ(g_cpu.A);
label_A453:;
    /* $A453: 8D */ nes_instruction_boundary(0xA453, 4); nes_write(0x0789, g_cpu.A);
label_A456:;
    /* $A456: 20 */ nes_instruction_boundary(0xA456, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0458); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA456, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A459:;
    /* $A459: 60 */ nes_instruction_boundary(0xA459, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A45A:;
    /* $A45A: CE */ nes_instruction_boundary(0xA45A, 6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A45D:;
    /* $A45D: D0 */ nes_instruction_boundary(0xA45D, 2); if (!g_cpu.Z) goto label_A470;
label_A45F:;
    /* $A45F: A9 */ nes_instruction_boundary(0xA45F, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A461:;
    /* $A461: 8D */ nes_instruction_boundary(0xA461, 4); nes_write(0x0785, g_cpu.A);
label_A464:;
    /* $A464: 20 */ nes_instruction_boundary(0xA464, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0466); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA464, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A467:;
    /* $A467: AD */ nes_instruction_boundary(0xA467, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A46A:;
    /* $A46A: AC */ nes_instruction_boundary(0xA46A, 4); g_cpu.Y = nes_read(0x0789); FLAG_NZ(g_cpu.Y);
label_A46D:;
    /* $A46D: 20 */ nes_instruction_boundary(0xA46D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x046F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA46D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A470:;
    /* $A470: 60 */ nes_instruction_boundary(0xA470, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A3E4_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3E4_b23");
#endif
label_A3E4:;
    /* $A3E4: 20 */ nes_instruction_boundary(0xA3E4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA527, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3E7:;
    /* $A3E7: BD */ nes_instruction_boundary(0xA3E7, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3EA:;
    /* $A3EA: 30 */ nes_instruction_boundary(0xA3EA, 2); if (g_cpu.N) goto label_A3FB;
label_A3EC:;
    /* $A3EC: A9 */ nes_instruction_boundary(0xA3EC, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3EE:;
    /* $A3EE: A6 */ nes_instruction_boundary(0xA3EE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3F0:;
    /* $A3F0: 9D */ nes_instruction_boundary(0xA3F0, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F3:;
    /* $A3F3: 9D */ nes_instruction_boundary(0xA3F3, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F6:;
    /* $A3F6: A9 */ nes_instruction_boundary(0xA3F6, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3F8:;
    /* $A3F8: 9D */ nes_instruction_boundary(0xA3F8, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3FB:;
    /* $A3FB: 60 */ nes_instruction_boundary(0xA3FB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A234_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A234_b23");
#endif
label_A234:;
    /* $A234: 60 */ nes_instruction_boundary(0xA234, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A907_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A907_b23");
#endif
label_A907:;
    /* $A907: C5 */ nes_instruction_boundary(0xA907, 3); { uint8_t m=nes_read(0x05); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A909:;
    /* $A909: FE */ nes_instruction_boundary(0xA909, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A90C:;
    /* $A90C: AD */ nes_instruction_boundary(0xA90C, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A90F:;
    /* $A90F: 29 */ nes_instruction_boundary(0xA90F, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_A911:;
    /* $A911: A2 */ nes_instruction_boundary(0xA911, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A913:;
    /* $A913: BC */ nes_instruction_boundary(0xA913, 4); g_cpu.Y = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A916:;
    /* $A916: C0 */ nes_instruction_boundary(0xA916, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ nes_instruction_boundary(0xA918, 2); if (g_cpu.Z) goto label_A922;
label_A91A:;
    /* $A91A: 90 */ nes_instruction_boundary(0xA91A, 2); if (!g_cpu.C) goto label_A920;
label_A91C:;
    /* $A91C: A9 */ nes_instruction_boundary(0xA91C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: F0 */ nes_instruction_boundary(0xA91E, 2); if (g_cpu.Z) goto label_A922;
label_A920:;
    /* $A920: A9 */ nes_instruction_boundary(0xA920, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A922:;
    /* $A922: 8D */ nes_instruction_boundary(0xA922, 4); nes_write(0x0786, g_cpu.A);
label_A925:;
    /* $A925: A8 */ nes_instruction_boundary(0xA925, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A926:;
    /* $A926: B9 */ nes_instruction_boundary(0xA926, 4); g_cpu.A = nes_read((0xA939 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A929:;
    /* $A929: A6 */ nes_instruction_boundary(0xA929, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A92B:;
    /* $A92B: 9D */ nes_instruction_boundary(0xA92B, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A92E:;
    /* $A92E: A9 */ nes_instruction_boundary(0xA92E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 9D */ nes_instruction_boundary(0xA930, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A933:;
    /* $A933: A9 */ nes_instruction_boundary(0xA933, 2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_A935:;
    /* $A935: 9D */ nes_instruction_boundary(0xA935, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A938:;
    /* $A938: 60 */ nes_instruction_boundary(0xA938, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A020_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A020_b23");
#endif
label_A020:;
    /* $A020: 09 */ nes_instruction_boundary(0xA020, 2); g_cpu.A |= 0x33; FLAG_NZ(g_cpu.A);
label_A022:;
    /* $A022: A0 */ nes_instruction_boundary(0xA022, 2); g_cpu.Y = 0x8B; FLAG_NZ(g_cpu.Y);
label_A024:;
    /* $A024: A6 */ nes_instruction_boundary(0xA024, 3); g_cpu.X = nes_read(0xB4); FLAG_NZ(g_cpu.X);
label_A026:;
    /* $A026: A7 */ nes_instruction_boundary(0xA026, 3); g_cpu.A = g_cpu.X = nes_read(0x50); FLAG_NZ(g_cpu.A);
label_A028:;
    /* $A028: A7 */ nes_instruction_boundary(0xA028, 3); g_cpu.A = g_cpu.X = nes_read(0x82); FLAG_NZ(g_cpu.A);
label_A02A:;
    /* $A02A: A7 */ nes_instruction_boundary(0xA02A, 3); g_cpu.A = g_cpu.X = nes_read(0x43); FLAG_NZ(g_cpu.A);
label_A02C:;
    /* $A02C: B1 */ nes_instruction_boundary(0xA02C, 5); g_cpu.A = nes_read((nes_read16zp(0x95) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A02E:;
    /* $A02E: B1 */ nes_instruction_boundary(0xA02E, 5); g_cpu.A = nes_read((nes_read16zp(0xC5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A030:;
    /* $A030: B1 */ nes_instruction_boundary(0xA030, 5); g_cpu.A = nes_read((nes_read16zp(0x1F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A032:;
    /* $A032: B2 */ nes_instruction_boundary(0xA032, 2); /* ILLEGAL $B2 — skip 1 */
label_A033:;
    /* $A033: D0 */ nes_instruction_boundary(0xA033, 2); if (!g_cpu.Z) goto label_A035;
label_A035:;
    /* $A035: A0 */ nes_instruction_boundary(0xA035, 2); g_cpu.Y = 0x0D; FLAG_NZ(g_cpu.Y);
label_A037:;
    /* $A037: 03 */ nes_instruction_boundary(0xA037, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A039:;
    /* $A039: 0D */ nes_instruction_boundary(0xA039, 4); g_cpu.A |= nes_read(0x0004); FLAG_NZ(g_cpu.A);
label_A03C:;
    /* $A03C: 0D */ nes_instruction_boundary(0xA03C, 4); g_cpu.A |= nes_read(0x0005); FLAG_NZ(g_cpu.A);
label_A03F:;
    /* $A03F: 0D */ nes_instruction_boundary(0xA03F, 4); g_cpu.A |= nes_read(0x0006); FLAG_NZ(g_cpu.A);
label_A042:;
    /* $A042: 0D */ nes_instruction_boundary(0xA042, 4); g_cpu.A |= nes_read(0x0007); FLAG_NZ(g_cpu.A);
label_A045:;
    /* $A045: D0 */ nes_instruction_boundary(0xA045, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0017), 23); return; }
label_A047:;
    /* $A047: DE */ nes_instruction_boundary(0xA047, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A04A:;
    /* $A04A: 3D */ nes_instruction_boundary(0xA04A, 4); g_cpu.A &= nes_read((0x0000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A04D:;
    /* $A04D: 00 */ nes_instruction_boundary(0xA04D, 7); nes_brk_executed(0xA04D); return;
}

void func_B907_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B907_b23");
#endif
label_B907:;
    /* $B907: 04 */ nes_instruction_boundary(0xB907, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B909:;
    /* $B909: 82 */ nes_instruction_boundary(0xB909, 2); /* NOP */
label_B90B:;
    /* $B90B: 89 */ nes_instruction_boundary(0xB90B, 2); /* NOP */
label_B90D:;
    /* $B90D: 01 */ nes_instruction_boundary(0xB90D, 6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B90F:;
    /* $B90F: 04 */ nes_instruction_boundary(0xB90F, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B911:;
    /* $B911: 05 */ nes_instruction_boundary(0xB911, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B913:;
    /* $B913: 04 */ nes_instruction_boundary(0xB913, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B915:;
    /* $B915: 82 */ nes_instruction_boundary(0xB915, 2); /* NOP */
label_B917:;
    /* $B917: 89 */ nes_instruction_boundary(0xB917, 2); /* NOP */
label_B919:;
    /* $B919: 02 */ nes_instruction_boundary(0xB919, 2); /* ILLEGAL $02 — skip 1 */
label_B91A:;
    /* $B91A: 02 */ nes_instruction_boundary(0xB91A, 2); /* ILLEGAL $02 — skip 1 */
label_B91B:;
    /* $B91B: 04 */ nes_instruction_boundary(0xB91B, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B91D:;
    /* $B91D: 05 */ nes_instruction_boundary(0xB91D, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B91F:;
    /* $B91F: 04 */ nes_instruction_boundary(0xB91F, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B921:;
    /* $B921: 82 */ nes_instruction_boundary(0xB921, 2); /* NOP */
label_B923:;
    /* $B923: 89 */ nes_instruction_boundary(0xB923, 2); /* NOP */
label_B925:;
    /* $B925: 03 */ nes_instruction_boundary(0xB925, 8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B927:;
    /* $B927: 04 */ nes_instruction_boundary(0xB927, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B929:;
    /* $B929: 05 */ nes_instruction_boundary(0xB929, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_B92B:;
    /* $B92B: 04 */ nes_instruction_boundary(0xB92B, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B92D:;
    /* $B92D: 82 */ nes_instruction_boundary(0xB92D, 2); /* NOP */
label_B92F:;
    /* $B92F: 89 */ nes_instruction_boundary(0xB92F, 2); /* NOP */
label_B931:;
    /* $B931: 81 */ nes_instruction_boundary(0xB931, 6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A);
label_B933:;
    /* $B933: 00 */ nes_instruction_boundary(0xB933, 7); nes_brk_executed(0xB933); return;
}

void func_A2B9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2B9_b23");
#endif
label_A2B9:;
    /* $A2B9: 20 */ nes_instruction_boundary(0xA2B9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02BB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2824, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2B9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2BC:;
    /* $A2BC: CE */ nes_instruction_boundary(0xA2BC, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2BF:;
    /* $A2BF: D0 */ nes_instruction_boundary(0xA2BF, 2); if (!g_cpu.Z) goto label_A2D3;
label_A2C1:;
    /* $A2C1: A9 */ nes_instruction_boundary(0xA2C1, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A2C3:;
    /* $A2C3: 8D */ nes_instruction_boundary(0xA2C3, 4); nes_write(0x0785, g_cpu.A);
label_A2C6:;
    /* $A2C6: A9 */ nes_instruction_boundary(0xA2C6, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A2C8:;
    /* $A2C8: BC */ nes_instruction_boundary(0xA2C8, 4); g_cpu.Y = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A2CB:;
    /* $A2CB: D0 */ nes_instruction_boundary(0xA2CB, 2); if (!g_cpu.Z) goto label_A2CF;
label_A2CD:;
    /* $A2CD: A9 */ nes_instruction_boundary(0xA2CD, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A2CF:;
    /* $A2CF: 9D */ nes_instruction_boundary(0xA2CF, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2D2:;
    /* $A2D2: 60 */ nes_instruction_boundary(0xA2D2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2D3:;
    /* $A2D3: AD */ nes_instruction_boundary(0xA2D3, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2D6:;
    /* $A2D6: 18 */ nes_instruction_boundary(0xA2D6, 2); g_cpu.C = 0;
label_A2D7:;
    /* $A2D7: 69 */ nes_instruction_boundary(0xA2D7, 2); { uint16_t r = g_cpu.A + 0x20 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x20); g_cpu.A=r&0xFF; }
label_A2D9:;
    /* $A2D9: 8D */ nes_instruction_boundary(0xA2D9, 4); nes_write(0x0788, g_cpu.A);
label_A2DC:;
    /* $A2DC: AD */ nes_instruction_boundary(0xA2DC, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2DF:;
    /* $A2DF: 69 */ nes_instruction_boundary(0xA2DF, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A2E1:;
    /* $A2E1: 8D */ nes_instruction_boundary(0xA2E1, 4); nes_write(0x0789, g_cpu.A);
label_A2E4:;
    /* $A2E4: A8 */ nes_instruction_boundary(0xA2E4, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A2E5:;
    /* $A2E5: C9 */ nes_instruction_boundary(0xA2E5, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A2E7:;
    /* $A2E7: 90 */ nes_instruction_boundary(0xA2E7, 2); if (!g_cpu.C) goto label_A2EE;
label_A2E9:;
    /* $A2E9: A9 */ nes_instruction_boundary(0xA2E9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A2EB:;
    /* $A2EB: 8D */ nes_instruction_boundary(0xA2EB, 4); nes_write(0x0788, g_cpu.A);
label_A2EE:;
    /* $A2EE: AD */ nes_instruction_boundary(0xA2EE, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2F1:;
    /* $A2F1: 20 */ nes_instruction_boundary(0xA2F1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02F3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2F1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2F4:;
    /* $A2F4: 60 */ nes_instruction_boundary(0xA2F4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A816_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A816_b23");
#endif
label_A816:;
    /* $A816: 06 */ nes_instruction_boundary(0xA816, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A818:;
    /* $A818: 1E */ nes_instruction_boundary(0xA818, 7); { uint16_t a=(0x0F03 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A81B:;
    /* $A81B: 04 */ nes_instruction_boundary(0xA81B, 3); (void)nes_read(0x16); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A81D:;
    /* $A81D: A8 */ nes_instruction_boundary(0xA81D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A81E:;
    /* $A81E: 16 */ nes_instruction_boundary(0xA81E, 6); { uint16_t a=(0xA8 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A820:;
    /* $A820: 16 */ nes_instruction_boundary(0xA820, 6); { uint16_t a=(0xA8 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A822:;
    /* $A822: 24 */ nes_instruction_boundary(0xA822, 3); { uint8_t m=nes_read(0xA8); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A824:;
    /* $A824: C0 */ nes_instruction_boundary(0xA824, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A826:;
    /* $A826: 01 */ nes_instruction_boundary(0xA826, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A828:;
    /* $A828: 06 */ nes_instruction_boundary(0xA828, 5); { uint16_t a=0xD0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A82A:;
    /* $A82A: 3C */ nes_instruction_boundary(0xA82A, 4); (void)nes_read((0x07A9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A82D:;
    /* $A82D: 6C */ nes_instruction_boundary(0xA82D, 5); { uint16_t _jt = nes_read16_jmpbug(0xC084); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A824_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A824_b23");
#endif
label_A824:;
    /* $A824: C0 */ nes_instruction_boundary(0xA824, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A826:;
    /* $A826: 01 */ nes_instruction_boundary(0xA826, 6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A828:;
    /* $A828: 06 */ nes_instruction_boundary(0xA828, 5); { uint16_t a=0xD0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A82A:;
    /* $A82A: 3C */ nes_instruction_boundary(0xA82A, 4); (void)nes_read((0x07A9 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A82D:;
    /* $A82D: 6C */ nes_instruction_boundary(0xA82D, 5); { uint16_t _jt = nes_read16_jmpbug(0xC084); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A89C_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A89C_b23");
#endif
label_A89C:;
    /* $A89C: 20 */ nes_instruction_boundary(0xA89C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x089E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA957, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA89C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A89F:;
    /* $A89F: A6 */ nes_instruction_boundary(0xA89F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A8A1:;
    /* $A8A1: BD */ nes_instruction_boundary(0xA8A1, 4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8A4:;
    /* $A8A4: 38 */ nes_instruction_boundary(0xA8A4, 2); g_cpu.C = 1;
label_A8A5:;
    /* $A8A5: E9 */ nes_instruction_boundary(0xA8A5, 2); { uint8_t m=0x20; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A8A7:;
    /* $A8A7: 9D */ nes_instruction_boundary(0xA8A7, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A8AA:;
    /* $A8AA: BD */ nes_instruction_boundary(0xA8AA, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8AD:;
    /* $A8AD: E9 */ nes_instruction_boundary(0xA8AD, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A8AF:;
    /* $A8AF: 9D */ nes_instruction_boundary(0xA8AF, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A8B2:;
    /* $A8B2: BD */ nes_instruction_boundary(0xA8B2, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8B5:;
    /* $A8B5: 10 */ nes_instruction_boundary(0xA8B5, 2); if (!g_cpu.N) goto label_A8C4;
label_A8B7:;
    /* $A8B7: BD */ nes_instruction_boundary(0xA8B7, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8BA:;
    /* $A8BA: C9 */ nes_instruction_boundary(0xA8BA, 2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_A8BC:;
    /* $A8BC: B0 */ nes_instruction_boundary(0xA8BC, 2); if (g_cpu.C) goto label_A8C4;
label_A8BE:;
    /* $A8BE: FE */ nes_instruction_boundary(0xA8BE, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8C1:;
    /* $A8C1: 20 */ nes_instruction_boundary(0xA8C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8C4:;
    /* $A8C4: 60 */ nes_instruction_boundary(0xA8C4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8C5_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8C5_b23");
#endif
label_A8C5:;
    /* $A8C5: 20 */ nes_instruction_boundary(0xA8C5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA957, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA8C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A8C8:;
    /* $A8C8: A0 */ nes_instruction_boundary(0xA8C8, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A8CA:;
    /* $A8CA: B9 */ nes_instruction_boundary(0xA8CA, 4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8CD:;
    /* $A8CD: D0 */ nes_instruction_boundary(0xA8CD, 2); if (!g_cpu.Z) goto label_A8E8;
label_A8CF:;
    /* $A8CF: B9 */ nes_instruction_boundary(0xA8CF, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8D2:;
    /* $A8D2: C9 */ nes_instruction_boundary(0xA8D2, 2); { int r=g_cpu.A-0x9C; g_cpu.C=(g_cpu.A>=0x9C)?1:0; FLAG_NZ(r&0xFF); }
label_A8D4:;
    /* $A8D4: B0 */ nes_instruction_boundary(0xA8D4, 2); if (g_cpu.C) goto label_A8E8;
label_A8D6:;
    /* $A8D6: FE */ nes_instruction_boundary(0xA8D6, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8D9:;
    /* $A8D9: AD */ nes_instruction_boundary(0xA8D9, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_A8DC:;
    /* $A8DC: 8D */ nes_instruction_boundary(0xA8DC, 4); nes_write(0x05C6, g_cpu.A);
label_A8DF:;
    /* $A8DF: AD */ nes_instruction_boundary(0xA8DF, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A8E2:;
    /* $A8E2: 8D */ nes_instruction_boundary(0xA8E2, 4); nes_write(0x05C7, g_cpu.A);
label_A8E5:;
    /* $A8E5: EE */ nes_instruction_boundary(0xA8E5, 6); { uint16_t a=0x05C7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8E8:;
    /* $A8E8: 60 */ nes_instruction_boundary(0xA8E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8E9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8E9_b23");
#endif
label_A8E9:;
    /* $A8E9: CE */ nes_instruction_boundary(0xA8E9, 6); { uint16_t a=0x05C6; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8EC:;
    /* $A8EC: AD */ nes_instruction_boundary(0xA8EC, 4); g_cpu.A = nes_read(0x05C6); FLAG_NZ(g_cpu.A);
label_A8EF:;
    /* $A8EF: C9 */ nes_instruction_boundary(0xA8EF, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A8F1:;
    /* $A8F1: B0 */ nes_instruction_boundary(0xA8F1, 2); if (g_cpu.C) goto label_A8F6;
label_A8F3:;
    /* $A8F3: 8D */ nes_instruction_boundary(0xA8F3, 4); nes_write(0x05C4, g_cpu.A);
label_A8F6:;
    /* $A8F6: CE */ nes_instruction_boundary(0xA8F6, 6); { uint16_t a=0x00E0; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8F9:;
    /* $A8F9: 10 */ nes_instruction_boundary(0xA8F9, 2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x08E8), 23); return; }
label_A8FB:;
    /* $A8FB: A9 */ nes_instruction_boundary(0xA8FB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A8FD:;
    /* $A8FD: 8D */ nes_instruction_boundary(0xA8FD, 4); nes_write(0x00E0, g_cpu.A);
label_A900:;
    /* $A900: 8D */ nes_instruction_boundary(0xA900, 4); nes_write(0x05C6, g_cpu.A);
label_A903:;
    /* $A903: 8D */ nes_instruction_boundary(0xA903, 4); nes_write(0x05C4, g_cpu.A);
label_A906:;
    /* $A906: 8D */ nes_instruction_boundary(0xA906, 4); nes_write(0x05C5, g_cpu.A);
label_A909:;
    /* $A909: FE */ nes_instruction_boundary(0xA909, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A90C:;
    /* $A90C: AD */ nes_instruction_boundary(0xA90C, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A90F:;
    /* $A90F: 29 */ nes_instruction_boundary(0xA90F, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_A911:;
    /* $A911: A2 */ nes_instruction_boundary(0xA911, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A913:;
    /* $A913: BC */ nes_instruction_boundary(0xA913, 4); g_cpu.Y = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A916:;
    /* $A916: C0 */ nes_instruction_boundary(0xA916, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_A918:;
    /* $A918: F0 */ nes_instruction_boundary(0xA918, 2); if (g_cpu.Z) goto label_A922;
label_A91A:;
    /* $A91A: 90 */ nes_instruction_boundary(0xA91A, 2); if (!g_cpu.C) goto label_A920;
label_A91C:;
    /* $A91C: A9 */ nes_instruction_boundary(0xA91C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: F0 */ nes_instruction_boundary(0xA91E, 2); if (g_cpu.Z) goto label_A922;
label_A920:;
    /* $A920: A9 */ nes_instruction_boundary(0xA920, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A922:;
    /* $A922: 8D */ nes_instruction_boundary(0xA922, 4); nes_write(0x0786, g_cpu.A);
label_A925:;
    /* $A925: A8 */ nes_instruction_boundary(0xA925, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A926:;
    /* $A926: B9 */ nes_instruction_boundary(0xA926, 4); g_cpu.A = nes_read((0xA939 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A929:;
    /* $A929: A6 */ nes_instruction_boundary(0xA929, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A92B:;
    /* $A92B: 9D */ nes_instruction_boundary(0xA92B, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A92E:;
    /* $A92E: A9 */ nes_instruction_boundary(0xA92E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 9D */ nes_instruction_boundary(0xA930, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A933:;
    /* $A933: A9 */ nes_instruction_boundary(0xA933, 2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_A935:;
    /* $A935: 9D */ nes_instruction_boundary(0xA935, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A938:;
    /* $A938: 60 */ nes_instruction_boundary(0xA938, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A93B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A93B_b23");
#endif
label_A93B:;
    /* $A93B: 60 */ nes_instruction_boundary(0xA93B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AEF3_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AEF3_b23");
#endif
label_AEF3:;
    /* $AEF3: A9 */ nes_instruction_boundary(0xAEF3, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AEF5:;
    /* $AEF5: 8D */ nes_instruction_boundary(0xAEF5, 4); nes_write(0x0788, g_cpu.A);
label_AEF8:;
    /* $AEF8: A9 */ nes_instruction_boundary(0xAEF8, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_AEFA:;
    /* $AEFA: 9D */ nes_instruction_boundary(0xAEFA, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEFD:;
    /* $AEFD: AD */ nes_instruction_boundary(0xAEFD, 4); g_cpu.A = nes_read(0x0785); FLAG_NZ(g_cpu.A);
label_AF00:;
    /* $AF00: F0 */ nes_instruction_boundary(0xAF00, 2); if (g_cpu.Z) goto label_AF07;
label_AF02:;
    /* $AF02: A9 */ nes_instruction_boundary(0xAF02, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AF04:;
    /* $AF04: 8D */ nes_instruction_boundary(0xAF04, 4); nes_write(0x0785, g_cpu.A);
label_AF07:;
    /* $AF07: 60 */ nes_instruction_boundary(0xAF07, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF08_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF08_b23");
#endif
label_AF08:;
    /* $AF08: AD */ nes_instruction_boundary(0xAF08, 4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_AF0B:;
    /* $AF0B: F0 */ nes_instruction_boundary(0xAF0B, 2); if (g_cpu.Z) goto label_AF12;
label_AF0D:;
    /* $AF0D: 4A */ nes_instruction_boundary(0xAF0D, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AF0E:;
    /* $AF0E: B0 */ nes_instruction_boundary(0xAF0E, 2); if (g_cpu.C) goto label_AF2E;
label_AF10:;
    /* $AF10: 90 */ nes_instruction_boundary(0xAF10, 2); if (!g_cpu.C) goto label_AF5C;
label_AF12:;
    /* $AF12: A0 */ nes_instruction_boundary(0xAF12, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AF14:;
    /* $AF14: BD */ nes_instruction_boundary(0xAF14, 4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF17:;
    /* $AF17: C9 */ nes_instruction_boundary(0xAF17, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_AF19:;
    /* $AF19: 90 */ nes_instruction_boundary(0xAF19, 2); if (!g_cpu.C) goto label_AF1C;
label_AF1B:;
    /* $AF1B: C8 */ nes_instruction_boundary(0xAF1B, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AF1C:;
    /* $AF1C: 8C */ nes_instruction_boundary(0xAF1C, 4); nes_write(0x0786, g_cpu.Y);
label_AF1F:;
    /* $AF1F: B9 */ nes_instruction_boundary(0xAF1F, 4); g_cpu.A = nes_read((0xAFBE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF22:;
    /* $AF22: 9D */ nes_instruction_boundary(0xAF22, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF25:;
    /* $AF25: B9 */ nes_instruction_boundary(0xAF25, 4); g_cpu.A = nes_read((0xAFC0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF28:;
    /* $AF28: 9D */ nes_instruction_boundary(0xAF28, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF2B:;
    /* $AF2B: EE */ nes_instruction_boundary(0xAF2B, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF2E:;
    /* $AF2E: BD */ nes_instruction_boundary(0xAF2E, 4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AF31:;
    /* $AF31: AC */ nes_instruction_boundary(0xAF31, 4); g_cpu.Y = nes_read(0x0786); FLAG_NZ(g_cpu.Y);
label_AF34:;
    /* $AF34: D0 */ nes_instruction_boundary(0xAF34, 2); if (!g_cpu.Z) goto label_AF40;
label_AF36:;
    /* $AF36: C9 */ nes_instruction_boundary(0xAF36, 2); { int r=g_cpu.A-0xB0; g_cpu.C=(g_cpu.A>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_AF38:;
    /* $AF38: 90 */ nes_instruction_boundary(0xAF38, 2); if (!g_cpu.C) goto label_AF66;
label_AF3A:;
    /* $AF3A: A9 */ nes_instruction_boundary(0xAF3A, 2); g_cpu.A = 0xB0; FLAG_NZ(g_cpu.A);
label_AF3C:;
    /* $AF3C: A0 */ nes_instruction_boundary(0xAF3C, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_AF3E:;
    /* $AF3E: D0 */ nes_instruction_boundary(0xAF3E, 2); if (!g_cpu.Z) goto label_AF48;
label_AF40:;
    /* $AF40: C9 */ nes_instruction_boundary(0xAF40, 2); { int r=g_cpu.A-0x50; g_cpu.C=(g_cpu.A>=0x50)?1:0; FLAG_NZ(r&0xFF); }
label_AF42:;
    /* $AF42: B0 */ nes_instruction_boundary(0xAF42, 2); if (g_cpu.C) goto label_AF66;
label_AF44:;
    /* $AF44: A9 */ nes_instruction_boundary(0xAF44, 2); g_cpu.A = 0x50; FLAG_NZ(g_cpu.A);
label_AF46:;
    /* $AF46: A0 */ nes_instruction_boundary(0xAF46, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_AF48:;
    /* $AF48: 8C */ nes_instruction_boundary(0xAF48, 4); nes_write(0x0786, g_cpu.Y);
label_AF4B:;
    /* $AF4B: 9D */ nes_instruction_boundary(0xAF4B, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF4E:;
    /* $AF4E: 9D */ nes_instruction_boundary(0xAF4E, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF51:;
    /* $AF51: A9 */ nes_instruction_boundary(0xAF51, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AF53:;
    /* $AF53: 9D */ nes_instruction_boundary(0xAF53, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF56:;
    /* $AF56: 9D */ nes_instruction_boundary(0xAF56, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AF59:;
    /* $AF59: EE */ nes_instruction_boundary(0xAF59, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF5C:;
    /* $AF5C: A9 */ nes_instruction_boundary(0xAF5C, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_AF5E:;
    /* $AF5E: 8D */ nes_instruction_boundary(0xAF5E, 4); nes_write(0x0788, g_cpu.A);
label_AF61:;
    /* $AF61: A9 */ nes_instruction_boundary(0xAF61, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AF63:;
    /* $AF63: 8D */ nes_instruction_boundary(0xAF63, 4); nes_write(0x0785, g_cpu.A);
label_AF66:;
    /* $AF66: 60 */ nes_instruction_boundary(0xAF66, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF67_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF67_b23");
#endif
label_AF67:;
    /* $AF67: AD */ nes_instruction_boundary(0xAF67, 4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_AF6A:;
    /* $AF6A: F0 */ nes_instruction_boundary(0xAF6A, 2); if (g_cpu.Z) goto label_AF71;
label_AF6C:;
    /* $AF6C: 4A */ nes_instruction_boundary(0xAF6C, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AF6D:;
    /* $AF6D: B0 */ nes_instruction_boundary(0xAF6D, 2); if (g_cpu.C) goto label_AF74;
label_AF6F:;
    /* $AF6F: 90 */ nes_instruction_boundary(0xAF6F, 2); if (!g_cpu.C) goto label_AF81;
label_AF71:;
    /* $AF71: EE */ nes_instruction_boundary(0xAF71, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF74:;
    /* $AF74: EE */ nes_instruction_boundary(0xAF74, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF77:;
    /* $AF77: AD */ nes_instruction_boundary(0xAF77, 4); g_cpu.A = nes_read(0x0785); FLAG_NZ(g_cpu.A);
label_AF7A:;
    /* $AF7A: F0 */ nes_instruction_boundary(0xAF7A, 2); if (g_cpu.Z) goto label_AF81;
label_AF7C:;
    /* $AF7C: A9 */ nes_instruction_boundary(0xAF7C, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AF7E:;
    /* $AF7E: 8D */ nes_instruction_boundary(0xAF7E, 4); nes_write(0x0785, g_cpu.A);
label_AF81:;
    /* $AF81: 60 */ nes_instruction_boundary(0xAF81, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF82_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF82_b23");
#endif
label_AF82:;
    /* $AF82: AD */ nes_instruction_boundary(0xAF82, 4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_AF85:;
    /* $AF85: F0 */ nes_instruction_boundary(0xAF85, 2); if (g_cpu.Z) goto label_AF8C;
label_AF87:;
    /* $AF87: 4A */ nes_instruction_boundary(0xAF87, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AF88:;
    /* $AF88: B0 */ nes_instruction_boundary(0xAF88, 2); if (g_cpu.C) goto label_AF8F;
label_AF8A:;
    /* $AF8A: 90 */ nes_instruction_boundary(0xAF8A, 2); if (!g_cpu.C) goto label_AF9C;
label_AF8C:;
    /* $AF8C: EE */ nes_instruction_boundary(0xAF8C, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF8F:;
    /* $AF8F: EE */ nes_instruction_boundary(0xAF8F, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF92:;
    /* $AF92: AD */ nes_instruction_boundary(0xAF92, 4); g_cpu.A = nes_read(0x0785); FLAG_NZ(g_cpu.A);
label_AF95:;
    /* $AF95: F0 */ nes_instruction_boundary(0xAF95, 2); if (g_cpu.Z) goto label_AF9C;
label_AF97:;
    /* $AF97: A9 */ nes_instruction_boundary(0xAF97, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AF99:;
    /* $AF99: 8D */ nes_instruction_boundary(0xAF99, 4); nes_write(0x0785, g_cpu.A);
label_AF9C:;
    /* $AF9C: 60 */ nes_instruction_boundary(0xAF9C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF9D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF9D_b23");
#endif
label_AF9D:;
    /* $AF9D: AD */ nes_instruction_boundary(0xAF9D, 4); g_cpu.A = nes_read(0x0787); FLAG_NZ(g_cpu.A);
label_AFA0:;
    /* $AFA0: F0 */ nes_instruction_boundary(0xAFA0, 2); if (g_cpu.Z) goto label_AFA7;
label_AFA2:;
    /* $AFA2: 4A */ nes_instruction_boundary(0xAFA2, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_AFA3:;
    /* $AFA3: B0 */ nes_instruction_boundary(0xAFA3, 2); if (g_cpu.C) goto label_AFAA;
label_AFA5:;
    /* $AFA5: 90 */ nes_instruction_boundary(0xAFA5, 2); if (!g_cpu.C) goto label_AFB2;
label_AFA7:;
    /* $AFA7: EE */ nes_instruction_boundary(0xAFA7, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFAA:;
    /* $AFAA: EE */ nes_instruction_boundary(0xAFAA, 6); { uint16_t a=0x0787; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFAD:;
    /* $AFAD: A9 */ nes_instruction_boundary(0xAFAD, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AFAF:;
    /* $AFAF: 8D */ nes_instruction_boundary(0xAFAF, 4); nes_write(0x0785, g_cpu.A);
label_AFB2:;
    /* $AFB2: 60 */ nes_instruction_boundary(0xAFB2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AEF2_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AEF2_b23");
#endif
label_AEF2:;
    /* $AEF2: 60 */ nes_instruction_boundary(0xAEF2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A960_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A960_b23");
#endif
label_A960:;
    /* $A960: 8D */ nes_instruction_boundary(0xA960, 4); nes_write(0x05C7, g_cpu.A);
label_A963:;
    /* $A963: EE */ nes_instruction_boundary(0xA963, 6); { uint16_t a=0x05C7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A966:;
    /* $A966: 60 */ nes_instruction_boundary(0xA966, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B07F_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B07F_b23");
#endif
label_B07F:;
    /* $B07F: AE */ nes_instruction_boundary(0xB07F, 4); g_cpu.X = nes_read(0x078A); FLAG_NZ(g_cpu.X);
label_B082:;
    /* $B082: D0 */ nes_instruction_boundary(0xB082, 2); if (!g_cpu.Z) goto label_B094;
label_B084:;
    /* $B084: A9 */ nes_instruction_boundary(0xB084, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_B086:;
    /* $B086: A6 */ nes_instruction_boundary(0xB086, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B088:;
    /* $B088: 9D */ nes_instruction_boundary(0xB088, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B08B:;
    /* $B08B: 9D */ nes_instruction_boundary(0xB08B, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B08E:;
    /* $B08E: 8D */ nes_instruction_boundary(0xB08E, 4); nes_write(0x078A, g_cpu.A);
label_B091:;
    /* $B091: 4C */ nes_instruction_boundary(0xB091, 3); nes_cpu_instruction_boundary(0xB138, 2); call_by_address_tail(0xB138, 23); return;
label_B094:;
    /* $B094: A9 */ nes_instruction_boundary(0xB094, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B096:;
    /* $B096: A6 */ nes_instruction_boundary(0xB096, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B098:;
    /* $B098: 9D */ nes_instruction_boundary(0xB098, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B09B:;
    /* $B09B: 9D */ nes_instruction_boundary(0xB09B, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B09E:;
    /* $B09E: 8D */ nes_instruction_boundary(0xB09E, 4); nes_write(0x078A, g_cpu.A);
label_B0A1:;
    /* $B0A1: A9 */ nes_instruction_boundary(0xB0A1, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B0A3:;
    /* $B0A3: 8D */ nes_instruction_boundary(0xB0A3, 4); nes_write(0x0785, g_cpu.A);
label_B0A6:;
    /* $B0A6: 4C */ nes_instruction_boundary(0xB0A6, 3); nes_cpu_instruction_boundary(0xB133, 2); call_by_address_tail(0xB133, 23); return;
}

void func_B0D6_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0D6_b23");
#endif
label_B0D6:;
    /* $B0D6: AD */ nes_instruction_boundary(0xB0D6, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_B0D9:;
    /* $B0D9: 10 */ nes_instruction_boundary(0xB0D9, 2); if (!g_cpu.N) goto label_B0E2;
label_B0DB:;
    /* $B0DB: A9 */ nes_instruction_boundary(0xB0DB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B0DD:;
    /* $B0DD: 8D */ nes_instruction_boundary(0xB0DD, 4); nes_write(0x0784, g_cpu.A);
label_B0E0:;
    /* $B0E0: F0 */ nes_instruction_boundary(0xB0E0, 2); if (g_cpu.Z) goto label_B10B;
label_B0E2:;
    /* $B0E2: C9 */ nes_instruction_boundary(0xB0E2, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B0E4:;
    /* $B0E4: B0 */ nes_instruction_boundary(0xB0E4, 2); if (g_cpu.C) goto label_B0F1;
label_B0E6:;
    /* $B0E6: A9 */ nes_instruction_boundary(0xB0E6, 2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_B0E8:;
    /* $B0E8: 20 */ nes_instruction_boundary(0xB0E8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB0E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B0EB:;
    /* $B0EB: A6 */ nes_instruction_boundary(0xB0EB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B0ED:;
    /* $B0ED: C9 */ nes_instruction_boundary(0xB0ED, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B0EF:;
    /* $B0EF: 90 */ nes_instruction_boundary(0xB0EF, 2); if (!g_cpu.C) goto label_B10B;
label_B0F1:;
    /* $B0F1: AD */ nes_instruction_boundary(0xB0F1, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_B0F4:;
    /* $B0F4: C9 */ nes_instruction_boundary(0xB0F4, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_B0F6:;
    /* $B0F6: B0 */ nes_instruction_boundary(0xB0F6, 2); if (g_cpu.C) goto label_B10B;
label_B0F8:;
    /* $B0F8: A6 */ nes_instruction_boundary(0xB0F8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B0FA:;
    /* $B0FA: A9 */ nes_instruction_boundary(0xB0FA, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B0FC:;
    /* $B0FC: 9D */ nes_instruction_boundary(0xB0FC, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0FF:;
    /* $B0FF: A9 */ nes_instruction_boundary(0xB0FF, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B101:;
    /* $B101: 9D */ nes_instruction_boundary(0xB101, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B104:;
    /* $B104: A9 */ nes_instruction_boundary(0xB104, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_B106:;
    /* $B106: 8D */ nes_instruction_boundary(0xB106, 4); nes_write(0x0784, g_cpu.A);
label_B109:;
    /* $B109: 30 */ nes_instruction_boundary(0xB109, 2); if (g_cpu.N) goto label_B133;
label_B10B:;
    /* $B10B: EE */ nes_instruction_boundary(0xB10B, 6); { uint16_t a=0x0784; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B10E:;
    /* $B10E: 20 */ nes_instruction_boundary(0xB10E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1110); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA967, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB10E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B111:;
    /* $B111: C9 */ nes_instruction_boundary(0xB111, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_B113:;
    /* $B113: D0 */ nes_instruction_boundary(0xB113, 2); if (!g_cpu.Z) goto label_B123;
label_B115:;
    /* $B115: CD */ nes_instruction_boundary(0xB115, 4); { uint8_t m=nes_read(0x078A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B118:;
    /* $B118: D0 */ nes_instruction_boundary(0xB118, 2); if (!g_cpu.Z) goto label_B123;
label_B11A:;
    /* $B11A: A9 */ nes_instruction_boundary(0xB11A, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B11C:;
    /* $B11C: 20 */ nes_instruction_boundary(0xB11C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x111E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB11C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B11F:;
    /* $B11F: AA */ nes_instruction_boundary(0xB11F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B120:;
    /* $B120: BD */ nes_instruction_boundary(0xB120, 4); g_cpu.A = nes_read((0xB141 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B123:;
    /* $B123: A6 */ nes_instruction_boundary(0xB123, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B125:;
    /* $B125: 9D */ nes_instruction_boundary(0xB125, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B128:;
    /* $B128: 9D */ nes_instruction_boundary(0xB128, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B12B:;
    /* $B12B: 8D */ nes_instruction_boundary(0xB12B, 4); nes_write(0x078A, g_cpu.A);
label_B12E:;
    /* $B12E: A9 */ nes_instruction_boundary(0xB12E, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B130:;
    /* $B130: 8D */ nes_instruction_boundary(0xB130, 4); nes_write(0x0785, g_cpu.A);
label_B133:;
    /* $B133: A9 */ nes_instruction_boundary(0xB133, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B135:;
    /* $B135: 8D */ nes_instruction_boundary(0xB135, 4); nes_write(0x0785, g_cpu.A);
label_B138:;
    /* $B138: A9 */ nes_instruction_boundary(0xB138, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B13A:;
    /* $B13A: 8D */ nes_instruction_boundary(0xB13A, 4); nes_write(0x0787, g_cpu.A);
label_B13D:;
    /* $B13D: 4C */ nes_instruction_boundary(0xB13D, 3); nes_cpu_instruction_boundary(0xB140, 2); call_by_address_tail(0xB140, 23); return;
}

void func_B0A9_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0A9_b23");
#endif
label_B0A9:;
    /* $B0A9: A9 */ nes_instruction_boundary(0xB0A9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B0AB:;
    /* $B0AB: A6 */ nes_instruction_boundary(0xB0AB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B0AD:;
    /* $B0AD: 9D */ nes_instruction_boundary(0xB0AD, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0B0:;
    /* $B0B0: A9 */ nes_instruction_boundary(0xB0B0, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B0B2:;
    /* $B0B2: 9D */ nes_instruction_boundary(0xB0B2, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0B5:;
    /* $B0B5: A9 */ nes_instruction_boundary(0xB0B5, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_B0B7:;
    /* $B0B7: 9D */ nes_instruction_boundary(0xB0B7, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0BA:;
    /* $B0BA: 9D */ nes_instruction_boundary(0xB0BA, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0BD:;
    /* $B0BD: AC */ nes_instruction_boundary(0xB0BD, 4); g_cpu.Y = nes_read(0x0786); FLAG_NZ(g_cpu.Y);
label_B0C0:;
    /* $B0C0: B9 */ nes_instruction_boundary(0xB0C0, 4); g_cpu.A = nes_read((0xB0D4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B0C3:;
    /* $B0C3: 9D */ nes_instruction_boundary(0xB0C3, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0C6:;
    /* $B0C6: 9D */ nes_instruction_boundary(0xB0C6, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0C9:;
    /* $B0C9: A9 */ nes_instruction_boundary(0xB0C9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B0CB:;
    /* $B0CB: 9D */ nes_instruction_boundary(0xB0CB, 5); nes_write((0x0070 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0CE:;
    /* $B0CE: 9D */ nes_instruction_boundary(0xB0CE, 5); nes_write((0x00A6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0D1:;
    /* $B0D1: 4C */ nes_instruction_boundary(0xB0D1, 3); nes_cpu_instruction_boundary(0xB140, 2); call_by_address_tail(0xB140, 23); return;
}

void func_8AAE_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AAE_b23");
#endif
label_8AAE:;
    /* $8AAE: 20 */ nes_instruction_boundary(0x8AAE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AB0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC820, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AAE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AB1:;
    /* $8AB1: 74 */ nes_instruction_boundary(0x8AB1, 4); (void)nes_read((0xFA + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AB3:;
    /* $8AB3: 41 */ nes_instruction_boundary(0x8AB3, 6); g_cpu.A ^= nes_read(nes_read16zp((0x6C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8AB5:;
    /* $8AB5: AD */ nes_instruction_boundary(0x8AB5, 4); g_cpu.A = nes_read(0xACAA); FLAG_NZ(g_cpu.A);
label_8AB8:;
    /* $8AB8: AD */ nes_instruction_boundary(0x8AB8, 4); g_cpu.A = nes_read(0x35AE); FLAG_NZ(g_cpu.A);
label_8ABB:;
    /* $8ABB: 39 */ nes_instruction_boundary(0x8ABB, 4); g_cpu.A &= nes_read((0x1A29 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8ABE:;
    /* $8ABE: 35 */ nes_instruction_boundary(0x8ABE, 4); g_cpu.A &= nes_read((0x30 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8AC0:;
    /* $8AC0: 26 */ nes_instruction_boundary(0x8AC0, 5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AC2:;
    /* $8AC2: 35 */ nes_instruction_boundary(0x8AC2, 4); g_cpu.A &= nes_read((0x30 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8AC4:;
    /* $8AC4: 16 */ nes_instruction_boundary(0x8AC4, 6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AC6:;
    /* $8AC6: 35 */ nes_instruction_boundary(0x8AC6, 4); g_cpu.A &= nes_read((0x30 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_8AC8:;
    /* $8AC8: 19 */ nes_instruction_boundary(0x8AC8, 4); g_cpu.A |= nes_read((0x3D0F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8ACB:;
    /* $8ACB: 39 */ nes_instruction_boundary(0x8ACB, 4); g_cpu.A &= nes_read((0x1A29 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8ACE:;
    /* $8ACE: 3D */ nes_instruction_boundary(0x8ACE, 4); g_cpu.A &= nes_read((0x2630 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AD1:;
    /* $8AD1: 0F */ nes_instruction_boundary(0x8AD1, 6); { uint16_t a=0x303D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AD4:;
    /* $8AD4: 16 */ nes_instruction_boundary(0x8AD4, 6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AD6:;
    /* $8AD6: 3D */ nes_instruction_boundary(0x8AD6, 4); g_cpu.A &= nes_read((0x1930 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AD9:;
    /* $8AD9: 0F */ nes_instruction_boundary(0x8AD9, 6); { uint16_t a=0x393D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8ADC:;
    /* $8ADC: 29 */ nes_instruction_boundary(0x8ADC, 2); g_cpu.A &= 0x1A; FLAG_NZ(g_cpu.A);
label_8ADE:;
    /* $8ADE: 3D */ nes_instruction_boundary(0x8ADE, 4); g_cpu.A &= nes_read((0x2630 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AE1:;
    /* $8AE1: 0F */ nes_instruction_boundary(0x8AE1, 6); { uint16_t a=0x303D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AE4:;
    /* $8AE4: 16 */ nes_instruction_boundary(0x8AE4, 6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AE6:;
    /* $8AE6: 3D */ nes_instruction_boundary(0x8AE6, 4); g_cpu.A &= nes_read((0x1930 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AE9:;
    /* $8AE9: 0F */ nes_instruction_boundary(0x8AE9, 6); { uint16_t a=0x1020; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AEC:;
    /* $8AEC: 00 */ nes_instruction_boundary(0x8AEC, 7); nes_brk_executed(0x8AEC); return;
}

void func_8320_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8320_b23");
#endif
label_8320:;
    /* $8320: 2E */ nes_instruction_boundary(0x8320, 6); { uint16_t a=0x318D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8323:;
    /* $8323: 60 */ nes_instruction_boundary(0x8323, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B0B2_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0B2_b23");
#endif
label_B0B2:;
    /* $B0B2: 9D */ nes_instruction_boundary(0xB0B2, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0B5:;
    /* $B0B5: A9 */ nes_instruction_boundary(0xB0B5, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_B0B7:;
    /* $B0B7: 9D */ nes_instruction_boundary(0xB0B7, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0BA:;
    /* $B0BA: 9D */ nes_instruction_boundary(0xB0BA, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0BD:;
    /* $B0BD: AC */ nes_instruction_boundary(0xB0BD, 4); g_cpu.Y = nes_read(0x0786); FLAG_NZ(g_cpu.Y);
label_B0C0:;
    /* $B0C0: B9 */ nes_instruction_boundary(0xB0C0, 4); g_cpu.A = nes_read((0xB0D4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B0C3:;
    /* $B0C3: 9D */ nes_instruction_boundary(0xB0C3, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0C6:;
    /* $B0C6: 9D */ nes_instruction_boundary(0xB0C6, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0C9:;
    /* $B0C9: A9 */ nes_instruction_boundary(0xB0C9, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B0CB:;
    /* $B0CB: 9D */ nes_instruction_boundary(0xB0CB, 5); nes_write((0x0070 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0CE:;
    /* $B0CE: 9D */ nes_instruction_boundary(0xB0CE, 5); nes_write((0x00A6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B0D1:;
    /* $B0D1: 4C */ nes_instruction_boundary(0xB0D1, 3); nes_cpu_instruction_boundary(0xB140, 2); call_by_address_tail(0xB140, 23); return;
}

void func_A920_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A920_b23");
#endif
label_A920:;
    /* $A920: A9 */ nes_instruction_boundary(0xA920, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A922:;
    /* $A922: 8D */ nes_instruction_boundary(0xA922, 4); nes_write(0x0786, g_cpu.A);
label_A925:;
    /* $A925: A8 */ nes_instruction_boundary(0xA925, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A926:;
    /* $A926: B9 */ nes_instruction_boundary(0xA926, 4); g_cpu.A = nes_read((0xA939 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A929:;
    /* $A929: A6 */ nes_instruction_boundary(0xA929, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A92B:;
    /* $A92B: 9D */ nes_instruction_boundary(0xA92B, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A92E:;
    /* $A92E: A9 */ nes_instruction_boundary(0xA92E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 9D */ nes_instruction_boundary(0xA930, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A933:;
    /* $A933: A9 */ nes_instruction_boundary(0xA933, 2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_A935:;
    /* $A935: 9D */ nes_instruction_boundary(0xA935, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A938:;
    /* $A938: 60 */ nes_instruction_boundary(0xA938, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B9C8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B9C8_b23");
#endif
label_B9C8:;
    /* $B9C8: 18 */ nes_instruction_boundary(0xB9C8, 2); g_cpu.C = 0;
label_B9C9:;
    /* $B9C9: 60 */ nes_instruction_boundary(0xB9C9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B9F1_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B9F1_b23");
#endif
label_B9F1:;
    /* $B9F1: 18 */ nes_instruction_boundary(0xB9F1, 2); g_cpu.C = 0;
label_B9F2:;
    /* $B9F2: 60 */ nes_instruction_boundary(0xB9F2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BA16_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA16_b23");
#endif
label_BA16:;
    /* $BA16: 18 */ nes_instruction_boundary(0xBA16, 2); g_cpu.C = 0;
label_BA17:;
    /* $BA17: 60 */ nes_instruction_boundary(0xBA17, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BA3B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA3B_b23");
#endif
label_BA3B:;
    /* $BA3B: 18 */ nes_instruction_boundary(0xBA3B, 2); g_cpu.C = 0;
label_BA3C:;
    /* $BA3C: 60 */ nes_instruction_boundary(0xBA3C, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B709_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B709_b23");
#endif
label_B709:;
    /* $B709: 20 */ nes_instruction_boundary(0xB709, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x170B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB709, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B70C:;
    /* $B70C: A6 */ nes_instruction_boundary(0xB70C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B70E:;
    /* $B70E: FE */ nes_instruction_boundary(0xB70E, 7); { uint16_t a=(0x6212 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B711:;
    /* $B711: BD */ nes_instruction_boundary(0xB711, 4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B714:;
    /* $B714: C9 */ nes_instruction_boundary(0xB714, 2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_B716:;
    /* $B716: 90 */ nes_instruction_boundary(0xB716, 2); if (!g_cpu.C) goto label_B72F;
label_B718:;
    /* $B718: A9 */ nes_instruction_boundary(0xB718, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B71A:;
    /* $B71A: 9D */ nes_instruction_boundary(0xB71A, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B71D:;
    /* $B71D: A9 */ nes_instruction_boundary(0xB71D, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B71F:;
    /* $B71F: 20 */ nes_instruction_boundary(0xB71F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1721); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB71F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B722:;
    /* $B722: A6 */ nes_instruction_boundary(0xB722, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B724:;
    /* $B724: 9D */ nes_instruction_boundary(0xB724, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B727:;
    /* $B727: FE */ nes_instruction_boundary(0xB727, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B72A:;
    /* $B72A: A9 */ nes_instruction_boundary(0xB72A, 2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_B72C:;
    /* $B72C: 20 */ nes_instruction_boundary(0xB72C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x172E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB72C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B72F:;
    /* $B72F: 4C */ nes_instruction_boundary(0xB72F, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B732_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B732_b23");
#endif
label_B732:;
    /* $B732: A9 */ nes_instruction_boundary(0xB732, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_B734:;
    /* $B734: 20 */ nes_instruction_boundary(0xB734, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1736); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB734, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B737:;
    /* $B737: A6 */ nes_instruction_boundary(0xB737, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B739:;
    /* $B739: 9D */ nes_instruction_boundary(0xB739, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B73C:;
    /* $B73C: FE */ nes_instruction_boundary(0xB73C, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B73F:;
    /* $B73F: A9 */ nes_instruction_boundary(0xB73F, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_B741:;
    /* $B741: 9D */ nes_instruction_boundary(0xB741, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B744:;
    /* $B744: AD */ nes_instruction_boundary(0xB744, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_B747:;
    /* $B747: D0 */ nes_instruction_boundary(0xB747, 2); if (!g_cpu.Z) goto label_B757;
label_B749:;
    /* $B749: A9 */ nes_instruction_boundary(0xB749, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B74B:;
    /* $B74B: 8D */ nes_instruction_boundary(0xB74B, 4); nes_write(0x0786, g_cpu.A);
label_B74E:;
    /* $B74E: A9 */ nes_instruction_boundary(0xB74E, 2); g_cpu.A = 0x3F; FLAG_NZ(g_cpu.A);
label_B750:;
    /* $B750: A2 */ nes_instruction_boundary(0xB750, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B752:;
    /* $B752: A0 */ nes_instruction_boundary(0xB752, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B754:;
    /* $B754: 20 */ nes_instruction_boundary(0xB754, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1756); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x856E, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB754, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B757:;
    /* $B757: 20 */ nes_instruction_boundary(0xB757, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1759); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB757, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B75A:;
    /* $B75A: A6 */ nes_instruction_boundary(0xB75A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B75C:;
    /* $B75C: BD */ nes_instruction_boundary(0xB75C, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B75F:;
    /* $B75F: D0 */ nes_instruction_boundary(0xB75F, 2); if (!g_cpu.Z) goto label_B770;
label_B761:;
    /* $B761: A9 */ nes_instruction_boundary(0xB761, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B763:;
    /* $B763: 9D */ nes_instruction_boundary(0xB763, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B766:;
    /* $B766: A9 */ nes_instruction_boundary(0xB766, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B768:;
    /* $B768: 9D */ nes_instruction_boundary(0xB768, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B76B:;
    /* $B76B: A9 */ nes_instruction_boundary(0xB76B, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B76D:;
    /* $B76D: 20 */ nes_instruction_boundary(0xB76D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x176F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB76D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B770:;
    /* $B770: 4C */ nes_instruction_boundary(0xB770, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B757_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B757_b23");
#endif
label_B757:;
    /* $B757: 20 */ nes_instruction_boundary(0xB757, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1759); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB757, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B75A:;
    /* $B75A: A6 */ nes_instruction_boundary(0xB75A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B75C:;
    /* $B75C: BD */ nes_instruction_boundary(0xB75C, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B75F:;
    /* $B75F: D0 */ nes_instruction_boundary(0xB75F, 2); if (!g_cpu.Z) goto label_B770;
label_B761:;
    /* $B761: A9 */ nes_instruction_boundary(0xB761, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B763:;
    /* $B763: 9D */ nes_instruction_boundary(0xB763, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B766:;
    /* $B766: A9 */ nes_instruction_boundary(0xB766, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B768:;
    /* $B768: 9D */ nes_instruction_boundary(0xB768, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B76B:;
    /* $B76B: A9 */ nes_instruction_boundary(0xB76B, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B76D:;
    /* $B76D: 20 */ nes_instruction_boundary(0xB76D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x176F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8DE, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB76D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B770:;
    /* $B770: 4C */ nes_instruction_boundary(0xB770, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B773_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B773_b23");
#endif
label_B773:;
    /* $B773: 20 */ nes_instruction_boundary(0xB773, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1775); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB773, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B776:;
    /* $B776: BD */ nes_instruction_boundary(0xB776, 4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B779:;
    /* $B779: 10 */ nes_instruction_boundary(0xB779, 2); if (!g_cpu.N) goto label_B785;
label_B77B:;
    /* $B77B: BD */ nes_instruction_boundary(0xB77B, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B77E:;
    /* $B77E: C9 */ nes_instruction_boundary(0xB77E, 2); { int r=g_cpu.A-0xE0; g_cpu.C=(g_cpu.A>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_B780:;
    /* $B780: B0 */ nes_instruction_boundary(0xB780, 2); if (g_cpu.C) goto label_B785;
label_B782:;
    /* $B782: 20 */ nes_instruction_boundary(0xB782, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1784); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB782, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B785:;
    /* $B785: 4C */ nes_instruction_boundary(0xB785, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B788_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B788_b23");
#endif
label_B788:;
    /* $B788: 20 */ nes_instruction_boundary(0xB788, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x178A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8E6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB788, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B78B:;
    /* $B78B: BD */ nes_instruction_boundary(0xB78B, 4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B78E:;
    /* $B78E: 18 */ nes_instruction_boundary(0xB78E, 2); g_cpu.C = 0;
label_B78F:;
    /* $B78F: 6D */ nes_instruction_boundary(0xB78F, 4); { uint8_t m=nes_read(0x0784); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B792:;
    /* $B792: 9D */ nes_instruction_boundary(0xB792, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B795:;
    /* $B795: BD */ nes_instruction_boundary(0xB795, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B798:;
    /* $B798: 6D */ nes_instruction_boundary(0xB798, 4); { uint8_t m=nes_read(0x0785); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B79B:;
    /* $B79B: 9D */ nes_instruction_boundary(0xB79B, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B79E:;
    /* $B79E: 4C */ nes_instruction_boundary(0xB79E, 3); nes_cpu_instruction_boundary(0xB7A1, 2); call_by_address_tail(0xB7A1, 23); return;
}

void func_B708_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B708_b23");
#endif
label_B708:;
    /* $B708: 60 */ nes_instruction_boundary(0xB708, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B060_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B060_b23");
#endif
label_B060:;
    /* $B060: 85 */ nes_instruction_boundary(0xB060, 3); nes_write(0x07, g_cpu.A);
label_B062:;
    /* $B062: C9 */ nes_instruction_boundary(0xB062, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B064:;
    /* $B064: B0 */ nes_instruction_boundary(0xB064, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xB064, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B064;
    }
label_B066:;
    /* $B066: 0A */ nes_instruction_boundary(0xB066, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B067:;
    /* $B067: A8 */ nes_instruction_boundary(0xB067, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B068:;
    /* $B068: B9 */ nes_instruction_boundary(0xB068, 4); g_cpu.A = nes_read((0xB077 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B06B:;
    /* $B06B: 8D */ nes_instruction_boundary(0xB06B, 4); nes_write(0x6038, g_cpu.A);
label_B06E:;
    /* $B06E: B9 */ nes_instruction_boundary(0xB06E, 4); g_cpu.A = nes_read((0xB078 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B071:;
    /* $B071: 8D */ nes_instruction_boundary(0xB071, 4); nes_write(0x6039, g_cpu.A);
label_B074:;
    /* $B074: 6C */ nes_instruction_boundary(0xB074, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8609_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8609_b23");
#endif
label_8609:;
    /* $8609: A6 */ nes_instruction_boundary(0x8609, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_860B:;
    /* $860B: A9 */ nes_instruction_boundary(0x860B, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 95 */ nes_instruction_boundary(0x860D, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_860F:;
    /* $860F: A9 */ nes_instruction_boundary(0x860F, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_8611:;
    /* $8611: 95 */ nes_instruction_boundary(0x8611, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8613:;
    /* $8613: A9 */ nes_instruction_boundary(0x8613, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8615:;
    /* $8615: 9D */ nes_instruction_boundary(0x8615, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8618:;
    /* $8618: 9D */ nes_instruction_boundary(0x8618, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861B:;
    /* $861B: 95 */ nes_instruction_boundary(0x861B, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_861D:;
    /* $861D: 95 */ nes_instruction_boundary(0x861D, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_861F:;
    /* $861F: 8D */ nes_instruction_boundary(0x861F, 4); nes_write(0x00DD, g_cpu.A);
label_8622:;
    /* $8622: 8D */ nes_instruction_boundary(0x8622, 4); nes_write(0x00DC, g_cpu.A);
label_8625:;
    /* $8625: 8D */ nes_instruction_boundary(0x8625, 4); nes_write(0x00DE, g_cpu.A);
label_8628:;
    /* $8628: 8D */ nes_instruction_boundary(0x8628, 4); nes_write(0x00E0, g_cpu.A);
label_862B:;
    /* $862B: 8D */ nes_instruction_boundary(0x862B, 4); nes_write(0x00DF, g_cpu.A);
label_862E:;
    /* $862E: 8D */ nes_instruction_boundary(0x862E, 4); nes_write(0x00E1, g_cpu.A);
label_8631:;
    /* $8631: 60 */ nes_instruction_boundary(0x8631, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A412_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A412_b23");
#endif
label_A412:;
    /* $A412: 9D */ nes_instruction_boundary(0xA412, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A415:;
    /* $A415: EE */ nes_instruction_boundary(0xA415, 6); { uint16_t a=0x0789; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A418:;
    /* $A418: 30 */ nes_instruction_boundary(0xA418, 2); if (g_cpu.N) goto label_A470;
label_A41A:;
    /* $A41A: 20 */ nes_instruction_boundary(0xA41A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x041C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA527, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA41A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A41D:;
    /* $A41D: BD */ nes_instruction_boundary(0xA41D, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A420:;
    /* $A420: 30 */ nes_instruction_boundary(0xA420, 2); if (g_cpu.N) goto label_A470;
label_A422:;
    /* $A422: A9 */ nes_instruction_boundary(0xA422, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A424:;
    /* $A424: 20 */ nes_instruction_boundary(0xA424, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0426); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA424, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A427:;
    /* $A427: C9 */ nes_instruction_boundary(0xA427, 2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A429:;
    /* $A429: 90 */ nes_instruction_boundary(0xA429, 2); if (!g_cpu.C) goto label_A42E;
label_A42B:;
    /* $A42B: 4C */ nes_instruction_boundary(0xA42B, 3); nes_cpu_instruction_boundary(0xA201, 2); call_by_address_tail(0xA201, 23); return;
label_A42E:;
    /* $A42E: A9 */ nes_instruction_boundary(0xA42E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A430:;
    /* $A430: A6 */ nes_instruction_boundary(0xA430, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A432:;
    /* $A432: 9D */ nes_instruction_boundary(0xA432, 5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A435:;
    /* $A435: 9D */ nes_instruction_boundary(0xA435, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A438:;
    /* $A438: A9 */ nes_instruction_boundary(0xA438, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A43A:;
    /* $A43A: 9D */ nes_instruction_boundary(0xA43A, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A43D:;
    /* $A43D: 60 */ nes_instruction_boundary(0xA43D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A43E:;
    /* $A43E: AD */ nes_instruction_boundary(0xA43E, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A441:;
    /* $A441: 38 */ nes_instruction_boundary(0xA441, 2); g_cpu.C = 1;
label_A442:;
    /* $A442: E9 */ nes_instruction_boundary(0xA442, 2); { uint8_t m=0x28; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A444:;
    /* $A444: 8D */ nes_instruction_boundary(0xA444, 4); nes_write(0x0788, g_cpu.A);
label_A447:;
    /* $A447: AD */ nes_instruction_boundary(0xA447, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A44A:;
    /* $A44A: E9 */ nes_instruction_boundary(0xA44A, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A44C:;
    /* $A44C: 8D */ nes_instruction_boundary(0xA44C, 4); nes_write(0x0789, g_cpu.A);
label_A44F:;
    /* $A44F: 10 */ nes_instruction_boundary(0xA44F, 2); if (!g_cpu.N) goto label_A45A;
label_A451:;
    /* $A451: A9 */ nes_instruction_boundary(0xA451, 2); g_cpu.A = 0xDF; FLAG_NZ(g_cpu.A);
label_A453:;
    /* $A453: 8D */ nes_instruction_boundary(0xA453, 4); nes_write(0x0789, g_cpu.A);
label_A456:;
    /* $A456: 20 */ nes_instruction_boundary(0xA456, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0458); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA456, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A459:;
    /* $A459: 60 */ nes_instruction_boundary(0xA459, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A45A:;
    /* $A45A: CE */ nes_instruction_boundary(0xA45A, 6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A45D:;
    /* $A45D: D0 */ nes_instruction_boundary(0xA45D, 2); if (!g_cpu.Z) goto label_A470;
label_A45F:;
    /* $A45F: A9 */ nes_instruction_boundary(0xA45F, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A461:;
    /* $A461: 8D */ nes_instruction_boundary(0xA461, 4); nes_write(0x0785, g_cpu.A);
label_A464:;
    /* $A464: 20 */ nes_instruction_boundary(0xA464, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0466); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA464, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A467:;
    /* $A467: AD */ nes_instruction_boundary(0xA467, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A46A:;
    /* $A46A: AC */ nes_instruction_boundary(0xA46A, 4); g_cpu.Y = nes_read(0x0789); FLAG_NZ(g_cpu.Y);
label_A46D:;
    /* $A46D: 20 */ nes_instruction_boundary(0xA46D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x046F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA46D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A470:;
    /* $A470: 60 */ nes_instruction_boundary(0xA470, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BE12_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE12_b23");
#endif
label_BE12:;
    /* $BE12: B0 */ nes_instruction_boundary(0xBE12, 2); if (g_cpu.C) goto label_BE1A;
label_BE14:;
    /* $BE14: FE */ nes_instruction_boundary(0xBE14, 7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BE17:;
    /* $BE17: 4C */ nes_instruction_boundary(0xBE17, 3); nes_cpu_instruction_boundary(0x9425, 2); call_by_address_tail(0x9425, 23); return;
label_BE1A:;
    /* $BE1A: BD */ nes_instruction_boundary(0xBE1A, 4); g_cpu.A = nes_read((0x6104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE1D:;
    /* $BE1D: 18 */ nes_instruction_boundary(0xBE1D, 2); g_cpu.C = 0;
label_BE1E:;
    /* $BE1E: 6D */ nes_instruction_boundary(0xBE1E, 4); { uint8_t m=nes_read(0x0784); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BE21:;
    /* $BE21: 9D */ nes_instruction_boundary(0xBE21, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BE24:;
    /* $BE24: BD */ nes_instruction_boundary(0xBE24, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BE27:;
    /* $BE27: 6D */ nes_instruction_boundary(0xBE27, 4); { uint8_t m=nes_read(0x0785); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BE2A:;
    /* $BE2A: 9D */ nes_instruction_boundary(0xBE2A, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BE2D:;
    /* $BE2D: 60 */ nes_instruction_boundary(0xBE2D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A52E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A52E_b23");
#endif
label_A52E:;
    /* $A52E: AC */ nes_instruction_boundary(0xA52E, 4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_A531:;
    /* $A531: C0 */ nes_instruction_boundary(0xA531, 2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A533:;
    /* $A533: D0 */ nes_instruction_boundary(0xA533, 2); if (!g_cpu.Z) goto label_A545;
label_A535:;
    /* $A535: A9 */ nes_instruction_boundary(0xA535, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A537:;
    /* $A537: 9D */ nes_instruction_boundary(0xA537, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A53A:;
    /* $A53A: A9 */ nes_instruction_boundary(0xA53A, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A53C:;
    /* $A53C: 8D */ nes_instruction_boundary(0xA53C, 4); nes_write(0x0787, g_cpu.A);
label_A53F:;
    /* $A53F: A9 */ nes_instruction_boundary(0xA53F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A541:;
    /* $A541: 9D */ nes_instruction_boundary(0xA541, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A544:;
    /* $A544: 60 */ nes_instruction_boundary(0xA544, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A545:;
    /* $A545: A9 */ nes_instruction_boundary(0xA545, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A547:;
    /* $A547: 9D */ nes_instruction_boundary(0xA547, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A54A:;
    /* $A54A: 60 */ nes_instruction_boundary(0xA54A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85DD_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85DD_b23");
#endif
label_85DD:;
    /* $85DD: A5 */ nes_instruction_boundary(0x85DD, 3); g_cpu.A = nes_read(0xA2); FLAG_NZ(g_cpu.A);
label_85DF:;
    /* $85DF: C8 */ nes_instruction_boundary(0x85DF, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_85E0:;
    /* $85E0: 8E */ nes_instruction_boundary(0x85E0, 4); nes_write(0x0043, g_cpu.X);
label_85E3:;
    /* $85E3: A2 */ nes_instruction_boundary(0x85E3, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_85E5:;
    /* $85E5: 8E */ nes_instruction_boundary(0x85E5, 4); nes_write(0x0044, g_cpu.X);
label_85E8:;
    /* $85E8: A2 */ nes_instruction_boundary(0x85E8, 2); g_cpu.X = 0xC3; FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 8E */ nes_instruction_boundary(0x85EA, 4); nes_write(0x0045, g_cpu.X);
label_85ED:;
    /* $85ED: A2 */ nes_instruction_boundary(0x85ED, 2); g_cpu.X = 0xBF; FLAG_NZ(g_cpu.X);
label_85EF:;
    /* $85EF: 8E */ nes_instruction_boundary(0x85EF, 4); nes_write(0x0046, g_cpu.X);
label_85F2:;
    /* $85F2: A2 */ nes_instruction_boundary(0x85F2, 2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_85F4:;
    /* $85F4: 8E */ nes_instruction_boundary(0x85F4, 4); nes_write(0x0047, g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x0180, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: 0D */ nes_instruction_boundary(0x85FE, 4); g_cpu.A |= nes_read(0x0036); FLAG_NZ(g_cpu.A);
label_8601:;
    /* $8601: 8D */ nes_instruction_boundary(0x8601, 4); nes_write(0x0036, g_cpu.A);
label_8604:;
    /* $8604: A9 */ nes_instruction_boundary(0x8604, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_8606:;
    /* $8606: 8D */ nes_instruction_boundary(0x8606, 4); nes_write(0x01A2, g_cpu.A);
label_8609:;
    /* $8609: A6 */ nes_instruction_boundary(0x8609, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_860B:;
    /* $860B: A9 */ nes_instruction_boundary(0x860B, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 95 */ nes_instruction_boundary(0x860D, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_860F:;
    /* $860F: A9 */ nes_instruction_boundary(0x860F, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_8611:;
    /* $8611: 95 */ nes_instruction_boundary(0x8611, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8613:;
    /* $8613: A9 */ nes_instruction_boundary(0x8613, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8615:;
    /* $8615: 9D */ nes_instruction_boundary(0x8615, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8618:;
    /* $8618: 9D */ nes_instruction_boundary(0x8618, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861B:;
    /* $861B: 95 */ nes_instruction_boundary(0x861B, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_861D:;
    /* $861D: 95 */ nes_instruction_boundary(0x861D, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_861F:;
    /* $861F: 8D */ nes_instruction_boundary(0x861F, 4); nes_write(0x00DD, g_cpu.A);
label_8622:;
    /* $8622: 8D */ nes_instruction_boundary(0x8622, 4); nes_write(0x00DC, g_cpu.A);
label_8625:;
    /* $8625: 8D */ nes_instruction_boundary(0x8625, 4); nes_write(0x00DE, g_cpu.A);
label_8628:;
    /* $8628: 8D */ nes_instruction_boundary(0x8628, 4); nes_write(0x00E0, g_cpu.A);
label_862B:;
    /* $862B: 8D */ nes_instruction_boundary(0x862B, 4); nes_write(0x00DF, g_cpu.A);
label_862E:;
    /* $862E: 8D */ nes_instruction_boundary(0x862E, 4); nes_write(0x00E1, g_cpu.A);
label_8631:;
    /* $8631: 60 */ nes_instruction_boundary(0x8631, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A511_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A511_b23");
#endif
label_A511:;
    /* $A511: 85 */ nes_instruction_boundary(0xA511, 3); nes_write(0x07, g_cpu.A);
label_A513:;
    /* $A513: D0 */ nes_instruction_boundary(0xA513, 2); if (!g_cpu.Z) goto label_A524;
label_A515:;
    /* $A515: A9 */ nes_instruction_boundary(0xA515, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A517:;
    /* $A517: 8D */ nes_instruction_boundary(0xA517, 4); nes_write(0x0785, g_cpu.A);
label_A51A:;
    /* $A51A: 20 */ nes_instruction_boundary(0xA51A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x051C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93E3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A51D:;
    /* $A51D: A9 */ nes_instruction_boundary(0xA51D, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A51F:;
    /* $A51F: A0 */ nes_instruction_boundary(0xA51F, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A521:;
    /* $A521: 20 */ nes_instruction_boundary(0xA521, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: 4C */ nes_instruction_boundary(0xA524, 3); nes_cpu_instruction_boundary(0xA527, 2); call_by_address_tail(0xA527, 23); return;
}

void func_85DE_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85DE_b23");
#endif
label_85DE:;
    /* $85DE: A2 */ nes_instruction_boundary(0x85DE, 2); g_cpu.X = 0xC8; FLAG_NZ(g_cpu.X);
label_85E0:;
    /* $85E0: 8E */ nes_instruction_boundary(0x85E0, 4); nes_write(0x0043, g_cpu.X);
label_85E3:;
    /* $85E3: A2 */ nes_instruction_boundary(0x85E3, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_85E5:;
    /* $85E5: 8E */ nes_instruction_boundary(0x85E5, 4); nes_write(0x0044, g_cpu.X);
label_85E8:;
    /* $85E8: A2 */ nes_instruction_boundary(0x85E8, 2); g_cpu.X = 0xC3; FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 8E */ nes_instruction_boundary(0x85EA, 4); nes_write(0x0045, g_cpu.X);
label_85ED:;
    /* $85ED: A2 */ nes_instruction_boundary(0x85ED, 2); g_cpu.X = 0xBF; FLAG_NZ(g_cpu.X);
label_85EF:;
    /* $85EF: 8E */ nes_instruction_boundary(0x85EF, 4); nes_write(0x0046, g_cpu.X);
label_85F2:;
    /* $85F2: A2 */ nes_instruction_boundary(0x85F2, 2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_85F4:;
    /* $85F4: 8E */ nes_instruction_boundary(0x85F4, 4); nes_write(0x0047, g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x0180, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: 0D */ nes_instruction_boundary(0x85FE, 4); g_cpu.A |= nes_read(0x0036); FLAG_NZ(g_cpu.A);
label_8601:;
    /* $8601: 8D */ nes_instruction_boundary(0x8601, 4); nes_write(0x0036, g_cpu.A);
label_8604:;
    /* $8604: A9 */ nes_instruction_boundary(0x8604, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_8606:;
    /* $8606: 8D */ nes_instruction_boundary(0x8606, 4); nes_write(0x01A2, g_cpu.A);
label_8609:;
    /* $8609: A6 */ nes_instruction_boundary(0x8609, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_860B:;
    /* $860B: A9 */ nes_instruction_boundary(0x860B, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 95 */ nes_instruction_boundary(0x860D, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_860F:;
    /* $860F: A9 */ nes_instruction_boundary(0x860F, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_8611:;
    /* $8611: 95 */ nes_instruction_boundary(0x8611, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8613:;
    /* $8613: A9 */ nes_instruction_boundary(0x8613, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8615:;
    /* $8615: 9D */ nes_instruction_boundary(0x8615, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8618:;
    /* $8618: 9D */ nes_instruction_boundary(0x8618, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861B:;
    /* $861B: 95 */ nes_instruction_boundary(0x861B, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_861D:;
    /* $861D: 95 */ nes_instruction_boundary(0x861D, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_861F:;
    /* $861F: 8D */ nes_instruction_boundary(0x861F, 4); nes_write(0x00DD, g_cpu.A);
label_8622:;
    /* $8622: 8D */ nes_instruction_boundary(0x8622, 4); nes_write(0x00DC, g_cpu.A);
label_8625:;
    /* $8625: 8D */ nes_instruction_boundary(0x8625, 4); nes_write(0x00DE, g_cpu.A);
label_8628:;
    /* $8628: 8D */ nes_instruction_boundary(0x8628, 4); nes_write(0x00E0, g_cpu.A);
label_862B:;
    /* $862B: 8D */ nes_instruction_boundary(0x862B, 4); nes_write(0x00DF, g_cpu.A);
label_862E:;
    /* $862E: 8D */ nes_instruction_boundary(0x862E, 4); nes_write(0x00E1, g_cpu.A);
label_8631:;
    /* $8631: 60 */ nes_instruction_boundary(0x8631, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85EF_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85EF_b23");
#endif
label_85EF:;
    /* $85EF: 8E */ nes_instruction_boundary(0x85EF, 4); nes_write(0x0046, g_cpu.X);
label_85F2:;
    /* $85F2: A2 */ nes_instruction_boundary(0x85F2, 2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_85F4:;
    /* $85F4: 8E */ nes_instruction_boundary(0x85F4, 4); nes_write(0x0047, g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x0180, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: 0D */ nes_instruction_boundary(0x85FE, 4); g_cpu.A |= nes_read(0x0036); FLAG_NZ(g_cpu.A);
label_8601:;
    /* $8601: 8D */ nes_instruction_boundary(0x8601, 4); nes_write(0x0036, g_cpu.A);
label_8604:;
    /* $8604: A9 */ nes_instruction_boundary(0x8604, 2); g_cpu.A = 0xFC; FLAG_NZ(g_cpu.A);
label_8606:;
    /* $8606: 8D */ nes_instruction_boundary(0x8606, 4); nes_write(0x01A2, g_cpu.A);
label_8609:;
    /* $8609: A6 */ nes_instruction_boundary(0x8609, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_860B:;
    /* $860B: A9 */ nes_instruction_boundary(0x860B, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_860D:;
    /* $860D: 95 */ nes_instruction_boundary(0x860D, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_860F:;
    /* $860F: A9 */ nes_instruction_boundary(0x860F, 2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_8611:;
    /* $8611: 95 */ nes_instruction_boundary(0x8611, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8613:;
    /* $8613: A9 */ nes_instruction_boundary(0x8613, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8615:;
    /* $8615: 9D */ nes_instruction_boundary(0x8615, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8618:;
    /* $8618: 9D */ nes_instruction_boundary(0x8618, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_861B:;
    /* $861B: 95 */ nes_instruction_boundary(0x861B, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_861D:;
    /* $861D: 95 */ nes_instruction_boundary(0x861D, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_861F:;
    /* $861F: 8D */ nes_instruction_boundary(0x861F, 4); nes_write(0x00DD, g_cpu.A);
label_8622:;
    /* $8622: 8D */ nes_instruction_boundary(0x8622, 4); nes_write(0x00DC, g_cpu.A);
label_8625:;
    /* $8625: 8D */ nes_instruction_boundary(0x8625, 4); nes_write(0x00DE, g_cpu.A);
label_8628:;
    /* $8628: 8D */ nes_instruction_boundary(0x8628, 4); nes_write(0x00E0, g_cpu.A);
label_862B:;
    /* $862B: 8D */ nes_instruction_boundary(0x862B, 4); nes_write(0x00DF, g_cpu.A);
label_862E:;
    /* $862E: 8D */ nes_instruction_boundary(0x862E, 4); nes_write(0x00E1, g_cpu.A);
label_8631:;
    /* $8631: 60 */ nes_instruction_boundary(0x8631, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A92B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A92B_b23");
#endif
label_A92B:;
    /* $A92B: 9D */ nes_instruction_boundary(0xA92B, 5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A92E:;
    /* $A92E: A9 */ nes_instruction_boundary(0xA92E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A930:;
    /* $A930: 9D */ nes_instruction_boundary(0xA930, 5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A933:;
    /* $A933: A9 */ nes_instruction_boundary(0xA933, 2); g_cpu.A = 0xE0; FLAG_NZ(g_cpu.A);
label_A935:;
    /* $A935: 9D */ nes_instruction_boundary(0xA935, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A938:;
    /* $A938: 60 */ nes_instruction_boundary(0xA938, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85B1_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85B1_b23");
#endif
label_85B1:;
    /* $85B1: 38 */ nes_instruction_boundary(0x85B1, 2); g_cpu.C = 1;
label_85B2:;
    /* $85B2: 06 */ nes_instruction_boundary(0x85B2, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85B4:;
    /* $85B4: 20 */ nes_instruction_boundary(0x85B4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDDA3, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85B7:;
    /* $85B7: 1A */ nes_instruction_boundary(0x85B7, 2); /* NOP */
label_85B8:;
    /* $85B8: 0A */ nes_instruction_boundary(0x85B8, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_85B9:;
    /* $85B9: 82 */ nes_instruction_boundary(0x85B9, 2); /* NOP */
label_85BB:;
    /* $85BB: 5A */ nes_instruction_boundary(0x85BB, 2); /* NOP */
label_85BC:;
    /* $85BC: 8F */ nes_instruction_boundary(0x85BC, 4); nes_write(0x51D0, g_cpu.A & g_cpu.X); /* SAX */
label_85BF:;
    /* $85BF: DE */ nes_instruction_boundary(0x85BF, 7); { uint16_t a=(0x006D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85C2:;
    /* $85C2: 00 */ nes_instruction_boundary(0x85C2, 7); nes_brk_executed(0x85C2); return;
}

void func_A95B_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A95B_b23");
#endif
label_A95B:;
    /* $A95B: C6 */ nes_instruction_boundary(0xA95B, 5); { uint16_t a=0x05; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A95D:;
    /* $A95D: AD */ nes_instruction_boundary(0xA95D, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A960:;
    /* $A960: 8D */ nes_instruction_boundary(0xA960, 4); nes_write(0x05C7, g_cpu.A);
label_A963:;
    /* $A963: EE */ nes_instruction_boundary(0xA963, 6); { uint16_t a=0x05C7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A966:;
    /* $A966: 60 */ nes_instruction_boundary(0xA966, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A250_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A250_b23");
#endif
label_A250:;
    /* $A250: 89 */ nes_instruction_boundary(0xA250, 2); /* NOP */
label_A252:;
    /* $A252: 30 */ nes_instruction_boundary(0xA252, 2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0249), 23); return; }
label_A254:;
    /* $A254: A9 */ nes_instruction_boundary(0xA254, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A256:;
    /* $A256: 8D */ nes_instruction_boundary(0xA256, 4); nes_write(0x0788, g_cpu.A);
label_A259:;
    /* $A259: 8D */ nes_instruction_boundary(0xA259, 4); nes_write(0x0789, g_cpu.A);
label_A25C:;
    /* $A25C: 8D */ nes_instruction_boundary(0xA25C, 4); nes_write(0x078A, g_cpu.A);
label_A25F:;
    /* $A25F: A9 */ nes_instruction_boundary(0xA25F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A261:;
    /* $A261: A2 */ nes_instruction_boundary(0xA261, 2); g_cpu.X = 0x20; FLAG_NZ(g_cpu.X);
label_A263:;
    /* $A263: A0 */ nes_instruction_boundary(0xA263, 2); g_cpu.Y = 0x20; FLAG_NZ(g_cpu.Y);
label_A265:;
    /* $A265: 20 */ nes_instruction_boundary(0xA265, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A268:;
    /* $A268: D0 */ nes_instruction_boundary(0xA268, 2); if (!g_cpu.Z) goto label_A27B;
label_A26A:;
    /* $A26A: EE */ nes_instruction_boundary(0xA26A, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A26D:;
    /* $A26D: A9 */ nes_instruction_boundary(0xA26D, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A26F:;
    /* $A26F: A2 */ nes_instruction_boundary(0xA26F, 2); g_cpu.X = 0x40; FLAG_NZ(g_cpu.X);
label_A271:;
    /* $A271: A0 */ nes_instruction_boundary(0xA271, 2); g_cpu.Y = 0x40; FLAG_NZ(g_cpu.Y);
label_A273:;
    /* $A273: 20 */ nes_instruction_boundary(0xA273, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0275); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA273, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A276:;
    /* $A276: D0 */ nes_instruction_boundary(0xA276, 2); if (!g_cpu.Z) goto label_A27B;
label_A278:;
    /* $A278: EE */ nes_instruction_boundary(0xA278, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27B:;
    /* $A27B: AC */ nes_instruction_boundary(0xA27B, 4); g_cpu.Y = nes_read(0x078A); FLAG_NZ(g_cpu.Y);
label_A27E:;
    /* $A27E: B9 */ nes_instruction_boundary(0xA27E, 4); g_cpu.A = nes_read((0xA2B9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A281:;
    /* $A281: 8D */ nes_instruction_boundary(0xA281, 4); nes_write(0x078A, g_cpu.A);
label_A284:;
    /* $A284: A9 */ nes_instruction_boundary(0xA284, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A286:;
    /* $A286: 18 */ nes_instruction_boundary(0xA286, 2); g_cpu.C = 0;
label_A287:;
    /* $A287: 7D */ nes_instruction_boundary(0xA287, 4); { uint8_t m=nes_read((0x61DC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A28A:;
    /* $A28A: 9D */ nes_instruction_boundary(0xA28A, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A28D:;
    /* $A28D: A9 */ nes_instruction_boundary(0xA28D, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A28F:;
    /* $A28F: 9D */ nes_instruction_boundary(0xA28F, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A292:;
    /* $A292: D0 */ nes_instruction_boundary(0xA292, 2); if (!g_cpu.Z) goto label_A2B8;
label_A294:;
    /* $A294: AD */ nes_instruction_boundary(0xA294, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A297:;
    /* $A297: 20 */ nes_instruction_boundary(0xA297, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0299); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9386, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA297, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A29A:;
    /* $A29A: AD */ nes_instruction_boundary(0xA29A, 4); g_cpu.A = nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A29D:;
    /* $A29D: 38 */ nes_instruction_boundary(0xA29D, 2); g_cpu.C = 1;
label_A29E:;
    /* $A29E: E9 */ nes_instruction_boundary(0xA29E, 2); { uint8_t m=0x40; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A0:;
    /* $A2A0: 8D */ nes_instruction_boundary(0xA2A0, 4); nes_write(0x0788, g_cpu.A);
label_A2A3:;
    /* $A2A3: AD */ nes_instruction_boundary(0xA2A3, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: E9 */ nes_instruction_boundary(0xA2A6, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2A8:;
    /* $A2A8: 8D */ nes_instruction_boundary(0xA2A8, 4); nes_write(0x0789, g_cpu.A);
label_A2AB:;
    /* $A2AB: 0D */ nes_instruction_boundary(0xA2AB, 4); g_cpu.A |= nes_read(0x0788); FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: D0 */ nes_instruction_boundary(0xA2AE, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0249), 23); return; }
label_A2B0:;
    /* $A2B0: 20 */ nes_instruction_boundary(0xA2B0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2B3:;
    /* $A2B3: A9 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.A = 0xEF; FLAG_NZ(g_cpu.A);
label_A2B5:;
    /* $A2B5: 8D */ nes_instruction_boundary(0xA2B5, 4); nes_write(0x0789, g_cpu.A);
label_A2B8:;
    /* $A2B8: 60 */ nes_instruction_boundary(0xA2B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B8DE_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B8DE_b23");
#endif
label_B8DE:;
    /* $B8DE: AA */ nes_instruction_boundary(0xB8DE, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B8DF:;
    /* $B8DF: A9 */ nes_instruction_boundary(0xB8DF, 2); g_cpu.A = 0xED; FLAG_NZ(g_cpu.A);
label_B8E1:;
    /* $B8E1: A0 */ nes_instruction_boundary(0xB8E1, 2); g_cpu.Y = 0xB8; FLAG_NZ(g_cpu.Y);
label_B8E3:;
    /* $B8E3: 4C */ nes_instruction_boundary(0xB8E3, 3); nes_cpu_instruction_boundary(0x9691, 2); call_by_address_tail(0x9691, 23); return;
}

void func_B7A1_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7A1_b23");
#endif
label_B7A1:;
    /* $B7A1: A6 */ nes_instruction_boundary(0xB7A1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B7A3:;
    /* $B7A3: BC */ nes_instruction_boundary(0xB7A3, 4); g_cpu.Y = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B7A6:;
    /* $B7A6: F0 */ nes_instruction_boundary(0xB7A6, 2); if (g_cpu.Z) goto label_B7C9;
label_B7A8:;
    /* $B7A8: C0 */ nes_instruction_boundary(0xB7A8, 2); { int r=g_cpu.Y-0x01; g_cpu.C=(g_cpu.Y>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B7AA:;
    /* $B7AA: D0 */ nes_instruction_boundary(0xB7AA, 2); if (!g_cpu.Z) goto label_B7B1;
label_B7AC:;
    /* $B7AC: A9 */ nes_instruction_boundary(0xB7AC, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_B7AE:;
    /* $B7AE: 20 */ nes_instruction_boundary(0xB7AE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x17B0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB7AE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B7B1:;
    /* $B7B1: B9 */ nes_instruction_boundary(0xB7B1, 4); g_cpu.A = nes_read((0xB7CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B7B4:;
    /* $B7B4: 9D */ nes_instruction_boundary(0xB7B4, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B7B7:;
    /* $B7B7: FE */ nes_instruction_boundary(0xB7B7, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B7BA:;
    /* $B7BA: BC */ nes_instruction_boundary(0xB7BA, 4); g_cpu.Y = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B7BD:;
    /* $B7BD: B9 */ nes_instruction_boundary(0xB7BD, 4); g_cpu.A = nes_read((0xB7CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B7C0:;
    /* $B7C0: C9 */ nes_instruction_boundary(0xB7C0, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_B7C2:;
    /* $B7C2: D0 */ nes_instruction_boundary(0xB7C2, 2); if (!g_cpu.Z) goto label_B7C9;
label_B7C4:;
    /* $B7C4: A9 */ nes_instruction_boundary(0xB7C4, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B7C6:;
    /* $B7C6: 9D */ nes_instruction_boundary(0xB7C6, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B7C9:;
    /* $B7C9: 60 */ nes_instruction_boundary(0xB7C9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A56E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A56E_b23");
#endif
label_A56E:;
    /* $A56E: 4D */ nes_instruction_boundary(0xA56E, 4); g_cpu.A ^= nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A571:;
    /* $A571: F0 */ nes_instruction_boundary(0xA571, 2); if (g_cpu.Z) goto label_A582;
label_A573:;
    /* $A573: 20 */ nes_instruction_boundary(0xA573, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0575); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA573, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A576:;
    /* $A576: A5 */ nes_instruction_boundary(0xA576, 3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_A578:;
    /* $A578: 8D */ nes_instruction_boundary(0xA578, 4); nes_write(0x0786, g_cpu.A);
label_A57B:;
    /* $A57B: A9 */ nes_instruction_boundary(0xA57B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A57D:;
    /* $A57D: 8D */ nes_instruction_boundary(0xA57D, 4); nes_write(0x0784, g_cpu.A);
label_A580:;
    /* $A580: 38 */ nes_instruction_boundary(0xA580, 2); g_cpu.C = 1;
label_A581:;
    /* $A581: 60 */ nes_instruction_boundary(0xA581, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A582:;
    /* $A582: 18 */ nes_instruction_boundary(0xA582, 2); g_cpu.C = 0;
label_A583:;
    /* $A583: 60 */ nes_instruction_boundary(0xA583, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A017_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A017_b23");
#endif
label_A017:;
    /* $A017: D0 */ nes_instruction_boundary(0xA017, 2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1FBD), 23); return; }
label_A019:;
    /* $A019: 84 */ nes_instruction_boundary(0xA019, 3); nes_write(0xD0, g_cpu.Y);
label_A01B:;
    /* $A01B: 51 */ nes_instruction_boundary(0xA01B, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A01D:;
    /* $A01D: 1E */ nes_instruction_boundary(0xA01D, 7); { uint16_t a=(0x0F00 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A020:;
    /* $A020: 09 */ nes_instruction_boundary(0xA020, 2); g_cpu.A |= 0x33; FLAG_NZ(g_cpu.A);
label_A022:;
    /* $A022: A0 */ nes_instruction_boundary(0xA022, 2); g_cpu.Y = 0x8B; FLAG_NZ(g_cpu.Y);
label_A024:;
    /* $A024: A6 */ nes_instruction_boundary(0xA024, 3); g_cpu.X = nes_read(0xB4); FLAG_NZ(g_cpu.X);
label_A026:;
    /* $A026: A7 */ nes_instruction_boundary(0xA026, 3); g_cpu.A = g_cpu.X = nes_read(0x50); FLAG_NZ(g_cpu.A);
label_A028:;
    /* $A028: A7 */ nes_instruction_boundary(0xA028, 3); g_cpu.A = g_cpu.X = nes_read(0x82); FLAG_NZ(g_cpu.A);
label_A02A:;
    /* $A02A: A7 */ nes_instruction_boundary(0xA02A, 3); g_cpu.A = g_cpu.X = nes_read(0x43); FLAG_NZ(g_cpu.A);
label_A02C:;
    /* $A02C: B1 */ nes_instruction_boundary(0xA02C, 5); g_cpu.A = nes_read((nes_read16zp(0x95) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A02E:;
    /* $A02E: B1 */ nes_instruction_boundary(0xA02E, 5); g_cpu.A = nes_read((nes_read16zp(0xC5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A030:;
    /* $A030: B1 */ nes_instruction_boundary(0xA030, 5); g_cpu.A = nes_read((nes_read16zp(0x1F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A032:;
    /* $A032: B2 */ nes_instruction_boundary(0xA032, 2); /* ILLEGAL $B2 — skip 1 */
label_A033:;
    /* $A033: D0 */ nes_instruction_boundary(0xA033, 2); if (!g_cpu.Z) goto label_A035;
label_A035:;
    /* $A035: A0 */ nes_instruction_boundary(0xA035, 2); g_cpu.Y = 0x0D; FLAG_NZ(g_cpu.Y);
label_A037:;
    /* $A037: 03 */ nes_instruction_boundary(0xA037, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A039:;
    /* $A039: 0D */ nes_instruction_boundary(0xA039, 4); g_cpu.A |= nes_read(0x0004); FLAG_NZ(g_cpu.A);
label_A03C:;
    /* $A03C: 0D */ nes_instruction_boundary(0xA03C, 4); g_cpu.A |= nes_read(0x0005); FLAG_NZ(g_cpu.A);
label_A03F:;
    /* $A03F: 0D */ nes_instruction_boundary(0xA03F, 4); g_cpu.A |= nes_read(0x0006); FLAG_NZ(g_cpu.A);
label_A042:;
    /* $A042: 0D */ nes_instruction_boundary(0xA042, 4); g_cpu.A |= nes_read(0x0007); FLAG_NZ(g_cpu.A);
label_A045:;
    /* $A045: D0 */ nes_instruction_boundary(0xA045, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA017, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A017;
    }
label_A047:;
    /* $A047: DE */ nes_instruction_boundary(0xA047, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A04A:;
    /* $A04A: 3D */ nes_instruction_boundary(0xA04A, 4); g_cpu.A &= nes_read((0x0000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A04D:;
    /* $A04D: 00 */ nes_instruction_boundary(0xA04D, 7); nes_brk_executed(0xA04D); return;
}

void func_A8E8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8E8_b23");
#endif
label_A8E8:;
    /* $A8E8: 60 */ nes_instruction_boundary(0xA8E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8008_b23_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8029;
    }
label_8008:;
    /* $8008: A4 */ nes_instruction_boundary(0x8008, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_800A:;
    /* $800A: 85 */ nes_instruction_boundary(0x800A, 3); nes_write(0x00, g_cpu.A);
label_800C:;
    /* $800C: 0A */ nes_instruction_boundary(0x800C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_800D:;
    /* $800D: 18 */ nes_instruction_boundary(0x800D, 2); g_cpu.C = 0;
label_800E:;
    /* $800E: 65 */ nes_instruction_boundary(0x800E, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8010:;
    /* $8010: AA */ nes_instruction_boundary(0x8010, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8011:;
    /* $8011: BD */ nes_instruction_boundary(0x8011, 4); g_cpu.A = nes_read((0xA080 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8014:;
    /* $8014: 99 */ nes_instruction_boundary(0x8014, 5); nes_write((0x6200 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8017:;
    /* $8017: 85 */ nes_instruction_boundary(0x8017, 3); nes_write(0x01, g_cpu.A);
label_8019:;
    /* $8019: BD */ nes_instruction_boundary(0x8019, 4); g_cpu.A = nes_read((0xA081 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_801C:;
    /* $801C: 85 */ nes_instruction_boundary(0x801C, 3); nes_write(0x02, g_cpu.A);
label_801E:;
    /* $801E: BD */ nes_instruction_boundary(0x801E, 4); g_cpu.A = nes_read((0xA082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8021:;
    /* $8021: 85 */ nes_instruction_boundary(0x8021, 3); nes_write(0x03, g_cpu.A);
label_8023:;
    /* $8023: C6 */ nes_instruction_boundary(0x8023, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8025:;
    /* $8025: A9 */ nes_instruction_boundary(0x8025, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8027:;
    /* $8027: 85 */ nes_instruction_boundary(0x8027, 3); nes_write(0x05, g_cpu.A);
label_8029:;
    /* $8029: A4 */ nes_instruction_boundary(0x8029, 3); g_cpu.Y = nes_read(0x05); FLAG_NZ(g_cpu.Y);
label_802B:;
    /* $802B: B1 */ nes_instruction_boundary(0x802B, 5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_802D:;
    /* $802D: AA */ nes_instruction_boundary(0x802D, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_802E:;
    /* $802E: C8 */ nes_instruction_boundary(0x802E, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_802F:;
    /* $802F: B1 */ nes_instruction_boundary(0x802F, 5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8031:;
    /* $8031: 85 */ nes_instruction_boundary(0x8031, 3); nes_write(0x04, g_cpu.A);
label_8033:;
    /* $8033: C8 */ nes_instruction_boundary(0x8033, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8034:;
    /* $8034: B1 */ nes_instruction_boundary(0x8034, 5); g_cpu.A = nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8036:;
    /* $8036: 48 */ nes_instruction_boundary(0x8036, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8037:;
    /* $8037: C8 */ nes_instruction_boundary(0x8037, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8038:;
    /* $8038: 84 */ nes_instruction_boundary(0x8038, 3); nes_write(0x05, g_cpu.Y);
label_803A:;
    /* $803A: A4 */ nes_instruction_boundary(0x803A, 3); g_cpu.Y = nes_read(0x04); FLAG_NZ(g_cpu.Y);
label_803C:;
    /* $803C: A9 */ nes_instruction_boundary(0x803C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_803E:;
    /* $803E: 8D */ nes_instruction_boundary(0x803E, 4); nes_write(0x602B, g_cpu.A);
label_8041:;
    /* $8041: 8D */ nes_instruction_boundary(0x8041, 4); nes_write(0x602C, g_cpu.A);
label_8044:;
    /* $8044: A9 */ nes_instruction_boundary(0x8044, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8046:;
    /* $8046: 8D */ nes_instruction_boundary(0x8046, 4); nes_write(0x602F, g_cpu.A);
label_8049:;
    /* $8049: A9 */ nes_instruction_boundary(0x8049, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_804B:;
    /* $804B: 8D */ nes_instruction_boundary(0x804B, 4); nes_write(0x6030, g_cpu.A);
label_804E:;
    /* $804E: A9 */ nes_instruction_boundary(0x804E, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_8050:;
    /* $8050: 8D */ nes_instruction_boundary(0x8050, 4); nes_write(0x6023, g_cpu.A);
label_8053:;
    /* $8053: A9 */ nes_instruction_boundary(0x8053, 2); g_cpu.A = 0x6A; FLAG_NZ(g_cpu.A);
label_8055:;
    /* $8055: 20 */ nes_instruction_boundary(0x8055, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0057); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8055, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8058:;
    /* $8058: A6 */ nes_instruction_boundary(0x8058, 3); g_cpu.X = nes_read(0x01); FLAG_NZ(g_cpu.X);
label_805A:;
    /* $805A: 9D */ nes_instruction_boundary(0x805A, 5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_805D:;
    /* $805D: A8 */ nes_instruction_boundary(0x805D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_805E:;
    /* $805E: 68 */ nes_instruction_boundary(0x805E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_805F:;
    /* $805F: 99 */ nes_instruction_boundary(0x805F, 5); nes_write((0x62C6 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8062:;
    /* $8062: CA */ nes_instruction_boundary(0x8062, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8063:;
    /* $8063: 86 */ nes_instruction_boundary(0x8063, 3); nes_write(0x01, g_cpu.X);
label_8065:;
    /* $8065: 10 */ nes_instruction_boundary(0x8065, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8029, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8029;
    }
label_8067:;
    /* $8067: 60 */ nes_instruction_boundary(0x8067, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8008_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8008_b23");
#endif
    func_8008_b23_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8029_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8029_b23");
#endif
    func_8008_b23_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_80A5_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80A5_b23");
#endif
label_80A5:;
    /* $80A5: 20 */ nes_instruction_boundary(0x80A5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA0AB, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80A8:;
    /* $80A8: 4C */ nes_instruction_boundary(0x80A8, 3); nes_cpu_instruction_boundary(0xA0E0, 2); call_by_address_tail(0xA0E0, 23); return;
}

void func_80AB_b23_body(int _entry) {
    switch (_entry) {
        case 1: goto label_80B0;
    }
label_80AB:;
    /* $80AB: A6 */ nes_instruction_boundary(0x80AB, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_80AD:;
    /* $80AD: BC */ nes_instruction_boundary(0x80AD, 4); g_cpu.Y = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_80B0:;
    /* $80B0: B9 */ nes_instruction_boundary(0x80B0, 4); g_cpu.A = nes_read((0xA0D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80B3:;
    /* $80B3: 85 */ nes_instruction_boundary(0x80B3, 3); nes_write(0x18, g_cpu.A);
label_80B5:;
    /* $80B5: B9 */ nes_instruction_boundary(0x80B5, 4); g_cpu.A = nes_read((0xA0D4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80B8:;
    /* $80B8: 85 */ nes_instruction_boundary(0x80B8, 3); nes_write(0x19, g_cpu.A);
label_80BA:;
    /* $80BA: A9 */ nes_instruction_boundary(0x80BA, 2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_80BC:;
    /* $80BC: A0 */ nes_instruction_boundary(0x80BC, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_80BE:;
    /* $80BE: 20 */ nes_instruction_boundary(0x80BE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC90E, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80C1:;
    /* $80C1: A6 */ nes_instruction_boundary(0x80C1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_80C3:;
    /* $80C3: BD */ nes_instruction_boundary(0x80C3, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80C6:;
    /* $80C6: F0 */ nes_instruction_boundary(0x80C6, 2); if (g_cpu.Z) goto label_80CC;
label_80C8:;
    /* $80C8: FE */ nes_instruction_boundary(0x80C8, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80CB:;
    /* $80CB: 60 */ nes_instruction_boundary(0x80CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_80CC:;
    /* $80CC: DE */ nes_instruction_boundary(0x80CC, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80CF:;
    /* $80CF: 60 */ nes_instruction_boundary(0x80CF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_80AB_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80AB_b23");
#endif
    func_80AB_b23_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_80B0_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80B0_b23");
#endif
    func_80AB_b23_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8068_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8068_b23");
#endif
label_8068:;
    /* $8068: A6 */ nes_instruction_boundary(0x8068, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_806A:;
    /* $806A: BD */ nes_instruction_boundary(0x806A, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_806D:;
    /* $806D: F0 */ nes_instruction_boundary(0x806D, 2); if (g_cpu.Z) goto label_807F;
label_806F:;
    /* $806F: A8 */ nes_instruction_boundary(0x806F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8070:;
    /* $8070: A9 */ nes_instruction_boundary(0x8070, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8072:;
    /* $8072: 9D */ nes_instruction_boundary(0x8072, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8075:;
    /* $8075: 88 */ nes_instruction_boundary(0x8075, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8076:;
    /* $8076: BE */ nes_instruction_boundary(0x8076, 4); g_cpu.X = nes_read((0x0784 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8079:;
    /* $8079: 20 */ nes_instruction_boundary(0x8079, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x007B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD655, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8079, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_807C:;
    /* $807C: 88 */ nes_instruction_boundary(0x807C, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_807D:;
    /* $807D: 10 */ nes_instruction_boundary(0x807D, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0x8076, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8076;
    }
label_807F:;
    /* $807F: 60 */ nes_instruction_boundary(0x807F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A0DC_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0DC_b23");
#endif
label_A0DC:;
    /* $A0DC: 20 */ nes_instruction_boundary(0xA0DC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00DE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA683, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0DC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0DF:;
    /* $A0DF: AD */ nes_instruction_boundary(0xA0DF, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_A0E2:;
    /* $A0E2: 8D */ nes_instruction_boundary(0xA0E2, 4); nes_write(0x05C6, g_cpu.A);
label_A0E5:;
    /* $A0E5: AD */ nes_instruction_boundary(0xA0E5, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A0E8:;
    /* $A0E8: 8D */ nes_instruction_boundary(0xA0E8, 4); nes_write(0x05C7, g_cpu.A);
label_A0EB:;
    /* $A0EB: EE */ nes_instruction_boundary(0xA0EB, 6); { uint16_t a=0x05C7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0EE:;
    /* $A0EE: AD */ nes_instruction_boundary(0xA0EE, 4); g_cpu.A = nes_read(0x00E0); FLAG_NZ(g_cpu.A);
label_A0F1:;
    /* $A0F1: 38 */ nes_instruction_boundary(0xA0F1, 2); g_cpu.C = 1;
label_A0F2:;
    /* $A0F2: E9 */ nes_instruction_boundary(0xA0F2, 2); { uint8_t m=0x70; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0F4:;
    /* $A0F4: AD */ nes_instruction_boundary(0xA0F4, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A0F7:;
    /* $A0F7: E9 */ nes_instruction_boundary(0xA0F7, 2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0F9:;
    /* $A0F9: 10 */ nes_instruction_boundary(0xA0F9, 2); if (!g_cpu.N) goto label_A10A;
label_A0FB:;
    /* $A0FB: A9 */ nes_instruction_boundary(0xA0FB, 2); g_cpu.A = 0x2F; FLAG_NZ(g_cpu.A);
label_A0FD:;
    /* $A0FD: 8D */ nes_instruction_boundary(0xA0FD, 4); nes_write(0x6031, g_cpu.A);
label_A100:;
    /* $A100: A9 */ nes_instruction_boundary(0xA100, 2); g_cpu.A = 0x0D; FLAG_NZ(g_cpu.A);
label_A102:;
    /* $A102: A0 */ nes_instruction_boundary(0xA102, 2); g_cpu.Y = 0xA8; FLAG_NZ(g_cpu.Y);
label_A104:;
    /* $A104: A6 */ nes_instruction_boundary(0xA104, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A106:;
    /* $A106: 4C */ nes_instruction_boundary(0xA106, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_A10A:;
    /* $A10A: A6 */ nes_instruction_boundary(0xA10A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A10C:;
    /* $A10C: BD */ nes_instruction_boundary(0xA10C, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A10F:;
    /* $A10F: 48 */ nes_instruction_boundary(0xA10F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A110:;
    /* $A110: A9 */ nes_instruction_boundary(0xA110, 2); g_cpu.A = 0xEC; FLAG_NZ(g_cpu.A);
label_A112:;
    /* $A112: A2 */ nes_instruction_boundary(0xA112, 2); g_cpu.X = 0x93; FLAG_NZ(g_cpu.X);
label_A114:;
    /* $A114: 20 */ nes_instruction_boundary(0xA114, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0116); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA114, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A117:;
    /* $A117: 68 */ nes_instruction_boundary(0xA117, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A118:;
    /* $A118: A6 */ nes_instruction_boundary(0xA118, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A11A:;
    /* $A11A: 9D */ nes_instruction_boundary(0xA11A, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A11D:;
    /* $A11D: BD */ nes_instruction_boundary(0xA11D, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A120:;
    /* $A120: C9 */ nes_instruction_boundary(0xA120, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_A122:;
    /* $A122: F0 */ nes_instruction_boundary(0xA122, 2); if (g_cpu.Z) goto label_A133;
label_A124:;
    /* $A124: C9 */ nes_instruction_boundary(0xA124, 2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_A126:;
    /* $A126: F0 */ nes_instruction_boundary(0xA126, 2); if (g_cpu.Z) goto label_A133;
label_A128:;
    /* $A128: C9 */ nes_instruction_boundary(0xA128, 2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_A12A:;
    /* $A12A: F0 */ nes_instruction_boundary(0xA12A, 2); if (g_cpu.Z) goto label_A133;
label_A12C:;
    /* $A12C: A2 */ nes_instruction_boundary(0xA12C, 2); g_cpu.X = 0xD8; FLAG_NZ(g_cpu.X);
label_A12E:;
    /* $A12E: A0 */ nes_instruction_boundary(0xA12E, 2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_A130:;
    /* $A130: 20 */ nes_instruction_boundary(0xA130, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0132); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9481, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA130, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A133:;
    /* $A133: BD */ nes_instruction_boundary(0xA133, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A136:;
    /* $A136: 30 */ nes_instruction_boundary(0xA136, 2); if (g_cpu.N) goto label_A150;
label_A138:;
    /* $A138: A9 */ nes_instruction_boundary(0xA138, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A13A:;
    /* $A13A: AC */ nes_instruction_boundary(0xA13A, 4); g_cpu.Y = nes_read(0x05E1); FLAG_NZ(g_cpu.Y);
label_A13D:;
    /* $A13D: C0 */ nes_instruction_boundary(0xA13D, 2); { int r=g_cpu.Y-0x0D; g_cpu.C=(g_cpu.Y>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_A13F:;
    /* $A13F: D0 */ nes_instruction_boundary(0xA13F, 2); if (!g_cpu.Z) goto label_A14D;
label_A141:;
    /* $A141: FE */ nes_instruction_boundary(0xA141, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A144:;
    /* $A144: BD */ nes_instruction_boundary(0xA144, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A147:;
    /* $A147: C9 */ nes_instruction_boundary(0xA147, 2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_A149:;
    /* $A149: 90 */ nes_instruction_boundary(0xA149, 2); if (!g_cpu.C) goto label_A150;
label_A14B:;
    /* $A14B: A9 */ nes_instruction_boundary(0xA14B, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_A14D:;
    /* $A14D: 9D */ nes_instruction_boundary(0xA14D, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A150:;
    /* $A150: A6 */ nes_instruction_boundary(0xA150, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A152:;
    /* $A152: BD */ nes_instruction_boundary(0xA152, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A155:;
    /* $A155: C9 */ nes_instruction_boundary(0xA155, 2); { int r=g_cpu.A-0x0B; g_cpu.C=(g_cpu.A>=0x0B)?1:0; FLAG_NZ(r&0xFF); }
label_A157:;
    /* $A157: B0 */ nes_instruction_boundary(0xA157, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA157, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A157;
    }
label_A159:;
    /* $A159: 0A */ nes_instruction_boundary(0xA159, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A15A:;
    /* $A15A: A8 */ nes_instruction_boundary(0xA15A, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A15B:;
    /* $A15B: B9 */ nes_instruction_boundary(0xA15B, 4); g_cpu.A = nes_read((0xA16A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A15E:;
    /* $A15E: 8D */ nes_instruction_boundary(0xA15E, 4); nes_write(0x6038, g_cpu.A);
label_A161:;
    /* $A161: B9 */ nes_instruction_boundary(0xA161, 4); g_cpu.A = nes_read((0xA16B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A164:;
    /* $A164: 8D */ nes_instruction_boundary(0xA164, 4); nes_write(0x6039, g_cpu.A);
label_A167:;
    /* $A167: 6C */ nes_instruction_boundary(0xA167, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A6B8_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6B8_b23");
#endif
label_A6B8:;
    /* $A6B8: A4 */ nes_instruction_boundary(0xA6B8, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A6BA:;
    /* $A6BA: B9 */ nes_instruction_boundary(0xA6BA, 4); g_cpu.A = nes_read((0x61CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6BD:;
    /* $A6BD: F0 */ nes_instruction_boundary(0xA6BD, 2); if (g_cpu.Z) goto label_A6CD;
label_A6BF:;
    /* $A6BF: A9 */ nes_instruction_boundary(0xA6BF, 2); g_cpu.A = 0x2F; FLAG_NZ(g_cpu.A);
label_A6C1:;
    /* $A6C1: 8D */ nes_instruction_boundary(0xA6C1, 4); nes_write(0x6031, g_cpu.A);
label_A6C4:;
    /* $A6C4: A9 */ nes_instruction_boundary(0xA6C4, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A6C6:;
    /* $A6C6: A0 */ nes_instruction_boundary(0xA6C6, 2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_A6C8:;
    /* $A6C8: A6 */ nes_instruction_boundary(0xA6C8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A6CA:;
    /* $A6CA: 4C */ nes_instruction_boundary(0xA6CA, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_A6CD:;
    /* $A6CD: BE */ nes_instruction_boundary(0xA6CD, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A6D0:;
    /* $A6D0: 20 */ nes_instruction_boundary(0xA6D0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06D2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x91C6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6D0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6D3:;
    /* $A6D3: A4 */ nes_instruction_boundary(0xA6D3, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A6D5:;
    /* $A6D5: BE */ nes_instruction_boundary(0xA6D5, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A6D8:;
    /* $A6D8: BD */ nes_instruction_boundary(0xA6D8, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6DB:;
    /* $A6DB: 85 */ nes_instruction_boundary(0xA6DB, 3); nes_write(0x00, g_cpu.A);
label_A6DD:;
    /* $A6DD: 29 */ nes_instruction_boundary(0xA6DD, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A6DF:;
    /* $A6DF: 9D */ nes_instruction_boundary(0xA6DF, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A6E2:;
    /* $A6E2: A8 */ nes_instruction_boundary(0xA6E2, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A6E3:;
    /* $A6E3: B9 */ nes_instruction_boundary(0xA6E3, 4); g_cpu.A = nes_read((0xA6F3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6E6:;
    /* $A6E6: A4 */ nes_instruction_boundary(0xA6E6, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A6E8:;
    /* $A6E8: 99 */ nes_instruction_boundary(0xA6E8, 5); nes_write((0x6212 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A6EB:;
    /* $A6EB: A5 */ nes_instruction_boundary(0xA6EB, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A6ED:;
    /* $A6ED: 10 */ nes_instruction_boundary(0xA6ED, 2); if (!g_cpu.N) goto label_A6F2;
label_A6EF:;
    /* $A6EF: 20 */ nes_instruction_boundary(0xA6EF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06F1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6EF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6F2:;
    /* $A6F2: 60 */ nes_instruction_boundary(0xA6F2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A877_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A877_b23");
#endif
label_A877:;
    /* $A877: 20 */ nes_instruction_boundary(0xA877, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0879); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA683, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA877, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A87A:;
    /* $A87A: A6 */ nes_instruction_boundary(0xA87A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A87C:;
    /* $A87C: BD */ nes_instruction_boundary(0xA87C, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A87F:;
    /* $A87F: C9 */ nes_instruction_boundary(0xA87F, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A881:;
    /* $A881: B0 */ nes_instruction_boundary(0xA881, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA881, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A881;
    }
label_A883:;
    /* $A883: 0A */ nes_instruction_boundary(0xA883, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A884:;
    /* $A884: A8 */ nes_instruction_boundary(0xA884, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A885:;
    /* $A885: B9 */ nes_instruction_boundary(0xA885, 4); g_cpu.A = nes_read((0xA894 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A888:;
    /* $A888: 8D */ nes_instruction_boundary(0xA888, 4); nes_write(0x6038, g_cpu.A);
label_A88B:;
    /* $A88B: B9 */ nes_instruction_boundary(0xA88B, 4); g_cpu.A = nes_read((0xA895 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A88E:;
    /* $A88E: 8D */ nes_instruction_boundary(0xA88E, 4); nes_write(0x6039, g_cpu.A);
label_A891:;
    /* $A891: 6C */ nes_instruction_boundary(0xA891, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A93C_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A93C_b23");
#endif
label_A93C:;
    /* $A93C: A6 */ nes_instruction_boundary(0xA93C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A93E:;
    /* $A93E: BC */ nes_instruction_boundary(0xA93E, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A941:;
    /* $A941: A9 */ nes_instruction_boundary(0xA941, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A943:;
    /* $A943: 99 */ nes_instruction_boundary(0xA943, 5); nes_write((0x61CA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A946:;
    /* $A946: 60 */ nes_instruction_boundary(0xA946, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AB0E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB0E_b23");
#endif
label_AB0E:;
    /* $AB0E: A4 */ nes_instruction_boundary(0xAB0E, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_AB10:;
    /* $AB10: BE */ nes_instruction_boundary(0xAB10, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_AB13:;
    /* $AB13: 20 */ nes_instruction_boundary(0xAB13, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B15); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x91C6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAB13, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AB16:;
    /* $AB16: 60 */ nes_instruction_boundary(0xAB16, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A947_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A947_b23");
#endif
label_A947:;
    /* $A947: A6 */ nes_instruction_boundary(0xA947, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A949:;
    /* $A949: A9 */ nes_instruction_boundary(0xA949, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A94B:;
    /* $A94B: 9D */ nes_instruction_boundary(0xA94B, 5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A94E:;
    /* $A94E: 9D */ nes_instruction_boundary(0xA94E, 5); nes_write((0x00A6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A951:;
    /* $A951: A9 */ nes_instruction_boundary(0xA951, 2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_A953:;
    /* $A953: 9D */ nes_instruction_boundary(0xA953, 5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A956:;
    /* $A956: 60 */ nes_instruction_boundary(0xA956, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AABC_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AABC_b23");
#endif
label_AABC:;
    /* $AABC: A4 */ nes_instruction_boundary(0xAABC, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_AABE:;
    /* $AABE: BE */ nes_instruction_boundary(0xAABE, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_AAC1:;
    /* $AAC1: BD */ nes_instruction_boundary(0xAAC1, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAC4:;
    /* $AAC4: F0 */ nes_instruction_boundary(0xAAC4, 2); if (g_cpu.Z) goto label_AAE4;
label_AAC6:;
    /* $AAC6: C9 */ nes_instruction_boundary(0xAAC6, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_AAC8:;
    /* $AAC8: F0 */ nes_instruction_boundary(0xAAC8, 2); if (g_cpu.Z) goto label_AADC;
label_AACA:;
    /* $AACA: AD */ nes_instruction_boundary(0xAACA, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_AACD:;
    /* $AACD: 29 */ nes_instruction_boundary(0xAACD, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_AACF:;
    /* $AACF: D0 */ nes_instruction_boundary(0xAACF, 2); if (!g_cpu.Z) goto label_AADC;
label_AAD1:;
    /* $AAD1: B9 */ nes_instruction_boundary(0xAAD1, 4); g_cpu.A = nes_read((0x62FC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAD4:;
    /* $AAD4: 49 */ nes_instruction_boundary(0xAAD4, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_AAD6:;
    /* $AAD6: 99 */ nes_instruction_boundary(0xAAD6, 5); nes_write((0x62FC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AAD9:;
    /* $AAD9: 4C */ nes_instruction_boundary(0xAAD9, 3); nes_cpu_instruction_boundary(0xAAE4, 2); call_by_address_tail(0xAAE4, 23); return;
label_AADC:;
    /* $AADC: B9 */ nes_instruction_boundary(0xAADC, 4); g_cpu.A = nes_read((0x62FC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AADF:;
    /* $AADF: 29 */ nes_instruction_boundary(0xAADF, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_AAE1:;
    /* $AAE1: 99 */ nes_instruction_boundary(0xAAE1, 5); nes_write((0x62FC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AAE4:;
    /* $AAE4: A4 */ nes_instruction_boundary(0xAAE4, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_AAE6:;
    /* $AAE6: BE */ nes_instruction_boundary(0xAAE6, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_AAE9:;
    /* $AAE9: 20 */ nes_instruction_boundary(0xAAE9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x91C6, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAE9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAEC:;
    /* $AAEC: A4 */ nes_instruction_boundary(0xAAEC, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_AAEE:;
    /* $AAEE: BE */ nes_instruction_boundary(0xAAEE, 4); g_cpu.X = nes_read((0x61EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_AAF1:;
    /* $AAF1: BD */ nes_instruction_boundary(0xAAF1, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAF4:;
    /* $AAF4: 99 */ nes_instruction_boundary(0xAAF4, 5); nes_write((0x6212 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AAF7:;
    /* $AAF7: D9 */ nes_instruction_boundary(0xAAF7, 4); { uint8_t m=nes_read((0x6224 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AAFA:;
    /* $AAFA: D0 */ nes_instruction_boundary(0xAAFA, 2); if (!g_cpu.Z) goto label_AAFD;
label_AAFC:;
    /* $AAFC: 60 */ nes_instruction_boundary(0xAAFC, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AAFD:;
    /* $AAFD: 99 */ nes_instruction_boundary(0xAAFD, 5); nes_write((0x6224 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB00:;
    /* $AB00: A9 */ nes_instruction_boundary(0xAB00, 2); g_cpu.A = 0x2F; FLAG_NZ(g_cpu.A);
label_AB02:;
    /* $AB02: 8D */ nes_instruction_boundary(0xAB02, 4); nes_write(0x6031, g_cpu.A);
label_AB05:;
    /* $AB05: A9 */ nes_instruction_boundary(0xAB05, 2); g_cpu.A = 0x4F; FLAG_NZ(g_cpu.A);
label_AB07:;
    /* $AB07: A0 */ nes_instruction_boundary(0xAB07, 2); g_cpu.Y = 0xAA; FLAG_NZ(g_cpu.Y);
label_AB09:;
    /* $AB09: A6 */ nes_instruction_boundary(0xAB09, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AB0B:;
    /* $AB0B: 4C */ nes_instruction_boundary(0xAB0B, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_AE4C_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE4C_b23");
#endif
label_AE4C:;
    /* $AE4C: A6 */ nes_instruction_boundary(0xAE4C, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AE4E:;
    /* $AE4E: BC */ nes_instruction_boundary(0xAE4E, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AE51:;
    /* $AE51: F0 */ nes_instruction_boundary(0xAE51, 2); if (g_cpu.Z) goto label_AE7E;
label_AE53:;
    /* $AE53: AD */ nes_instruction_boundary(0xAE53, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_AE56:;
    /* $AE56: 29 */ nes_instruction_boundary(0xAE56, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_AE58:;
    /* $AE58: D0 */ nes_instruction_boundary(0xAE58, 2); if (!g_cpu.Z) goto label_AE65;
label_AE5A:;
    /* $AE5A: FE */ nes_instruction_boundary(0xAE5A, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE5D:;
    /* $AE5D: BD */ nes_instruction_boundary(0xAE5D, 4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE60:;
    /* $AE60: 29 */ nes_instruction_boundary(0xAE60, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_AE62:;
    /* $AE62: 9D */ nes_instruction_boundary(0xAE62, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE65:;
    /* $AE65: 20 */ nes_instruction_boundary(0xAE65, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E67); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8DDC, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAE65, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AE68:;
    /* $AE68: A6 */ nes_instruction_boundary(0xAE68, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AE6A:;
    /* $AE6A: DE */ nes_instruction_boundary(0xAE6A, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE6D:;
    /* $AE6D: D0 */ nes_instruction_boundary(0xAE6D, 2); if (!g_cpu.Z) goto label_AE7D;
label_AE6F:;
    /* $AE6F: AD */ nes_instruction_boundary(0xAE6F, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_AE72:;
    /* $AE72: 9D */ nes_instruction_boundary(0xAE72, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE75:;
    /* $AE75: A9 */ nes_instruction_boundary(0xAE75, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_AE77:;
    /* $AE77: 9D */ nes_instruction_boundary(0xAE77, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE7A:;
    /* $AE7A: 20 */ nes_instruction_boundary(0xAE7A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E7C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D84, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAE7A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AE7D:;
    /* $AE7D: 60 */ nes_instruction_boundary(0xAE7D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AE7E:;
    /* $AE7E: A6 */ nes_instruction_boundary(0xAE7E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AE80:;
    /* $AE80: BD */ nes_instruction_boundary(0xAE80, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE83:;
    /* $AE83: F0 */ nes_instruction_boundary(0xAE83, 2); if (g_cpu.Z) goto label_AEA7;
label_AE85:;
    /* $AE85: DE */ nes_instruction_boundary(0xAE85, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE88:;
    /* $AE88: F0 */ nes_instruction_boundary(0xAE88, 2); if (g_cpu.Z) goto label_AE9C;
label_AE8A:;
    /* $AE8A: AD */ nes_instruction_boundary(0xAE8A, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_AE8D:;
    /* $AE8D: 29 */ nes_instruction_boundary(0xAE8D, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_AE8F:;
    /* $AE8F: D0 */ nes_instruction_boundary(0xAE8F, 2); if (!g_cpu.Z) goto label_AE9C;
label_AE91:;
    /* $AE91: BD */ nes_instruction_boundary(0xAE91, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE94:;
    /* $AE94: 49 */ nes_instruction_boundary(0xAE94, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_AE96:;
    /* $AE96: 9D */ nes_instruction_boundary(0xAE96, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE99:;
    /* $AE99: 4C */ nes_instruction_boundary(0xAE99, 3); nes_cpu_instruction_boundary(0xAEAE, 2); call_by_address_tail(0xAEAE, 23); return;
label_AE9C:;
    /* $AE9C: BD */ nes_instruction_boundary(0xAE9C, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE9F:;
    /* $AE9F: 29 */ nes_instruction_boundary(0xAE9F, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_AEA1:;
    /* $AEA1: 9D */ nes_instruction_boundary(0xAEA1, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEA4:;
    /* $AEA4: 4C */ nes_instruction_boundary(0xAEA4, 3); nes_cpu_instruction_boundary(0xAEAE, 2); call_by_address_tail(0xAEAE, 23); return;
label_AEA7:;
    /* $AEA7: A9 */ nes_instruction_boundary(0xAEA7, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_AEA9:;
    /* $AEA9: A2 */ nes_instruction_boundary(0xAEA9, 2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_AEAB:;
    /* $AEAB: 20 */ nes_instruction_boundary(0xAEAB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EAD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEAB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEAE:;
    /* $AEAE: A6 */ nes_instruction_boundary(0xAEAE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AEB0:;
    /* $AEB0: BD */ nes_instruction_boundary(0xAEB0, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEB3:;
    /* $AEB3: F0 */ nes_instruction_boundary(0xAEB3, 2); if (g_cpu.Z) goto label_AEC9;
label_AEB5:;
    /* $AEB5: BD */ nes_instruction_boundary(0xAEB5, 4); g_cpu.A = nes_read((0x6248 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEB8:;
    /* $AEB8: 8D */ nes_instruction_boundary(0xAEB8, 4); nes_write(0x078B, g_cpu.A);
label_AEBB:;
    /* $AEBB: A9 */ nes_instruction_boundary(0xAEBB, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_AEBD:;
    /* $AEBD: 9D */ nes_instruction_boundary(0xAEBD, 5); nes_write((0x6248 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEC0:;
    /* $AEC0: 20 */ nes_instruction_boundary(0xAEC0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D21, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEC0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEC3:;
    /* $AEC3: A9 */ nes_instruction_boundary(0xAEC3, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_AEC5:;
    /* $AEC5: 20 */ nes_instruction_boundary(0xAEC5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEC5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEC8:;
    /* $AEC8: 60 */ nes_instruction_boundary(0xAEC8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AEC9:;
    /* $AEC9: 20 */ nes_instruction_boundary(0xAEC9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ECB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA683, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEC9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AECC:;
    /* $AECC: A6 */ nes_instruction_boundary(0xAECC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AECE:;
    /* $AECE: BD */ nes_instruction_boundary(0xAECE, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AED1:;
    /* $AED1: C9 */ nes_instruction_boundary(0xAED1, 2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_AED3:;
    /* $AED3: B0 */ nes_instruction_boundary(0xAED3, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xAED3, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AED3;
    }
label_AED5:;
    /* $AED5: 0A */ nes_instruction_boundary(0xAED5, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AED6:;
    /* $AED6: A8 */ nes_instruction_boundary(0xAED6, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AED7:;
    /* $AED7: B9 */ nes_instruction_boundary(0xAED7, 4); g_cpu.A = nes_read((0xAEE6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEDA:;
    /* $AEDA: 8D */ nes_instruction_boundary(0xAEDA, 4); nes_write(0x6038, g_cpu.A);
label_AEDD:;
    /* $AEDD: B9 */ nes_instruction_boundary(0xAEDD, 4); g_cpu.A = nes_read((0xAEE7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEE0:;
    /* $AEE0: 8D */ nes_instruction_boundary(0xAEE0, 4); nes_write(0x6039, g_cpu.A);
label_AEE3:;
    /* $AEE3: 6C */ nes_instruction_boundary(0xAEE3, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_AFE6_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFE6_b23");
#endif
label_AFE6:;
    /* $AFE6: 60 */ nes_instruction_boundary(0xAFE6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFC2_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFC2_b23");
#endif
label_AFC2:;
    /* $AFC2: AD */ nes_instruction_boundary(0xAFC2, 4); g_cpu.A = nes_read(0xAFEC); FLAG_NZ(g_cpu.A);
label_AFC5:;
    /* $AFC5: 8D */ nes_instruction_boundary(0xAFC5, 4); nes_write(0x018E, g_cpu.A);
label_AFC8:;
    /* $AFC8: 8D */ nes_instruction_boundary(0xAFC8, 4); nes_write(0x0192, g_cpu.A);
label_AFCB:;
    /* $AFCB: 8D */ nes_instruction_boundary(0xAFCB, 4); nes_write(0x0196, g_cpu.A);
label_AFCE:;
    /* $AFCE: 8D */ nes_instruction_boundary(0xAFCE, 4); nes_write(0x019A, g_cpu.A);
label_AFD1:;
    /* $AFD1: 8D */ nes_instruction_boundary(0xAFD1, 4); nes_write(0x019E, g_cpu.A);
label_AFD4:;
    /* $AFD4: A2 */ nes_instruction_boundary(0xAFD4, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AFD6:;
    /* $AFD6: BD */ nes_instruction_boundary(0xAFD6, 4); g_cpu.A = nes_read((0xAFEC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD9:;
    /* $AFD9: 9D */ nes_instruction_boundary(0xAFD9, 5); nes_write((0x0182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFDC:;
    /* $AFDC: E8 */ nes_instruction_boundary(0xAFDC, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AFDD:;
    /* $AFDD: E0 */ nes_instruction_boundary(0xAFDD, 2); { int r=g_cpu.X-0x0C; g_cpu.C=(g_cpu.X>=0x0C)?1:0; FLAG_NZ(r&0xFF); }
label_AFDF:;
    /* $AFDF: D0 */ nes_instruction_boundary(0xAFDF, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xAFD6, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AFD6;
    }
label_AFE1:;
    /* $AFE1: 20 */ nes_instruction_boundary(0xAFE1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0FE3); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 23)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAFE1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AFE4:;
    /* $AFE4: E7 */ nes_instruction_boundary(0xAFE4, 5); { uint16_t a=0xAF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AFE6:;
    /* $AFE6: 60 */ nes_instruction_boundary(0xAFE6, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFFC_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFFC_b23");
#endif
label_AFFC:;
    /* $AFFC: AD */ nes_instruction_boundary(0xAFFC, 4); g_cpu.A = nes_read(0xB024); FLAG_NZ(g_cpu.A);
label_AFFF:;
    /* $AFFF: 8D */ nes_instruction_boundary(0xAFFF, 4); nes_write(0x018E, g_cpu.A);
label_B002:;
    /* $B002: 8D */ nes_instruction_boundary(0xB002, 4); nes_write(0x0192, g_cpu.A);
label_B005:;
    /* $B005: 8D */ nes_instruction_boundary(0xB005, 4); nes_write(0x0196, g_cpu.A);
label_B008:;
    /* $B008: 8D */ nes_instruction_boundary(0xB008, 4); nes_write(0x019A, g_cpu.A);
label_B00B:;
    /* $B00B: 8D */ nes_instruction_boundary(0xB00B, 4); nes_write(0x019E, g_cpu.A);
label_B00E:;
    /* $B00E: A2 */ nes_instruction_boundary(0xB00E, 2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_B010:;
    /* $B010: BD */ nes_instruction_boundary(0xB010, 4); g_cpu.A = nes_read((0xB024 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B013:;
    /* $B013: 9D */ nes_instruction_boundary(0xB013, 5); nes_write((0x0182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B016:;
    /* $B016: CA */ nes_instruction_boundary(0xB016, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_B017:;
    /* $B017: 10 */ nes_instruction_boundary(0xB017, 2); if (!g_cpu.N) {
    nes_instruction_boundary(0xB010, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B010;
    }
label_B019:;
    /* $B019: 20 */ nes_instruction_boundary(0xB019, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x101B); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 23)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB019, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B01C:;
    /* $B01C: 1F */ nes_instruction_boundary(0xB01C, 7); { uint16_t a=(0x60B0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B01F:;
    /* $B01F: 00 */ nes_instruction_boundary(0xB01F, 7); nes_brk_executed(0xB01F); return;
}

void func_B01E_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B01E_b23");
#endif
label_B01E:;
    /* $B01E: 60 */ nes_instruction_boundary(0xB01E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B05F_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B05F_b23");
#endif
label_B05F:;
    /* $B05F: AD */ nes_instruction_boundary(0xB05F, 4); g_cpu.A = nes_read(0x0785); FLAG_NZ(g_cpu.A);
label_B062:;
    /* $B062: C9 */ nes_instruction_boundary(0xB062, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B064:;
    /* $B064: B0 */ nes_instruction_boundary(0xB064, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xB064, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B064;
    }
label_B066:;
    /* $B066: 0A */ nes_instruction_boundary(0xB066, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_B067:;
    /* $B067: A8 */ nes_instruction_boundary(0xB067, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B068:;
    /* $B068: B9 */ nes_instruction_boundary(0xB068, 4); g_cpu.A = nes_read((0xB077 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B06B:;
    /* $B06B: 8D */ nes_instruction_boundary(0xB06B, 4); nes_write(0x6038, g_cpu.A);
label_B06E:;
    /* $B06E: B9 */ nes_instruction_boundary(0xB06E, 4); g_cpu.A = nes_read((0xB078 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B071:;
    /* $B071: 8D */ nes_instruction_boundary(0xB071, 4); nes_write(0x6039, g_cpu.A);
label_B074:;
    /* $B074: 6C */ nes_instruction_boundary(0xB074, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_B161_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B161_b23");
#endif
label_B161:;
    /* $B161: A9 */ nes_instruction_boundary(0xB161, 2); g_cpu.A = 0x1C; FLAG_NZ(g_cpu.A);
label_B163:;
    /* $B163: A2 */ nes_instruction_boundary(0xB163, 2); g_cpu.X = 0x94; FLAG_NZ(g_cpu.X);
label_B165:;
    /* $B165: 20 */ nes_instruction_boundary(0xB165, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1167); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB165, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B168:;
    /* $B168: 60 */ nes_instruction_boundary(0xB168, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B169_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B169_b23");
#endif
label_B169:;
    /* $B169: A9 */ nes_instruction_boundary(0xB169, 2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_B16B:;
    /* $B16B: 20 */ nes_instruction_boundary(0xB16B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x116D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB16B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B16E:;
    /* $B16E: 38 */ nes_instruction_boundary(0xB16E, 2); g_cpu.C = 1;
label_B16F:;
    /* $B16F: E9 */ nes_instruction_boundary(0xB16F, 2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B171:;
    /* $B171: 20 */ nes_instruction_boundary(0xB171, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1173); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB1F9, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB171, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B174:;
    /* $B174: A9 */ nes_instruction_boundary(0xB174, 2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_B176:;
    /* $B176: 20 */ nes_instruction_boundary(0xB176, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1178); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB176, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B179:;
    /* $B179: A6 */ nes_instruction_boundary(0xB179, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B17B:;
    /* $B17B: 9D */ nes_instruction_boundary(0xB17B, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B17E:;
    /* $B17E: A0 */ nes_instruction_boundary(0xB17E, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B180:;
    /* $B180: C9 */ nes_instruction_boundary(0xB180, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B182:;
    /* $B182: 90 */ nes_instruction_boundary(0xB182, 2); if (!g_cpu.C) goto label_B18A;
label_B184:;
    /* $B184: C9 */ nes_instruction_boundary(0xB184, 2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_B186:;
    /* $B186: 90 */ nes_instruction_boundary(0xB186, 2); if (!g_cpu.C) goto label_B189;
label_B188:;
    /* $B188: C8 */ nes_instruction_boundary(0xB188, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B189:;
    /* $B189: C8 */ nes_instruction_boundary(0xB189, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B18A:;
    /* $B18A: 98 */ nes_instruction_boundary(0xB18A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B18B:;
    /* $B18B: 9D */ nes_instruction_boundary(0xB18B, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B18E:;
    /* $B18E: B9 */ nes_instruction_boundary(0xB18E, 4); g_cpu.A = nes_read((0xB1C2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B191:;
    /* $B191: 20 */ nes_instruction_boundary(0xB191, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1193); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB1F9, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB191, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B194:;
    /* $B194: 60 */ nes_instruction_boundary(0xB194, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B1B3_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1B3_b23");
#endif
label_B1B3:;
    /* $B1B3: A6 */ nes_instruction_boundary(0xB1B3, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B1B5:;
    /* $B1B5: BC */ nes_instruction_boundary(0xB1B5, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B1B8:;
    /* $B1B8: B9 */ nes_instruction_boundary(0xB1B8, 4); g_cpu.A = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1BB:;
    /* $B1BB: A8 */ nes_instruction_boundary(0xB1BB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B1BC:;
    /* $B1BC: B9 */ nes_instruction_boundary(0xB1BC, 4); g_cpu.A = nes_read((0xB1C2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1BF:;
    /* $B1BF: 4C */ nes_instruction_boundary(0xB1BF, 3); nes_cpu_instruction_boundary(0xB171, 2); call_by_address_tail(0xB171, 23); return;
}

void func_B1DA_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1DA_b23");
#endif
label_B1DA:;
    /* $B1DA: A6 */ nes_instruction_boundary(0xB1DA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B1DC:;
    /* $B1DC: BC */ nes_instruction_boundary(0xB1DC, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B1DF:;
    /* $B1DF: B9 */ nes_instruction_boundary(0xB1DF, 4); g_cpu.A = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1E2:;
    /* $B1E2: A8 */ nes_instruction_boundary(0xB1E2, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_B1E3:;
    /* $B1E3: B9 */ nes_instruction_boundary(0xB1E3, 4); g_cpu.A = nes_read((0xB1C2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1E6:;
    /* $B1E6: 20 */ nes_instruction_boundary(0xB1E6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11E8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB1F9, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1E6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1E9:;
    /* $B1E9: A9 */ nes_instruction_boundary(0xB1E9, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_B1EB:;
    /* $B1EB: 20 */ nes_instruction_boundary(0xB1EB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11ED); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1EB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1EE:;
    /* $B1EE: AA */ nes_instruction_boundary(0xB1EE, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B1EF:;
    /* $B1EF: BD */ nes_instruction_boundary(0xB1EF, 4); g_cpu.A = nes_read((0xB1F6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1F2:;
    /* $B1F2: 20 */ nes_instruction_boundary(0xB1F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB1F9, 23)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1F5:;
    /* $B1F5: 60 */ nes_instruction_boundary(0xB1F5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8A86_b23_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8A8D;
    }
label_8A86:;
    /* $8A86: 68 */ nes_instruction_boundary(0x8A86, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8A87:;
    /* $8A87: C9 */ nes_instruction_boundary(0x8A87, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8A89:;
    /* $8A89: F0 */ nes_instruction_boundary(0x8A89, 2); if (g_cpu.Z) goto label_8A9B;
label_8A8B:;
    /* $8A8B: A2 */ nes_instruction_boundary(0x8A8B, 2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8A8D:;
    /* $8A8D: 86 */ nes_instruction_boundary(0x8A8D, 3); nes_write(0x44, g_cpu.X);
label_8A8F:;
    /* $8A8F: A2 */ nes_instruction_boundary(0x8A8F, 2); g_cpu.X = 0xDB; FLAG_NZ(g_cpu.X);
label_8A91:;
    /* $8A91: 86 */ nes_instruction_boundary(0x8A91, 3); nes_write(0x45, g_cpu.X);
label_8A93:;
    /* $8A93: A2 */ nes_instruction_boundary(0x8A93, 2); g_cpu.X = 0x62; FLAG_NZ(g_cpu.X);
label_8A95:;
    /* $8A95: 86 */ nes_instruction_boundary(0x8A95, 3); nes_write(0x46, g_cpu.X);
label_8A97:;
    /* $8A97: E8 */ nes_instruction_boundary(0x8A97, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A98:;
    /* $8A98: 86 */ nes_instruction_boundary(0x8A98, 3); nes_write(0x47, g_cpu.X);
label_8A9A:;
    /* $8A9A: 60 */ nes_instruction_boundary(0x8A9A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8A9B:;
    /* $8A9B: A2 */ nes_instruction_boundary(0x8A9B, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_8A9D:;
    /* $8A9D: 86 */ nes_instruction_boundary(0x8A9D, 3); nes_write(0x44, g_cpu.X);
label_8A9F:;
    /* $8A9F: A2 */ nes_instruction_boundary(0x8A9F, 2); g_cpu.X = 0xDB; FLAG_NZ(g_cpu.X);
label_8AA1:;
    /* $8AA1: 86 */ nes_instruction_boundary(0x8AA1, 3); nes_write(0x45, g_cpu.X);
label_8AA3:;
    /* $8AA3: A2 */ nes_instruction_boundary(0x8AA3, 2); g_cpu.X = 0x80; FLAG_NZ(g_cpu.X);
label_8AA5:;
    /* $8AA5: 86 */ nes_instruction_boundary(0x8AA5, 3); nes_write(0x46, g_cpu.X);
label_8AA7:;
    /* $8AA7: E8 */ nes_instruction_boundary(0x8AA7, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8AA8:;
    /* $8AA8: 86 */ nes_instruction_boundary(0x8AA8, 3); nes_write(0x47, g_cpu.X);
label_8AAA:;
    /* $8AAA: 60 */ nes_instruction_boundary(0x8AAA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8A86_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A86_b23");
#endif
    func_8A86_b23_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8A8D_b23(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A8D_b23");
#endif
    func_8A86_b23_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}
