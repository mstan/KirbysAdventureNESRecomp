/* kirbys-adventure_full_bank26_part04.c — PRG bank 26 function bodies (sub-part 4).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8BF7_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BF7_b26");
#endif
label_8BF7:;
    /* $8BF7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_8BF9:;
    /* $8BF9: 8D */ maybe_trigger_vblank(4); nes_write(0x01A2, g_cpu.A);
label_8BFC:;
    /* $8BFC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BFE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAC73, 26)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BFC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BFF:;
    /* $8BFF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C01); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAC46, 26)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BFF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C02:;
    /* $8C02: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8C04:;
    /* $8C04: 8D */ maybe_trigger_vblank(4); nes_write(0x00EB, g_cpu.A);
label_8C07:;
    /* $8C07: 8D */ maybe_trigger_vblank(4); nes_write(0x00EA, g_cpu.A);
label_8C0A:;
    /* $8C0A: 8D */ maybe_trigger_vblank(4); nes_write(0x07D5, g_cpu.A);
label_8C0D:;
    /* $8C0D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC086, -1); return;
}

void func_8100_b26_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8115;
        case 2: goto label_8127;
    }
label_8100:;
    /* $8100: CE */ maybe_trigger_vblank(6); { uint16_t a=0x01A2; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8103:;
    /* $8103: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0105); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC977, 26)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8103, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8106:;
    /* $8106: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8108:;
    /* $8108: 8E */ maybe_trigger_vblank(4); nes_write(0x6023, g_cpu.X);
label_810B:;
    /* $810B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_810E:;
    /* $810E: 8D */ maybe_trigger_vblank(4); nes_write(0x602B, g_cpu.A);
label_8111:;
    /* $8111: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8114:;
    /* $8114: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8115:;
    /* $8115: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8118:;
    /* $8118: 8D */ maybe_trigger_vblank(4); nes_write(0x602C, g_cpu.A);
label_811B:;
    /* $811B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_811E:;
    /* $811E: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_811F:;
    /* $811F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8120:;
    /* $8120: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_8122:;
    /* $8122: 8D */ maybe_trigger_vblank(4); nes_write(0x6026, g_cpu.A);
label_8125:;
    /* $8125: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_8127:;
    /* $8127: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCBA2, -1); return;
}

void func_8100_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8100_b26");
#endif
    func_8100_b26_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8115_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8115_b26");
#endif
    func_8100_b26_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8127_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8127_b26");
#endif
    func_8100_b26_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C8D_b26(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C8D_b26");
#endif
label_8C8D:;
    /* $8C8D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x80; FLAG_NZ(g_cpu.X);
label_8C8F:;
    /* $8C8F: 8E */ maybe_trigger_vblank(4); nes_write(0x0042, g_cpu.X);
label_8C92:;
    /* $8C92: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

