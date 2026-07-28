/* kirbys-adventure_full_bank11_part01.c — PRG bank 11 function bodies (sub-part 1).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_80B4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80B4_b11");
#endif
label_80B4:;
    /* $80B4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80B7:;
    /* $80B7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80BA:;
    /* $80BA: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_80C1;
label_80BC:;
    /* $80BC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3B; FLAG_NZ(g_cpu.X);
label_80BE:;
    /* $80BE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_80C1:;
    /* $80C1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_80C4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80C4_b11");
#endif
label_80C4:;
    /* $80C4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_80C6:;
    /* $80C6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_80C8:;
    /* $80C8: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_80CA:;
    /* $80CA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80CD;
label_80CC:;
    /* $80CC: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_80CD:;
    /* $80CD: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_80CE:;
    /* $80CE: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_817E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_817E_b11");
#endif
label_817E:;
    /* $817E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0180); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8049, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x817E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8181:;
    /* $8181: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0183); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA1AD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8181, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8184:;
    /* $8184: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0186); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8184, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8187:;
    /* $8187: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0189); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA19E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8187, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_818A:;
    /* $818A: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8191;
label_818C:;
    /* $818C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x42; FLAG_NZ(g_cpu.X);
label_818E:;
    /* $818E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_8191:;
    /* $8191: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0193); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8191, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8194:;
    /* $8194: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_819B;
label_8196:;
    /* $8196: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3B; FLAG_NZ(g_cpu.X);
label_8198:;
    /* $8198: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE8, 11); return;
label_819B:;
    /* $819B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x805B, 11); return;
}

void func_8385_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8385_b11");
#endif
label_8385:;
    /* $8385: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0387); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA38E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8385, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8388:;
    /* $8388: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x038A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9420, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8388, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_838B:;
    /* $838B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA0B4, 11); return;
}

void func_838E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_838E_b11");
#endif
label_838E:;
    /* $838E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0390); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x838E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8391:;
    /* $8391: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA39C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8394:;
    /* $8394: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA39E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8397:;
    /* $8397: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_8399:;
    /* $8399: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x9C72, 11); return;
}

void func_83AE_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83AE_b11");
#endif
label_83AE:;
    /* $83AE: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_83B0:;
    /* $83B0: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_83B2:;
    /* $83B2: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x40; FLAG_NZ(g_cpu.A);
label_83B4:;
    /* $83B4: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_83B7;
label_83B6:;
    /* $83B6: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_83B7:;
    /* $83B7: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_83B8:;
    /* $83B8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8A31_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A31_b11");
#endif
label_8A31:;
    /* $8A31: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78F0); FLAG_NZ(g_cpu.A);
label_8A34:;
    /* $8A34: 8D */ maybe_trigger_vblank(4); nes_write(0x0501, g_cpu.A);
