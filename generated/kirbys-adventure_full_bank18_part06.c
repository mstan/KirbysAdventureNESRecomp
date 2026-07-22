/* kirbys-adventure_full_bank18_part06.c — PRG bank 18 function bodies (sub-part 6).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A0A0_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A0AE;
        case 2: goto label_A0C4;
        case 3: goto label_A0B3;
    }
label_A0A0:;
    /* $A0A0: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x25 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0A2:;
    /* $A0A2: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x18; FLAG_NZ(g_cpu.A);
label_A0A4:;
    /* $A0A4: EB */ maybe_trigger_vblank(2); { uint8_t m=0x82; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0A6:;
    /* $A0A6: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0D1; }
label_A0A8:;
    /* $A0A8: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0AA:;
    /* $A0AA: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xA1 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A0AC:;
    /* $A0AC: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A0AE:;
    /* $A0AE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00B0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA242, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0AE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0B1:;
    /* $A0B1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A0B3:;
    /* $A0B3: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A0B6:;
    /* $A0B6: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA0E0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0B9:;
    /* $A0B9: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xA0E3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A0BC:;
    /* $A0BC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0BF:;
    /* $A0BF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0CC; }
label_A0C1:;
    /* $A0C1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00C3); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0C4:;
    /* $A0C4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0CD; }
label_A0C6:;
    /* $A0C6: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A0C7:;
    /* $A0C7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0CC; }
label_A0C9:;
    /* $A0C9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0CC:;
    /* $A0CC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A0CD:;
    /* $A0CD: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A0CF:;
    /* $A0CF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A0D1:;
    /* $A0D1: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A0D4:;
    /* $A0D4: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A0D8; }
label_A0D6:;
    /* $A0D6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x30; FLAG_NZ(g_cpu.A);
label_A0D8:;
    /* $A0D8: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0DB:;
    /* $A0DB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A0DD:;
    /* $A0DD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA257, 18); return;
}

void func_A0A0_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0A0_b18");
#endif
    func_A0A0_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0AE_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0AE_b18");
#endif
    func_A0A0_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0C4_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0C4_b18");
#endif
    func_A0A0_b18_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0B3_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0B3_b18");
#endif
    func_A0A0_b18_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B9A0_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B9A0_b18");
#endif
label_B9A0:;
    /* $B9A0: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B9A1:;
    /* $B9A1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_B9A3:;
    /* $B9A3: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9A6:;
    /* $B9A6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B9A8:;
    /* $B9A8: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9AB:;
    /* $B9AB: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B9AC:;
    /* $B9AC: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B9AD:;
    /* $B9AD: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B9B5; }
label_B9AF:;
    /* $B9AF: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B9B2:;
    /* $B9B2: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B9B5; }
label_B9B4:;
    /* $B9B4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B9B5:;
    /* $B9B5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B9B7:;
    /* $B9B7: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9BA:;
    /* $B9BA: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9BD:;
    /* $B9BD: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9C0:;
    /* $B9C0: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B9C3:;
    /* $B9C3: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_B9C5:;
    /* $B9C5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x19C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB9C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B9C8:;
    /* $B9C8: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0D; FLAG_NZ(g_cpu.Y);
label_B9CA:;
    /* $B9CA: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xBA1E, 18); return;
}

void func_A214_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A214_b18");
#endif
label_A214:;
    /* $A214: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A215:;
    /* $A215: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A238_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A238_b18");
#endif
label_A238:;
    /* $A238: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x7F + g_cpu.X) & 0xFF), g_cpu.A);
label_A23A:;
    /* $A23A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A23C:;
    /* $A23C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A23E:;
    /* $A23E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A240:;
    /* $A240: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A242:;
    /* $A242: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_A244:;
    /* $A244: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A246:;
    /* $A246: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0248); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA246, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A249:;
    /* $A249: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x024B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA249, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A24C:;
    /* $A24C: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A24F; }
label_A24E:;
    /* $A24E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A24F:;
    /* $A24F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0251); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA129, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA24F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A252:;
    /* $A252: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A253:;
    /* $A253: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A254:;
    /* $A254: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA135, 18); return;
}

void func_AC21_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC21_b18");
#endif
label_AC21:;
    /* $AC21: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xAB; FLAG_NZ(g_cpu.A);
label_AC23:;
    /* $AC23: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C25); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xABE0, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC23, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC26:;
    /* $AC26: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AC29; }
label_AC28:;
    /* $AC28: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AC29:;
    /* $AC29: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C2B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x974F, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC29, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC2C:;
    /* $AC2C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AC6E; }
label_AC2E:;
    /* $AC2E: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AC30:;
    /* $AC30: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC33:;
    /* $AC33: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AC38; }
label_AC35:;
    /* $AC35: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC38:;
    /* $AC38: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC3B:;
    /* $AC3B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AC42; }
label_AC3D:;
    /* $AC3D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC40:;
    /* $AC40: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AC60; }
label_AC42:;
    /* $AC42: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC45:;
    /* $AC45: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AC28;
    }
label_AC47:;
    /* $AC47: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC4A:;
    /* $AC4A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AC28;
    }
label_AC4C:;
    /* $AC4C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AC4F:;
    /* $AC4F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x78; g_cpu.C=(g_cpu.A>=0x78)?1:0; FLAG_NZ(r&0xFF); }
label_AC51:;
    /* $AC51: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AC28;
    }
label_AC53:;
    /* $AC53: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_AC55:;
    /* $AC55: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C57); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86C5, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAC55, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AC58:;
    /* $AC58: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_AC5A:;
    /* $AC5A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AC28;
    }
label_AC5C:;
    /* $AC5C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_AC5E:;
    /* $AC5E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AC28;
    }
label_AC60:;
    /* $AC60: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AC62:;
    /* $AC62: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_AC64:;
    /* $AC64: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_AC67:;
    /* $AC67: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x79; FLAG_NZ(g_cpu.A);
label_AC69:;
    /* $AC69: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_AC6B:;
    /* $AC6B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_AC6E:;
    /* $AC6E: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AC70:;
    /* $AC70: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_AC72:;
    /* $AC72: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_AC75:;
    /* $AC75: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA0; FLAG_NZ(g_cpu.A);
label_AC77:;
    /* $AC77: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xAB; FLAG_NZ(g_cpu.Y);
label_AC79:;
    /* $AC79: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_9500_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9500_b18");
#endif
label_9500:;
    /* $9500: 97 */ maybe_trigger_vblank(4); nes_write((0x90 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_9502:;
    /* $9502: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x4A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9504:;
    /* $9504: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9557; }
label_9506:;
    /* $9506: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9508:;
    /* $9508: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_950B:;
    /* $950B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_953F; }
label_950D:;
    /* $950D: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9510:;
    /* $9510: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x14FD), 18); return; }
label_9512:;
    /* $9512: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_9514:;
    /* $9514: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9517:;
    /* $9517: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1519); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9517, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_951A:;
    /* $951A: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_951C:;
    /* $951C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_951F:;
    /* $951F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9530; }
label_9521:;
    /* $9521: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_9523:;
    /* $9523: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x14FD), 18); return; }
label_9525:;
    /* $9525: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_9527:;
    /* $9527: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_9529:;
    /* $9529: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x14FD), 18); return; }
label_952B:;
    /* $952B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_952D:;
    /* $952D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB6EE, 18); return;
label_9530:;
    /* $9530: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_9532:;
    /* $9532: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_953A; }
label_9534:;
    /* $9534: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_9536:;
    /* $9536: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_9538:;
    /* $9538: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x14FD), 18); return; }
label_953A:;
    /* $953A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_953C:;
    /* $953C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB6EE, 18); return;
label_953F:;
    /* $953F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_9541:;
    /* $9541: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB6EE, 18); return;
label_9557:;
    /* $9557: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9559:;
    /* $9559: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_955C:;
    /* $955C: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_955F:;
    /* $955F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_9561:;
    /* $9561: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB6EE, 18); return;
}

void func_9570_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9570_b18");
#endif
label_9570:;
    /* $9570: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x83) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9572:;
    /* $9572: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_9574:;
    /* $9574: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8C; FLAG_NZ(g_cpu.X);
label_9576:;
    /* $9576: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1578); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9576, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9579:;
    /* $9579: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9583_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9583_b18");
#endif
label_9583:;
    /* $9583: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_95AB; }
label_9585:;
    /* $9585: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9586:;
    /* $9586: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9594; }
label_9588:;
    /* $9588: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9589:;
    /* $9589: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_958E; }
label_958B:;
    /* $958B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x158D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8CD9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x958B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_958E:;
    /* $958E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1590); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x958E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9591:;
    /* $9591: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8CE4, 18); return;
label_9594:;
    /* $9594: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_9596:;
    /* $9596: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1598); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9596, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9599:;
    /* $9599: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_959B:;
    /* $959B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_959E:;
    /* $959E: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_95A1:;
    /* $95A1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_95A3:;
    /* $95A3: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_95A6:;
    /* $95A6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_95A8:;
    /* $95A8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB6EE, 18); return;
label_95AB:;
    /* $95AB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_95AD:;
    /* $95AD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15AF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95AD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95B0:;
    /* $95B0: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_95B2:;
    /* $95B2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB6EE, 18); return;
}

void func_AEAF_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AEAF_b18");
#endif
label_AEAF:;
    /* $AEAF: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x1B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEB1:;
    /* $AEB1: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x36 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AEB3:;
    /* $AEB3: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x51) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEB5:;
    /* $AEB5: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x6C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEB7:;
    /* $AEB7: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x8787); nes_trace_indirect_jump(0xAEB7, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_B266_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B266_b18");
#endif
label_B266:;
    /* $B266: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B2D2; }
label_B268:;
    /* $B268: E2 */ maybe_trigger_vblank(2); /* NOP */
label_B26A:;
    /* $B26A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB26A); return;
label_B26B:;
    /* $B26B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B2C0; }
label_B26D:;
    /* $B26D: 8C */ maybe_trigger_vblank(4); nes_write(0x0904, g_cpu.Y);
label_B270:;
    /* $B270: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B272:;
    /* $B272: 99 */ maybe_trigger_vblank(5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B275:;
    /* $B275: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB275); return;
label_B276:;
    /* $B276: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B278:;
    /* $B278: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_B279:;
    /* $B279: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B27A:;
    /* $B27A: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x25B2 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B27D:;
    /* $B27D: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x56 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B27F:;
    /* $B27F: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_B280:;
    /* $B280: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B282:;
    /* $B282: 99 */ maybe_trigger_vblank(5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_B285:;
    /* $B285: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB285); return;
label_B286:;
    /* $B286: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B288:;
    /* $B288: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x40; g_cpu.C=(g_cpu.Y>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_B28A:;
    /* $B28A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB28A); return;
label_B28B:;
    /* $B28B: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B28C:;
    /* $B28C: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xB2 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B28E:;
    /* $B28E: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x17); FLAG_NZ(g_cpu.A);
label_B290:;
    /* $B290: 66 */ maybe_trigger_vblank(5); { uint16_t a=0xB2; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B292:;
    /* $B292: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1294); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB3A4, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB292, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B295:;
    /* $B295: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_B297:;
    /* $B297: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B2B2; }
label_B299:;
    /* $B299: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x4C; FLAG_NZ(g_cpu.A);
label_B29B:;
    /* $B29B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8E; FLAG_NZ(g_cpu.X);
label_B29D:;
    /* $B29D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x129F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB29D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2A0:;
    /* $B2A0: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B2B1; }
label_B2A2:;
    /* $B2A2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12A4); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2A2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2A5:;
    /* $B2A5: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B2A7:;
    /* $B2A7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B2A9:;
    /* $B2A9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B2B2; }
label_B2AB:;
    /* $B2AB: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B2AC:;
    /* $B2AC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B2B1; }
label_B2AE:;
    /* $B2AE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12B0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2AE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2B1:;
    /* $B2B1: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B2B2:;
    /* $B2B2: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB30F, 18); return;
label_B2C0:;
    /* $B2C0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12C2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2C0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2C3:;
    /* $B2C3: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B2D5; }
label_B2C5:;
    /* $B2C5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2C8:;
    /* $B2C8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2CB:;
    /* $B2CB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B2CD:;
    /* $B2CD: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B2D6; }
label_B2CF:;
    /* $B2CF: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B2D0:;
    /* $B2D0: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B2D5; }
label_B2D2:;
    /* $B2D2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12D4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB2D2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B2D5:;
    /* $B2D5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B2D6:;
    /* $B2D6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB30F, 18); return;
}

void func_A420_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A420_b18");
#endif
label_A420:;
    /* $A420: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0422); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA50D, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA420, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A423:;
    /* $A423: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A425:;
    /* $A425: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A428:;
    /* $A428: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A429:;
    /* $A429: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A42C:;
    /* $A42C: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A42E:;
    /* $A42E: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A431:;
    /* $A431: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A434:;
    /* $A434: 85 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.A);
label_A436:;
    /* $A436: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0438); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA436, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A439:;
    /* $A439: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A43A:;
    /* $A43A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A444; }
label_A43C:;
    /* $A43C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_A43E:;
    /* $A43E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A440:;
    /* $A440: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_A442:;
    /* $A442: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A44C; }
label_A444:;
    /* $A444: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0446); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA4DC, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA444, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A447:;
    /* $A447: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A449:;
    /* $A449: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A44C; }
label_A44B:;
    /* $A44B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A44C:;
    /* $A44C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA4C3, 18); return;
}

void func_B003_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B003_b18");
#endif
label_B003:;
    /* $B003: 84 */ maybe_trigger_vblank(3); nes_write(0xA6, g_cpu.Y);
label_B005:;
    /* $B005: 6E */ maybe_trigger_vblank(6); { uint16_t a=0xB8B5; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B008:;
    /* $B008: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_B009:;
    /* $B009: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x00E0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B00C:;
    /* $B00C: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B00E:;
    /* $B00E: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x00E1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B011:;
    /* $B011: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B06F; }
label_B013:;
    /* $B013: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B014:;
    /* $B014: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_B016:;
    /* $B016: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B01D; }
label_B018:;
    /* $B018: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_B01A:;
    /* $B01A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB191, 18); return;
label_B01D:;
    /* $B01D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x101F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB01D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B020:;
    /* $B020: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B022:;
    /* $B022: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_B024:;
    /* $B024: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B030; }
label_B026:;
    /* $B026: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B029:;
    /* $B029: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B03A; }
label_B02B:;
    /* $B02B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_B02D:;
    /* $B02D: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B03A; }
label_B02F:;
    /* $B02F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B030:;
    /* $B030: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B031:;
    /* $B031: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B034:;
    /* $B034: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B03A; }
label_B036:;
    /* $B036: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFE; g_cpu.C=(g_cpu.A>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_B038:;
    /* $B038: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B02F;
    }
label_B03A:;
    /* $B03A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B03D:;
    /* $B03D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_B03E:;
    /* $B03E: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xB17F + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B041:;
    /* $B041: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_B043:;
    /* $B043: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B046:;
    /* $B046: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B049:;
    /* $B049: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xB181 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B04C:;
    /* $B04C: 85 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.A);
label_B04E:;
    /* $B04E: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B051:;
    /* $B051: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_B053:;
    /* $B053: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_B055:;
    /* $B055: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B058; }
label_B057:;
    /* $B057: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B058:;
    /* $B058: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B059:;
    /* $B059: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B05C:;
    /* $B05C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x105E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB05C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B05F:;
    /* $B05F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B02F;
    }
label_B061:;
    /* $B061: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_B063:;
    /* $B063: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x60; g_cpu.C=(g_cpu.A>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_B065:;
    /* $B065: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_B02F;
    }
label_B067:;
    /* $B067: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_B069:;
    /* $B069: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B06B:;
    /* $B06B: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B06E:;
    /* $B06E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B06F:;
    /* $B06F: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B070:;
    /* $B070: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_B072:;
    /* $B072: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB191, 18); return;
}

void func_8878_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8878_b18");
#endif
label_8878:;
    /* $8878: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x087A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDD20, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8878, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_887B:;
    /* $887B: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_887C:;
    /* $887C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_887E:;
    /* $887E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_887F:;
    /* $887F: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8881:;
    /* $8881: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8884; }
label_8883:;
    /* $8883: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8884:;
    /* $8884: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8885:;
    /* $8885: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8887:;
    /* $8887: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8889:;
    /* $8889: 9D */ maybe_trigger_vblank(5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_888C:;
    /* $888C: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_888D:;
    /* $888D: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_888F:;
    /* $888F: 85 */ maybe_trigger_vblank(3); nes_write(0x05, g_cpu.A);
label_8891:;
    /* $8891: 9D */ maybe_trigger_vblank(5); nes_write((0x0094 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8894:;
    /* $8894: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8897:;
    /* $8897: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8899:;
    /* $8899: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_889C:;
    /* $889C: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_889E:;
    /* $889E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_88A0:;
    /* $88A0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08A2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88A0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88A3:;
    /* $88A3: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_88A5:;
    /* $88A5: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_88A6:;
    /* $88A6: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x10; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88A8:;
    /* $88A8: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_88AB; }
label_88AA:;
    /* $88AA: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_88AB:;
    /* $88AB: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_88AC:;
    /* $88AC: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88AE:;
    /* $88AE: 85 */ maybe_trigger_vblank(3); nes_write(0x06, g_cpu.A);
label_88B0:;
    /* $88B0: 9D */ maybe_trigger_vblank(5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_88B3:;
    /* $88B3: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_88B4:;
    /* $88B4: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x03); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88B6:;
    /* $88B6: 85 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.A);
label_88B8:;
    /* $88B8: 9D */ maybe_trigger_vblank(5); nes_write((0x00CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_88BB:;
    /* $88BB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08BD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E012(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88BB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88BE:;
    /* $88BE: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_88C1:;
    /* $88C1: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AE70_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE70_b18");
#endif
label_AE70:;
    /* $AE70: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_AEBC; }
label_AE72:;
    /* $AE72: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AE77; }
label_AE74:;
    /* $AE74: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E76); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAE74, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AE77:;
    /* $AE77: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AE79:;
    /* $AE79: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE7C:;
    /* $AE7C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE7F:;
    /* $AE7F: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6224 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE82:;
    /* $AE82: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE89; }
label_AE84:;
    /* $AE84: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x08; FLAG_NZ(g_cpu.X);
label_AE86:;
    /* $AE86: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB191, 18); return;
label_AE89:;
    /* $AE89: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xD9; g_cpu.C=(g_cpu.A>=0xD9)?1:0; FLAG_NZ(r&0xFF); }
label_AE8B:;
    /* $AE8B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AEA0; }
label_AE8D:;
    /* $AE8D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AE8F:;
    /* $AE8F: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE92:;
    /* $AE92: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_AE94:;
    /* $AE94: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E96); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAE94, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AE97:;
    /* $AE97: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AE98:;
    /* $AE98: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAEB0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE9B:;
    /* $AE9B: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AE9D:;
    /* $AE9D: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEA0:;
    /* $AEA0: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AEA1:;
    /* $AEA1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AEA3:;
    /* $AEA3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEA6:;
    /* $AEA6: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AE74;
    }
label_AEA8:;
    /* $AEA8: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AEAB:;
    /* $AEAB: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0B; FLAG_NZ(g_cpu.X);
label_AEAD:;
    /* $AEAD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB191, 18); return;
label_AEBC:;
    /* $AEBC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xBD; FLAG_NZ(g_cpu.X);
label_AEBE:;
    /* $AEBE: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x20D8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEC1:;
    /* $AEC1: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90AF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AEC4:;
    /* $AEC4: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AEC6:;
    /* $AEC6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EC8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAEC6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AEC9:;
    /* $AEC9: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AED4; }
label_AECB:;
    /* $AECB: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_AECD:;
    /* $AECD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AED9; }
label_AECF:;
    /* $AECF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_AED1:;
    /* $AED1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x851E, 18); return;
label_AED4:;
    /* $AED4: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x09; FLAG_NZ(g_cpu.X);
label_AED6:;
    /* $AED6: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB191, 18); return;
label_AED9:;
    /* $AED9: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AEDB:;
    /* $AEDB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AEDD:;
    /* $AEDD: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEE0:;
    /* $AEE0: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AEE3:;
    /* $AEE3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B6B5_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6B5_b18");
#endif
label_B6B5:;
    /* $B6B5: 85 */ maybe_trigger_vblank(3); nes_write(0xA2, g_cpu.A);
label_B6B7:;
    /* $B6B7: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xA0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6B9:;
    /* $B6B9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB6B9); return;
}

void func_B6B4_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6B4_b18");
#endif
label_B6B4:;
    /* $B6B4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x163B), 18); return; }
label_B6B6:;
    /* $B6B6: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x15; FLAG_NZ(g_cpu.X);
label_B6B8:;
    /* $B6B8: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B6BA:;
    /* $B6BA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85B0, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6BD:;
    /* $B6BD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_B6BF:;
    /* $B6BF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x16C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB6BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B6C2:;
    /* $B6C2: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_B6C3:;
    /* $B6C3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A99A_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A99A_b18");
#endif
label_A99A:;
    /* $A99A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A99C:;
    /* $A99C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x099E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA99C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A99F:;
    /* $A99F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A9A1:;
    /* $A9A1: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A9A4:;
    /* $A9A4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8580_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8580_b18");
#endif
label_8580:;
    /* $8580: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xA5); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8582:;
    /* $8582: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0584); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8582, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8585:;
    /* $8585: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0587); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8585, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8588:;
    /* $8588: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_858B; }
label_858A:;
    /* $858A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_858B:;
    /* $858B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3B; FLAG_NZ(g_cpu.A);
label_858D:;
    /* $858D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_858F:;
    /* $858F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA0, -1); return;
}

void func_8D80_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D80_b18");
#endif
label_8D80:;
    /* $8D80: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D82:;
    /* $8D82: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xCA; FLAG_NZ(g_cpu.A);
label_8D84:;
    /* $8D84: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xAC; FLAG_NZ(g_cpu.Y);
label_8D86:;
    /* $8D86: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8518_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8518_b18");
#endif
label_8518:;
    /* $8518: EE */ maybe_trigger_vblank(6); { uint16_t a=0x6EA6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_851B:;
    /* $851B: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_851C:;
    /* $851C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_851E:;
    /* $851E: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_851F:;
    /* $851F: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8522:;
    /* $8522: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8523:;
    /* $8523: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A504_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A504_b18");
#endif
label_A504:;
    /* $A504: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A505:;
    /* $A505: 86 */ maybe_trigger_vblank(3); nes_write(0xA6, g_cpu.X);
label_A507:;
    /* $A507: 6E */ maybe_trigger_vblank(6); { uint16_t a=0xDC9D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A50A:;
    /* $A50A: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x18 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A50C:;
    /* $A50C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8519_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8519_b18");
#endif
label_8519:;
    /* $8519: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_851B:;
    /* $851B: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_851C:;
    /* $851C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_851E:;
    /* $851E: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_851F:;
    /* $851F: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8522:;
    /* $8522: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8523:;
    /* $8523: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A005_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A005_b18");
#endif
label_A005:;
    /* $A005: 1A */ maybe_trigger_vblank(2); /* NOP */
label_A006:;
    /* $A006: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x8C); FLAG_NZ(g_cpu.Y);
label_A008:;
    /* $A008: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base - 0x0026), 18); return; }
label_A00A:;
    /* $A00A: 7A */ maybe_trigger_vblank(2); /* NOP */
label_A00B:;
    /* $A00B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0A; FLAG_NZ(g_cpu.X);
label_A00D:;
    /* $A00D: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x08A0 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A010:;
    /* $A010: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x25A0); FLAG_NZ(g_cpu.X);
label_A013:;
    /* $A013: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x007F), 18); return; }
label_A015:;
    /* $A015: E2 */ maybe_trigger_vblank(2); /* NOP */
label_A017:;
    /* $A017: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA017); return;
label_A018:; return;
label_A01A:; return;
label_A01B:; return;
label_A01E:; return;
label_A01F:; return;
label_A021:; return;
label_A024:; return;
label_A026:; return;
label_A028:; return;
label_A02A:; return;
label_A02C:; return;
label_A02E:; return;
label_A030:; return;
label_A032:; return;
label_A033:; return;
label_A034:; return;
label_A036:; return;
label_A038:; return;
label_A039:; return;
label_A03A:; return;
label_A03C:; return;
label_A03E:; return;
label_A03F:; return;
label_A041:; return;
label_A043:; return;
label_A045:; return;
label_A046:; return;
label_A048:; return;
label_A049:; return;
label_A04C:; return;
label_A04D:; return;
label_A050:; return;
label_A052:; return;
label_A054:; return;
label_A056:; return;
label_A058:; return;
label_A05A:; return;
label_A05C:; return;
label_A05E:; return;
label_A060:; return;
label_A061:; return;
label_A062:; return;
label_A064:; return;
label_A066:; return;
label_A067:; return;
label_A069:; return;
label_A06B:; return;
label_A06D:; return;
label_A070:; return;
label_A073:; return;
label_A074:; return;
label_A076:; return;
label_A078:; return;
label_A07A:; return;
label_A07C:; return;
label_A07E:; return;
label_A081:; return;
label_A083:; return;
label_A084:; return;
label_A086:; return;
label_A087:; return;
label_A089:; return;
label_A08C:; return;
label_A08D:; return;
label_A08F:; return;
label_A090:; return;
label_A093:; return;
label_A094:; return;
label_A097:; return;
label_A099:; return;
label_A09B:; return;
label_A09E:; return;
label_A09F:; return;
label_A0A2:; return;
label_A0A4:; return;
label_A0A6:; return;
label_A0A8:; return;
label_A0AA:; return;
label_A0AC:; return;
label_A0AE:; return;
label_A0B1:; return;
label_A0B3:; return;
label_A0B6:; return;
label_A0B9:; return;
label_A0BC:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C4:; return;
label_A0C6:; return;
label_A0C7:; return;
label_A0C9:; return;
label_A0CC:; return;
label_A0CD:; return;
label_A0CF:; return;
label_A0D1:; return;
label_A0D4:; return;
label_A0D6:; return;
label_A0D8:; return;
label_A0DB:; return;
label_A0DD:; return;
label_A0E0:; return;
label_A0E3:; return;
label_A0E6:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0EE:; return;
label_A0F1:; return;
label_A0F4:; return;
label_A0F7:; return;
label_A0F9:; return;
label_A0FA:; return;
label_A0FD:; return;
label_A0FF:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A109:; return;
label_A10B:; return;
label_A10D:; return;
label_A110:; return;
label_A113:; return;
label_A115:; return;
label_A118:; return;
label_A11A:; return;
label_A11D:; return;
label_A120:; return;
label_A123:; return;
label_A126:; return;
label_A129:; return;
label_A12B:; return;
label_A12E:; return;
label_A130:; return;
label_A132:; return;
label_A135:; return;
label_A137:; return;
label_A13A:; return;
label_A13C:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A147:; return;
label_A14A:; return;
label_A14D:; return;
label_A150:; return;
label_A153:; return;
label_A154:; return;
label_A157:; return;
label_A158:; return;
label_A159:; return;
label_A15C:; return;
label_A15E:; return;
label_A160:; return;
label_A162:; return;
label_A163:; return;
label_A165:; return;
label_A167:; return;
label_A169:; return;
label_A16B:; return;
label_A16D:; return;
label_A16F:; return;
label_A171:; return;
label_A173:; return;
label_A175:; return;
label_A178:; return;
label_A17A:; return;
label_A17D:; return;
label_A180:; return;
label_A181:; return;
label_A183:; return;
label_A185:; return;
label_A187:; return;
label_A18A:; return;
label_A18C:; return;
label_A18D:; return;
label_A190:; return;
label_A192:; return;
label_A195:; return;
label_A198:; return;
label_A19A:; return;
label_A19D:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A6:; return;
label_A1A8:; return;
label_A1AB:; return;
label_A1AC:; return;
label_A1AE:; return;
label_A1B1:; return;
label_A1B3:; return;
label_A1B6:; return;
label_A1B8:; return;
label_A1BB:; return;
label_A1BE:; return;
label_A1C1:; return;
label_A1C3:; return;
label_A1C6:; return;
label_A1C7:; return;
label_A1C8:; return;
label_A1C9:; return;
label_A1CA:; return;
label_A1CB:; return;
label_A1CD:; return;
label_A1CF:; return;
label_A1D2:; return;
label_A1D3:; return;
label_A1D5:; return;
label_A1D7:; return;
label_A1D9:; return;
label_A1DC:; return;
label_A1DE:; return;
label_A1DF:; return;
label_A1E2:; return;
label_A1E4:; return;
label_A1E7:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1EF:; return;
label_A1F1:; return;
label_A1F4:; return;
label_A1F6:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FD:; return;
label_A1FE:; return;
label_A200:; return;
label_A203:; return;
label_A204:; return;
label_A206:; return;
label_A208:; return;
label_A20A:; return;
label_A20D:; return;
label_A20F:; return;
label_A211:; return;
label_A214:; return;
label_A215:; return;
label_A216:; return;
label_A218:; return;
label_A21A:; return;
label_A21D:; return;
label_A21F:; return;
label_A222:; return;
label_A225:; return;
label_A227:; return;
label_A229:; return;
label_A22B:; return;
label_A22E:; return;
label_A22F:; return;
label_A232:; return;
label_A234:; return;
label_A236:; return;
label_A238:; return;
label_A23A:; return;
label_A23C:; return;
label_A23E:; return;
label_A240:; return;
label_A242:; return;
label_A244:; return;
label_A246:; return;
label_A249:; return;
label_A24C:; return;
label_A24E:; return;
label_A24F:; return;
label_A252:; return;
label_A253:; return;
label_A254:; return;
label_A257:; return;
label_A25A:; return;
label_A25D:; return;
label_A260:; return;
label_A261:; return;
label_A264:; return;
label_A265:; return;
label_A266:; return;
label_A268:; return;
label_A26B:; return;
label_A26E:; return;
label_A26F:; return;
label_A272:; return;
label_A274:; return;
label_A277:; return;
label_A279:; return;
label_A27B:; return;
label_A27D:; return;
label_A280:; return;
label_A283:; return;
label_A284:; return;
label_A286:; return;
label_A288:; return;
label_A28A:; return;
label_A28B:; return;
label_A28D:; return;
label_A28E:; return;
label_A291:; return;
label_A294:; return;
label_A296:; return;
label_A299:; return;
label_A29B:; return;
label_A29E:; return;
label_A2A1:; return;
label_A2A2:; return;
label_A2A3:; return;
label_A2A4:; return;
label_A2A5:; return;
label_A2A7:; return;
label_A2A8:; return;
label_A2AA:; return;
label_A2AB:; return;
label_A2AD:; return;
label_A2AF:; return;
label_A2B2:; return;
label_A2B5:; return;
label_A2B7:; return;
label_A2BA:; return;
label_A2BB:; return;
label_A2BD:; return;
label_A2C0:; return;
label_A2C1:; return;
label_A2C3:; return;
label_A2C5:; return;
label_A2C7:; return;
label_A2C9:; return;
label_A2CC:; return;
label_A2CD:; return;
label_A2CE:; return;
label_A2CF:; return;
label_A2D0:; return;
label_A2D3:; return;
label_A2D6:; return;
label_A2D9:; return;
label_A2DC:; return;
label_A2DD:; return;
label_A2DE:; return;
label_A2E0:; return;
label_A2E2:; return;
label_A2E3:; return;
label_A2E4:; return;
label_A2E6:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2EC:; return;
label_A2EF:; return;
label_A2F2:; return;
label_A2F3:; return;
label_A2F4:; return;
label_A2F6:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FC:; return;
label_A2FF:; return;
label_A301:; return;
label_A304:; return;
label_A305:; return;
label_A307:; return;
label_A309:; return;
label_A30A:; return;
label_A30C:; return;
label_A30E:; return;
label_A310:; return;
label_A312:; return;
label_A313:; return;
label_A314:; return;
label_A315:; return;
label_A317:; return;
label_A31A:; return;
label_A31B:; return;
label_A31D:; return;
label_A31E:; return;
label_A31F:; return;
label_A320:; return;
label_A321:; return;
label_A322:; return;
label_A324:; return;
label_A326:; return;
label_A329:; return;
label_A32A:; return;
label_A32C:; return;
label_A32D:; return;
label_A330:; return;
label_A333:; return;
label_A335:; return;
label_A337:; return;
label_A33A:; return;
label_A33D:; return;
label_A33F:; return;
label_A342:; return;
label_A345:; return;
label_A348:; return;
label_A34B:; return;
label_A34E:; return;
label_A350:; return;
label_A353:; return;
label_A356:; return;
label_A359:; return;
label_A35C:; return;
label_A35F:; return;
label_A360:; return;
label_A361:; return;
label_A362:; return;
label_A364:; return;
label_A366:; return;
label_A368:; return;
label_A36A:; return;
label_A36D:; return;
label_A36F:; return;
label_A371:; return;
label_A373:; return;
label_A375:; return;
label_A378:; return;
label_A37A:; return;
label_A37C:; return;
label_A37E:; return;
label_A380:; return;
label_A381:; return;
label_A382:; return;
label_A383:; return;
label_A384:; return;
label_A387:; return;
label_A38A:; return;
label_A38B:; return;
label_A38D:; return;
label_A38E:; return;
label_A38F:; return;
label_A390:; return;
label_A391:; return;
label_A392:; return;
label_A393:; return;
label_A394:; return;
label_A395:; return;
label_A398:; return;
label_A39B:; return;
label_A39E:; return;
label_A3A0:; return;
label_A3A2:; return;
label_A3A4:; return;
label_A3A6:; return;
label_A3A7:; return;
label_A3A8:; return;
label_A3A9:; return;
label_A3AA:; return;
label_A3AD:; return;
label_A3B0:; return;
label_A3B1:; return;
label_A3B3:; return;
label_A3B5:; return;
label_A3B7:; return;
label_A3B9:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BD:; return;
label_A3BE:; return;
label_A3C1:; return;
label_A3C4:; return;
label_A3C7:; return;
label_A3CA:; return;
label_A3CD:; return;
label_A3CE:; return;
label_A3D0:; return;
label_A3D3:; return;
label_A3D4:; return;
label_A3D5:; return;
label_A3D7:; return;
label_A3D9:; return;
label_A3DB:; return;
label_A3DE:; return;
label_A3E1:; return;
label_A3E3:; return;
label_A3E4:; return;
label_A3E5:; return;
label_A3E7:; return;
label_A3E9:; return;
label_A3EB:; return;
label_A3ED:; return;
label_A3EF:; return;
label_A3F0:; return;
label_A3F2:; return;
label_A3F3:; return;
label_A3F5:; return;
label_A3F6:; return;
label_A3F8:; return;
label_A3F9:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FE:; return;
label_A3FF:; return;
label_A401:; return;
label_A402:; return;
label_A403:; return;
label_A406:; return;
label_A407:; return;
label_A409:; return;
label_A40A:; return;
label_A40C:; return;
label_A40E:; return;
label_A40F:; return;
label_A411:; return;
label_A413:; return;
label_A415:; return;
label_A417:; return;
label_A419:; return;
label_A41A:; return;
label_A41D:; return;
label_A41F:; return;
label_A420:; return;
label_A423:; return;
label_A425:; return;
label_A428:; return;
label_A429:; return;
label_A42C:; return;
label_A42E:; return;
label_A431:; return;
label_A434:; return;
label_A436:; return;
label_A439:; return;
label_A43A:; return;
label_A43C:; return;
label_A43E:; return;
label_A440:; return;
label_A442:; return;
label_A444:; return;
label_A447:; return;
label_A449:; return;
label_A44B:; return;
label_A44C:; return;
label_A44F:; return;
label_A452:; return;
label_A454:; return;
label_A457:; return;
label_A459:; return;
label_A45B:; return;
label_A45E:; return;
label_A45F:; return;
label_A461:; return;
label_A464:; return;
label_A467:; return;
label_A469:; return;
label_A46C:; return;
label_A46E:; return;
label_A470:; return;
label_A473:; return;
label_A476:; return;
label_A479:; return;
label_A47C:; return;
label_A47E:; return;
label_A47F:; return;
label_A481:; return;
label_A482:; return;
label_A485:; return;
label_A488:; return;
label_A48B:; return;
label_A48E:; return;
label_A48F:; return;
label_A491:; return;
label_A492:; return;
label_A494:; return;
label_A495:; return;
label_A496:; return;
label_A498:; return;
label_A49A:; return;
label_A49B:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A0:; return;
label_A4A2:; return;
label_A4A3:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4AA:; return;
label_A4AB:; return;
label_A4AE:; return;
label_A4B0:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C0:; return;
label_A4C3:; return;
label_A4C5:; return;
label_A4C8:; return;
label_A4CB:; return;
label_A4CC:; return;
label_A4CF:; return;
label_A4D0:; return;
label_A4D1:; return;
label_A4D3:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E3:; return;
label_A4E5:; return;
label_A4E8:; return;
label_A4EA:; return;
label_A4EC:; return;
label_A4EE:; return;
label_A4F0:; return;
label_A4F3:; return;
label_A4F5:; return;
label_A4F7:; return;
label_A4F9:; return;
label_A4FB:; return;
label_A4FC:; return;
label_A4FE:; return;
label_A500:; return;
label_A501:; return;
label_A503:; return;
label_A506:; return;
label_A508:; return;
label_A50B:; return;
label_A50C:; return;
label_A50D:; return;
label_A510:; return;
label_A512:; return;
label_A513:; return;
label_A514:; return;
label_A516:; return;
label_A519:; return;
label_A51B:; return;
label_A51D:; return;
label_A51F:; return;
label_A522:; return;
label_A524:; return;
label_A525:; return;
label_A527:; return;
label_A529:; return;
label_A52C:; return;
label_A52E:; return;
label_A530:; return;
label_A531:; return;
label_A533:; return;
label_A536:; return;
label_A539:; return;
label_A53B:; return;
label_A53C:; return;
label_A53F:; return;
label_A541:; return;
label_A543:; return;
label_A546:; return;
label_A548:; return;
label_A54A:; return;
label_A54B:; return;
label_A54D:; return;
label_A550:; return;
label_A553:; return;
label_A555:; return;
label_A556:; return;
label_A557:; return;
label_A55A:; return;
label_A55C:; return;
label_A55F:; return;
label_A562:; return;
label_A565:; return;
label_A567:; return;
label_A56A:; return;
label_A56D:; return;
label_A56F:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A579:; return;
label_A57B:; return;
label_A57E:; return;
label_A57F:; return;
label_A580:; return;
label_A583:; return;
label_A584:; return;
label_A585:; return;
label_A588:; return;
label_A58A:; return;
label_A58D:; return;
label_A590:; return;
label_A592:; return;
label_A593:; return;
label_A595:; return;
label_A598:; return;
label_A599:; return;
label_A59B:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A6:; return;
label_A5A8:; return;
label_A5AA:; return;
label_A5AD:; return;
label_A5B0:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B5:; return;
label_A5B8:; return;
label_A5BA:; return;
label_A5BD:; return;
label_A5BE:; return;
label_A5C0:; return;
label_A5C2:; return;
label_A5C5:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CB:; return;
label_A5CE:; return;
label_A5D0:; return;
label_A5D1:; return;
label_A5D3:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DA:; return;
label_A5DD:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E3:; return;
label_A5E6:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EB:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5EF:; return;
label_A5F1:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F7:; return;
label_A5F9:; return;
label_A5FC:; return;
label_A5FE:; return;
label_A5FF:; return;
label_A601:; return;
label_A604:; return;
label_A605:; return;
label_A607:; return;
label_A60A:; return;
label_A60B:; return;
label_A60C:; return;
label_A60D:; return;
label_A60F:; return;
label_A611:; return;
label_A612:; return;
label_A614:; return;
label_A617:; return;
label_A61A:; return;
label_A61C:; return;
label_A61E:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A625:; return;
label_A626:; return;
label_A628:; return;
label_A629:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A632:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63D:; return;
label_A640:; return;
label_A641:; return;
label_A644:; return;
label_A647:; return;
label_A648:; return;
label_A64B:; return;
label_A64C:; return;
label_A64F:; return;
label_A650:; return;
label_A653:; return;
label_A656:; return;
label_A658:; return;
label_A65A:; return;
label_A65D:; return;
label_A65E:; return;
label_A660:; return;
label_A663:; return;
label_A664:; return;
label_A666:; return;
label_A669:; return;
label_A66A:; return;
label_A66C:; return;
label_A66F:; return;
label_A671:; return;
label_A674:; return;
label_A676:; return;
label_A678:; return;
label_A67B:; return;
label_A67C:; return;
label_A67E:; return;
label_A680:; return;
label_A681:; return;
label_A684:; return;
label_A687:; return;
label_A68A:; return;
label_A68D:; return;
label_A68F:; return;
label_A690:; return;
label_A692:; return;
label_A693:; return;
label_A694:; return;
label_A697:; return;
label_A698:; return;
label_A69B:; return;
label_A69C:; return;
label_A69D:; return;
label_A69E:; return;
label_A6A0:; return;
label_A6A3:; return;
label_A6A6:; return;
label_A6A8:; return;
label_A6AB:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B8:; return;
label_A6B9:; return;
label_A6BB:; return;
label_A6BD:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C7:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D0:; return;
label_A6D2:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D8:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DD:; return;
label_A6E0:; return;
label_A6E2:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EC:; return;
label_A6EE:; return;
label_A6EF:; return;
label_A6F1:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F8:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FD:; return;
label_A700:; return;
label_A702:; return;
label_A704:; return;
label_A707:; return;
label_A709:; return;
label_A70B:; return;
label_A70D:; return;
label_A70F:; return;
label_A711:; return;
label_A713:; return;
label_A715:; return;
label_A716:; return;
label_A719:; return;
label_A71B:; return;
label_A71D:; return;
label_A720:; return;
label_A721:; return;
label_A723:; return;
label_A725:; return;
label_A726:; return;
label_A728:; return;
label_A72B:; return;
label_A72D:; return;
label_A72E:; return;
label_A730:; return;
label_A732:; return;
label_A734:; return;
label_A736:; return;
label_A737:; return;
label_A738:; return;
label_A73B:; return;
label_A73D:; return;
label_A73F:; return;
label_A741:; return;
label_A743:; return;
label_A745:; return;
label_A748:; return;
label_A749:; return;
label_A74B:; return;
label_A74E:; return;
label_A750:; return;
label_A752:; return;
label_A754:; return;
label_A755:; return;
label_A757:; return;
label_A759:; return;
label_A75A:; return;
label_A75D:; return;
label_A760:; return;
label_A762:; return;
label_A764:; return;
label_A765:; return;
label_A768:; return;
label_A769:; return;
label_A76B:; return;
label_A76D:; return;
label_A76F:; return;
label_A772:; return;
label_A774:; return;
label_A776:; return;
label_A778:; return;
label_A77A:; return;
label_A77C:; return;
label_A77E:; return;
label_A77F:; return;
label_A781:; return;
label_A784:; return;
label_A785:; return;
label_A787:; return;
label_A789:; return;
label_A78A:; return;
label_A78C:; return;
label_A78E:; return;
label_A78F:; return;
label_A792:; return;
label_A793:; return;
label_A795:; return;
label_A797:; return;
label_A799:; return;
label_A79B:; return;
label_A79E:; return;
label_A7A1:; return;
label_A7A3:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7A9:; return;
label_A7AC:; return;
label_A7AF:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B8:; return;
label_A7B9:; return;
label_A7BB:; return;
label_A7BD:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C3:; return;
label_A7C6:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CC:; return;
label_A7CD:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D5:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DC:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E9:; return;
label_A7EA:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F4:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FC:; return;
label_A7FD:; return;
label_A7FE:; return;
label_A801:; return;
label_A803:; return;
label_A805:; return;
label_A806:; return;
label_A809:; return;
label_A80A:; return;
label_A80B:; return;
label_A80E:; return;
label_A80F:; return;
label_A810:; return;
label_A813:; return;
label_A815:; return;
label_A818:; return;
label_A819:; return;
label_A81C:; return;
label_A81D:; return;
label_A81E:; return;
label_A81F:; return;
label_A821:; return;
label_A823:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82D:; return;
label_A82E:; return;
label_A82F:; return;
label_A832:; return;
label_A834:; return;
label_A836:; return;
label_A837:; return;
label_A83A:; return;
label_A83C:; return;
label_A83F:; return;
label_A840:; return;
label_A841:; return;
label_A844:; return;
label_A846:; return;
label_A849:; return;
label_A84A:; return;
label_A84D:; return;
label_A84F:; return;
label_A852:; return;
label_A853:; return;
label_A856:; return;
label_A858:; return;
label_A859:; return;
label_A85C:; return;
label_A85E:; return;
label_A85F:; return;
label_A860:; return;
label_A862:; return;
label_A865:; return;
label_A866:; return;
label_A868:; return;
label_A86A:; return;
label_A86C:; return;
label_A86F:; return;
label_A871:; return;
label_A873:; return;
label_A876:; return;
label_A878:; return;
label_A87A:; return;
label_A87D:; return;
label_A880:; return;
label_A882:; return;
label_A885:; return;
label_A887:; return;
label_A889:; return;
label_A88C:; return;
label_A88E:; return;
label_A890:; return;
label_A893:; return;
label_A896:; return;
label_A898:; return;
label_A89A:; return;
label_A89D:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A4:; return;
label_A8A6:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AE:; return;
label_A8AF:; return;
label_A8B0:; return;
label_A8B1:; return;
label_A8B4:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BD:; return;
label_A8BE:; return;
label_A8C0:; return;
label_A8C3:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CA:; return;
label_A8CD:; return;
label_A8D0:; return;
label_A8D3:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D8:; return;
label_A8DB:; return;
label_A8DD:; return;
label_A8DF:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E7:; return;
label_A8E8:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F3:; return;
label_A8F5:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FC:; return;
label_A8FF:; return;
label_A901:; return;
label_A904:; return;
label_A905:; return;
label_A907:; return;
label_A909:; return;
label_A90A:; return;
label_A90C:; return;
label_A90F:; return;
label_A912:; return;
label_A914:; return;
label_A915:; return;
label_A917:; return;
label_A91A:; return;
label_A91B:; return;
label_A91E:; return;
label_A920:; return;
label_A923:; return;
label_A926:; return;
label_A929:; return;
label_A92C:; return;
label_A92D:; return;
label_A930:; return;
label_A933:; return;
label_A935:; return;
label_A937:; return;
label_A938:; return;
label_A939:; return;
label_A93A:; return;
label_A93C:; return;
label_A93F:; return;
label_A942:; return;
label_A943:; return;
label_A946:; return;
label_A947:; return;
label_A94A:; return;
label_A94D:; return;
label_A94E:; return;
label_A94F:; return;
label_A950:; return;
label_A952:; return;
label_A954:; return;
label_A955:; return;
label_A957:; return;
label_A958:; return;
label_A959:; return;
label_A95B:; return;
label_A95D:; return;
label_A95E:; return;
label_A961:; return;
label_A962:; return;
label_A964:; return;
label_A966:; return;
label_A968:; return;
label_A96B:; return;
label_A96E:; return;
label_A970:; return;
label_A971:; return;
label_A974:; return;
label_A976:; return;
label_A979:; return;
label_A97B:; return;
label_A97E:; return;
label_A981:; return;
label_A983:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A98B:; return;
label_A98D:; return;
label_A98F:; return;
label_A991:; return;
label_A993:; return;
label_A994:; return;
label_A996:; return;
label_A999:; return;
label_A99C:; return;
label_A99F:; return;
label_A9A1:; return;
label_A9A4:; return;
label_A9A5:; return;
label_A9A6:; return;
label_A9A7:; return;
label_A9A9:; return;
label_A9AC:; return;
label_A9AF:; return;
label_A9B1:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B7:; return;
label_A9BA:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C6:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CF:; return;
label_A9D0:; return;
label_A9D2:; return;
label_A9D4:; return;
label_A9D6:; return;
label_A9D8:; return;
label_A9DA:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9DF:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F4:; return;
label_A9F6:; return;
label_A9F9:; return;
label_A9FB:; return;
label_A9FD:; return;
label_AA00:; return;
label_AA02:; return;
label_AA04:; return;
label_AA06:; return;
label_AA09:; return;
label_AA0C:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA14:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1B:; return;
label_AA1D:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA26:; return;
label_AA27:; return;
label_AA29:; return;
label_AA2B:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA32:; return;
label_AA34:; return;
label_AA36:; return;
label_AA39:; return;
label_AA3B:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA42:; return;
label_AA44:; return;
label_AA46:; return;
label_AA48:; return;
label_AA4A:; return;
label_AA4C:; return;
label_AA4D:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA55:; return;
label_AA57:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5C:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA60:; return;
label_AA61:; return;
label_AA62:; return;
label_AA64:; return;
label_AA67:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6E:; return;
label_AA70:; return;
label_AA72:; return;
label_AA75:; return;
label_AA78:; return;
label_AA7A:; return;
label_AA7C:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA84:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA8F:; return;
label_AA90:; return;
label_AA92:; return;
label_AA95:; return;
label_AA97:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9F:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA6:; return;
label_AAA9:; return;
label_AAAB:; return;
label_AAAD:; return;
label_AAB0:; return;
label_AAB1:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABB:; return;
label_AABC:; return;
label_AABE:; return;
label_AAC1:; return;
label_AAC3:; return;
label_AAC6:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACB:; return;
label_AACE:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD4:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADE:; return;
label_AAE1:; return;
label_AAE4:; return;
label_AAE7:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AB00:; return;
label_AB03:; return;
label_AB06:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0B:; return;
label_AB0C:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB12:; return;
label_AB14:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB20:; return;
label_AB23:; return;
label_AB26:; return;
label_AB27:; return;
label_AB28:; return;
label_AB29:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB37:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3A:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB44:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB50:; return;
label_AB52:; return;
label_AB55:; return;
label_AB57:; return;
label_AB58:; return;
label_AB5B:; return;
label_AB5E:; return;
label_AB61:; return;
label_AB62:; return;
label_AB63:; return;
label_AB64:; return;
label_AB65:; return;
label_AB66:; return;
label_AB67:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB71:; return;
label_AB74:; return;
label_AB76:; return;
label_AB79:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB82:; return;
label_AB84:; return;
label_AB86:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB96:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9C:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA5:; return;
label_ABA6:; return;
label_ABA8:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB6:; return;
label_ABB9:; return;
label_ABBB:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC5:; return;
label_ABC6:; return;
label_ABC7:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCE:; return;
label_ABD1:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD6:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDC:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE3:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABEA:; return;
label_ABEB:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF8:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC02:; return;
label_AC04:; return;
label_AC06:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC13:; return;
label_AC16:; return;
label_AC17:; return;
label_AC1A:; return;
label_AC1B:; return;
label_AC1C:; return;
label_AC1F:; return;
label_AC22:; return;
label_AC24:; return;
label_AC26:; return;
label_AC28:; return;
label_AC29:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC33:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3D:; return;
label_AC40:; return;
label_AC42:; return;
label_AC45:; return;
label_AC47:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC53:; return;
label_AC55:; return;
label_AC58:; return;
label_AC5A:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC62:; return;
label_AC64:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC72:; return;
label_AC75:; return;
label_AC77:; return;
label_AC79:; return;
label_AC7C:; return;
label_AC7F:; return;
label_AC81:; return;
label_AC82:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8B:; return;
label_AC8D:; return;
label_AC8E:; return;
label_AC91:; return;
label_AC92:; return;
label_AC94:; return;
label_AC96:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB0:; return;
label_ACB2:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC6:; return;
label_ACC8:; return;
label_ACCA:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD1:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACD9:; return;
label_ACDB:; return;
label_ACDC:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE6:; return;
label_ACE8:; return;
label_ACE9:; return;
label_ACEB:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF4:; return;
label_ACF7:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFE:; return;
label_AD00:; return;
label_AD02:; return;
label_AD03:; return;
label_AD05:; return;
label_AD08:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD0E:; return;
label_AD11:; return;
label_AD13:; return;
label_AD15:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1D:; return;
label_AD1F:; return;
label_AD22:; return;
label_AD25:; return;
label_AD27:; return;
label_AD28:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD2F:; return;
label_AD32:; return;
label_AD34:; return;
label_AD36:; return;
label_AD37:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3F:; return;
label_AD41:; return;
label_AD42:; return;
label_AD45:; return;
label_AD47:; return;
label_AD4A:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD51:; return;
label_AD54:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5E:; return;
label_AD61:; return;
label_AD62:; return;
label_AD63:; return;
label_AD65:; return;
label_AD68:; return;
label_AD6B:; return;
label_AD6E:; return;
label_AD6F:; return;
label_AD70:; return;
label_AD72:; return;
label_AD73:; return;
label_AD75:; return;
label_AD78:; return;
label_AD7B:; return;
label_AD7C:; return;
label_AD7E:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD84:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8A:; return;
label_AD8B:; return;
label_AD8C:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD93:; return;
label_AD94:; return;
label_AD97:; return;
label_AD9A:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA6:; return;
label_ADA9:; return;
label_ADAA:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB4:; return;
label_ADB7:; return;
label_ADBA:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC7:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD3:; return;
label_ADD5:; return;
label_ADD8:; return;
label_ADDB:; return;
label_ADDD:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADE9:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF4:; return;
label_ADF7:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFF:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0B:; return;
label_AE0E:; return;
label_AE11:; return;
label_AE14:; return;
label_AE17:; return;
label_AE18:; return;
label_AE1A:; return;
label_AE31:; return;
label_AE32:; return;
label_AE35:; return;
label_AE38:; return;
label_AE3B:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE43:; return;
label_AE46:; return;
label_AE49:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE50:; return;
label_AE52:; return;
label_AE55:; return;
label_AE58:; return;
label_AE5B:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE71:; return;
label_AE72:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7C:; return;
label_AE7F:; return;
label_AE82:; return;
label_AE84:; return;
label_AE86:; return;
label_AE89:; return;
label_AE8B:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE92:; return;
label_AE94:; return;
label_AE97:; return;
label_AE98:; return;
label_AE9B:; return;
label_AE9D:; return;
label_AEA0:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA8:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEB0:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEC1:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC9:; return;
label_AECB:; return;
label_AECD:; return;
label_AECF:; return;
label_AED1:; return;
label_AED4:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE7:; return;
label_AEEA:; return;
label_AEEC:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEFB:; return;
label_AEFC:; return;
label_AEFE:; return;
label_AF00:; return;
label_AF03:; return;
label_AF05:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF11:; return;
label_AF13:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1C:; return;
label_AF1F:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF27:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2F:; return;
label_AF31:; return;
label_AF32:; return;
label_AF34:; return;
label_AF36:; return;
label_AF39:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF3F:; return;
label_AF41:; return;
label_AF43:; return;
label_AF46:; return;
label_AF47:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF54:; return;
label_AF55:; return;
label_AF58:; return;
label_AF5B:; return;
label_AF5D:; return;
label_AF5F:; return;
label_AF62:; return;
label_AF63:; return;
label_AF64:; return;
label_AF65:; return;
label_AF67:; return;
label_AF6A:; return;
label_AF6B:; return;
label_AF6E:; return;
label_AF70:; return;
label_AF72:; return;
label_AF75:; return;
label_AF78:; return;
label_AF7A:; return;
label_AF7C:; return;
label_AF7D:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8D:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF96:; return;
label_AF97:; return;
label_AF98:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFA9:; return;
label_AFAA:; return;
label_AFAD:; return;
label_AFAF:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB5:; return;
label_AFB8:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC4:; return;
label_AFC7:; return;
label_AFC9:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD0:; return;
label_AFD2:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDA:; return;
label_AFDC:; return;
label_AFDE:; return;
label_AFE0:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFEF:; return;
label_AFF1:; return;
label_AFF4:; return;
label_AFF7:; return;
label_AFF9:; return;
label_AFFA:; return;
label_AFFD:; return;
label_AFFE:; return;
label_AFFF:; return;
label_B001:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B009:; return;
label_B00C:; return;
label_B00E:; return;
label_B011:; return;
label_B013:; return;
label_B014:; return;
label_B016:; return;
label_B018:; return;
label_B01A:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B024:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02D:; return;
label_B02F:; return;
label_B030:; return;
label_B031:; return;
label_B034:; return;
label_B036:; return;
label_B038:; return;
label_B03A:; return;
label_B03D:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B049:; return;
label_B04C:; return;
label_B04E:; return;
label_B051:; return;
label_B053:; return;
label_B055:; return;
label_B057:; return;
label_B058:; return;
label_B059:; return;
label_B05C:; return;
label_B05F:; return;
label_B061:; return;
label_B063:; return;
label_B065:; return;
label_B067:; return;
label_B069:; return;
label_B06B:; return;
label_B06E:; return;
label_B06F:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B077:; return;
label_B07A:; return;
label_B07D:; return;
label_B07F:; return;
label_B081:; return;
label_B083:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08C:; return;
label_B08E:; return;
label_B090:; return;
label_B093:; return;
label_B096:; return;
label_B098:; return;
label_B09B:; return;
label_B09E:; return;
label_B0A0:; return;
label_B0A3:; return;
label_B0A4:; return;
label_B0A7:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AE:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BE:; return;
label_B0C1:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C7:; return;
label_B0CA:; return;
label_B0CC:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D2:; return;
label_B0D3:; return;
label_B0D5:; return;
label_B0D8:; return;
label_B0DB:; return;
}

void func_A200_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A200_b18");
#endif
label_A200:;
    /* $A200: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0202); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8698, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA200, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A203:;
    /* $A203: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A204:;
    /* $A204: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_A206:;
    /* $A206: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xE0; FLAG_NZ(g_cpu.A);
label_A208:;
    /* $A208: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A20A:;
    /* $A20A: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A20D:;
    /* $A20D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x22; FLAG_NZ(g_cpu.A);
label_A20F:;
    /* $A20F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA2; FLAG_NZ(g_cpu.X);
label_A211:;
    /* $A211: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0213); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x886F, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA211, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A214:;
    /* $A214: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A215:;
    /* $A215: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_882A_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_882A_b18");
#endif
label_882A:;
    /* $882A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8588_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8588_b18");
#endif
label_8588:;
    /* $8588: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_858B; }
label_858A:;
    /* $858A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_858B:;
    /* $858B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3B; FLAG_NZ(g_cpu.A);
label_858D:;
    /* $858D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_858F:;
    /* $858F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA0, -1); return;
}

void func_8A10_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A10_b18");
#endif
label_8A10:;
    /* $8A10: 85 */ maybe_trigger_vblank(3); nes_write(0x20, g_cpu.A);
label_8A12:;
    /* $8A12: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x8C); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8A14:;
    /* $8A14: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_853F_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_853F_b18");
#endif
label_853F:;
    /* $853F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0541); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x853F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8542:;
    /* $8542: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0544); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8542, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8545:;
    /* $8545: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8546:;
    /* $8546: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9F73 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8549:;
    /* $8549: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_854C; }
label_854B:;
    /* $854B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_854C:;
    /* $854C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x7F; FLAG_NZ(g_cpu.A);
label_854E:;
    /* $854E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_8550:;
    /* $8550: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA0, -1); return;
}

void func_A903_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A903_b18");
#endif
label_A903:;
    /* $A903: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x38 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A905:;
    /* $A905: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x40; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A907:;
    /* $A907: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A909:;
    /* $A909: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A90A:;
    /* $A90A: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x41 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x41); g_cpu.A=r&0xFF; }
label_A90C:;
    /* $A90C: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A90F:;
    /* $A90F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8503, 18); return;
}

void func_8500_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8500_b18");
#endif
label_8500:;
    /* $8500: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_8502:;
    /* $8502: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8504:;
    /* $8504: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8C9D, 18); return;
}

void func_A916_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A916_b18");
#endif
label_A916:;
    /* $A916: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A917:;
    /* $A917: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x00B8 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A91A:;
    /* $A91A: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A91B:;
    /* $A91B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0xFF + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xFF); g_cpu.A=r&0xFF; }
label_A920:;
    /* $A920: 8D */ maybe_trigger_vblank(4); nes_write(0x004C, g_cpu.A);
label_A923:;
    /* $A923: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0094 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A926:;
    /* $A926: 8D */ maybe_trigger_vblank(4); nes_write(0x004B, g_cpu.A);
label_A929:;
    /* $A929: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A92C:;
    /* $A92C: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A92D:;
    /* $A92D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; } return;
}

void func_8501_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8501_b18");
#endif
label_8501:;
    /* $8501: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8502:;
    /* $8502: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8504:;
    /* $8504: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8C9D, 18); return;
}

void func_A065_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A065_b18");
#endif
label_A065:;
    /* $A065: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A2BF_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2BF_b18");
#endif
label_A2BF:;
    /* $A2BF: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x18 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A2C1:;
    /* $A2C1: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A2C3:;
    /* $A2C3: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x60; g_cpu.C=(g_cpu.A>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_A2C5:;
    /* $A2C5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A2C9; }
label_A2C7:;
    /* $A2C7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A2C9:;
    /* $A2C9: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2CC:;
    /* $A2CC: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A2CD:;
    /* $A2CD: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A2CE:;
    /* $A2CE: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A2CF:;
    /* $A2CF: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A2D0:;
    /* $A2D0: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA2DD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2D3:;
    /* $A2D3: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2D6:;
    /* $A2D6: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA2E9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2D9:;
    /* $A2D9: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2DC:;
    /* $A2DC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_84FB_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84FB_b18");
#endif
label_84FB:;
    /* $84FB: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_84FC:;
    /* $84FC: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_84FE:;
    /* $84FE: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8500:;
    /* $8500: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_8502:;
    /* $8502: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8504:;
    /* $8504: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8C9D, 18); return;
}

void func_8633_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8633_b18");
#endif
label_8633:;
    /* $8633: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xEFDD); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8636:;
    /* $8636: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_8638:;
    /* $8638: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_863A:;
    /* $863A: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_863C:;
    /* $863C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_863F:;
    /* $863F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8640:;
    /* $8640: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA647 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8643:;
    /* $8643: 99 */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8646:;
    /* $8646: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B04A_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B04A_b18");
#endif
label_B04A:;
    /* $B04A: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB1 + g_cpu.X) & 0xFF), g_cpu.A);
label_B04C:;
    /* $B04C: 85 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.A);
label_B04E:;
    /* $B04E: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B051:;
    /* $B051: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_B053:;
    /* $B053: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_B055:;
    /* $B055: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B058; }
label_B057:;
    /* $B057: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B058:;
    /* $B058: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B059:;
    /* $B059: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B05C:;
    /* $B05C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x105E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB05C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B05F:;
    /* $B05F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x102F), 18); return; }
label_B061:;
    /* $B061: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_B063:;
    /* $B063: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x60; g_cpu.C=(g_cpu.A>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_B065:;
    /* $B065: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x102F), 18); return; }
label_B067:;
    /* $B067: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0C; FLAG_NZ(g_cpu.A);
label_B069:;
    /* $B069: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B06B:;
    /* $B06B: 9D */ maybe_trigger_vblank(5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B06E:;
    /* $B06E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A96A_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A96A_b18");
#endif
label_A96A:;
    /* $A96A: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xBD + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A96C:;
    /* $A96C: EE */ maybe_trigger_vblank(6); { uint16_t a=0x2961; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A96F:;
    /* $A96F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A971:;
    /* $A971: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A974:;
    /* $A974: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A979; }
label_A976:;
    /* $A976: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA998 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A979:;
    /* $A979: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A97B:;
    /* $A97B: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA988 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A97E:;
    /* $A97E: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xA98A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A981:;
    /* $A981: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_A983:;
    /* $A983: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0985); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8553, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA983, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A986:;
    /* $A986: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A987:;
    /* $A987: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8560_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8560_b18");
#endif
label_8560:;
    /* $8560: 85 */ maybe_trigger_vblank(3); nes_write(0xA6, g_cpu.A);
label_8562:;
    /* $8562: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x82A9; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8565:;
    /* $8565: 9D */ maybe_trigger_vblank(5); nes_write((0x627E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8568:;
    /* $8568: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA5; FLAG_NZ(g_cpu.A);
label_856A:;
    /* $856A: 9D */ maybe_trigger_vblank(5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_856D:;
    /* $856D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_856F:;
    /* $856F: 9D */ maybe_trigger_vblank(5); nes_write((0x62A2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8572:;
    /* $8572: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x40; FLAG_NZ(g_cpu.A);
label_8574:;
    /* $8574: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8577:;
    /* $8577: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8579:;
    /* $8579: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_857C:;
    /* $857C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA582, 18); return;
}

void func_8616_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8616_b18");
#endif
label_8616:;
    /* $8616: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8621; }
label_8618:;
    /* $8618: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_861A:;
    /* $861A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_861B:;
    /* $861B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_861E:;
    /* $861E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8621; }
label_8620:;
    /* $8620: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8621:;
    /* $8621: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8623:;
    /* $8623: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_8626:;
    /* $8626: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA634 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8629:;
    /* $8629: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_862A:;
    /* $862A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA636 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862D:;
    /* $862D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_862E:;
    /* $862E: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8631:;
    /* $8631: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A617_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A617_b18");
#endif
label_A617:;
    /* $A617: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62C6 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61A:;
    /* $A61A: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_A61C:;
    /* $A61C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_A61E:;
    /* $A61E: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A624; }
label_A620:;
    /* $A620: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x12; g_cpu.C=(g_cpu.A>=0x12)?1:0; FLAG_NZ(r&0xFF); }
label_A622:;
    /* $A622: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A625; }
label_A624:;
    /* $A624: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A625:;
    /* $A625: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A626:;
    /* $A626: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A628:;
    /* $A628: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A629:;
    /* $A629: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A62B:;
    /* $A62B: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A62E:;
    /* $A62E: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A637; }
label_A630:;
    /* $A630: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A632:;
    /* $A632: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A633:;
    /* $A633: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_A635:;
    /* $A635: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A637:;
    /* $A637: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x10); FLAG_NZ(g_cpu.X);
label_A639:;
    /* $A639: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0082 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A63C:;
    /* $A63C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A63D:;
    /* $A63D: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA67C + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A640:;
    /* $A640: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A641:;
    /* $A641: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A644:;
    /* $A644: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA684 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A647:;
    /* $A647: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A648:;
    /* $A648: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A64B:;
    /* $A64B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A64C:;
    /* $A64C: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA68C + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A64F:;
    /* $A64F: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A650:;
    /* $A650: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A653:;
    /* $A653: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA694 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A656:;
    /* $A656: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A658:;
    /* $A658: 95 */ maybe_trigger_vblank(4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_A65A:;
    /* $A65A: 9D */ maybe_trigger_vblank(5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A65D:;
    /* $A65D: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A65E:;
    /* $A65E: 95 */ maybe_trigger_vblank(4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_A660:;
    /* $A660: 9D */ maybe_trigger_vblank(5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A663:;
    /* $A663: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A664:;
    /* $A664: 95 */ maybe_trigger_vblank(4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_A666:;
    /* $A666: 9D */ maybe_trigger_vblank(5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A669:;
    /* $A669: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A66A:;
    /* $A66A: 95 */ maybe_trigger_vblank(4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_A66C:;
    /* $A66C: 9D */ maybe_trigger_vblank(5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A66F:;
    /* $A66F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A671:;
    /* $A671: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A674:;
    /* $A674: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xBC; FLAG_NZ(g_cpu.A);
label_A676:;
    /* $A676: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8D; FLAG_NZ(g_cpu.X);
label_A678:;
    /* $A678: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x067A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA678, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A67B:;
    /* $A67B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A069_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A069_b18");
#endif
label_A069:;
    /* $A069: EB */ maybe_trigger_vblank(2); { uint8_t m=0x82; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A06B:;
    /* $A06B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x003D), 18); return; }
label_A06D:;
    /* $A06D: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A070:;
    /* $A070: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_A073:;
    /* $A073: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA073); return;
}

void func_8516_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8516_b18");
#endif
label_8516:;
    /* $8516: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0518); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8516, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8519:;
    /* $8519: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_851B:;
    /* $851B: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_851C:;
    /* $851C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_851E:;
    /* $851E: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_851F:;
    /* $851F: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8522:;
    /* $8522: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8523:;
    /* $8523: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85C5_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85C5_b18");
#endif
label_85C5:;
    /* $85C5: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0100); FLAG_NZ(g_cpu.A);
label_85C8:;
    /* $85C8: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x2602); FLAG_NZ(g_cpu.A);
label_85CB:;
    /* $85CB: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_85CC:;
    /* $85CC: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x24A5 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_85CF:;
    /* $85CF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_860D; }
label_85D1:;
    /* $85D1: E2 */ maybe_trigger_vblank(2); /* NOP */
label_85D3:;
    /* $85D3: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x51); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85D5:;
    /* $85D5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85D5); return;
label_85D6:;
    /* $85D6: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85D8:;
    /* $85D8: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_85DA:;
    /* $85DA: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0xD4 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85DC:;
    /* $85DC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xD0); FLAG_NZ(g_cpu.A);
label_85DE:;
    /* $85DE: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_85E0:;
    /* $85E0: 0E */ maybe_trigger_vblank(6); { uint16_t a=0xFF3A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85E3:;
    /* $85E3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85E3); return;
label_85E4:;
    /* $85E4: 1A */ maybe_trigger_vblank(2); /* NOP */
label_85E5:;
    /* $85E5: 7A */ maybe_trigger_vblank(2); /* NOP */
label_85E6:;
    /* $85E6: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_85E8:;
    /* $85E8: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x062C), 18); return; }
label_85EA:;
    /* $85EA: 85 */ maybe_trigger_vblank(3); nes_write(0x52, g_cpu.A);
label_85EC:;
    /* $85EC: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x72); FLAG_NZ(g_cpu.A);
label_85EE:;
    /* $85EE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85EE); return;
label_85EF:;
    /* $85EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_863C; }
label_85F1:;
    /* $85F1: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x3A0E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F4:;
    /* $85F4: 80 */ maybe_trigger_vblank(2); /* NOP */
label_85F6:;
    /* $85F6: 1A */ maybe_trigger_vblank(2); /* NOP */
label_85F7:;
    /* $85F7: 7A */ maybe_trigger_vblank(2); /* NOP */
label_85F8:;
    /* $85F8: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_85FA:;
    /* $85FA: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x04 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85FC:;
    /* $85FC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85FC); return;
label_85FD:;
    /* $85FD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDC; FLAG_NZ(g_cpu.A);
label_85FF:;
    /* $85FF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_8601:;
    /* $8601: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0603); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8601, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8604:;
    /* $8604: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8620; }
label_8606:;
    /* $8606: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8608:;
    /* $8608: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_860A:;
    /* $860A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x060C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x860A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_860D:;
    /* $860D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x060F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x860D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8610:;
    /* $8610: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8611:;
    /* $8611: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8613:;
    /* $8613: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9F73 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8616:;
    /* $8616: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8621; }
label_8618:;
    /* $8618: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_861A:;
    /* $861A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_861B:;
    /* $861B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_861E:;
    /* $861E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8621; }
label_8620:;
    /* $8620: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8621:;
    /* $8621: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8623:;
    /* $8623: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_8626:;
    /* $8626: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA634 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8629:;
    /* $8629: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_862A:;
    /* $862A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA636 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862D:;
    /* $862D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_862E:;
    /* $862E: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8631:;
    /* $8631: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_863C:;
    /* $863C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_863F:;
    /* $863F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8640:;
    /* $8640: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA647 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8643:;
    /* $8643: 99 */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8646:;
    /* $8646: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8647:; return;
label_8649:; return;
label_864B:; return;
label_864C:; return;
label_864D:; return;
label_864F:; return;
label_8651:; return;
label_8652:; return;
label_8653:; return;
label_8654:; return;
label_8655:; return;
label_8656:; return;
label_8657:; return;
label_8659:; return;
label_865A:; return;
label_865D:; return;
label_865E:; return;
label_8661:; return;
label_8662:; return;
label_8663:; return;
label_8664:; return;
label_8665:; return;
label_8666:; return;
label_8667:; return;
label_8668:; return;
label_8669:; return;
label_866A:; return;
label_866D:; return;
label_866E:; return;
label_8670:; return;
label_8672:; return;
label_8674:; return;
label_8675:; return;
label_8677:; return;
label_867A:; return;
label_867C:; return;
label_867E:; return;
label_8680:; return;
label_8681:; return;
label_8682:; return;
label_8684:; return;
label_8685:; return;
label_8687:; return;
label_868A:; return;
label_868B:; return;
label_868D:; return;
label_868F:; return;
label_8690:; return;
label_8692:; return;
label_8693:; return;
label_8696:; return;
label_8698:; return;
label_869A:; return;
label_869C:; return;
label_869E:; return;
label_869F:; return;
label_86A0:; return;
label_86A2:; return;
label_86A4:; return;
label_86A7:; return;
label_86A9:; return;
label_86AB:; return;
label_86AE:; return;
label_86B0:; return;
label_86B2:; return;
label_86B4:; return;
label_86B6:; return;
label_86B8:; return;
label_86BA:; return;
label_86BC:; return;
label_86BF:; return;
label_86C0:; return;
label_86C3:; return;
label_86C4:; return;
label_86C7:; return;
label_86C9:; return;
label_86CC:; return;
label_86CE:; return;
label_86D0:; return;
label_86D1:; return;
label_86D2:; return;
label_86D3:; return;
label_86D4:; return;
label_86D6:; return;
label_86D8:; return;
label_86D9:; return;
label_86DB:; return;
label_86DD:; return;
label_86DE:; return;
label_86E0:; return;
label_86E3:; return;
label_86E5:; return;
label_86E7:; return;
label_86E9:; return;
label_86EA:; return;
label_86EC:; return;
label_86ED:; return;
label_86F0:; return;
label_86F2:; return;
label_86F5:; return;
label_86F7:; return;
label_86F9:; return;
label_86FB:; return;
label_86FC:; return;
label_86FF:; return;
label_8702:; return;
label_8703:; return;
label_8704:; return;
label_8705:; return;
label_8708:; return;
label_870B:; return;
label_870E:; return;
label_8711:; return;
label_8712:; return;
label_8714:; return;
label_8717:; return;
label_8718:; return;
label_871B:; return;
label_871E:; return;
label_871F:; return;
label_8721:; return;
label_8722:; return;
label_8725:; return;
label_8727:; return;
label_8729:; return;
label_872C:; return;
label_872D:; return;
label_872E:; return;
label_8730:; return;
label_8731:; return;
label_8733:; return;
label_8735:; return;
label_8737:; return;
label_8739:; return;
label_873B:; return;
label_873D:; return;
label_873E:; return;
label_873F:; return;
label_8740:; return;
label_8741:; return;
label_8742:; return;
label_8743:; return;
label_8745:; return;
label_8747:; return;
label_874A:; return;
label_874B:; return;
label_874C:; return;
label_874D:; return;
label_874E:; return;
label_874F:; return;
label_8750:; return;
label_8751:; return;
label_8753:; return;
label_8756:; return;
label_8757:; return;
label_8758:; return;
label_8759:; return;
label_875A:; return;
label_875B:; return;
label_875C:; return;
label_875D:; return;
label_875E:; return;
label_8760:; return;
label_8762:; return;
label_8763:; return;
label_8765:; return;
label_8767:; return;
label_8769:; return;
label_876B:; return;
label_876D:; return;
label_8770:; return;
label_8771:; return;
label_8774:; return;
label_8776:; return;
label_8778:; return;
label_877B:; return;
label_877C:; return;
label_877F:; return;
label_8781:; return;
label_8782:; return;
label_8784:; return;
label_8787:; return;
label_8789:; return;
label_878B:; return;
label_878E:; return;
label_878F:; return;
label_8791:; return;
label_8794:; return;
label_8797:; return;
label_879A:; return;
label_879C:; return;
label_879D:; return;
label_879E:; return;
label_87A0:; return;
label_87A3:; return;
label_87A4:; return;
label_87A6:; return;
label_87A8:; return;
label_87AB:; return;
label_87AD:; return;
label_87B0:; return;
label_87B2:; return;
label_87B3:; return;
label_87B6:; return;
label_87B8:; return;
label_87B9:; return;
label_87BC:; return;
label_87BE:; return;
label_87C1:; return;
label_87C4:; return;
label_87C7:; return;
label_87CA:; return;
label_87CB:; return;
label_87CE:; return;
label_87D0:; return;
label_87D2:; return;
label_87D5:; return;
label_87D7:; return;
label_87D9:; return;
label_87DB:; return;
label_87DD:; return;
label_87DF:; return;
label_87E1:; return;
label_87E4:; return;
label_87E7:; return;
label_87EA:; return;
label_87EC:; return;
label_87EF:; return;
label_87F1:; return;
label_87F4:; return;
label_87F6:; return;
label_87F8:; return;
label_87FB:; return;
label_87FD:; return;
label_8800:; return;
label_8803:; return;
label_8806:; return;
label_8809:; return;
label_880C:; return;
label_880F:; return;
label_8811:; return;
label_8812:; return;
label_8815:; return;
label_8817:; return;
label_8818:; return;
label_881B:; return;
label_881D:; return;
label_881E:; return;
label_8820:; return;
label_8823:; return;
label_8824:; return;
label_8826:; return;
label_8828:; return;
label_882B:; return;
label_882D:; return;
label_882F:; return;
label_8832:; return;
label_8834:; return;
label_8836:; return;
label_8839:; return;
label_883B:; return;
label_883D:; return;
label_883F:; return;
label_8841:; return;
label_8843:; return;
label_8846:; return;
label_8848:; return;
label_884A:; return;
label_884B:; return;
label_884D:; return;
label_8850:; return;
label_8852:; return;
label_8854:; return;
label_8856:; return;
label_8857:; return;
label_8859:; return;
label_885C:; return;
label_885F:; return;
label_8861:; return;
label_8862:; return;
label_8864:; return;
label_8866:; return;
label_8867:; return;
label_8869:; return;
label_886A:; return;
label_886D:; return;
label_8870:; return;
label_8872:; return;
label_8875:; return;
label_8877:; return;
label_8879:; return;
label_887C:; return;
label_887E:; return;
label_887F:; return;
label_8881:; return;
label_8883:; return;
label_8884:; return;
label_8885:; return;
label_8887:; return;
label_8889:; return;
label_888C:; return;
label_888D:; return;
label_888F:; return;
label_8891:; return;
label_8894:; return;
label_8897:; return;
label_8899:; return;
label_889C:; return;
label_889E:; return;
label_88A0:; return;
label_88A3:; return;
label_88A5:; return;
label_88A6:; return;
label_88A8:; return;
label_88AA:; return;
label_88AB:; return;
label_88AC:; return;
label_88AE:; return;
label_88B0:; return;
label_88B3:; return;
label_88B4:; return;
label_88B6:; return;
label_88B8:; return;
label_88BB:; return;
label_88BE:; return;
label_88C1:; return;
label_88C2:; return;
label_88C3:; return;
label_88C4:; return;
label_88C7:; return;
label_88CA:; return;
label_88CB:; return;
label_88CD:; return;
label_88CF:; return;
label_88D1:; return;
label_88D2:; return;
label_88D4:; return;
label_88D7:; return;
label_88D9:; return;
label_88DC:; return;
label_88DF:; return;
label_88E2:; return;
label_88E5:; return;
label_88E6:; return;
label_88E7:; return;
label_88E8:; return;
label_88EA:; return;
label_88EC:; return;
label_88EF:; return;
label_88F1:; return;
label_88F2:; return;
label_88F3:; return;
label_88F5:; return;
label_88F7:; return;
label_88FA:; return;
label_88FD:; return;
label_88FF:; return;
label_8901:; return;
label_8904:; return;
label_8907:; return;
label_8909:; return;
label_890B:; return;
label_890E:; return;
label_8911:; return;
label_8913:; return;
label_8915:; return;
label_8917:; return;
label_8918:; return;
label_891A:; return;
label_891D:; return;
label_891F:; return;
label_8920:; return;
label_8922:; return;
label_8924:; return;
label_8926:; return;
label_8927:; return;
label_8929:; return;
label_892B:; return;
label_892E:; return;
label_8930:; return;
label_8932:; return;
label_8935:; return;
label_8937:; return;
label_893A:; return;
label_893D:; return;
label_8940:; return;
label_8943:; return;
label_8946:; return;
label_8947:; return;
label_8949:; return;
label_894B:; return;
label_894C:; return;
label_894F:; return;
label_8950:; return;
label_8952:; return;
label_8955:; return;
label_8957:; return;
label_8959:; return;
label_895C:; return;
label_895D:; return;
label_8960:; return;
label_8962:; return;
label_8964:; return;
label_8967:; return;
label_8968:; return;
label_896B:; return;
label_896D:; return;
label_896E:; return;
label_8970:; return;
label_8973:; return;
label_8975:; return;
label_8978:; return;
label_897A:; return;
label_897B:; return;
label_897D:; return;
label_8980:; return;
label_8982:; return;
label_8984:; return;
label_8987:; return;
label_898A:; return;
label_898D:; return;
label_898F:; return;
label_8990:; return;
label_8993:; return;
label_8996:; return;
label_8999:; return;
label_899C:; return;
label_899E:; return;
label_899F:; return;
label_89A0:; return;
label_89A2:; return;
label_89A5:; return;
label_89A6:; return;
label_89A8:; return;
label_89AA:; return;
label_89AD:; return;
label_89AF:; return;
label_89B2:; return;
label_89B4:; return;
label_89B5:; return;
label_89B8:; return;
label_89BA:; return;
label_89BB:; return;
label_89BE:; return;
label_89C0:; return;
label_89C3:; return;
label_89C6:; return;
label_89C9:; return;
label_89CC:; return;
label_89CD:; return;
label_89D0:; return;
label_89D2:; return;
label_89D4:; return;
label_89D6:; return;
label_89D9:; return;
label_89DB:; return;
label_89DD:; return;
label_89DF:; return;
label_89E1:; return;
label_89E3:; return;
label_89E5:; return;
label_89E8:; return;
label_89EB:; return;
label_89EE:; return;
label_89F0:; return;
label_89F3:; return;
label_89F5:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FF:; return;
label_8A02:; return;
label_8A05:; return;
label_8A07:; return;
label_8A0A:; return;
label_8A0C:; return;
label_8A0E:; return;
label_8A11:; return;
label_8A14:; return;
label_8A15:; return;
label_8A17:; return;
label_8A1A:; return;
label_8A1D:; return;
label_8A1F:; return;
label_8A22:; return;
label_8A23:; return;
label_8A25:; return;
label_8A27:; return;
label_8A2A:; return;
label_8A2C:; return;
label_8A2E:; return;
label_8A30:; return;
label_8A33:; return;
label_8A36:; return;
label_8A39:; return;
label_8A3A:; return;
label_8A3C:; return;
label_8A3F:; return;
label_8A41:; return;
label_8A43:; return;
label_8A46:; return;
label_8A48:; return;
label_8A4A:; return;
label_8A4D:; return;
label_8A4F:; return;
label_8A50:; return;
label_8A52:; return;
label_8A54:; return;
label_8A56:; return;
label_8A58:; return;
label_8A59:; return;
label_8A5B:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A60:; return;
label_8A61:; return;
label_8A62:; return;
label_8A65:; return;
label_8A68:; return;
label_8A69:; return;
label_8A6B:; return;
label_8A6D:; return;
label_8A6F:; return;
label_8A71:; return;
label_8A72:; return;
label_8A74:; return;
label_8A75:; return;
label_8A76:; return;
label_8A78:; return;
label_8A7B:; return;
label_8A7C:; return;
label_8A7E:; return;
label_8A81:; return;
label_8A83:; return;
label_8A86:; return;
label_8A88:; return;
label_8A89:; return;
label_8A8B:; return;
label_8A8E:; return;
label_8A90:; return;
label_8A93:; return;
label_8A96:; return;
label_8A98:; return;
label_8A9A:; return;
label_8A9D:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA4:; return;
label_8AA5:; return;
label_8AA6:; return;
label_8AA8:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AAF:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB6:; return;
label_8AB9:; return;
label_8ABA:; return;
label_8ABD:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC2:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC8:; return;
label_8ACA:; return;
label_8ACC:; return;
label_8ACE:; return;
label_8AD0:; return;
label_8AD2:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD8:; return;
label_8ADA:; return;
label_8ADC:; return;
label_8ADE:; return;
label_8AE0:; return;
label_8AE1:; return;
label_8AE4:; return;
label_8AE6:; return;
label_8AE7:; return;
label_8AEA:; return;
label_8AEB:; return;
label_8AEC:; return;
label_8AEE:; return;
label_8AF1:; return;
label_8AF3:; return;
label_8AF4:; return;
label_8AF5:; return;
label_8AF6:; return;
label_8AF7:; return;
label_8AF9:; return;
label_8AFB:; return;
label_8AFD:; return;
label_8AFF:; return;
label_8B01:; return;
label_8B02:; return;
label_8B03:; return;
label_8B05:; return;
label_8B06:; return;
label_8B07:; return;
label_8B09:; return;
label_8B0B:; return;
label_8B0C:; return;
label_8B0F:; return;
label_8B11:; return;
label_8B13:; return;
label_8B15:; return;
label_8B17:; return;
label_8B18:; return;
label_8B19:; return;
label_8B1A:; return;
label_8B1C:; return;
label_8B1E:; return;
label_8B20:; return;
label_8B22:; return;
label_8B25:; return;
label_8B26:; return;
label_8B27:; return;
label_8B28:; return;
label_8B29:; return;
label_8B2B:; return;
label_8B2E:; return;
label_8B31:; return;
label_8B32:; return;
label_8B34:; return;
label_8B36:; return;
label_8B38:; return;
label_8B3B:; return;
label_8B3D:; return;
label_8B3F:; return;
label_8B41:; return;
label_8B43:; return;
label_8B45:; return;
label_8B47:; return;
label_8B49:; return;
label_8B4B:; return;
label_8B4E:; return;
label_8B4F:; return;
label_8B51:; return;
label_8B54:; return;
label_8B56:; return;
label_8B57:; return;
label_8B59:; return;
label_8B5C:; return;
label_8B5D:; return;
label_8B5F:; return;
label_8B61:; return;
label_8B64:; return;
label_8B66:; return;
label_8B67:; return;
label_8B69:; return;
label_8B6C:; return;
label_8B6D:; return;
label_8B6F:; return;
label_8B72:; return;
label_8B74:; return;
label_8B77:; return;
label_8B79:; return;
label_8B7B:; return;
label_8B7E:; return;
label_8B80:; return;
label_8B82:; return;
label_8B85:; return;
label_8B87:; return;
label_8B89:; return;
label_8B8C:; return;
label_8B8D:; return;
label_8B90:; return;
label_8B92:; return;
label_8B93:; return;
label_8B96:; return;
label_8B99:; return;
label_8B9B:; return;
label_8B9E:; return;
label_8BA0:; return;
label_8BA1:; return;
label_8BA3:; return;
label_8BA6:; return;
label_8BA7:; return;
label_8BA9:; return;
label_8BAB:; return;
label_8BAE:; return;
label_8BB0:; return;
label_8BB2:; return;
label_8BB5:; return;
label_8BB7:; return;
label_8BB8:; return;
label_8BB9:; return;
label_8BBA:; return;
label_8BBC:; return;
label_8BBF:; return;
label_8BC1:; return;
label_8BC3:; return;
label_8BC5:; return;
label_8BC6:; return;
label_8BC7:; return;
label_8BC9:; return;
label_8BCA:; return;
label_8BCD:; return;
label_8BCF:; return;
label_8BD0:; return;
label_8BD1:; return;
label_8BD2:; return;
label_8BD5:; return;
label_8BD7:; return;
label_8BD9:; return;
label_8BDA:; return;
label_8BDC:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE1:; return;
label_8BE3:; return;
label_8BE5:; return;
label_8BE6:; return;
label_8BE7:; return;
label_8BE9:; return;
label_8BEC:; return;
label_8BED:; return;
label_8BEF:; return;
label_8BF0:; return;
label_8BF2:; return;
label_8BF3:; return;
label_8BF6:; return;
label_8BF9:; return;
label_8BFA:; return;
label_8BFC:; return;
label_8BFF:; return;
label_8C02:; return;
label_8C04:; return;
label_8C06:; return;
label_8C08:; return;
label_8C09:; return;
label_8C0C:; return;
label_8C0E:; return;
label_8C10:; return;
label_8C11:; return;
label_8C13:; return;
label_8C15:; return;
label_8C17:; return;
label_8C19:; return;
label_8C1B:; return;
label_8C1D:; return;
label_8C1E:; return;
label_8C1F:; return;
label_8C20:; return;
label_8C21:; return;
label_8C22:; return;
label_8C25:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2B:; return;
label_8C2D:; return;
label_8C30:; return;
label_8C32:; return;
label_8C35:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3B:; return;
label_8C3D:; return;
label_8C3F:; return;
label_8C42:; return;
label_8C44:; return;
label_8C46:; return;
label_8C49:; return;
label_8C4C:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C52:; return;
label_8C54:; return;
label_8C57:; return;
label_8C59:; return;
label_8C5C:; return;
label_8C5D:; return;
label_8C5F:; return;
label_8C62:; return;
label_8C64:; return;
label_8C66:; return;
label_8C69:; return;
label_8C6B:; return;
label_8C6D:; return;
label_8C70:; return;
label_8C73:; return;
label_8C75:; return;
label_8C77:; return;
label_8C7A:; return;
label_8C7B:; return;
label_8C7D:; return;
label_8C80:; return;
label_8C83:; return;
label_8C85:; return;
label_8C87:; return;
label_8C8A:; return;
label_8C8C:; return;
label_8C8F:; return;
label_8C91:; return;
label_8C93:; return;
label_8C96:; return;
label_8C99:; return;
label_8C9C:; return;
label_8C9F:; return;
label_8CA1:; return;
label_8CA3:; return;
label_8CA5:; return;
label_8CA8:; return;
label_8CA9:; return;
label_8CAA:; return;
label_8CAB:; return;
label_8CAD:; return;
label_8CB0:; return;
label_8CB2:; return;
label_8CB4:; return;
label_8CB6:; return;
label_8CB7:; return;
label_8CB8:; return;
label_8CBA:; return;
label_8CBB:; return;
label_8CBC:; return;
label_8CBE:; return;
label_8CC0:; return;
label_8CC3:; return;
label_8CC5:; return;
label_8CC6:; return;
label_8CC8:; return;
label_8CCA:; return;
label_8CCB:; return;
label_8CCC:; return;
label_8CCF:; return;
label_8CD2:; return;
label_8CD5:; return;
label_8CD7:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDE:; return;
label_8CDF:; return;
label_8CE0:; return;
label_8CE1:; return;
label_8CE2:; return;
label_8CE4:; return;
label_8CE6:; return;
label_8CE9:; return;
label_8CEB:; return;
label_8CED:; return;
label_8CEE:; return;
label_8CF0:; return;
label_8CF1:; return;
label_8CF3:; return;
label_8CF5:; return;
label_8CF7:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D01:; return;
label_8D03:; return;
label_8D04:; return;
label_8D05:; return;
label_8D06:; return;
label_8D07:; return;
label_8D09:; return;
label_8D0B:; return;
label_8D0D:; return;
label_8D10:; return;
label_8D12:; return;
label_8D15:; return;
label_8D18:; return;
label_8D1A:; return;
label_8D1B:; return;
label_8D1C:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D23:; return;
label_8D24:; return;
label_8D26:; return;
label_8D29:; return;
label_8D2A:; return;
label_8D2C:; return;
label_8D2D:; return;
label_8D2E:; return;
label_8D30:; return;
label_8D32:; return;
label_8D34:; return;
label_8D36:; return;
label_8D38:; return;
label_8D3A:; return;
label_8D3C:; return;
label_8D3D:; return;
label_8D3F:; return;
label_8D42:; return;
label_8D43:; return;
label_8D45:; return;
label_8D47:; return;
label_8D49:; return;
label_8D4A:; return;
label_8D4C:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D51:; return;
label_8D52:; return;
label_8D55:; return;
label_8D57:; return;
label_8D58:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5F:; return;
label_8D60:; return;
label_8D62:; return;
label_8D65:; return;
label_8D67:; return;
label_8D6A:; return;
label_8D6C:; return;
label_8D6E:; return;
label_8D71:; return;
label_8D73:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7A:; return;
label_8D7B:; return;
label_8D7D:; return;
label_8D7F:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8C:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D91:; return;
label_8D93:; return;
label_8D96:; return;
label_8D98:; return;
label_8D9A:; return;
label_8D9D:; return;
label_8DA0:; return;
label_8DA1:; return;
label_8DA4:; return;
label_8DA6:; return;
label_8DA9:; return;
label_8DAB:; return;
label_8DAE:; return;
label_8DAF:; return;
label_8DB1:; return;
label_8DB3:; return;
label_8DB5:; return;
label_8DB6:; return;
label_8DB8:; return;
label_8DBA:; return;
label_8DBC:; return;
label_8DBF:; return;
label_8DC2:; return;
label_8DC4:; return;
label_8DC6:; return;
label_8DC7:; return;
label_8DC9:; return;
label_8DCB:; return;
label_8DCE:; return;
label_8DD0:; return;
label_8DD3:; return;
label_8DD6:; return;
label_8DD7:; return;
label_8DDA:; return;
label_8DDB:; return;
label_8DDE:; return;
label_8DE1:; return;
label_8DE4:; return;
label_8DE5:; return;
label_8DE6:; return;
label_8DE7:; return;
label_8DEA:; return;
label_8DEB:; return;
label_8DEE:; return;
label_8DF1:; return;
label_8DF3:; return;
label_8DF4:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFA:; return;
label_8DFC:; return;
label_8DFE:; return;
label_8E01:; return;
label_8E03:; return;
label_8E05:; return;
label_8E08:; return;
label_8E0A:; return;
label_8E0C:; return;
label_8E0E:; return;
label_8E0F:; return;
label_8E11:; return;
label_8E13:; return;
label_8E15:; return;
label_8E16:; return;
label_8E17:; return;
label_8E19:; return;
label_8E1B:; return;
label_8E1E:; return;
label_8E20:; return;
label_8E22:; return;
label_8E24:; return;
label_8E27:; return;
label_8E2A:; return;
label_8E2C:; return;
label_8E2E:; return;
label_8E31:; return;
label_8E34:; return;
label_8E37:; return;
label_8E39:; return;
label_8E3A:; return;
label_8E3D:; return;
label_8E3F:; return;
label_8E42:; return;
label_8E45:; return;
label_8E48:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E50:; return;
label_8E52:; return;
label_8E55:; return;
label_8E56:; return;
label_8E58:; return;
label_8E5B:; return;
label_8E5D:; return;
label_8E5F:; return;
label_8E61:; return;
label_8E64:; return;
label_8E66:; return;
label_8E68:; return;
label_8E6B:; return;
label_8E6D:; return;
label_8E6F:; return;
label_8E72:; return;
label_8E73:; return;
label_8E76:; return;
label_8E78:; return;
label_8E7A:; return;
label_8E7D:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E83:; return;
label_8E86:; return;
label_8E88:; return;
label_8E8B:; return;
label_8E8C:; return;
label_8E8E:; return;
label_8E91:; return;
label_8E93:; return;
label_8E94:; return;
label_8E96:; return;
label_8E97:; return;
label_8E99:; return;
label_8E9A:; return;
label_8E9D:; return;
label_8E9F:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA5:; return;
label_8EA6:; return;
label_8EA7:; return;
label_8EA9:; return;
label_8EAC:; return;
label_8EAE:; return;
label_8EB0:; return;
label_8EB3:; return;
label_8EB6:; return;
label_8EB7:; return;
label_8EB9:; return;
label_8EBC:; return;
label_8EBE:; return;
label_8EBF:; return;
label_8EC1:; return;
label_8EC3:; return;
label_8EC5:; return;
label_8EC6:; return;
label_8EC8:; return;
label_8ECA:; return;
label_8ECB:; return;
label_8ECD:; return;
label_8ECE:; return;
label_8ED0:; return;
label_8ED3:; return;
label_8ED5:; return;
label_8ED8:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDF:; return;
label_8EE1:; return;
label_8EE3:; return;
label_8EE5:; return;
label_8EE6:; return;
label_8EE8:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F03:; return;
label_8F05:; return;
label_8F07:; return;
label_8F08:; return;
label_8F09:; return;
label_8F0A:; return;
label_8F0C:; return;
label_8F0F:; return;
label_8F11:; return;
label_8F13:; return;
label_8F16:; return;
label_8F19:; return;
label_8F1C:; return;
label_8F1E:; return;
label_8F1F:; return;
label_8F21:; return;
label_8F23:; return;
label_8F26:; return;
label_8F29:; return;
label_8F2B:; return;
label_8F2C:; return;
label_8F2E:; return;
label_8F2F:; return;
label_8F32:; return;
label_8F34:; return;
label_8F36:; return;
label_8F39:; return;
label_8F3B:; return;
label_8F3C:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F42:; return;
label_8F45:; return;
label_8F46:; return;
label_8F48:; return;
label_8F4B:; return;
label_8F4D:; return;
label_8F4F:; return;
label_8F51:; return;
label_8F53:; return;
label_8F56:; return;
label_8F58:; return;
label_8F5A:; return;
label_8F5D:; return;
label_8F5E:; return;
label_8F60:; return;
label_8F62:; return;
label_8F63:; return;
label_8F64:; return;
label_8F67:; return;
label_8F6A:; return;
label_8F6B:; return;
label_8F6E:; return;
label_8F70:; return;
label_8F71:; return;
label_8F72:; return;
label_8F74:; return;
label_8F75:; return;
label_8F77:; return;
label_8F7A:; return;
label_8F7D:; return;
label_8F7F:; return;
label_8F80:; return;
label_8F82:; return;
label_8F84:; return;
label_8F87:; return;
label_8F8A:; return;
label_8F8C:; return;
label_8F8E:; return;
label_8F91:; return;
label_8F93:; return;
label_8F95:; return;
label_8F98:; return;
label_8F9B:; return;
label_8F9E:; return;
label_8F9F:; return;
label_8FA2:; return;
label_8FA4:; return;
label_8FA5:; return;
label_8FA8:; return;
label_8FA9:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FB0:; return;
label_8FB2:; return;
label_8FB3:; return;
label_8FB5:; return;
label_8FB8:; return;
label_8FBA:; return;
label_8FBC:; return;
label_8FBF:; return;
label_8FC0:; return;
label_8FC2:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC7:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCD:; return;
label_8FCF:; return;
label_8FD2:; return;
label_8FD4:; return;
label_8FD6:; return;
label_8FD9:; return;
label_8FDC:; return;
label_8FDE:; return;
label_8FDF:; return;
label_8FE2:; return;
label_8FE3:; return;
label_8FE5:; return;
label_8FE8:; return;
label_8FEA:; return;
label_8FEC:; return;
label_8FED:; return;
label_8FEF:; return;
label_8FF2:; return;
label_8FF4:; return;
label_8FF6:; return;
label_8FF9:; return;
label_8FFA:; return;
label_8FFC:; return;
label_8FFD:; return;
label_8FFF:; return;
label_9001:; return;
label_9003:; return;
label_9005:; return;
label_9007:; return;
label_9009:; return;
label_900C:; return;
label_900E:; return;
label_9010:; return;
label_9013:; return;
label_9016:; return;
label_9018:; return;
label_901A:; return;
label_901D:; return;
label_901F:; return;
label_9022:; return;
label_9025:; return;
label_9027:; return;
label_9029:; return;
label_902A:; return;
label_902B:; return;
label_902D:; return;
label_9030:; return;
label_9031:; return;
label_9033:; return;
label_9035:; return;
label_9037:; return;
label_903A:; return;
label_903C:; return;
label_903E:; return;
label_9041:; return;
label_9042:; return;
label_9043:; return;
label_9046:; return;
label_9048:; return;
label_9049:; return;
label_904C:; return;
label_904E:; return;
label_904F:; return;
label_9051:; return;
label_9053:; return;
label_9055:; return;
label_9057:; return;
label_9059:; return;
label_905B:; return;
label_905E:; return;
label_9060:; return;
label_9062:; return;
label_9065:; return;
label_9068:; return;
label_906A:; return;
label_906B:; return;
label_906E:; return;
label_9070:; return;
label_9071:; return;
label_9073:; return;
label_9075:; return;
label_9077:; return;
label_9079:; return;
label_907B:; return;
label_907D:; return;
label_9080:; return;
label_9082:; return;
label_9084:; return;
label_9087:; return;
label_908A:; return;
label_908C:; return;
label_908E:; return;
label_9091:; return;
label_9094:; return;
label_9096:; return;
label_9098:; return;
label_9099:; return;
label_909A:; return;
label_909C:; return;
label_909F:; return;
label_90A0:; return;
label_90A2:; return;
label_90A4:; return;
label_90A6:; return;
label_90A9:; return;
label_90AB:; return;
label_90AD:; return;
label_90B0:; return;
label_90B1:; return;
label_90B2:; return;
label_90B5:; return;
label_90B7:; return;
label_90B8:; return;
label_90B9:; return;
label_90BB:; return;
label_90BD:; return;
label_90C0:; return;
label_90C1:; return;
label_90C3:; return;
label_90C5:; return;
label_90C8:; return;
label_90CA:; return;
label_90CB:; return;
label_90CC:; return;
label_90CE:; return;
label_90D1:; return;
label_90D2:; return;
label_90D3:; return;
label_90D5:; return;
label_90D6:; return;
label_90D8:; return;
label_90DB:; return;
label_90DC:; return;
label_90DF:; return;
label_90E1:; return;
label_90E4:; return;
label_90E7:; return;
label_90EA:; return;
label_90ED:; return;
label_90EE:; return;
label_90F1:; return;
label_90F4:; return;
label_90F5:; return;
label_90F6:; return;
label_90F7:; return;
label_90F8:; return;
label_90F9:; return;
label_90FA:; return;
label_90FD:; return;
label_90FE:; return;
label_90FF:; return;
label_9100:; return;
label_9101:; return;
label_9103:; return;
label_9106:; return;
label_9107:; return;
label_9108:; return;
label_9109:; return;
label_910A:; return;
label_910D:; return;
label_910E:; return;
label_910F:; return;
label_9110:; return;
label_9111:; return;
label_9114:; return;
label_9115:; return;
label_9117:; return;
label_9119:; return;
label_911A:; return;
label_911C:; return;
label_911D:; return;
label_911F:; return;
label_9120:; return;
label_9121:; return;
label_9123:; return;
label_9125:; return;
label_9126:; return;
label_9127:; return;
label_9128:; return;
label_912A:; return;
label_912B:; return;
label_912D:; return;
label_912F:; return;
label_9131:; return;
label_9133:; return;
label_9135:; return;
label_9136:; return;
label_9139:; return;
label_913A:; return;
label_913C:; return;
label_913E:; return;
label_9140:; return;
label_9143:; return;
label_9146:; return;
label_9148:; return;
label_914B:; return;
label_914D:; return;
label_914F:; return;
label_9152:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915B:; return;
label_915C:; return;
label_915F:; return;
label_9161:; return;
label_9163:; return;
label_9166:; return;
label_9169:; return;
label_916B:; return;
label_916C:; return;
label_916F:; return;
label_9170:; return;
label_9171:; return;
label_9173:; return;
label_9175:; return;
label_9178:; return;
label_917B:; return;
label_917D:; return;
label_917E:; return;
label_9180:; return;
label_9181:; return;
label_9183:; return;
label_9185:; return;
label_9186:; return;
label_9187:; return;
label_918A:; return;
label_918C:; return;
label_918E:; return;
label_9190:; return;
label_9192:; return;
label_9193:; return;
label_9196:; return;
label_9198:; return;
label_919A:; return;
label_919C:; return;
label_919F:; return;
label_91A1:; return;
label_91A3:; return;
label_91A6:; return;
label_91A8:; return;
label_91AB:; return;
label_91AE:; return;
label_91B0:; return;
label_91B1:; return;
label_91B3:; return;
label_91B6:; return;
label_91B9:; return;
label_91BA:; return;
label_91BD:; return;
label_91BF:; return;
label_91C2:; return;
label_91C4:; return;
label_91C6:; return;
label_91C9:; return;
label_91CB:; return;
label_91CC:; return;
label_91CD:; return;
label_91D0:; return;
label_91D1:; return;
label_91D2:; return;
label_91D3:; return;
label_91D5:; return;
label_91D6:; return;
label_91D8:; return;
label_91D9:; return;
label_91DB:; return;
label_91DC:; return;
label_91DD:; return;
label_91DF:; return;
label_91E1:; return;
label_91E4:; return;
label_91E6:; return;
label_91E8:; return;
label_91EA:; return;
label_91ED:; return;
label_91EF:; return;
label_91F1:; return;
label_91F2:; return;
label_91F3:; return;
label_91F5:; return;
label_91F6:; return;
label_91F8:; return;
label_91FA:; return;
label_91FB:; return;
label_91FE:; return;
label_9201:; return;
label_9202:; return;
label_9204:; return;
label_9206:; return;
label_9208:; return;
label_920A:; return;
label_920B:; return;
label_920D:; return;
label_9210:; return;
label_9213:; return;
label_9214:; return;
label_9216:; return;
label_9218:; return;
label_9219:; return;
label_921B:; return;
label_921D:; return;
label_921E:; return;
label_9220:; return;
label_9223:; return;
label_9225:; return;
label_9226:; return;
label_9228:; return;
label_9229:; return;
label_922C:; return;
label_922E:; return;
label_922F:; return;
label_923D:; return;
label_923E:; return;
label_923F:; return;
label_9241:; return;
label_9243:; return;
label_9246:; return;
label_9247:; return;
label_9249:; return;
label_924B:; return;
label_924E:; return;
label_9250:; return;
label_9253:; return;
label_9255:; return;
label_9258:; return;
label_925A:; return;
label_925B:; return;
label_925E:; return;
label_9260:; return;
label_9263:; return;
label_9266:; return;
label_9268:; return;
label_926B:; return;
label_926D:; return;
label_926F:; return;
label_9271:; return;
label_9274:; return;
label_9277:; return;
label_9279:; return;
label_927B:; return;
label_927E:; return;
label_9281:; return;
label_9283:; return;
label_9286:; return;
label_9289:; return;
label_928C:; return;
label_928F:; return;
label_9292:; return;
label_9295:; return;
label_9296:; return;
label_9299:; return;
label_929B:; return;
label_929E:; return;
label_92A0:; return;
label_92A2:; return;
label_92A4:; return;
label_92A7:; return;
label_92A9:; return;
label_92AB:; return;
label_92AD:; return;
label_92B0:; return;
label_92B2:; return;
label_92B4:; return;
label_92B7:; return;
label_92B9:; return;
label_92BB:; return;
label_92BD:; return;
label_92C0:; return;
label_92C2:; return;
label_92C4:; return;
label_92C5:; return;
label_92C6:; return;
label_92C9:; return;
label_92CB:; return;
label_92CE:; return;
label_92D0:; return;
label_92D3:; return;
label_92D4:; return;
label_92D7:; return;
label_92D9:; return;
label_92DB:; return;
label_92DC:; return;
label_92DD:; return;
label_92DE:; return;
label_92E0:; return;
label_92E2:; return;
label_92E5:; return;
label_92E8:; return;
label_92E9:; return;
label_92EB:; return;
label_92EC:; return;
label_92ED:; return;
label_92EE:; return;
label_92F0:; return;
label_92F3:; return;
label_92F5:; return;
label_92F8:; return;
label_92FB:; return;
label_92FE:; return;
label_9300:; return;
label_9302:; return;
label_9303:; return;
label_9305:; return;
label_9306:; return;
label_9308:; return;
label_9309:; return;
label_930B:; return;
label_930C:; return;
label_930E:; return;
label_9310:; return;
label_9312:; return;
label_9314:; return;
label_9317:; return;
label_9318:; return;
label_931A:; return;
label_931B:; return;
label_931D:; return;
label_931F:; return;
label_9320:; return;
label_9322:; return;
label_9324:; return;
label_9325:; return;
label_9327:; return;
label_9329:; return;
label_932B:; return;
label_932D:; return;
label_9330:; return;
label_9331:; return;
label_9333:; return;
label_9334:; return;
label_9336:; return;
label_9338:; return;
label_9339:; return;
label_933B:; return;
label_933D:; return;
label_933F:; return;
label_9341:; return;
label_9344:; return;
label_9346:; return;
label_9348:; return;
label_934A:; return;
label_934C:; return;
label_934E:; return;
label_9350:; return;
label_9351:; return;
label_9352:; return;
label_9354:; return;
label_9356:; return;
label_9357:; return;
label_935A:; return;
label_935C:; return;
label_935E:; return;
label_9360:; return;
label_9362:; return;
label_9364:; return;
label_9366:; return;
label_9368:; return;
label_936A:; return;
label_936C:; return;
label_936E:; return;
label_9370:; return;
label_9372:; return;
label_9374:; return;
label_9376:; return;
label_9379:; return;
label_937A:; return;
label_937B:; return;
label_937E:; return;
label_937F:; return;
label_9381:; return;
label_9383:; return;
label_9385:; return;
label_9387:; return;
label_9389:; return;
label_938A:; return;
label_938B:; return;
label_938D:; return;
label_938E:; return;
label_9390:; return;
label_9392:; return;
label_9393:; return;
label_9395:; return;
label_9396:; return;
label_9397:; return;
label_9398:; return;
label_939A:; return;
label_939C:; return;
label_939E:; return;
label_939F:; return;
label_93A1:; return;
label_93A3:; return;
label_93A5:; return;
label_93A7:; return;
label_93A8:; return;
label_93A9:; return;
label_93AB:; return;
label_93AC:; return;
label_93AF:; return;
label_93B0:; return;
label_93B3:; return;
label_93B5:; return;
label_93B7:; return;
label_93B9:; return;
label_93BA:; return;
label_93BB:; return;
label_93BD:; return;
label_93BF:; return;
label_93C1:; return;
label_93C2:; return;
label_93C3:; return;
label_93C5:; return;
label_93C8:; return;
label_93CA:; return;
label_93CC:; return;
label_93CE:; return;
label_93D0:; return;
label_93D2:; return;
label_93D4:; return;
label_93D6:; return;
label_93D8:; return;
label_93DA:; return;
label_93DC:; return;
label_93DE:; return;
label_93DF:; return;
label_93E1:; return;
label_93E3:; return;
label_93E6:; return;
label_93E8:; return;
label_93E9:; return;
label_93EC:; return;
label_93EF:; return;
label_93F2:; return;
label_93F4:; return;
label_93F6:; return;
label_93F8:; return;
label_93F9:; return;
label_93FB:; return;
label_93FD:; return;
label_9400:; return;
label_9402:; return;
label_9403:; return;
label_9405:; return;
label_9407:; return;
label_9409:; return;
label_940A:; return;
label_940B:; return;
label_940D:; return;
label_940F:; return;
label_9411:; return;
label_9412:; return;
label_9414:; return;
label_9416:; return;
label_9417:; return;
label_9418:; return;
label_941A:; return;
label_941C:; return;
label_941E:; return;
label_941F:; return;
label_9421:; return;
label_9422:; return;
label_9424:; return;
label_9427:; return;
label_942A:; return;
label_942B:; return;
label_942D:; return;
label_942F:; return;
label_9431:; return;
label_9433:; return;
label_9434:; return;
label_9435:; return;
label_9437:; return;
label_943A:; return;
label_943C:; return;
label_943E:; return;
label_9440:; return;
label_9442:; return;
label_9443:; return;
label_9445:; return;
label_9446:; return;
label_9448:; return;
label_944A:; return;
label_944C:; return;
label_944F:; return;
label_9451:; return;
label_9452:; return;
label_9454:; return;
label_9456:; return;
label_9458:; return;
label_945B:; return;
label_945C:; return;
label_945E:; return;
label_9460:; return;
label_9462:; return;
label_9464:; return;
label_9466:; return;
label_9468:; return;
label_946B:; return;
label_946E:; return;
label_9471:; return;
label_9474:; return;
label_9476:; return;
label_9478:; return;
label_947B:; return;
label_947E:; return;
label_9480:; return;
label_9483:; return;
label_9485:; return;
label_9487:; return;
label_9488:; return;
label_948A:; return;
label_948B:; return;
label_948E:; return;
label_9490:; return;
label_9491:; return;
label_9494:; return;
label_9496:; return;
label_9498:; return;
label_949A:; return;
label_949C:; return;
label_949F:; return;
label_94A1:; return;
label_94A4:; return;
label_94A6:; return;
label_94A9:; return;
label_94AB:; return;
label_94AD:; return;
label_94B0:; return;
label_94B2:; return;
label_94B4:; return;
label_94B7:; return;
label_94B9:; return;
label_94BA:; return;
label_94BD:; return;
label_94C0:; return;
label_94C1:; return;
label_94C2:; return;
label_94C3:; return;
label_94C6:; return;
label_94C8:; return;
label_94CB:; return;
label_94CC:; return;
label_94CF:; return;
label_94D1:; return;
label_94D4:; return;
label_94D7:; return;
label_94DA:; return;
label_94DC:; return;
label_94DE:; return;
label_94E1:; return;
label_94E3:; return;
label_94E5:; return;
label_94E7:; return;
label_94EA:; return;
label_94EC:; return;
label_94ED:; return;
label_94EE:; return;
label_94F0:; return;
label_94F2:; return;
label_94F3:; return;
label_94F4:; return;
label_94F5:; return;
label_94F7:; return;
label_94F8:; return;
label_94FB:; return;
label_94FD:; return;
label_94FE:; return;
label_9501:; return;
label_9503:; return;
label_9504:; return;
label_9506:; return;
label_9508:; return;
label_950B:; return;
label_950D:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9517:; return;
label_951A:; return;
label_951C:; return;
label_951F:; return;
label_9521:; return;
label_9523:; return;
label_9525:; return;
label_9527:; return;
label_9529:; return;
label_952B:; return;
label_952D:; return;
label_9530:; return;
label_9532:; return;
label_9534:; return;
label_9536:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953F:; return;
label_9541:; return;
label_9544:; return;
label_9546:; return;
label_9549:; return;
label_954A:; return;
label_954C:; return;
label_954F:; return;
label_9552:; return;
label_9554:; return;
label_9557:; return;
label_9559:; return;
label_955C:; return;
label_955F:; return;
label_9561:; return;
label_9564:; return;
label_9567:; return;
label_9569:; return;
label_956B:; return;
label_956E:; return;
label_956F:; return;
label_9572:; return;
label_9574:; return;
label_9576:; return;
label_9579:; return;
label_957A:; return;
label_957D:; return;
label_957F:; return;
label_9580:; return;
label_9583:; return;
label_9585:; return;
label_9586:; return;
label_9588:; return;
label_9589:; return;
label_958B:; return;
label_958E:; return;
label_9591:; return;
label_9594:; return;
label_9596:; return;
label_9599:; return;
label_959B:; return;
label_959E:; return;
label_95A1:; return;
label_95A3:; return;
label_95A6:; return;
label_95A8:; return;
label_95AB:; return;
label_95AD:; return;
label_95B0:; return;
label_95B2:; return;
label_95B5:; return;
label_95B8:; return;
label_95BA:; return;
label_95BB:; return;
label_95BE:; return;
label_95C0:; return;
label_95C1:; return;
label_95C3:; return;
label_95C4:; return;
label_95C6:; return;
label_95C9:; return;
label_95CB:; return;
label_95CE:; return;
label_95D0:; return;
label_95D3:; return;
label_95D4:; return;
label_95D6:; return;
label_95D9:; return;
label_95DC:; return;
label_95DE:; return;
label_95E1:; return;
label_95E2:; return;
label_95E4:; return;
label_95E7:; return;
label_95E8:; return;
label_95EB:; return;
label_95EC:; return;
label_95ED:; return;
label_95EE:; return;
label_95EF:; return;
label_95F0:; return;
label_95F3:; return;
label_95F4:; return;
label_95F6:; return;
label_95F7:; return;
label_95F9:; return;
label_95FB:; return;
label_95FC:; return;
label_95FD:; return;
label_95FF:; return;
label_9602:; return;
label_9604:; return;
label_9607:; return;
label_960A:; return;
label_960B:; return;
label_960C:; return;
label_960D:; return;
label_960E:; return;
label_960F:; return;
label_9611:; return;
label_9612:; return;
}

void func_8608_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8608_b18");
#endif
label_8608:;
    /* $8608: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_860A:;
    /* $860A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x060C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x860A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_860D:;
    /* $860D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x060F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x860D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8610:;
    /* $8610: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8611:;
    /* $8611: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8613:;
    /* $8613: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9F73 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8616:;
    /* $8616: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8621; }
label_8618:;
    /* $8618: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_861A:;
    /* $861A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_861B:;
    /* $861B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_861E:;
    /* $861E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8621; }
label_8620:;
    /* $8620: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8621:;
    /* $8621: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8623:;
    /* $8623: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_8626:;
    /* $8626: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA634 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8629:;
    /* $8629: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_862A:;
    /* $862A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA636 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862D:;
    /* $862D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_862E:;
    /* $862E: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8631:;
    /* $8631: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A009_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A0E6;
        case 2: goto label_A115;
        case 3: goto label_A110;
    }
label_A009:;
    /* $A009: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0085), 18); return; }
label_A00B:;
    /* $A00B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0A; FLAG_NZ(g_cpu.X);
label_A00D:;
    /* $A00D: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x08A0 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A010:;
    /* $A010: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x25A0); FLAG_NZ(g_cpu.X);
label_A013:;
    /* $A013: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x007F), 18); return; }
label_A015:;
    /* $A015: E2 */ maybe_trigger_vblank(2); /* NOP */
label_A017:;
    /* $A017: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA017); return;
label_A018:;
    /* $A018: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A043; }
label_A01A:;
    /* $A01A: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A01B:;
    /* $A01B: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x0F03 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A01E:;
    /* $A01E: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A01F:;
    /* $A01F: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0xA0) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A021:;
    /* $A021: 2F */ maybe_trigger_vblank(6); { uint16_t a=0x31A0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A024:;
    /* $A024: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x2F; FLAG_NZ(g_cpu.Y);
label_A026:;
    /* $A026: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x37; FLAG_NZ(g_cpu.Y);
label_A028:;
    /* $A028: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x31; FLAG_NZ(g_cpu.Y);
label_A02A:;
    /* $A02A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x2F; FLAG_NZ(g_cpu.Y);
label_A02C:;
    /* $A02C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x37; FLAG_NZ(g_cpu.Y);
label_A02E:;
    /* $A02E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x60; FLAG_NZ(g_cpu.Y);
label_A030:;
    /* $A030: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A032:;
    /* $A032: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A033:;
    /* $A033: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_A034:;
    /* $A034: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x18 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A036:;
    /* $A036: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x38; FLAG_NZ(g_cpu.Y);
label_A038:;
    /* $A038: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A039:;
    /* $A039: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A03A:;
    /* $A03A: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xD0; FLAG_NZ(g_cpu.A);
label_A03C:;
    /* $A03C: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A03E:;
    /* $A03E: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A03F:;
    /* $A03F: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xA0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A041:;
    /* $A041: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x38); FLAG_NZ(g_cpu.A);
label_A043:;
    /* $A043: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_A045:;
    /* $A045: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA045); return;
label_A046:;
    /* $A046: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0071), 18); return; }
label_A048:;
    /* $A048: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A049:;
    /* $A049: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x0F03 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A04C:;
    /* $A04C: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A04D:;
    /* $A04D: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x5DA0 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A050:;
    /* $A050: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x5F; FLAG_NZ(g_cpu.Y);
label_A052:;
    /* $A052: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x5D; FLAG_NZ(g_cpu.Y);
label_A054:;
    /* $A054: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x65; FLAG_NZ(g_cpu.Y);
label_A056:;
    /* $A056: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x5F; FLAG_NZ(g_cpu.Y);
label_A058:;
    /* $A058: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x5D; FLAG_NZ(g_cpu.Y);
label_A05A:;
    /* $A05A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x65; FLAG_NZ(g_cpu.Y);
label_A05C:;
    /* $A05C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x60; FLAG_NZ(g_cpu.Y);
label_A05E:;
    /* $A05E: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A060:;
    /* $A060: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A061:;
    /* $A061: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_A062:;
    /* $A062: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x46 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A064:;
    /* $A064: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x60; FLAG_NZ(g_cpu.Y);
label_A066:;
    /* $A066: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A067:;
    /* $A067: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x18; FLAG_NZ(g_cpu.A);
label_A069:;
    /* $A069: EB */ maybe_trigger_vblank(2); { uint8_t m=0x82; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A06B:;
    /* $A06B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x003D), 18); return; }
label_A06D:;
    /* $A06D: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A070:;
    /* $A070: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_A073:;
    /* $A073: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA073); return;
label_A074:;
    /* $A074: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A076:;
    /* $A076: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0025), 18); return; }
label_A078:;
    /* $A078: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_A07A:;
    /* $A07A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x007B), 18); return; }
label_A07C:;
    /* $A07C: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0088), 18); return; }
label_A07E:;
    /* $A07E: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0100); FLAG_NZ(g_cpu.A);
label_A081:;
    /* $A081: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0D4; }
label_A083:;
    /* $A083: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A084:;
    /* $A084: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A086:;
    /* $A086: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A087:;
    /* $A087: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A089:;
    /* $A089: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x66E2 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A08C:;
    /* $A08C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA08C); return;
label_A08D:;
    /* $A08D: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A08F:;
    /* $A08F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA08F); return;
label_A090:;
    /* $A090: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x2009); FLAG_NZ(g_cpu.A);
label_A093:;
    /* $A093: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A094:;
    /* $A094: 7C */ maybe_trigger_vblank(4); (void)nes_read((0x25A1 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A097:;
    /* $A097: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x0D; FLAG_NZ(g_cpu.A);
label_A099:;
    /* $A099: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A09B:;
    /* $A09B: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0002); FLAG_NZ(g_cpu.A);
label_A09E:;
    /* $A09E: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A09F:;
    /* $A09F: CE */ maybe_trigger_vblank(6); { uint16_t a=0x25A1; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A0A2:;
    /* $A0A2: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x18; FLAG_NZ(g_cpu.A);
label_A0A4:;
    /* $A0A4: EB */ maybe_trigger_vblank(2); { uint8_t m=0x82; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0A6:;
    /* $A0A6: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A0D1; }
label_A0A8:;
    /* $A0A8: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0AA:;
    /* $A0AA: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xA1 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A0AC:;
    /* $A0AC: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A0AE:;
    /* $A0AE: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00B0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA242, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0AE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0B1:;
    /* $A0B1: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A0B3:;
    /* $A0B3: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A0B6:;
    /* $A0B6: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA0E0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0B9:;
    /* $A0B9: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xA0E3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A0BC:;
    /* $A0BC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00BE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0BC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0BF:;
    /* $A0BF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A0CC; }
label_A0C1:;
    /* $A0C1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00C3); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0C4:;
    /* $A0C4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0CD; }
label_A0C6:;
    /* $A0C6: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A0C7:;
    /* $A0C7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0CC; }
label_A0C9:;
    /* $A0C9: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00CB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0C9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0CC:;
    /* $A0CC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A0CD:;
    /* $A0CD: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A0CF:;
    /* $A0CF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A0D1:;
    /* $A0D1: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A0D4:;
    /* $A0D4: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A0D8; }
label_A0D6:;
    /* $A0D6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x30; FLAG_NZ(g_cpu.A);
label_A0D8:;
    /* $A0D8: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A0DB:;
    /* $A0DB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A0DD:;
    /* $A0DD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA257, 18); return;
label_A0E6:;
    /* $A0E6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA242, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0E6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0E9:;
    /* $A0E9: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A0EB:;
    /* $A0EB: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A0EE:;
    /* $A0EE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA123 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0F1:;
    /* $A0F1: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xA126 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A0F4:;
    /* $A0F4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00F6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0F4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0F7:;
    /* $A0F7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A0FA; }
label_A0F9:;
    /* $A0F9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A0FA:;
    /* $A0FA: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00FC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0FA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0FD:;
    /* $A0FD: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_A113; }
label_A0FF:;
    /* $A0FF: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A100:;
    /* $A100: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A110; }
label_A102:;
    /* $A102: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A104:;
    /* $A104: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x48; FLAG_NZ(g_cpu.A);
label_A106:;
    /* $A106: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A109:;
    /* $A109: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A10D; }
label_A10B:;
    /* $A10B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1B; FLAG_NZ(g_cpu.A);
label_A10D:;
    /* $A10D: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A110:;
    /* $A110: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA2BB, 18); return;
label_A113:;
    /* $A113: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A115:;
    /* $A115: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A118:;
    /* $A118: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A11D; }
label_A11A:;
    /* $A11A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA257, 18); return;
label_A11D:;
    /* $A11D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x011F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA129, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA11D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A120:;
    /* $A120: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA135, 18); return;
label_A0E0:; return;
label_A0E3:; return;
label_A123:; return;
label_A126:; return;
label_A129:; return;
label_A12B:; return;
label_A12E:; return;
label_A130:; return;
label_A132:; return;
label_A135:; return;
label_A137:; return;
label_A13A:; return;
label_A13C:; return;
label_A13F:; return;
label_A141:; return;
label_A144:; return;
label_A147:; return;
label_A14A:; return;
label_A14D:; return;
label_A150:; return;
label_A153:; return;
label_A154:; return;
label_A157:; return;
label_A158:; return;
label_A159:; return;
label_A15C:; return;
label_A15E:; return;
label_A160:; return;
label_A162:; return;
label_A163:; return;
label_A165:; return;
label_A167:; return;
label_A169:; return;
label_A16B:; return;
label_A16D:; return;
label_A16F:; return;
label_A171:; return;
label_A173:; return;
label_A175:; return;
label_A178:; return;
label_A17A:; return;
label_A17D:; return;
label_A180:; return;
label_A181:; return;
label_A183:; return;
label_A185:; return;
label_A187:; return;
label_A18A:; return;
label_A18C:; return;
label_A18D:; return;
label_A190:; return;
label_A192:; return;
label_A195:; return;
label_A198:; return;
label_A19A:; return;
label_A19D:; return;
label_A19E:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A6:; return;
label_A1A8:; return;
label_A1AB:; return;
label_A1AC:; return;
label_A1AE:; return;
label_A1B1:; return;
label_A1B3:; return;
label_A1B6:; return;
label_A1B8:; return;
label_A1BB:; return;
label_A1BE:; return;
label_A1C1:; return;
label_A1C3:; return;
label_A1C6:; return;
label_A1C7:; return;
label_A1C8:; return;
label_A1C9:; return;
label_A1CA:; return;
label_A1CB:; return;
label_A1CD:; return;
label_A1CF:; return;
label_A1D2:; return;
label_A1D3:; return;
label_A1D5:; return;
label_A1D7:; return;
label_A1D9:; return;
label_A1DC:; return;
label_A1DE:; return;
label_A1DF:; return;
label_A1E2:; return;
label_A1E4:; return;
label_A1E7:; return;
label_A1E9:; return;
label_A1EC:; return;
label_A1EF:; return;
label_A1F1:; return;
label_A1F4:; return;
label_A1F6:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FD:; return;
label_A1FE:; return;
label_A200:; return;
label_A203:; return;
label_A204:; return;
label_A206:; return;
label_A208:; return;
label_A20A:; return;
label_A20D:; return;
label_A20F:; return;
label_A211:; return;
label_A214:; return;
label_A215:; return;
label_A216:; return;
label_A218:; return;
label_A21A:; return;
label_A21D:; return;
label_A21F:; return;
label_A222:; return;
label_A225:; return;
label_A227:; return;
label_A229:; return;
label_A22B:; return;
label_A22E:; return;
label_A22F:; return;
label_A232:; return;
label_A234:; return;
label_A236:; return;
label_A238:; return;
label_A23A:; return;
label_A23C:; return;
label_A23E:; return;
label_A240:; return;
label_A242:; return;
label_A244:; return;
label_A246:; return;
label_A249:; return;
label_A24C:; return;
label_A24E:; return;
label_A24F:; return;
label_A252:; return;
label_A253:; return;
label_A254:; return;
label_A257:; return;
label_A25A:; return;
label_A25D:; return;
label_A260:; return;
label_A261:; return;
label_A264:; return;
label_A265:; return;
label_A266:; return;
label_A268:; return;
label_A26B:; return;
label_A26E:; return;
label_A26F:; return;
label_A272:; return;
label_A274:; return;
label_A277:; return;
label_A279:; return;
label_A27B:; return;
label_A27D:; return;
label_A280:; return;
label_A283:; return;
label_A284:; return;
label_A286:; return;
label_A288:; return;
label_A28A:; return;
label_A28B:; return;
label_A28D:; return;
label_A28E:; return;
label_A291:; return;
label_A294:; return;
label_A296:; return;
label_A299:; return;
label_A29B:; return;
label_A29E:; return;
label_A2A1:; return;
label_A2A2:; return;
label_A2A3:; return;
label_A2A4:; return;
label_A2A5:; return;
label_A2A7:; return;
label_A2A8:; return;
label_A2AA:; return;
label_A2AB:; return;
label_A2AD:; return;
label_A2AF:; return;
label_A2B2:; return;
label_A2B5:; return;
label_A2B7:; return;
label_A2BA:; return;
label_A2BB:; return;
label_A2BD:; return;
label_A2C0:; return;
label_A2C1:; return;
label_A2C3:; return;
label_A2C5:; return;
label_A2C7:; return;
label_A2C9:; return;
label_A2CC:; return;
label_A2CD:; return;
label_A2CE:; return;
label_A2CF:; return;
label_A2D0:; return;
label_A2D3:; return;
label_A2D6:; return;
label_A2D9:; return;
label_A2DC:; return;
label_A2DD:; return;
label_A2DE:; return;
label_A2E0:; return;
label_A2E2:; return;
label_A2E3:; return;
label_A2E4:; return;
label_A2E6:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2EC:; return;
label_A2EF:; return;
label_A2F2:; return;
label_A2F3:; return;
label_A2F4:; return;
label_A2F6:; return;
label_A2F7:; return;
label_A2F9:; return;
label_A2FC:; return;
label_A2FF:; return;
label_A301:; return;
label_A304:; return;
label_A305:; return;
label_A307:; return;
label_A309:; return;
label_A30A:; return;
label_A30C:; return;
label_A30E:; return;
label_A310:; return;
label_A312:; return;
label_A313:; return;
label_A314:; return;
label_A315:; return;
label_A317:; return;
label_A31A:; return;
label_A31B:; return;
label_A31D:; return;
label_A31E:; return;
label_A31F:; return;
label_A320:; return;
label_A321:; return;
label_A322:; return;
label_A324:; return;
label_A326:; return;
label_A329:; return;
label_A32A:; return;
label_A32C:; return;
label_A32D:; return;
label_A330:; return;
label_A333:; return;
label_A335:; return;
label_A337:; return;
label_A33A:; return;
label_A33D:; return;
label_A33F:; return;
label_A342:; return;
label_A345:; return;
label_A348:; return;
label_A34B:; return;
label_A34E:; return;
label_A350:; return;
label_A353:; return;
label_A356:; return;
label_A359:; return;
label_A35C:; return;
label_A35F:; return;
label_A360:; return;
label_A361:; return;
label_A362:; return;
label_A364:; return;
label_A366:; return;
label_A368:; return;
label_A36A:; return;
label_A36D:; return;
label_A36F:; return;
label_A371:; return;
label_A373:; return;
label_A375:; return;
label_A378:; return;
label_A37A:; return;
label_A37C:; return;
label_A37E:; return;
label_A380:; return;
label_A381:; return;
label_A382:; return;
label_A383:; return;
label_A384:; return;
label_A387:; return;
label_A38A:; return;
label_A38B:; return;
label_A38D:; return;
label_A38E:; return;
label_A38F:; return;
label_A390:; return;
label_A391:; return;
label_A392:; return;
label_A393:; return;
label_A394:; return;
label_A395:; return;
label_A398:; return;
label_A39B:; return;
label_A39E:; return;
label_A3A0:; return;
label_A3A2:; return;
label_A3A4:; return;
label_A3A6:; return;
label_A3A7:; return;
label_A3A8:; return;
label_A3A9:; return;
label_A3AA:; return;
label_A3AD:; return;
label_A3B0:; return;
label_A3B1:; return;
label_A3B3:; return;
label_A3B5:; return;
label_A3B7:; return;
label_A3B9:; return;
label_A3BA:; return;
label_A3BC:; return;
label_A3BD:; return;
label_A3BE:; return;
label_A3C1:; return;
label_A3C4:; return;
label_A3C7:; return;
label_A3CA:; return;
label_A3CD:; return;
label_A3CE:; return;
label_A3D0:; return;
label_A3D3:; return;
label_A3D4:; return;
label_A3D5:; return;
label_A3D7:; return;
label_A3D9:; return;
label_A3DB:; return;
label_A3DE:; return;
label_A3E1:; return;
label_A3E3:; return;
label_A3E4:; return;
label_A3E5:; return;
label_A3E7:; return;
label_A3E9:; return;
label_A3EB:; return;
label_A3ED:; return;
label_A3EF:; return;
label_A3F0:; return;
label_A3F2:; return;
label_A3F3:; return;
label_A3F5:; return;
label_A3F6:; return;
label_A3F8:; return;
label_A3F9:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FE:; return;
label_A3FF:; return;
label_A401:; return;
label_A402:; return;
label_A403:; return;
label_A406:; return;
label_A407:; return;
label_A409:; return;
label_A40A:; return;
label_A40C:; return;
label_A40E:; return;
label_A40F:; return;
label_A411:; return;
label_A413:; return;
label_A415:; return;
label_A417:; return;
label_A419:; return;
label_A41A:; return;
label_A41D:; return;
label_A41F:; return;
label_A420:; return;
label_A423:; return;
label_A425:; return;
label_A428:; return;
label_A429:; return;
label_A42C:; return;
label_A42E:; return;
label_A431:; return;
label_A434:; return;
label_A436:; return;
label_A439:; return;
label_A43A:; return;
label_A43C:; return;
label_A43E:; return;
label_A440:; return;
label_A442:; return;
label_A444:; return;
label_A447:; return;
label_A449:; return;
label_A44B:; return;
label_A44C:; return;
label_A44F:; return;
label_A452:; return;
label_A454:; return;
label_A457:; return;
label_A459:; return;
label_A45B:; return;
label_A45E:; return;
label_A45F:; return;
label_A461:; return;
label_A464:; return;
label_A467:; return;
label_A469:; return;
label_A46C:; return;
label_A46E:; return;
label_A470:; return;
label_A473:; return;
label_A476:; return;
label_A479:; return;
label_A47C:; return;
label_A47E:; return;
label_A47F:; return;
label_A481:; return;
label_A482:; return;
label_A485:; return;
label_A488:; return;
label_A48B:; return;
label_A48E:; return;
label_A48F:; return;
label_A491:; return;
label_A492:; return;
label_A494:; return;
label_A495:; return;
label_A496:; return;
label_A498:; return;
label_A49A:; return;
label_A49B:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A0:; return;
label_A4A2:; return;
label_A4A3:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4AA:; return;
label_A4AB:; return;
label_A4AE:; return;
label_A4B0:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C0:; return;
label_A4C3:; return;
label_A4C5:; return;
label_A4C8:; return;
label_A4CB:; return;
label_A4CC:; return;
label_A4CF:; return;
label_A4D0:; return;
label_A4D1:; return;
label_A4D3:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E3:; return;
label_A4E5:; return;
label_A4E8:; return;
label_A4EA:; return;
label_A4EC:; return;
label_A4EE:; return;
label_A4F0:; return;
label_A4F3:; return;
label_A4F5:; return;
label_A4F7:; return;
label_A4F9:; return;
label_A4FB:; return;
label_A4FC:; return;
label_A4FE:; return;
label_A500:; return;
label_A501:; return;
label_A503:; return;
label_A506:; return;
label_A508:; return;
label_A50B:; return;
label_A50C:; return;
label_A50D:; return;
label_A510:; return;
label_A512:; return;
label_A513:; return;
label_A514:; return;
label_A516:; return;
label_A519:; return;
label_A51B:; return;
label_A51D:; return;
label_A51F:; return;
label_A522:; return;
label_A524:; return;
label_A525:; return;
label_A527:; return;
label_A529:; return;
label_A52C:; return;
label_A52E:; return;
label_A530:; return;
label_A531:; return;
label_A533:; return;
label_A536:; return;
label_A539:; return;
label_A53B:; return;
label_A53C:; return;
label_A53F:; return;
label_A541:; return;
label_A543:; return;
label_A546:; return;
label_A548:; return;
label_A54A:; return;
label_A54B:; return;
label_A54D:; return;
label_A550:; return;
label_A553:; return;
label_A555:; return;
label_A556:; return;
label_A557:; return;
label_A55A:; return;
label_A55C:; return;
label_A55F:; return;
label_A562:; return;
label_A565:; return;
label_A567:; return;
label_A56A:; return;
label_A56D:; return;
label_A56F:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A579:; return;
label_A57B:; return;
label_A57E:; return;
label_A57F:; return;
label_A580:; return;
label_A583:; return;
label_A584:; return;
label_A585:; return;
label_A588:; return;
label_A58A:; return;
label_A58D:; return;
label_A590:; return;
label_A592:; return;
label_A593:; return;
label_A595:; return;
label_A598:; return;
label_A599:; return;
label_A59B:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A6:; return;
label_A5A8:; return;
label_A5AA:; return;
label_A5AD:; return;
label_A5B0:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B5:; return;
label_A5B8:; return;
label_A5BA:; return;
label_A5BD:; return;
label_A5BE:; return;
label_A5C0:; return;
label_A5C2:; return;
label_A5C5:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CB:; return;
label_A5CE:; return;
label_A5D0:; return;
label_A5D1:; return;
label_A5D3:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DA:; return;
label_A5DD:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E3:; return;
label_A5E6:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EB:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5EF:; return;
label_A5F1:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F7:; return;
label_A5F9:; return;
label_A5FC:; return;
label_A5FE:; return;
label_A5FF:; return;
label_A601:; return;
label_A604:; return;
label_A605:; return;
label_A607:; return;
label_A60A:; return;
label_A60B:; return;
label_A60C:; return;
label_A60D:; return;
label_A60F:; return;
label_A611:; return;
label_A612:; return;
label_A614:; return;
label_A617:; return;
label_A61A:; return;
label_A61C:; return;
label_A61E:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A625:; return;
label_A626:; return;
label_A628:; return;
label_A629:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A632:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63D:; return;
label_A640:; return;
label_A641:; return;
label_A644:; return;
label_A647:; return;
label_A648:; return;
label_A64B:; return;
label_A64C:; return;
label_A64F:; return;
label_A650:; return;
label_A653:; return;
label_A656:; return;
label_A658:; return;
label_A65A:; return;
label_A65D:; return;
label_A65E:; return;
label_A660:; return;
label_A663:; return;
label_A664:; return;
label_A666:; return;
label_A669:; return;
label_A66A:; return;
label_A66C:; return;
label_A66F:; return;
label_A671:; return;
label_A674:; return;
label_A676:; return;
label_A678:; return;
label_A67B:; return;
label_A67C:; return;
label_A67E:; return;
label_A680:; return;
label_A681:; return;
label_A684:; return;
label_A687:; return;
label_A68A:; return;
label_A68D:; return;
label_A68F:; return;
label_A690:; return;
label_A692:; return;
label_A693:; return;
label_A694:; return;
label_A697:; return;
label_A698:; return;
label_A69B:; return;
label_A69C:; return;
label_A69D:; return;
label_A69E:; return;
label_A6A0:; return;
label_A6A3:; return;
label_A6A6:; return;
label_A6A8:; return;
label_A6AB:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B1:; return;
label_A6B3:; return;
label_A6B5:; return;
label_A6B7:; return;
label_A6B8:; return;
label_A6B9:; return;
label_A6BB:; return;
label_A6BD:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C5:; return;
label_A6C7:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D0:; return;
label_A6D2:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D8:; return;
label_A6DA:; return;
label_A6DB:; return;
label_A6DD:; return;
label_A6E0:; return;
label_A6E2:; return;
label_A6E4:; return;
label_A6E5:; return;
label_A6E8:; return;
label_A6EA:; return;
label_A6EC:; return;
label_A6EE:; return;
label_A6EF:; return;
label_A6F1:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F8:; return;
label_A6FA:; return;
label_A6FC:; return;
label_A6FD:; return;
label_A700:; return;
label_A702:; return;
label_A704:; return;
label_A707:; return;
label_A709:; return;
label_A70B:; return;
label_A70D:; return;
label_A70F:; return;
label_A711:; return;
label_A713:; return;
label_A715:; return;
label_A716:; return;
label_A719:; return;
label_A71B:; return;
label_A71D:; return;
label_A720:; return;
label_A721:; return;
label_A723:; return;
label_A725:; return;
label_A726:; return;
label_A728:; return;
label_A72B:; return;
label_A72D:; return;
label_A72E:; return;
label_A730:; return;
label_A732:; return;
label_A734:; return;
label_A736:; return;
label_A737:; return;
label_A738:; return;
label_A73B:; return;
label_A73D:; return;
label_A73F:; return;
label_A741:; return;
label_A743:; return;
label_A745:; return;
label_A748:; return;
label_A749:; return;
label_A74B:; return;
label_A74E:; return;
label_A750:; return;
label_A752:; return;
label_A754:; return;
label_A755:; return;
label_A757:; return;
label_A759:; return;
label_A75A:; return;
label_A75D:; return;
label_A760:; return;
label_A762:; return;
label_A764:; return;
label_A765:; return;
label_A768:; return;
label_A769:; return;
label_A76B:; return;
label_A76D:; return;
label_A76F:; return;
label_A772:; return;
label_A774:; return;
label_A776:; return;
label_A778:; return;
label_A77A:; return;
label_A77C:; return;
label_A77E:; return;
label_A77F:; return;
label_A781:; return;
label_A784:; return;
label_A785:; return;
label_A787:; return;
label_A789:; return;
label_A78A:; return;
label_A78C:; return;
label_A78E:; return;
label_A78F:; return;
label_A792:; return;
label_A793:; return;
label_A795:; return;
label_A797:; return;
label_A799:; return;
label_A79B:; return;
label_A79E:; return;
label_A7A1:; return;
label_A7A3:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7A9:; return;
label_A7AC:; return;
label_A7AF:; return;
label_A7B1:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B8:; return;
label_A7B9:; return;
label_A7BB:; return;
label_A7BD:; return;
label_A7BF:; return;
label_A7C1:; return;
label_A7C3:; return;
label_A7C6:; return;
label_A7C8:; return;
label_A7CA:; return;
label_A7CC:; return;
label_A7CD:; return;
label_A7D0:; return;
label_A7D2:; return;
label_A7D5:; return;
label_A7D6:; return;
label_A7D7:; return;
label_A7DA:; return;
label_A7DC:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E9:; return;
label_A7EA:; return;
label_A7EC:; return;
label_A7EE:; return;
label_A7F0:; return;
label_A7F2:; return;
label_A7F4:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7FA:; return;
label_A7FC:; return;
label_A7FD:; return;
label_A7FE:; return;
label_A801:; return;
label_A803:; return;
label_A805:; return;
label_A806:; return;
label_A809:; return;
label_A80A:; return;
label_A80B:; return;
label_A80E:; return;
label_A80F:; return;
label_A810:; return;
label_A813:; return;
label_A815:; return;
label_A818:; return;
label_A819:; return;
label_A81C:; return;
label_A81D:; return;
label_A81E:; return;
label_A81F:; return;
label_A821:; return;
label_A823:; return;
label_A825:; return;
label_A827:; return;
label_A829:; return;
label_A82B:; return;
label_A82D:; return;
label_A82E:; return;
label_A82F:; return;
label_A832:; return;
label_A834:; return;
label_A836:; return;
label_A837:; return;
label_A83A:; return;
label_A83C:; return;
label_A83F:; return;
label_A840:; return;
label_A841:; return;
label_A844:; return;
label_A846:; return;
label_A849:; return;
label_A84A:; return;
label_A84D:; return;
label_A84F:; return;
label_A852:; return;
label_A853:; return;
label_A856:; return;
label_A858:; return;
label_A859:; return;
label_A85C:; return;
label_A85E:; return;
label_A85F:; return;
label_A860:; return;
label_A862:; return;
label_A865:; return;
label_A866:; return;
label_A868:; return;
label_A86A:; return;
label_A86C:; return;
label_A86F:; return;
label_A871:; return;
label_A873:; return;
label_A876:; return;
label_A878:; return;
label_A87A:; return;
label_A87D:; return;
label_A880:; return;
label_A882:; return;
label_A885:; return;
label_A887:; return;
label_A889:; return;
label_A88C:; return;
label_A88E:; return;
label_A890:; return;
label_A893:; return;
label_A896:; return;
label_A898:; return;
label_A89A:; return;
label_A89D:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A4:; return;
label_A8A6:; return;
label_A8A8:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AE:; return;
label_A8AF:; return;
label_A8B0:; return;
label_A8B1:; return;
label_A8B4:; return;
label_A8B6:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BD:; return;
label_A8BE:; return;
label_A8C0:; return;
label_A8C3:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CA:; return;
label_A8CD:; return;
label_A8D0:; return;
label_A8D3:; return;
label_A8D4:; return;
label_A8D6:; return;
label_A8D8:; return;
label_A8DB:; return;
label_A8DD:; return;
label_A8DF:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E7:; return;
label_A8E8:; return;
label_A8EA:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F3:; return;
label_A8F5:; return;
label_A8F8:; return;
label_A8FA:; return;
label_A8FC:; return;
label_A8FF:; return;
label_A901:; return;
label_A904:; return;
label_A905:; return;
label_A907:; return;
label_A909:; return;
label_A90A:; return;
label_A90C:; return;
label_A90F:; return;
label_A912:; return;
label_A914:; return;
label_A915:; return;
label_A917:; return;
label_A91A:; return;
label_A91B:; return;
label_A91E:; return;
label_A920:; return;
label_A923:; return;
label_A926:; return;
label_A929:; return;
label_A92C:; return;
label_A92D:; return;
label_A930:; return;
label_A933:; return;
label_A935:; return;
label_A937:; return;
label_A938:; return;
label_A939:; return;
label_A93A:; return;
label_A93C:; return;
label_A93F:; return;
label_A942:; return;
label_A943:; return;
label_A946:; return;
label_A947:; return;
label_A94A:; return;
label_A94D:; return;
label_A94E:; return;
label_A94F:; return;
label_A950:; return;
label_A952:; return;
label_A954:; return;
label_A955:; return;
label_A957:; return;
label_A958:; return;
label_A959:; return;
label_A95B:; return;
label_A95D:; return;
label_A95E:; return;
label_A961:; return;
label_A962:; return;
label_A964:; return;
label_A966:; return;
label_A968:; return;
label_A96B:; return;
label_A96E:; return;
label_A970:; return;
label_A971:; return;
label_A974:; return;
label_A976:; return;
label_A979:; return;
label_A97B:; return;
label_A97E:; return;
label_A981:; return;
label_A983:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A98B:; return;
label_A98D:; return;
label_A98F:; return;
label_A991:; return;
label_A993:; return;
label_A994:; return;
label_A996:; return;
label_A999:; return;
label_A99C:; return;
label_A99F:; return;
label_A9A1:; return;
label_A9A4:; return;
label_A9A5:; return;
label_A9A6:; return;
label_A9A7:; return;
label_A9A9:; return;
label_A9AC:; return;
label_A9AF:; return;
label_A9B1:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B7:; return;
label_A9BA:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C6:; return;
label_A9C8:; return;
label_A9CA:; return;
label_A9CC:; return;
label_A9CF:; return;
label_A9D0:; return;
label_A9D2:; return;
label_A9D4:; return;
label_A9D6:; return;
label_A9D8:; return;
label_A9DA:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9DF:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F4:; return;
label_A9F6:; return;
label_A9F9:; return;
label_A9FB:; return;
label_A9FD:; return;
label_AA00:; return;
label_AA02:; return;
label_AA04:; return;
label_AA06:; return;
label_AA09:; return;
label_AA0C:; return;
label_AA0D:; return;
label_AA0E:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA14:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1B:; return;
label_AA1D:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA26:; return;
label_AA27:; return;
label_AA29:; return;
label_AA2B:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA32:; return;
label_AA34:; return;
label_AA36:; return;
label_AA39:; return;
label_AA3B:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA42:; return;
label_AA44:; return;
label_AA46:; return;
label_AA48:; return;
label_AA4A:; return;
label_AA4C:; return;
label_AA4D:; return;
label_AA4F:; return;
label_AA52:; return;
label_AA55:; return;
label_AA57:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5C:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA60:; return;
label_AA61:; return;
label_AA62:; return;
label_AA64:; return;
label_AA67:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6E:; return;
label_AA70:; return;
label_AA72:; return;
label_AA75:; return;
label_AA78:; return;
label_AA7A:; return;
label_AA7C:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA84:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8E:; return;
label_AA8F:; return;
label_AA90:; return;
label_AA92:; return;
label_AA95:; return;
label_AA97:; return;
label_AA9A:; return;
label_AA9C:; return;
label_AA9F:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA6:; return;
label_AAA9:; return;
label_AAAB:; return;
label_AAAD:; return;
label_AAB0:; return;
label_AAB1:; return;
label_AAB4:; return;
label_AAB6:; return;
label_AAB8:; return;
label_AABB:; return;
label_AABC:; return;
label_AABE:; return;
label_AAC1:; return;
label_AAC3:; return;
label_AAC6:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACB:; return;
label_AACE:; return;
label_AAD0:; return;
label_AAD2:; return;
label_AAD4:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADE:; return;
label_AAE1:; return;
label_AAE4:; return;
label_AAE7:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF9:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AB00:; return;
label_AB03:; return;
label_AB06:; return;
label_AB09:; return;
label_AB0A:; return;
label_AB0B:; return;
label_AB0C:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB12:; return;
label_AB14:; return;
label_AB17:; return;
label_AB19:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB20:; return;
label_AB23:; return;
label_AB26:; return;
label_AB27:; return;
label_AB28:; return;
label_AB29:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB37:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3A:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB44:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB50:; return;
label_AB52:; return;
label_AB55:; return;
label_AB57:; return;
label_AB58:; return;
label_AB5B:; return;
label_AB5E:; return;
label_AB61:; return;
label_AB62:; return;
label_AB63:; return;
label_AB64:; return;
label_AB65:; return;
label_AB66:; return;
label_AB67:; return;
label_AB68:; return;
label_AB6A:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6E:; return;
label_AB71:; return;
label_AB74:; return;
label_AB76:; return;
label_AB79:; return;
label_AB7A:; return;
label_AB7C:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB82:; return;
label_AB84:; return;
label_AB86:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB92:; return;
label_AB94:; return;
label_AB96:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9C:; return;
label_AB9D:; return;
label_AB9F:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA3:; return;
label_ABA5:; return;
label_ABA6:; return;
label_ABA8:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB6:; return;
label_ABB9:; return;
label_ABBB:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC3:; return;
label_ABC4:; return;
label_ABC5:; return;
label_ABC6:; return;
label_ABC7:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCE:; return;
label_ABD1:; return;
label_ABD2:; return;
label_ABD4:; return;
label_ABD6:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDC:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE3:; return;
label_ABE5:; return;
label_ABE7:; return;
label_ABEA:; return;
label_ABEB:; return;
label_ABEE:; return;
label_ABF0:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF6:; return;
label_ABF8:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC02:; return;
label_AC04:; return;
label_AC06:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC13:; return;
label_AC16:; return;
label_AC17:; return;
label_AC1A:; return;
label_AC1B:; return;
label_AC1C:; return;
label_AC1F:; return;
label_AC22:; return;
label_AC24:; return;
label_AC26:; return;
label_AC28:; return;
label_AC29:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC33:; return;
label_AC35:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3D:; return;
label_AC40:; return;
label_AC42:; return;
label_AC45:; return;
label_AC47:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC53:; return;
label_AC55:; return;
label_AC58:; return;
label_AC5A:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC62:; return;
label_AC64:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC72:; return;
label_AC75:; return;
label_AC77:; return;
label_AC79:; return;
label_AC7C:; return;
label_AC7F:; return;
label_AC81:; return;
label_AC82:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8A:; return;
label_AC8B:; return;
label_AC8D:; return;
label_AC8E:; return;
label_AC91:; return;
label_AC92:; return;
label_AC94:; return;
label_AC96:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_ACA0:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA8:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB0:; return;
label_ACB2:; return;
label_ACB5:; return;
label_ACB8:; return;
label_ACBA:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC2:; return;
label_ACC5:; return;
label_ACC6:; return;
label_ACC8:; return;
label_ACCA:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD1:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACD9:; return;
label_ACDB:; return;
label_ACDC:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE4:; return;
label_ACE6:; return;
label_ACE8:; return;
label_ACE9:; return;
label_ACEB:; return;
label_ACEE:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF4:; return;
label_ACF7:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFE:; return;
label_AD00:; return;
label_AD02:; return;
label_AD03:; return;
label_AD05:; return;
label_AD08:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD0E:; return;
label_AD11:; return;
label_AD13:; return;
label_AD15:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1D:; return;
label_AD1F:; return;
label_AD22:; return;
label_AD25:; return;
label_AD27:; return;
label_AD28:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD2F:; return;
label_AD32:; return;
label_AD34:; return;
label_AD36:; return;
label_AD37:; return;
label_AD39:; return;
label_AD3C:; return;
label_AD3F:; return;
label_AD41:; return;
label_AD42:; return;
label_AD45:; return;
label_AD47:; return;
label_AD4A:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD51:; return;
label_AD54:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5E:; return;
label_AD61:; return;
label_AD62:; return;
label_AD63:; return;
label_AD65:; return;
label_AD68:; return;
label_AD6B:; return;
label_AD6E:; return;
label_AD6F:; return;
label_AD70:; return;
label_AD72:; return;
label_AD73:; return;
label_AD75:; return;
label_AD78:; return;
label_AD7B:; return;
label_AD7C:; return;
label_AD7E:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD84:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8A:; return;
label_AD8B:; return;
label_AD8C:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD93:; return;
label_AD94:; return;
label_AD97:; return;
label_AD9A:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA6:; return;
label_ADA9:; return;
label_ADAA:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB4:; return;
label_ADB7:; return;
label_ADBA:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC7:; return;
label_ADC9:; return;
label_ADCB:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD3:; return;
label_ADD5:; return;
label_ADD8:; return;
label_ADDB:; return;
label_ADDD:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADE9:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF4:; return;
label_ADF7:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFF:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0B:; return;
label_AE0E:; return;
label_AE11:; return;
label_AE14:; return;
label_AE17:; return;
label_AE18:; return;
label_AE1A:; return;
label_AE31:; return;
label_AE32:; return;
label_AE35:; return;
label_AE38:; return;
label_AE3B:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE43:; return;
label_AE46:; return;
label_AE49:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE50:; return;
label_AE52:; return;
label_AE55:; return;
label_AE58:; return;
label_AE5B:; return;
label_AE5E:; return;
label_AE5F:; return;
label_AE60:; return;
label_AE62:; return;
label_AE64:; return;
label_AE67:; return;
label_AE6A:; return;
label_AE6C:; return;
label_AE6F:; return;
label_AE71:; return;
label_AE72:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7C:; return;
label_AE7F:; return;
label_AE82:; return;
label_AE84:; return;
label_AE86:; return;
label_AE89:; return;
label_AE8B:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE92:; return;
label_AE94:; return;
label_AE97:; return;
label_AE98:; return;
label_AE9B:; return;
label_AE9D:; return;
label_AEA0:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA6:; return;
label_AEA8:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEB0:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEC1:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC9:; return;
label_AECB:; return;
label_AECD:; return;
label_AECF:; return;
label_AED1:; return;
label_AED4:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEE0:; return;
label_AEE3:; return;
label_AEE4:; return;
label_AEE7:; return;
label_AEEA:; return;
label_AEEC:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEFB:; return;
label_AEFC:; return;
label_AEFE:; return;
label_AF00:; return;
label_AF03:; return;
label_AF05:; return;
label_AF08:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF11:; return;
label_AF13:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1C:; return;
label_AF1F:; return;
label_AF21:; return;
label_AF23:; return;
label_AF26:; return;
label_AF27:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2F:; return;
label_AF31:; return;
label_AF32:; return;
label_AF34:; return;
label_AF36:; return;
label_AF39:; return;
label_AF3B:; return;
label_AF3D:; return;
label_AF3F:; return;
label_AF41:; return;
label_AF43:; return;
label_AF46:; return;
label_AF47:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF54:; return;
label_AF55:; return;
label_AF58:; return;
label_AF5B:; return;
label_AF5D:; return;
label_AF5F:; return;
label_AF62:; return;
label_AF63:; return;
label_AF64:; return;
label_AF65:; return;
label_AF67:; return;
label_AF6A:; return;
label_AF6B:; return;
label_AF6E:; return;
label_AF70:; return;
label_AF72:; return;
label_AF75:; return;
label_AF78:; return;
label_AF7A:; return;
label_AF7C:; return;
label_AF7D:; return;
label_AF7E:; return;
label_AF81:; return;
label_AF83:; return;
label_AF86:; return;
label_AF88:; return;
label_AF8B:; return;
label_AF8D:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF96:; return;
label_AF97:; return;
label_AF98:; return;
label_AF99:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA8:; return;
label_AFA9:; return;
label_AFAA:; return;
label_AFAD:; return;
label_AFAF:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB5:; return;
label_AFB8:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC4:; return;
label_AFC7:; return;
label_AFC9:; return;
label_AFCA:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD0:; return;
label_AFD2:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDA:; return;
label_AFDC:; return;
label_AFDE:; return;
label_AFE0:; return;
label_AFE2:; return;
label_AFE5:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEB:; return;
label_AFEE:; return;
label_AFEF:; return;
label_AFF1:; return;
label_AFF4:; return;
label_AFF7:; return;
label_AFF9:; return;
label_AFFA:; return;
label_AFFD:; return;
label_AFFE:; return;
label_AFFF:; return;
label_B001:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B009:; return;
label_B00C:; return;
label_B00E:; return;
label_B011:; return;
label_B013:; return;
label_B014:; return;
label_B016:; return;
label_B018:; return;
label_B01A:; return;
label_B01D:; return;
label_B020:; return;
label_B022:; return;
label_B024:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02D:; return;
label_B02F:; return;
label_B030:; return;
label_B031:; return;
label_B034:; return;
label_B036:; return;
label_B038:; return;
label_B03A:; return;
label_B03D:; return;
label_B03E:; return;
label_B041:; return;
label_B043:; return;
label_B046:; return;
label_B049:; return;
label_B04C:; return;
label_B04E:; return;
label_B051:; return;
label_B053:; return;
label_B055:; return;
label_B057:; return;
label_B058:; return;
label_B059:; return;
label_B05C:; return;
label_B05F:; return;
label_B061:; return;
label_B063:; return;
label_B065:; return;
label_B067:; return;
label_B069:; return;
label_B06B:; return;
label_B06E:; return;
label_B06F:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B077:; return;
label_B07A:; return;
label_B07D:; return;
label_B07F:; return;
label_B081:; return;
label_B083:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08C:; return;
label_B08E:; return;
label_B090:; return;
label_B093:; return;
label_B096:; return;
label_B098:; return;
label_B09B:; return;
label_B09E:; return;
label_B0A0:; return;
label_B0A3:; return;
label_B0A4:; return;
label_B0A7:; return;
label_B0AA:; return;
label_B0AC:; return;
label_B0AE:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B6:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BC:; return;
label_B0BE:; return;
label_B0C1:; return;
label_B0C2:; return;
label_B0C4:; return;
label_B0C7:; return;
label_B0CA:; return;
label_B0CC:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D2:; return;
label_B0D3:; return;
label_B0D5:; return;
label_B0D8:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0E0:; return;
label_B0E1:; return;
}

void func_A009_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A009_b18");
#endif
    func_A009_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A0E6_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0E6_b18");
#endif
    func_A009_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A115_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A115_b18");
#endif
    func_A009_b18_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A110_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A110_b18");
#endif
    func_A009_b18_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A510_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A510_b18");
#endif
label_A510:;
    /* $A510: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A522; }
label_A512:;
    /* $A512: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A513:;
    /* $A513: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A514:;
    /* $A514: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x25; FLAG_NZ(g_cpu.A);
label_A516:;
    /* $A516: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A519:;
    /* $A519: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_A51B:;
    /* $A51B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_A51D:;
    /* $A51D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A51F:;
    /* $A51F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_A522:;
    /* $A522: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A524:;
    /* $A524: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A525:;
    /* $A525: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A55C; }
label_A527:;
    /* $A527: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A529:;
    /* $A529: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A52C:;
    /* $A52C: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A530; }
label_A52E:;
    /* $A52E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF8; FLAG_NZ(g_cpu.A);
label_A530:;
    /* $A530: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A531:;
    /* $A531: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_A533:;
    /* $A533: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0535); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA533, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A536:;
    /* $A536: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0538); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA536, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A539:;
    /* $A539: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A53B:;
    /* $A53B: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A53C:;
    /* $A53C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9F51 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53F:;
    /* $A53F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A55C; }
label_A541:;
    /* $A541: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_A543:;
    /* $A543: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A546:;
    /* $A546: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A54A; }
label_A548:;
    /* $A548: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF8; FLAG_NZ(g_cpu.A);
label_A54A:;
    /* $A54A: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A54B:;
    /* $A54B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A54D:;
    /* $A54D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x054F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA54D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A550:;
    /* $A550: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0552); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA550, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A553:;
    /* $A553: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A555:;
    /* $A555: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A556:;
    /* $A556: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A557:;
    /* $A557: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9F62 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A55A:;
    /* $A55A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A57F; }
label_A55C:;
    /* $A55C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x055E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84E8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA55C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A55F:;
    /* $A55F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0561); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA55F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A562:;
    /* $A562: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62C6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A565:;
    /* $A565: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_A567:;
    /* $A567: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0569); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x882B, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA567, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A56A:;
    /* $A56A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x00B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A56D:;
    /* $A56D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_A56F:;
    /* $A56F: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_A571:;
    /* $A571: 9D */ maybe_trigger_vblank(5); nes_write((0x00B8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A574:;
    /* $A574: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A577:;
    /* $A577: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_A579:;
    /* $A579: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_A57B:;
    /* $A57B: 9D */ maybe_trigger_vblank(5); nes_write((0x0082 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A57E:;
    /* $A57E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A57F:;
    /* $A57F: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A580:;
    /* $A580: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0582); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD8D5, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA580, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A583:;
    /* $A583: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A584:;
    /* $A584: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9848_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9848_b18");
#endif
label_9848:;
    /* $9848: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x4C + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_984A:;
    /* $984A: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0xCC); FLAG_NZ(g_cpu.A);
label_984C:;
    /* $984C: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_984E:;
    /* $984E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_9850:;
    /* $9850: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9853:;
    /* $9853: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8540_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8540_b18");
#endif
label_8540:;
    /* $8540: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x04E0), 18); return; }
label_8542:;
    /* $8542: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0544); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8542, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8545:;
    /* $8545: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8546:;
    /* $8546: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9F73 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8549:;
    /* $8549: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_854C; }
label_854B:;
    /* $854B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_854C:;
    /* $854C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x7F; FLAG_NZ(g_cpu.A);
label_854E:;
    /* $854E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA3; FLAG_NZ(g_cpu.Y);
label_8550:;
    /* $8550: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA0, -1); return;
}

void func_85F9_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85F9_b18");
#endif
label_85F9:;
    /* $85F9: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(2); goto label_864F; }
label_85FB:;
    /* $85FB: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85FD:;
    /* $85FD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xDC; FLAG_NZ(g_cpu.A);
label_85FF:;
    /* $85FF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8B; FLAG_NZ(g_cpu.X);
label_8601:;
    /* $8601: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0603); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8601, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8604:;
    /* $8604: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8620; }
label_8606:;
    /* $8606: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8608:;
    /* $8608: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_860A:;
    /* $860A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x060C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x860A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_860D:;
    /* $860D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x060F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x860D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8610:;
    /* $8610: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8611:;
    /* $8611: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8613:;
    /* $8613: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9F73 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8616:;
    /* $8616: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8621; }
label_8618:;
    /* $8618: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_861A:;
    /* $861A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_861B:;
    /* $861B: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_861E:;
    /* $861E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8621; }
label_8620:;
    /* $8620: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8621:;
    /* $8621: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_8623:;
    /* $8623: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_8626:;
    /* $8626: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA634 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8629:;
    /* $8629: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_862A:;
    /* $862A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA636 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862D:;
    /* $862D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_862E:;
    /* $862E: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_862F:;
    /* $862F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8631:;
    /* $8631: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_864F:;
    /* $864F: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_8651:;
    /* $8651: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8651); return;
}

void func_9005_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9005_b18");
#endif
label_9005:;
    /* $9005: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9007:;
    /* $9007: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_9009:;
    /* $9009: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_900C:;
    /* $900C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x6A; FLAG_NZ(g_cpu.A);
label_900E:;
    /* $900E: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xAF; FLAG_NZ(g_cpu.Y);
label_9010:;
    /* $9010: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8634_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8634_b18");
#endif
label_8634:;
    /* $8634: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA5EF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8637:;
    /* $8637: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA6); FLAG_NZ(g_cpu.A);
label_8639:;
    /* $8639: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x6EA4; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_863C:;
    /* $863C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_863F:;
    /* $863F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8640:;
    /* $8640: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA647 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8643:;
    /* $8643: 99 */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8646:;
    /* $8646: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAAA_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAAA_b18");
#endif
label_AAAA:;
    /* $AAAA: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x8DA2); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AAAD:;
    /* $AAAD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AAF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAAAD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AAB0:;
    /* $AAB0: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_98EA_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98EA_b18");
#endif
label_98EA:;
    /* $98EA: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x2228 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98ED:;
    /* $98ED: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xBB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98EF:;
    /* $98EF: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x901A + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_98F2:;
    /* $98F2: 85 */ maybe_trigger_vblank(3); nes_write(0x30, g_cpu.A);
label_98F4:;
    /* $98F4: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x18A3), 18); return; }
label_98F6:;
    /* $98F6: 84 */ maybe_trigger_vblank(3); nes_write(0xD0, g_cpu.Y);
label_98F8:;
    /* $98F8: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_98FA:;
    /* $98FA: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x0B00 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98FD:;
    /* $98FD: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_98FE:;
    /* $98FE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFF3A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9901:;
    /* $9901: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9901); return;
}

void func_AADF_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AADF_b18");
#endif
label_AADF:;
    /* $AADF: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_AAE1:;
    /* $AAE1: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAB0C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAE4:;
    /* $AAE4: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AAE7:;
    /* $AAE7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A924_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A924_b18");
#endif
label_A924:;
    /* $A924: 94 */ maybe_trigger_vblank(4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A926:;
    /* $A926: 8D */ maybe_trigger_vblank(4); nes_write(0x004B, g_cpu.A);
label_A929:;
    /* $A929: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A92C:;
    /* $A92C: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A92D:;
    /* $A92D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; } return;
}

void func_92A2_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92A2_b18");
#endif
label_92A2:;
    /* $92A2: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_92A4:;
    /* $92A4: 9D */ maybe_trigger_vblank(5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_92A7:;
    /* $92A7: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_92A9:;
    /* $92A9: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_92D3; }
label_92AB:;
    /* $92AB: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_92AD:;
    /* $92AD: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_92B0:;
    /* $92B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_92D3; }
label_92B2:;
    /* $92B2: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_92B4:;
    /* $92B4: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12B6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x92B4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_92B7:;
    /* $92B7: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_92CE; }
label_92B9:;
    /* $92B9: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_92BB:;
    /* $92BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_92BD:;
    /* $92BD: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_92C0:;
    /* $92C0: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_92C2:;
    /* $92C2: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_92C5; }
label_92C4:;
    /* $92C4: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_92C5:;
    /* $92C5: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_92C6:;
    /* $92C6: 9D */ maybe_trigger_vblank(5); nes_write((0x0784 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_92C9:;
    /* $92C9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x03; FLAG_NZ(g_cpu.X);
label_92CB:;
    /* $92CB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xB1B1, 18); return;
label_92CE:;
    /* $92CE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_92D0:;
    /* $92D0: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_92D3:;
    /* $92D3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A5DE_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5DE_b18");
#endif
label_A5DE:;
    /* $A5DE: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x01A9; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5E1:;
    /* $A5E1: 85 */ maybe_trigger_vblank(3); nes_write(0x11, g_cpu.A);
label_A5E3:;
    /* $A5E3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5E6:;
    /* $A5E6: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A5E7:;
    /* $A5E7: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_A5E9:;
    /* $A5E9: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A5EB:;
    /* $A5EB: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5EC:;
    /* $A5EC: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A5EE:;
    /* $A5EE: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A5EF:;
    /* $A5EF: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x01; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5F1:;
    /* $A5F1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A5F5; }
label_A5F3:;
    /* $A5F3: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x11; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5F5:;
    /* $A5F5: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A5F7:;
    /* $A5F7: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A5F9:;
    /* $A5F9: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5FC:;
    /* $A5FC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_A5FE:;
    /* $A5FE: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A5F3_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5F3_b18");
#endif
label_A5F3:;
    /* $A5F3: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x11; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A5F5:;
    /* $A5F5: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_A5F7:;
    /* $A5F7: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A5F9:;
    /* $A5F9: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5FC:;
    /* $A5FC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_A5FE:;
    /* $A5FE: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9D20_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D20_b18");
#endif
label_9D20:;
    /* $9D20: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9D20; g_rti_bank = 18; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BD20_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD20_b18");
#endif
label_BD20:;
    /* $BD20: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_BD21:;
    /* $BD21: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x88; FLAG_NZ(g_cpu.A);
label_BD23:;
    /* $BD23: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_BD24:;
    /* $BD24: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BD26:;
    /* $BD26: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x081A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD29:;
    /* $BD29: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x30) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BD2B:;
    /* $BD2B: DC */ maybe_trigger_vblank(4); (void)nes_read((0x8829 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BD2E:;
    /* $BD2E: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_BD31:;
    /* $BD31: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x261A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD34:;
    /* $BD34: 85 */ maybe_trigger_vblank(3); nes_write(0x32, g_cpu.A);
label_BD36:;
    /* $BD36: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BD8B; }
label_BD38:;
    /* $BD38: 8C */ maybe_trigger_vblank(4); nes_write(0x0604, g_cpu.Y);
label_BD3B:;
    /* $BD3B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D3D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0690, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD3B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD3E:;
    /* $BD3E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D40); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x3617, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD3E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD41:;
    /* $BD41: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAB1A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD44:;
    /* $BD44: 87 */ maybe_trigger_vblank(3); nes_write(0x32, g_cpu.A & g_cpu.X); /* SAX */
label_BD46:;
    /* $BD46: DC */ maybe_trigger_vblank(4); (void)nes_read((0x8829 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BD49:;
    /* $BD49: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_BD4C:;
    /* $BD4C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xE61A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD4F:;
    /* $BD4F: 85 */ maybe_trigger_vblank(3); nes_write(0x32, g_cpu.A);
label_BD51:;
    /* $BD51: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BD7C; }
label_BD53:;
    /* $BD53: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BD54:;
    /* $BD54: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BD56:;
    /* $BD56: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BD57:;
    /* $BD57: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x9C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BD59:;
    /* $BD59: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x51 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BD5B:;
    /* $BD5B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD91A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD5E:;
    /* $BD5E: 86 */ maybe_trigger_vblank(3); nes_write(0x32, g_cpu.X);
label_BD60:;
    /* $BD60: 53 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_BD62:;
    /* $BD62: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x8383 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BD65:;
    /* $BD65: 8F */ maybe_trigger_vblank(4); nes_write(0x1773, g_cpu.A & g_cpu.X); /* SAX */
label_BD68:;
    /* $BD68: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BD69:;
    /* $BD69: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6EA6 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD6C:;
    /* $BD6C: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BD6F:;
    /* $BD6F: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xBD7D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD72:;
    /* $BD72: 9D */ maybe_trigger_vblank(5); nes_write((0x6212 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BD75:;
    /* $BD75: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF4; FLAG_NZ(g_cpu.A);
label_BD77:;
    /* $BD77: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x8E; FLAG_NZ(g_cpu.X);
label_BD79:;
    /* $BD79: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D7B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBD79, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BD7C:;
    /* $BD7C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BD7D:;
    /* $BD7D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BD7F:;
    /* $BD7F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBD7F); return;
label_BD80:;
    /* $BD80: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x03); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BD82:;
    /* $BD82: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x0A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BD84:;
    /* $BD84: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x1202; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BD87:;
    /* $BD87: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BD89:;
    /* $BD89: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1D96), 18); return; }
label_BD8B:;
    /* $BD8B: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x500D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BD8E:;
    /* $BD8E: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BD8F:;
    /* $BD8F: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x82); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BD91:;
    /* $BD91: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBD91); return;
label_BD92:; return;
label_BD93:; return;
label_BD95:; return;
label_BD97:; return;
label_BD99:; return;
label_BD9B:; return;
label_BD9C:; return;
label_BD9D:; return;
label_BD9E:; return;
label_BD9F:; return;
label_BDA1:; return;
label_BDA2:; return;
label_BDA4:; return;
label_BDA5:; return;
label_BDA6:; return;
label_BDA8:; return;
label_BDA9:; return;
label_BDAB:; return;
label_BDAC:; return;
label_BDAD:; return;
label_BDAE:; return;
label_BDAF:; return;
label_BDB1:; return;
label_BDB3:; return;
label_BDB5:; return;
label_BDB6:; return;
label_BDB8:; return;
label_BDBA:; return;
label_BDBC:; return;
label_BDBD:; return;
label_BDBF:; return;
label_BDC1:; return;
label_BDC2:; return;
label_BDC4:; return;
label_BDC5:; return;
label_BDC6:; return;
label_BDC7:; return;
label_BDC8:; return;
label_BDC9:; return;
label_BDCA:; return;
label_BDCC:; return;
label_BDCD:; return;
label_BDCF:; return;
label_BDD1:; return;
label_BDD2:; return;
label_BDD3:; return;
label_BDD4:; return;
label_BDD5:; return;
label_BDD7:; return;
label_BDD8:; return;
label_BDDA:; return;
label_BDDB:; return;
label_BDDD:; return;
label_BDDF:; return;
label_BDE1:; return;
label_BDE3:; return;
label_BDE4:; return;
label_BDE6:; return;
label_BDE8:; return;
label_BDE9:; return;
label_BDEA:; return;
label_BDEB:; return;
label_BDEC:; return;
label_BDED:; return;
label_BDEF:; return;
label_BDF0:; return;
label_BDF2:; return;
label_BDF4:; return;
label_BDF5:; return;
label_BDF6:; return;
label_BDF8:; return;
label_BDFA:; return;
label_BDFC:; return;
label_BDFE:; return;
label_BE00:; return;
label_BE01:; return;
label_BE02:; return;
label_BE03:; return;
label_BE04:; return;
label_BE05:; return;
label_BE06:; return;
label_BE08:; return;
label_BE0A:; return;
label_BE0C:; return;
label_BE0E:; return;
label_BE10:; return;
label_BE12:; return;
label_BE14:; return;
label_BE16:; return;
label_BE18:; return;
label_BE19:; return;
label_BE1A:; return;
label_BE1B:; return;
label_BE1D:; return;
label_BE1F:; return;
label_BE20:; return;
label_BE21:; return;
label_BE23:; return;
label_BE24:; return;
label_BE25:; return;
label_BE26:; return;
label_BE28:; return;
label_BE2B:; return;
label_BE2C:; return;
label_BE2E:; return;
label_BE2F:; return;
label_BE32:; return;
label_BE33:; return;
label_BE34:; return;
label_BE36:; return;
label_BE38:; return;
label_BE3A:; return;
label_BE3D:; return;
label_BE3E:; return;
label_BE40:; return;
label_BE41:; return;
label_BE42:; return;
label_BE43:; return;
label_BE44:; return;
label_BE45:; return;
label_BE47:; return;
label_BE49:; return;
label_BE4A:; return;
label_BE4C:; return;
label_BE4E:; return;
label_BE4F:; return;
label_BE50:; return;
label_BE51:; return;
label_BE52:; return;
label_BE54:; return;
label_BE55:; return;
label_BE56:; return;
label_BE58:; return;
label_BE59:; return;
label_BE5A:; return;
label_BE5C:; return;
label_BE5D:; return;
label_BE5F:; return;
label_BE61:; return;
label_BE62:; return;
label_BE63:; return;
label_BE64:; return;
label_BE65:; return;
label_BE66:; return;
label_BE68:; return;
label_BE69:; return;
label_BE6B:; return;
label_BE6C:; return;
label_BE6D:; return;
label_BE6F:; return;
label_BE71:; return;
label_BE73:; return;
label_BE74:; return;
label_BE75:; return;
label_BE77:; return;
label_BE79:; return;
label_BE7A:; return;
label_BE7C:; return;
label_BE7E:; return;
label_BE80:; return;
label_BE81:; return;
label_BE82:; return;
label_BE83:; return;
label_BE84:; return;
label_BE86:; return;
label_BE88:; return;
label_BE8B:; return;
label_BE8C:; return;
label_BE8D:; return;
label_BE8F:; return;
label_BE90:; return;
label_BE92:; return;
label_BE93:; return;
label_BE94:; return;
label_BE96:; return;
label_BE98:; return;
label_BE99:; return;
label_BE9B:; return;
label_BE9C:; return;
label_BE9D:; return;
label_BE9E:; return;
label_BEA0:; return;
label_BEA2:; return;
label_BEA4:; return;
label_BEA6:; return;
label_BEA7:; return;
label_BEA8:; return;
label_BEA9:; return;
label_BEAA:; return;
label_BEAB:; return;
label_BEAC:; return;
label_BEAD:; return;
label_BEAE:; return;
label_BEAF:; return;
label_BEB0:; return;
label_BEB2:; return;
label_BEB4:; return;
label_BEB5:; return;
label_BEB6:; return;
label_BEB7:; return;
label_BEB8:; return;
label_BEB9:; return;
label_BEBB:; return;
label_BEBC:; return;
label_BEBE:; return;
label_BEBF:; return;
label_BEC0:; return;
label_BEC1:; return;
label_BEC3:; return;
label_BEC5:; return;
label_BEC6:; return;
label_BEC7:; return;
label_BEC9:; return;
label_BECA:; return;
label_BECB:; return;
label_BECC:; return;
label_BECD:; return;
label_BECE:; return;
label_BED1:; return;
label_BED2:; return;
label_BED4:; return;
label_BED5:; return;
label_BED7:; return;
label_BED8:; return;
label_BED9:; return;
label_BEDA:; return;
label_BEDD:; return;
label_BEDE:; return;
label_BEE0:; return;
label_BEE1:; return;
label_BEE2:; return;
label_BEE3:; return;
label_BEE4:; return;
label_BEE5:; return;
label_BEE6:; return;
label_BEE8:; return;
label_BEE9:; return;
label_BEEB:; return;
label_BEED:; return;
label_BEEE:; return;
label_BEF0:; return;
label_BEF2:; return;
label_BEF5:; return;
label_BEF6:; return;
label_BEF8:; return;
label_BEF9:; return;
label_BEFB:; return;
label_BEFC:; return;
label_BEFD:; return;
label_BEFF:; return;
label_BF01:; return;
label_BF03:; return;
label_BF04:; return;
label_BF05:; return;
label_BF06:; return;
label_BF09:; return;
label_BF0B:; return;
label_BF0D:; return;
label_BF0E:; return;
label_BF10:; return;
label_BF13:; return;
label_BF14:; return;
label_BF15:; return;
label_BF16:; return;
label_BF18:; return;
label_BF19:; return;
label_BF1A:; return;
label_BF1C:; return;
label_BF1E:; return;
label_BF1F:; return;
label_BF20:; return;
label_BF22:; return;
label_BF23:; return;
label_BF24:; return;
label_BF26:; return;
label_BF28:; return;
label_BF2A:; return;
label_BF2D:; return;
label_BF2E:; return;
label_BF2F:; return;
label_BF30:; return;
label_BF31:; return;
label_BF33:; return;
label_BF35:; return;
label_BF36:; return;
label_BF38:; return;
label_BF3A:; return;
label_BF3D:; return;
label_BF3F:; return;
label_BF41:; return;
label_BF42:; return;
label_BF44:; return;
label_BF45:; return;
label_BF46:; return;
label_BF47:; return;
label_BF48:; return;
label_BF49:; return;
label_BF4A:; return;
label_BF4C:; return;
label_BF4E:; return;
label_BF4F:; return;
label_BF50:; return;
label_BF51:; return;
label_BF52:; return;
label_BF53:; return;
label_BF55:; return;
label_BF56:; return;
label_BF58:; return;
label_BF5A:; return;
label_BF5C:; return;
label_BF5D:; return;
label_BF5E:; return;
label_BF60:; return;
label_BF61:; return;
label_BF62:; return;
label_BF64:; return;
label_BF66:; return;
label_BF67:; return;
label_BF68:; return;
label_BF6A:; return;
label_BF6C:; return;
label_BF6E:; return;
label_BF6F:; return;
label_BF70:; return;
label_BF72:; return;
label_BF73:; return;
label_BF75:; return;
label_BF76:; return;
label_BF77:; return;
label_BF78:; return;
label_BF7A:; return;
label_BF7B:; return;
label_BF7D:; return;
label_BF7E:; return;
label_BF80:; return;
label_BF82:; return;
label_BF83:; return;
label_BF85:; return;
label_BF86:; return;
label_BF88:; return;
label_BF89:; return;
label_BF8A:; return;
label_BF8C:; return;
label_BF8E:; return;
label_BF8F:; return;
label_BF90:; return;
label_BF91:; return;
label_BF92:; return;
label_BF93:; return;
label_BF94:; return;
label_BF96:; return;
label_BF97:; return;
label_BF98:; return;
label_BF9A:; return;
label_BF9D:; return;
label_BF9E:; return;
label_BF9F:; return;
label_BFA0:; return;
label_BFA3:; return;
label_BFA4:; return;
label_BFA7:; return;
label_BFA8:; return;
label_BFA9:; return;
label_BFAA:; return;
label_BFAB:; return;
label_BFAC:; return;
label_BFAE:; return;
label_BFB1:; return;
label_BFB2:; return;
label_BFB3:; return;
label_BFB5:; return;
label_BFB6:; return;
label_BFB8:; return;
label_BFB9:; return;
label_BFBA:; return;
label_BFBB:; return;
label_BFBC:; return;
label_BFBD:; return;
label_BFBE:; return;
label_BFBF:; return;
label_BFC0:; return;
label_BFC2:; return;
label_BFC3:; return;
label_BFC4:; return;
label_BFC5:; return;
label_BFC7:; return;
label_BFC8:; return;
label_BFCA:; return;
label_BFCC:; return;
label_BFCD:; return;
label_BFCE:; return;
label_BFD0:; return;
label_BFD1:; return;
label_BFD2:; return;
label_BFD4:; return;
label_BFD5:; return;
label_BFD7:; return;
label_BFD9:; return;
label_BFDB:; return;
label_BFDC:; return;
label_BFDE:; return;
label_BFDF:; return;
label_BFE1:; return;
label_BFE3:; return;
label_BFE4:; return;
label_BFE6:; return;
label_BFE8:; return;
label_BFEA:; return;
label_BFEB:; return;
label_BFEC:; return;
label_BFEE:; return;
label_BFEF:; return;
label_BFF0:; return;
label_BFF1:; return;
label_BFF2:; return;
label_BFF3:; return;
label_BFF4:; return;
label_BFF7:; return;
label_BFF8:; return;
label_BFF9:; return;
label_BFFA:; return;
label_BFFC:; return;
label_BFFE:; return;
label_BFFF:; return;
label_C000:; return;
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
label_C7B2:; return;
label_C7B5:; return;
label_C7B8:; return;
label_C7BB:; return;
label_C7BC:; return;
label_C7BF:; return;
label_C7C1:; return;
label_C7C2:; return;
label_C7C5:; return;
label_C7C8:; return;
label_C7CB:; return;
label_C7CD:; return;
label_C7CF:; return;
label_C7D0:; return;
label_C7D2:; return;
label_C7D5:; return;
label_C7D8:; return;
label_C7DB:; return;
label_C7DC:; return;
label_C7DD:; return;
label_C7DE:; return;
label_C7DF:; return;
label_C7E0:; return;
label_C7E1:; return;
label_C7E2:; return;
label_C7E3:; return;
label_C7E4:; return;
label_C7E5:; return;
label_C7E6:; return;
label_C7E7:; return;
label_C7E8:; return;
label_C7E9:; return;
label_C7EA:; return;
label_C7EB:; return;
label_C7EC:; return;
label_C7ED:; return;
label_C7EE:; return;
label_C7EF:; return;
label_C7F0:; return;
label_C7F1:; return;
label_C7F2:; return;
label_C7F3:; return;
label_C7F4:; return;
label_C7F6:; return;
label_C7F8:; return;
label_C7FA:; return;
label_C7FC:; return;
label_C7FE:; return;
label_C7FF:; return;
label_C800:; return;
label_C801:; return;
label_C802:; return;
label_C803:; return;
label_C804:; return;
label_C805:; return;
label_C807:; return;
label_C809:; return;
label_C80B:; return;
label_C80D:; return;
label_C80F:; return;
label_C811:; return;
label_C813:; return;
label_C815:; return;
label_C817:; return;
label_C819:; return;
label_C81B:; return;
label_C81D:; return;
label_C81E:; return;
label_C81F:; return;
label_C820:; return;
label_C821:; return;
label_C823:; return;
label_C825:; return;
label_C826:; return;
label_C827:; return;
label_C828:; return;
label_C829:; return;
label_C82B:; return;
label_C82D:; return;
label_C830:; return;
label_C833:; return;
label_C836:; return;
label_C839:; return;
label_C83B:; return;
label_C83D:; return;
label_C83E:; return;
label_C83F:; return;
label_C840:; return;
label_C842:; return;
label_C844:; return;
label_C846:; return;
label_C848:; return;
label_C84A:; return;
label_C84C:; return;
label_C84D:; return;
label_C84E:; return;
label_C84F:; return;
label_C852:; return;
label_C853:; return;
label_C856:; return;
label_C859:; return;
label_C85C:; return;
label_C85F:; return;
label_C861:; return;
label_C862:; return;
label_C863:; return;
label_C865:; return;
label_C867:; return;
label_C869:; return;
label_C86B:; return;
label_C86D:; return;
label_C86E:; return;
label_C870:; return;
label_C871:; return;
label_C872:; return;
label_C874:; return;
label_C877:; return;
label_C87A:; return;
label_C87C:; return;
label_C87E:; return;
label_C87F:; return;
label_C881:; return;
label_C883:; return;
label_C885:; return;
label_C887:; return;
label_C888:; return;
label_C88B:; return;
label_C88E:; return;
label_C891:; return;
label_C894:; return;
label_C896:; return;
label_C897:; return;
label_C899:; return;
label_C89B:; return;
label_C89D:; return;
label_C89E:; return;
label_C89F:; return;
label_C8A1:; return;
label_C8A3:; return;
label_C8AC:; return;
label_C8AE:; return;
label_C8B0:; return;
label_C8B2:; return;
label_C8B3:; return;
label_C8B6:; return;
label_C8B9:; return;
label_C8BC:; return;
label_C8BE:; return;
label_C8BF:; return;
label_C8C1:; return;
label_C8C3:; return;
label_C8C5:; return;
label_C8C7:; return;
label_C8C8:; return;
label_C8CA:; return;
label_C8CD:; return;
label_C8CF:; return;
label_C8D0:; return;
label_C8D2:; return;
label_C8D4:; return;
label_C8D6:; return;
label_C8D9:; return;
label_C8DC:; return;
label_C8DF:; return;
label_C8E0:; return;
label_C8E1:; return;
label_C8E3:; return;
label_C8E4:; return;
label_C8E6:; return;
label_C8E8:; return;
label_C8EA:; return;
label_C8EC:; return;
label_C8ED:; return;
label_C8EE:; return;
label_C8F0:; return;
label_C8F1:; return;
label_C8F3:; return;
label_C8F4:; return;
label_C8F5:; return;
label_C8F7:; return;
label_C8F9:; return;
label_C8FB:; return;
label_C8FD:; return;
label_C8FE:; return;
label_C900:; return;
label_C901:; return;
label_C902:; return;
label_C904:; return;
label_C907:; return;
label_C909:; return;
label_C90A:; return;
label_C90B:; return;
label_C90D:; return;
label_C90E:; return;
label_C910:; return;
label_C911:; return;
label_C912:; return;
label_C914:; return;
label_C916:; return;
label_C918:; return;
label_C91A:; return;
label_C91C:; return;
label_C91F:; return;
label_C920:; return;
label_C922:; return;
label_C924:; return;
label_C926:; return;
label_C928:; return;
label_C92B:; return;
label_C92E:; return;
label_C92F:; return;
label_C931:; return;
label_C932:; return;
label_C933:; return;
label_C935:; return;
label_C937:; return;
label_C939:; return;
label_C93B:; return;
label_C93D:; return;
label_C93F:; return;
label_C941:; return;
label_C943:; return;
label_C945:; return;
label_C947:; return;
label_C949:; return;
label_C94C:; return;
label_C94F:; return;
label_C950:; return;
label_C952:; return;
label_C954:; return;
label_C956:; return;
label_C958:; return;
label_C95B:; return;
label_C95D:; return;
label_C960:; return;
label_C963:; return;
label_C966:; return;
label_C967:; return;
label_C969:; return;
label_C96B:; return;
label_C96D:; return;
label_C970:; return;
label_C972:; return;
label_C975:; return;
label_C976:; return;
label_C978:; return;
label_C97A:; return;
label_C97C:; return;
label_C97F:; return;
label_C982:; return;
label_C985:; return;
label_C986:; return;
label_C988:; return;
label_C98A:; return;
label_C98C:; return;
label_C98F:; return;
label_C991:; return;
label_C994:; return;
label_C995:; return;
label_C997:; return;
label_C999:; return;
label_C99A:; return;
label_C99C:; return;
label_C99E:; return;
label_C9A0:; return;
label_C9A2:; return;
label_C9A5:; return;
label_C9A8:; return;
label_C9AA:; return;
label_C9AD:; return;
label_C9AE:; return;
label_C9B1:; return;
label_C9B3:; return;
label_C9B5:; return;
label_C9B7:; return;
label_C9B9:; return;
label_C9BB:; return;
label_C9BC:; return;
label_C9BF:; return;
label_C9C1:; return;
label_C9C3:; return;
label_C9C5:; return;
label_C9C7:; return;
label_C9C9:; return;
label_C9CB:; return;
label_C9CC:; return;
label_C9CE:; return;
label_C9CF:; return;
label_C9D0:; return;
label_C9D2:; return;
label_C9D3:; return;
label_C9D5:; return;
label_C9D6:; return;
label_C9D7:; return;
label_C9D8:; return;
label_C9DB:; return;
label_C9DD:; return;
label_C9DF:; return;
label_C9E1:; return;
label_C9E2:; return;
label_C9E3:; return;
label_C9E5:; return;
label_C9E7:; return;
label_C9E9:; return;
label_C9EA:; return;
label_C9EB:; return;
label_C9ED:; return;
label_C9EF:; return;
label_C9F1:; return;
label_C9F2:; return;
label_C9F3:; return;
label_C9F4:; return;
label_C9F6:; return;
label_C9F8:; return;
label_C9FA:; return;
label_C9FB:; return;
label_C9FC:; return;
label_C9FD:; return;
label_C9FF:; return;
label_CA01:; return;
label_CA02:; return;
label_CA03:; return;
label_CA05:; return;
label_CA07:; return;
label_CA09:; return;
label_CA0B:; return;
label_CA0D:; return;
label_CA0F:; return;
label_CA11:; return;
label_CA12:; return;
label_CA14:; return;
label_CA16:; return;
label_CA17:; return;
label_CA19:; return;
label_CA1A:; return;
label_CA1C:; return;
label_CA1F:; return;
label_CA22:; return;
label_CA25:; return;
label_CA28:; return;
label_CA29:; return;
label_CA2A:; return;
label_CA2C:; return;
label_CA2E:; return;
label_CA30:; return;
label_CA32:; return;
label_CA34:; return;
label_CA35:; return;
label_CA37:; return;
label_CA39:; return;
label_CA3B:; return;
label_CA3C:; return;
label_CA3E:; return;
label_CA3F:; return;
label_CA40:; return;
label_CA41:; return;
label_CA42:; return;
label_CA44:; return;
label_CA46:; return;
label_CA48:; return;
label_CA4A:; return;
label_CA4C:; return;
label_CA4F:; return;
label_CA51:; return;
label_CA52:; return;
label_CA54:; return;
label_CA56:; return;
label_CA57:; return;
label_CA59:; return;
label_CA5A:; return;
label_CA5C:; return;
label_CA5F:; return;
label_CA62:; return;
label_CA65:; return;
label_CA68:; return;
label_CA69:; return;
label_CA6A:; return;
label_CA6C:; return;
label_CA6E:; return;
label_CA70:; return;
label_CA72:; return;
label_CA74:; return;
label_CA75:; return;
label_CA77:; return;
label_CA79:; return;
label_CA7B:; return;
label_CA7C:; return;
label_CA7E:; return;
label_CA7F:; return;
label_CA80:; return;
label_CA81:; return;
label_CA83:; return;
label_CA85:; return;
label_CA87:; return;
label_CA89:; return;
label_CA8B:; return;
label_CA8E:; return;
label_CA91:; return;
label_CA94:; return;
label_CA96:; return;
label_CA99:; return;
label_CA9C:; return;
label_CA9F:; return;
label_CAA1:; return;
label_CAA3:; return;
label_CAA5:; return;
label_CAA8:; return;
label_CAAB:; return;
label_CAAC:; return;
label_CAAE:; return;
label_CAB1:; return;
label_CAB3:; return;
label_CAB6:; return;
label_CAB9:; return;
label_CABC:; return;
label_CABF:; return;
label_CAC0:; return;
label_CAC2:; return;
label_CAC4:; return;
label_CAC5:; return;
label_CAC7:; return;
label_CAC8:; return;
label_CACB:; return;
label_CACD:; return;
label_CACF:; return;
label_CAD1:; return;
label_CAD3:; return;
label_CAD5:; return;
label_CAD8:; return;
label_CADA:; return;
label_CADD:; return;
label_CADF:; return;
label_CAE4:; return;
label_CAE6:; return;
label_CAE8:; return;
label_CAF0:; return;
label_CAF3:; return;
label_CAF6:; return;
label_CAF7:; return;
label_CAFA:; return;
label_CAFC:; return;
label_CAFE:; return;
label_CB00:; return;
label_CB02:; return;
label_CB04:; return;
label_CB06:; return;
label_CB08:; return;
label_CB0B:; return;
label_CB0D:; return;
label_CB0E:; return;
label_CB10:; return;
label_CB12:; return;
label_CB15:; return;
label_CB17:; return;
label_CB1A:; return;
label_CB1D:; return;
label_CB1F:; return;
label_CB21:; return;
label_CB23:; return;
label_CB25:; return;
label_CB27:; return;
label_CB29:; return;
label_CB2B:; return;
label_CB2D:; return;
label_CB2F:; return;
label_CB31:; return;
label_CB34:; return;
label_CB37:; return;
label_CB39:; return;
label_CB3B:; return;
label_CB3E:; return;
label_CB40:; return;
label_CB43:; return;
label_CB45:; return;
label_CB47:; return;
label_CB49:; return;
label_CB4C:; return;
label_CB4F:; return;
label_CB51:; return;
label_CB53:; return;
label_CB55:; return;
label_CB57:; return;
label_CB59:; return;
label_CB5A:; return;
label_CB5C:; return;
label_CB5E:; return;
label_CB60:; return;
label_CB62:; return;
label_CB64:; return;
label_CB66:; return;
label_CB69:; return;
label_CB6C:; return;
label_CB6F:; return;
label_CB70:; return;
label_CB71:; return;
label_CB77:; return;
label_CB78:; return;
label_CB79:; return;
label_CB7B:; return;
label_CB7E:; return;
label_CB81:; return;
label_CB84:; return;
label_CB87:; return;
label_CB8A:; return;
label_CB8D:; return;
label_CB90:; return;
label_CB93:; return;
label_CB96:; return;
label_CB99:; return;
label_CB9C:; return;
label_CB9E:; return;
label_CBA1:; return;
label_CBA2:; return;
label_CBA3:; return;
label_CBA4:; return;
label_CBA5:; return;
label_CBA6:; return;
label_CBA7:; return;
label_CBAA:; return;
label_CBAC:; return;
label_CBAD:; return;
label_CBAE:; return;
label_CBAF:; return;
label_CBB1:; return;
label_CBB2:; return;
label_CBB5:; return;
label_CBB6:; return;
label_CBB9:; return;
label_CBBB:; return;
label_CBBE:; return;
label_CBC0:; return;
label_CBC3:; return;
label_CBC5:; return;
label_CBC8:; return;
label_CBCA:; return;
label_CBCD:; return;
label_CBCF:; return;
label_CBD2:; return;
label_CBD4:; return;
label_CBD7:; return;
label_CBD9:; return;
label_CBDC:; return;
label_CBDE:; return;
label_CBE1:; return;
label_CBE4:; return;
label_CBE7:; return;
label_CBEA:; return;
label_CBED:; return;
label_CBF0:; return;
label_CBF3:; return;
label_CBF6:; return;
label_CBF9:; return;
label_CBFC:; return;
label_CBFF:; return;
label_CC02:; return;
label_CC05:; return;
label_CC08:; return;
label_CC0B:; return;
label_CC0E:; return;
label_CC11:; return;
label_CC13:; return;
label_CC15:; return;
label_CC17:; return;
label_CC1A:; return;
label_CC1B:; return;
label_CC1D:; return;
label_CC20:; return;
label_CC23:; return;
label_CC25:; return;
label_CC28:; return;
label_CC29:; return;
label_CC2B:; return;
label_CC2E:; return;
}

void func_B483_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B483_b18");
#endif
label_B483:;
    /* $B483: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_B484:;
    /* $B484: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xD0 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_B486:;
    /* $B486: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1466), 18); return; }
label_B488:;
    /* $B488: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x12; FLAG_NZ(g_cpu.A);
label_B48A:;
    /* $B48A: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B48B:;
    /* $B48B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB48B); return;
}

void func_9FDA_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9FDA_b18");
#endif
label_9FDA:;
    /* $9FDA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9FDA); return;
}

void func_A085_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A085_b18");
#endif
label_A085:;
    /* $A085: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A087:;
    /* $A087: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A089:;
    /* $A089: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x66E2 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A08C:;
    /* $A08C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA08C); return;
}

void func_98A3_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98A3_b18");
#endif
label_98A3:;
    /* $98A3: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0xE2CD); FLAG_NZ(g_cpu.A);
label_98A6:;
    /* $98A6: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xF0); FLAG_NZ(g_cpu.A);
label_98A8:;
    /* $98A8: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_98A9:;
    /* $98A9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B44C_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B44C_b18");
#endif
label_B44C:;
    /* $B44C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB44C); return;
}

void func_9809_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_983B;
    }
label_9809:;
    /* $9809: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x180B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB8B8, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9809, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_980C:;
    /* $980C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_980F; }
label_980E:;
    /* $980E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_980F:;
    /* $980F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1811); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 18)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x980F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9812:;
    /* $9812: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9814:;
    /* $9814: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9854; }
label_9816:;
    /* $9816: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9817:;
    /* $9817: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_981C; }
label_9819:;
    /* $9819: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x181B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9819, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_981C:;
    /* $981C: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_981F:;
    /* $981F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9822; }
label_9821:;
    /* $9821: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9822:;
    /* $9822: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9825:;
    /* $9825: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9839; }
label_9827:;
    /* $9827: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_9829:;
    /* $9829: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x182B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9829, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_982C:;
    /* $982C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9840; }
label_982E:;
    /* $982E: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9830:;
    /* $9830: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x6200 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9833:;
    /* $9833: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_9835:;
    /* $9835: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9838:;
    /* $9838: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9839:;
    /* $9839: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_983B:;
    /* $983B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x183D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x983B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_983E:;
    /* $983E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_984C; }
label_9840:;
    /* $9840: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_9842:;
    /* $9842: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_9845:;
    /* $9845: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x9C; FLAG_NZ(g_cpu.A);
label_9847:;
    /* $9847: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_9849:;
    /* $9849: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_984C:;
    /* $984C: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_984E:;
    /* $984E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_9850:;
    /* $9850: 9D */ maybe_trigger_vblank(5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9853:;
    /* $9853: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9854:;
    /* $9854: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x24; FLAG_NZ(g_cpu.A);
label_9856:;
    /* $9856: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_9859:;
    /* $9859: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x94; FLAG_NZ(g_cpu.A);
label_985B:;
    /* $985B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB7; FLAG_NZ(g_cpu.Y);
label_985D:;
    /* $985D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_985F:;
    /* $985F: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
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

void func_A27A_b18_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A2A2;
    }
label_A27A:;
    /* $A27A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x027C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84A4, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA27A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A27D:;
    /* $A27D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A280:;
    /* $A280: 9D */ maybe_trigger_vblank(5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A283:;
    /* $A283: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A284:;
    /* $A284: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A286:;
    /* $A286: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x08; g_cpu.C=(g_cpu.Y>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A288:;
    /* $A288: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A28D; }
label_A28A:;
    /* $A28A: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A28B:;
    /* $A28B: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A28D:;
    /* $A28D: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A28E:;
    /* $A28E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA2A3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A291:;
    /* $A291: 9D */ maybe_trigger_vblank(5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A294:;
    /* $A294: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A296:;
    /* $A296: 9D */ maybe_trigger_vblank(5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A299:;
    /* $A299: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A29B:;
    /* $A29B: 9D */ maybe_trigger_vblank(5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A29E:;
    /* $A29E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8851, 18)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA29E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2A1:;
    /* $A2A1: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A2A2:;
    /* $A2A2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A27A_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A27A_b18");
#endif
    func_A27A_b18_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A2A2_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2A2_b18");
#endif
    func_A27A_b18_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_84A4_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84A4_b18");
#endif
label_84A4:;
    /* $84A4: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_84A6; }
label_84A6:;
    /* $84A6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x84A6); return;
}

void func_A4A4_b18(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4A4_b18");
#endif
label_A4A4:;
    /* $A4A4: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFDFD + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A4A7:;
    /* $A4A7: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A4AA:;
    /* $A4AA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA4AA); return;
}