label_8A37:;
    /* $8A37: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD8D5, -1); return;
}

void func_8A96_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A96_b11");
#endif
label_8A96:;
    /* $8A96: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8A98:;
    /* $8A98: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8A9A:;
    /* $8A9A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A9C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A9A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A9D:;
    /* $8A9D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_8A9F:;
    /* $8A9F: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8AA2:;
    /* $8AA2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8AA3_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AA3_b11");
#endif
label_8AA3:;
    /* $8AA3: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8AA5:;
    /* $8AA5: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8AA8:;
    /* $8AA8: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xAAB4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8AAB:;
    /* $8AAB: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAAB2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AAE:;
    /* $8AAE: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8AAF:;
    /* $8AAF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAABC, 11); return;
}

void func_8AE9_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8B06;
    }
label_8AE9:;
    /* $8AE9: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8AEB:;
    /* $8AEB: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8AEE:;
    /* $8AEE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAB10 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AF1:;
    /* $8AF1: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8AF4:;
    /* $8AF4: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAB24 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AF7:;
    /* $8AF7: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8AFA:;
    /* $8AFA: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAB0E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AFD:;
    /* $8AFD: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B00:;
    /* $8B00: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAB22 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B03:;
    /* $8B03: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B06:;
    /* $8B06: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8B07:;
    /* $8B07: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8B08:;
    /* $8B08: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x0A + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0A); g_cpu.A=r&0xFF; }
label_8B0A:;
    /* $8B0A: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B0D:;
    /* $8B0D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8AE9_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AE9_b11");
#endif
    func_8AE9_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8B06_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B06_b11");
#endif
    func_8AE9_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8B49_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B49_b11");
#endif
label_8B49:;
    /* $8B49: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B4B:;
    /* $8B4B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8B4D:;
    /* $8B4D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B50:;
    /* $8B50: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8B53;
label_8B52:;
    /* $8B52: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8B53:;
    /* $8B53: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8B54:;
    /* $8B54: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8B55:;
    /* $8B55: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xAB72 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8B58:;
    /* $8B58: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_8B5A:;
    /* $8B5A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B5C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABC, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B5A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B5D:;
    /* $8B5D: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8B5E:;
    /* $8B5E: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8B5F:;
    /* $8B5F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B61:;
    /* $8B61: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAB74 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B64:;
    /* $8B64: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B67:;
    /* $8B67: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_8B69:;
    /* $8B69: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B6C:;
    /* $8B6C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8B6E:;
    /* $8B6E: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B71:;
    /* $8B71: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8B76_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8B76_b11");
#endif
label_8B76:;
    /* $8B76: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_8B78:;
    /* $8B78: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05E1); FLAG_NZ(g_cpu.A);
label_8B7B:;
    /* $8B7B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8B7D:;
    /* $8B7D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8B88;
label_8B7F:;
    /* $8B7F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8B81:;
    /* $8B81: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x61CA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B84:;
    /* $8B84: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8B91;
label_8B86:;
    /* $8B86: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8B90;
label_8B88:;
    /* $8B88: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_8B8A:;
    /* $8B8A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8B91;
label_8B8C:;
    /* $8B8C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8B8E:;
    /* $8B8E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8B91;
label_8B90:;
    /* $8B90: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8B91:;
    /* $8B91: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8B92:;
    /* $8B92: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8C15_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C15_b11");
#endif
label_8C15:;
    /* $8C15: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C17:;
    /* $8C17: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8C1A:;
    /* $8C1A: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8C1C:;
    /* $8C1C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8C1D:;
    /* $8C1D: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x58 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x58); g_cpu.A=r&0xFF; }
label_8C1F:;
    /* $8C1F: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C22:;
    /* $8C22: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8C30_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C30_b11");
#endif
label_8C30:;
    /* $8C30: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8C32:;
    /* $8C32: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8C35:;
    /* $8C35: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_8C37:;
    /* $8C37: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C39); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C37, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C3A:;
    /* $8C3A: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8C3B:;
    /* $8C3B: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6074 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8C3E:;
    /* $8C3E: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8C3F:;
    /* $8C3F: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6086 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C42:;
    /* $8C42: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8C44:;
    /* $8C44: 9D */ maybe_trigger_vblank(5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C47:;
    /* $8C47: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C48:;
    /* $8C48: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8C49:;
    /* $8C49: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8C4B:;
    /* $8C4B: 9D */ maybe_trigger_vblank(5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C4E:;
    /* $8C4E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8C53;
label_8C50:;
    /* $8C50: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0094 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C53:;
    /* $8C53: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_8C55:;
    /* $8C55: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C57); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C55, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C58:;
    /* $8C58: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8C59:;
    /* $8C59: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6098 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8C5C:;
    /* $8C5C: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8C5D:;
    /* $8C5D: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C60:;
    /* $8C60: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8C62:;
    /* $8C62: 9D */ maybe_trigger_vblank(5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C65:;
    /* $8C65: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8C66:;
    /* $8C66: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8C67:;
    /* $8C67: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0C; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8C69:;
    /* $8C69: 9D */ maybe_trigger_vblank(5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8C6C:;
    /* $8C6C: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8C71;
label_8C6E:;
    /* $8C6E: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x00CA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C71:;
    /* $8C71: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9083_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9083_b11");
#endif
label_9083:;
    /* $9083: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_9085:;
    /* $9085: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1087); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9085, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9088:;
    /* $9088: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6117); FLAG_NZ(g_cpu.X);
label_908B:;
    /* $908B: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_9090;
label_908D:;
    /* $908D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_908E:;
    /* $908E: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x03 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x03); g_cpu.A=r&0xFF; }
label_9090:;
    /* $9090: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9091:;
    /* $9091: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB09A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9094:;
    /* $9094: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9096:;
    /* $9096: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9099:;
    /* $9099: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9304_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9304_b11");
#endif
label_9304:;
    /* $9304: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9306:;
    /* $9306: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9309:;
    /* $9309: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_930B:;
    /* $930B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_930E:;
    /* $930E: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_9310:;
    /* $9310: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_9312:;
    /* $9312: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1314); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9312, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9315:;
    /* $9315: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9317:;
    /* $9317: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9318:;
    /* $9318: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_931A:;
    /* $931A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_931D;
label_931C:;
    /* $931C: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_931D:;
    /* $931D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_931E:;
    /* $931E: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9320:;
    /* $9320: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_9322:;
    /* $9322: 9D */ maybe_trigger_vblank(5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9325:;
    /* $9325: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9326:;
    /* $9326: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9328:;
    /* $9328: 85 */ maybe_trigger_vblank(3); nes_write(0x05, g_cpu.A);
label_932A:;
    /* $932A: 9D */ maybe_trigger_vblank(5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_932D:;
    /* $932D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9330:;
    /* $9330: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_9332:;
    /* $9332: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9335:;
    /* $9335: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_9337:;
    /* $9337: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_9339:;
    /* $9339: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x133B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9339, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_933C:;
    /* $933C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_933E:;
    /* $933E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_933F:;
    /* $933F: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9341:;
    /* $9341: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_9344;
label_9343:;
    /* $9343: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9344:;
    /* $9344: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_9345:;
    /* $9345: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9347:;
    /* $9347: 85 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.A);
label_9349:;
    /* $9349: 9D */ maybe_trigger_vblank(5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_934C:;
    /* $934C: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_934D:;
    /* $934D: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x03); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_934F:;
    /* $934F: 85 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.A);
label_9351:;
    /* $9351: 9D */ maybe_trigger_vblank(5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9354:;
    /* $9354: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1356); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E012(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9354, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9357:;
    /* $9357: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_935A:;
    /* $935A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_940A_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_940A_b11");
#endif
label_940A:;
    /* $940A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x140C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9CED, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x940A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_940D:;
    /* $940D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x140F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x940D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9410:;
    /* $9410: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9420;
label_9412:;
    /* $9412: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9414:;
    /* $9414: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_9416:;
    /* $9416: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_9419:;
    /* $9419: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDC; FLAG_NZ(g_cpu.A);
label_941B:;
    /* $941B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_941D:;
    /* $941D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_9420:;
    /* $9420: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1422); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93F5, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9420, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9423:;
    /* $9423: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_942A;
label_9425:;
    /* $9425: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9427:;
    /* $9427: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
label_942A:;
    /* $942A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x142C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB43E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x942A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_942D:;
    /* $942D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_943D;
label_942F:;
    /* $942F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9431:;
    /* $9431: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_9433:;
    /* $9433: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_9436:;
    /* $9436: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF6; FLAG_NZ(g_cpu.A);
label_9438:;
    /* $9438: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_943A:;
    /* $943A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_943D:;
    /* $943D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_959F_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_959F_b11");
#endif
label_959F:;
    /* $959F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15A1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93F5, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x959F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95A2:;
    /* $95A2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_95A9;
label_95A4:;
    /* $95A4: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_95A6:;
    /* $95A6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
label_95A9:;
    /* $95A9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15AB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB43E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95A9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95AC:;
    /* $95AC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_95BC;
label_95AE:;
    /* $95AE: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_95B0:;
    /* $95B0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_95B2:;
    /* $95B2: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_95B5:;
    /* $95B5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFA; FLAG_NZ(g_cpu.A);
label_95B7:;
    /* $95B7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_95B9:;
    /* $95B9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_95BC:;
    /* $95BC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_95BD_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95BD_b11");
#endif
label_95BD:;
    /* $95BD: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_95C0:;
    /* $95C0: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A);
label_95C2:;
    /* $95C2: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_95C3:;
    /* $95C3: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_95C5:;
    /* $95C5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8FE6, 11); return;
}

void func_95C8_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_95CD;
    }
label_95C8:;
    /* $95C8: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_95CA:;
    /* $95CA: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95CD:;
    /* $95CD: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_95CE:;
    /* $95CE: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_95D0:;
    /* $95D0: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_95D2:;
    /* $95D2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_95D6;
label_95D4:;
    /* $95D4: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x08; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95D6:;
    /* $95D6: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_95D9:;
    /* $95D9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_95C8_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95C8_b11");
#endif
    func_95C8_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_95CD_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95CD_b11");
#endif
    func_95C8_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_988C_b11_body(int _entry) {
    switch (_entry) {
        case 1: goto label_9899;
    }
label_988C:;
    /* $988C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x188E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93F5, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x988C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_988F:;
    /* $988F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9896;
label_9891:;
    /* $9891: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9893:;
    /* $9893: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
label_9896:;
    /* $9896: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1898); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB43E, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9896, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9899:;
    /* $9899: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_98A9;
label_989B:;
    /* $989B: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_989D:;
    /* $989D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_989F:;
    /* $989F: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_98A2:;
    /* $98A2: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFA; FLAG_NZ(g_cpu.A);
label_98A4:;
    /* $98A4: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_98A6:;
    /* $98A6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_98A9:;
    /* $98A9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_988C_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_988C_b11");
#endif
    func_988C_b11_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9899_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9899_b11");
#endif
    func_988C_b11_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8F54_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F54_b11");
#endif
label_8F54:;
    /* $8F54: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_8F56:;
    /* $8F56: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F58); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F56, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F59:;
    /* $8F59: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8F5A:;
    /* $8F5A: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x03; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F5C:;
    /* $8F5C: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8F5D:;
    /* $8F5D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_8F5F:;
    /* $8F5F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F61); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F5F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F62:;
    /* $8F62: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8F63:;
    /* $8F63: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x03; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F65:;
    /* $8F65: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8F66:;
    /* $8F66: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAABC, 11); return;
}

void func_98D4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98D4_b11");
#endif
label_98D4:;
    /* $98D4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x18D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x93F5, 11)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x98D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_98D7:;
    /* $98D7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_98DE;
label_98D9:;
    /* $98D9: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_98DB:;
    /* $98DB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
label_98DE:;
    /* $98DE: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A38E_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A38E_b11");
#endif
label_A38E:;
    /* $A38E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8FCF, 11); return;
}

void func_A0B4_b11(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0B4_b11");
#endif
label_A0B4:;
    /* $A0B4: 8F */ maybe_trigger_vblank(4); nes_write(0x0A48, g_cpu.A & g_cpu.X); /* SAX */
label_A0B7:;
    /* $A0B7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A0B9:;
    /* $A0B9: 8D */ maybe_trigger_vblank(4); nes_write(0x62C7, g_cpu.A);
label_A0BC:;
    /* $A0BC: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0BD:;
    /* $A0BD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

