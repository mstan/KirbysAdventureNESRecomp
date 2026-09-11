/* kirbys-adventure_full_bank10_part04.c — PRG bank 10 function bodies (sub-part 4).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_B46E_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B46E_b10");
#endif
label_B46E:;
    /* $B46E: 20 */ nes_instruction_boundary(0xB46E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1470); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88B0, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB46E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B471:;
    /* $B471: 20 */ nes_instruction_boundary(0xB471, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1473); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB471, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B474:;
    /* $B474: 20 */ nes_instruction_boundary(0xB474, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1476); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB474, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B477:;
    /* $B477: 20 */ nes_instruction_boundary(0xB477, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1479); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB477, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B47A:;
    /* $B47A: 20 */ nes_instruction_boundary(0xB47A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x147C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB47A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B47D:;
    /* $B47D: 20 */ nes_instruction_boundary(0xB47D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x147F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB47D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B480:;
    /* $B480: 20 */ nes_instruction_boundary(0xB480, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1482); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB480, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B483:;
    /* $B483: 20 */ nes_instruction_boundary(0xB483, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1485); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB483, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B486:;
    /* $B486: 20 */ nes_instruction_boundary(0xB486, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1488); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB486, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B489:;
    /* $B489: 20 */ nes_instruction_boundary(0xB489, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x148B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB489, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B48C:;
    /* $B48C: 90 */ nes_instruction_boundary(0xB48C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B493; }
label_B48E:;
    /* $B48E: A2 */ nes_instruction_boundary(0xB48E, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B490:;
    /* $B490: 4C */ nes_instruction_boundary(0xB490, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B493:;
    /* $B493: 20 */ nes_instruction_boundary(0xB493, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1495); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB493, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B496:;
    /* $B496: 4C */ nes_instruction_boundary(0xB496, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_B4AD_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B4AD_b10");
#endif
label_B4AD:;
    /* $B4AD: A0 */ nes_instruction_boundary(0xB4AD, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_B4AF:;
    /* $B4AF: 20 */ nes_instruction_boundary(0xB4AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B2:;
    /* $B4B2: 20 */ nes_instruction_boundary(0xB4B2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B5:;
    /* $B4B5: 20 */ nes_instruction_boundary(0xB4B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4B8:;
    /* $B4B8: 20 */ nes_instruction_boundary(0xB4B8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4BB:;
    /* $B4BB: 20 */ nes_instruction_boundary(0xB4BB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14BD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4BB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4BE:;
    /* $B4BE: 20 */ nes_instruction_boundary(0xB4BE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4C1:;
    /* $B4C1: 20 */ nes_instruction_boundary(0xB4C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4C4:;
    /* $B4C4: 20 */ nes_instruction_boundary(0xB4C4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4C4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4C7:;
    /* $B4C7: 20 */ nes_instruction_boundary(0xB4C7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14C9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4C7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4CA:;
    /* $B4CA: 20 */ nes_instruction_boundary(0xB4CA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14CC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4CA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4CD:;
    /* $B4CD: 90 */ nes_instruction_boundary(0xB4CD, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B4D4; }
label_B4CF:;
    /* $B4CF: A2 */ nes_instruction_boundary(0xB4CF, 2); g_cpu.X = 0xCA; FLAG_NZ(g_cpu.X);
label_B4D1:;
    /* $B4D1: 4C */ nes_instruction_boundary(0xB4D1, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B4D4:;
    /* $B4D4: 20 */ nes_instruction_boundary(0xB4D4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4D7:;
    /* $B4D7: 90 */ nes_instruction_boundary(0xB4D7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B4DE; }
label_B4D9:;
    /* $B4D9: A2 */ nes_instruction_boundary(0xB4D9, 2); g_cpu.X = 0xC8; FLAG_NZ(g_cpu.X);
label_B4DB:;
    /* $B4DB: 4C */ nes_instruction_boundary(0xB4DB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B4DE:;
    /* $B4DE: 20 */ nes_instruction_boundary(0xB4DE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14E0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4DE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4E1:;
    /* $B4E1: 90 */ nes_instruction_boundary(0xB4E1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B4E8; }
label_B4E3:;
    /* $B4E3: A2 */ nes_instruction_boundary(0xB4E3, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_B4E5:;
    /* $B4E5: 4C */ nes_instruction_boundary(0xB4E5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B4E8:;
    /* $B4E8: 20 */ nes_instruction_boundary(0xB4E8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x14EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB4E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B4EB:;
    /* $B4EB: 4C */ nes_instruction_boundary(0xB4EB, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_B5C3_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5C3_b10");
#endif
label_B5C3:;
    /* $B5C3: A0 */ nes_instruction_boundary(0xB5C3, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B5C5:;
    /* $B5C5: 20 */ nes_instruction_boundary(0xB5C5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15C7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5C5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5C8:;
    /* $B5C8: 20 */ nes_instruction_boundary(0xB5C8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5CB:;
    /* $B5CB: 20 */ nes_instruction_boundary(0xB5CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5CE:;
    /* $B5CE: 20 */ nes_instruction_boundary(0xB5CE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5CE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5D1:;
    /* $B5D1: 20 */ nes_instruction_boundary(0xB5D1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5D1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5D4:;
    /* $B5D4: 20 */ nes_instruction_boundary(0xB5D4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5D4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5D7:;
    /* $B5D7: 20 */ nes_instruction_boundary(0xB5D7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5DA:;
    /* $B5DA: 20 */ nes_instruction_boundary(0xB5DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5DD:;
    /* $B5DD: 20 */ nes_instruction_boundary(0xB5DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E0:;
    /* $B5E0: 20 */ nes_instruction_boundary(0xB5E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E3:;
    /* $B5E3: 90 */ nes_instruction_boundary(0xB5E3, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B5EA; }
label_B5E5:;
    /* $B5E5: A2 */ nes_instruction_boundary(0xB5E5, 2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B5E7:;
    /* $B5E7: 4C */ nes_instruction_boundary(0xB5E7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B5EA:;
    /* $B5EA: 20 */ nes_instruction_boundary(0xB5EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5ED:;
    /* $B5ED: 4C */ nes_instruction_boundary(0xB5ED, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_81E8_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_81E8_b10");
#endif
label_81E8:;
    /* $81E8: AD */ nes_instruction_boundary(0x81E8, 4); g_cpu.A = nes_read(0x05E0); FLAG_NZ(g_cpu.A);
label_81EB:;
    /* $81EB: C9 */ nes_instruction_boundary(0x81EB, 2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81ED:;
    /* $81ED: F0 */ nes_instruction_boundary(0x81ED, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_81F3; }
label_81EF:;
    /* $81EF: AD */ nes_instruction_boundary(0x81EF, 4); g_cpu.A = nes_read(0x61CB); FLAG_NZ(g_cpu.A);
label_81F2:;
    /* $81F2: 60 */ nes_instruction_boundary(0x81F2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_81F3:;
    /* $81F3: A9 */ nes_instruction_boundary(0x81F3, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_81F5:;
    /* $81F5: 60 */ nes_instruction_boundary(0x81F5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_824A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_824A_b10");
#endif
label_824A:;
    /* $824A: AE */ nes_instruction_boundary(0x824A, 4); g_cpu.X = nes_read(0x05F7); FLAG_NZ(g_cpu.X);
label_824D:;
    /* $824D: BC */ nes_instruction_boundary(0x824D, 4); g_cpu.Y = nes_read((0xA26C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8250:;
    /* $8250: 20 */ nes_instruction_boundary(0x8250, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0252); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8250, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8253:;
    /* $8253: 20 */ nes_instruction_boundary(0x8253, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0255); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8253, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8256:;
    /* $8256: 20 */ nes_instruction_boundary(0x8256, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0258); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8256, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8259:;
    /* $8259: 20 */ nes_instruction_boundary(0x8259, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x025B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8259, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_825C:;
    /* $825C: 20 */ nes_instruction_boundary(0x825C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x025E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x825C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_825F:;
    /* $825F: 20 */ nes_instruction_boundary(0x825F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0261); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x825F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8262:;
    /* $8262: 90 */ nes_instruction_boundary(0x8262, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8269; }
label_8264:;
    /* $8264: A2 */ nes_instruction_boundary(0x8264, 2); g_cpu.X = 0xEB; FLAG_NZ(g_cpu.X);
label_8266:;
    /* $8266: 4C */ nes_instruction_boundary(0x8266, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_8269:;
    /* $8269: 4C */ nes_instruction_boundary(0x8269, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_83B2_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83B2_b10");
#endif
label_83B2:;
    /* $83B2: AE */ nes_instruction_boundary(0x83B2, 4); g_cpu.X = nes_read(0x05F7); FLAG_NZ(g_cpu.X);
label_83B5:;
    /* $83B5: BC */ nes_instruction_boundary(0x83B5, 4); g_cpu.Y = nes_read((0xA3E5 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_83B8:;
    /* $83B8: 20 */ nes_instruction_boundary(0x83B8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83BB:;
    /* $83BB: 20 */ nes_instruction_boundary(0x83BB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03BD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83BB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83BE:;
    /* $83BE: 20 */ nes_instruction_boundary(0x83BE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83C1:;
    /* $83C1: 20 */ nes_instruction_boundary(0x83C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83C4:;
    /* $83C4: 90 */ nes_instruction_boundary(0x83C4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_83CB; }
label_83C6:;
    /* $83C6: A2 */ nes_instruction_boundary(0x83C6, 2); g_cpu.X = 0xE9; FLAG_NZ(g_cpu.X);
label_83C8:;
    /* $83C8: 4C */ nes_instruction_boundary(0x83C8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_83CB:;
    /* $83CB: 20 */ nes_instruction_boundary(0x83CB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83CE:;
    /* $83CE: 20 */ nes_instruction_boundary(0x83CE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03D0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA41C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83CE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83D1:;
    /* $83D1: 90 */ nes_instruction_boundary(0x83D1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_83D8; }
label_83D3:;
    /* $83D3: A2 */ nes_instruction_boundary(0x83D3, 2); g_cpu.X = 0xE8; FLAG_NZ(g_cpu.X);
label_83D5:;
    /* $83D5: 4C */ nes_instruction_boundary(0x83D5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_83D8:;
    /* $83D8: 20 */ nes_instruction_boundary(0x83D8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03DA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x83D8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_83DB:;
    /* $83DB: 90 */ nes_instruction_boundary(0x83DB, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_83E2; }
label_83DD:;
    /* $83DD: A2 */ nes_instruction_boundary(0x83DD, 2); g_cpu.X = 0xEB; FLAG_NZ(g_cpu.X);
label_83DF:;
    /* $83DF: 4C */ nes_instruction_boundary(0x83DF, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_83E2:;
    /* $83E2: 4C */ nes_instruction_boundary(0x83E2, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_86C0_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86C0_b10");
#endif
label_86C0:;
    /* $86C0: A0 */ nes_instruction_boundary(0x86C0, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_86C2:;
    /* $86C2: AD */ nes_instruction_boundary(0x86C2, 4); g_cpu.A = nes_read(0x056C); FLAG_NZ(g_cpu.A);
label_86C5:;
    /* $86C5: C9 */ nes_instruction_boundary(0x86C5, 2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_86C7:;
    /* $86C7: D0 */ nes_instruction_boundary(0x86C7, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_86CA; }
label_86C9:;
    /* $86C9: C8 */ nes_instruction_boundary(0x86C9, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_86CA:;
    /* $86CA: 98 */ nes_instruction_boundary(0x86CA, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_86CB:;
    /* $86CB: 60 */ nes_instruction_boundary(0x86CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9525_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9525_b10");
#endif
label_9525:;
    /* $9525: 20 */ nes_instruction_boundary(0x9525, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1527); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8781, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9525, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9528:;
    /* $9528: 20 */ nes_instruction_boundary(0x9528, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x152A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9528, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_952B:;
    /* $952B: 20 */ nes_instruction_boundary(0x952B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x152D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x952B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_952E:;
    /* $952E: 90 */ nes_instruction_boundary(0x952E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9535; }
label_9530:;
    /* $9530: A2 */ nes_instruction_boundary(0x9530, 2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_9532:;
    /* $9532: 4C */ nes_instruction_boundary(0x9532, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9535:;
    /* $9535: 20 */ nes_instruction_boundary(0x9535, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1537); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9535, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9538:;
    /* $9538: 90 */ nes_instruction_boundary(0x9538, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_953F; }
label_953A:;
    /* $953A: A2 */ nes_instruction_boundary(0x953A, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_953C:;
    /* $953C: 4C */ nes_instruction_boundary(0x953C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_953F:;
    /* $953F: 20 */ nes_instruction_boundary(0x953F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1541); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x953F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9542:;
    /* $9542: 90 */ nes_instruction_boundary(0x9542, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9549; }
label_9544:;
    /* $9544: A2 */ nes_instruction_boundary(0x9544, 2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9546:;
    /* $9546: 4C */ nes_instruction_boundary(0x9546, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9549:;
    /* $9549: 20 */ nes_instruction_boundary(0x9549, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x154B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A78, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9549, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_954C:;
    /* $954C: 90 */ nes_instruction_boundary(0x954C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9553; }
label_954E:;
    /* $954E: A2 */ nes_instruction_boundary(0x954E, 2); g_cpu.X = 0x24; FLAG_NZ(g_cpu.X);
label_9550:;
    /* $9550: 4C */ nes_instruction_boundary(0x9550, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9553:;
    /* $9553: 20 */ nes_instruction_boundary(0x9553, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1555); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A4A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9553, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9556:;
    /* $9556: 90 */ nes_instruction_boundary(0x9556, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_955D; }
label_9558:;
    /* $9558: A2 */ nes_instruction_boundary(0x9558, 2); g_cpu.X = 0x20; FLAG_NZ(g_cpu.X);
label_955A:;
    /* $955A: 4C */ nes_instruction_boundary(0x955A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_955D:;
    /* $955D: 20 */ nes_instruction_boundary(0x955D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x155F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x955D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9560:;
    /* $9560: 90 */ nes_instruction_boundary(0x9560, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9567; }
label_9562:;
    /* $9562: A2 */ nes_instruction_boundary(0x9562, 2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_9564:;
    /* $9564: 4C */ nes_instruction_boundary(0x9564, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9567:;
    /* $9567: 20 */ nes_instruction_boundary(0x9567, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1569); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B10, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9567, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_956A:;
    /* $956A: 90 */ nes_instruction_boundary(0x956A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9571; }
label_956C:;
    /* $956C: A2 */ nes_instruction_boundary(0x956C, 2); g_cpu.X = 0x2B; FLAG_NZ(g_cpu.X);
label_956E:;
    /* $956E: 4C */ nes_instruction_boundary(0x956E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9571:;
    /* $9571: 20 */ nes_instruction_boundary(0x9571, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1573); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9571, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9574:;
    /* $9574: 90 */ nes_instruction_boundary(0x9574, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_957B; }
label_9576:;
    /* $9576: A2 */ nes_instruction_boundary(0x9576, 2); g_cpu.X = 0x25; FLAG_NZ(g_cpu.X);
label_9578:;
    /* $9578: 4C */ nes_instruction_boundary(0x9578, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_957B:;
    /* $957B: 20 */ nes_instruction_boundary(0x957B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x157D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x957B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_957E:;
    /* $957E: 90 */ nes_instruction_boundary(0x957E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9585; }
label_9580:;
    /* $9580: A2 */ nes_instruction_boundary(0x9580, 2); g_cpu.X = 0x23; FLAG_NZ(g_cpu.X);
label_9582:;
    /* $9582: 4C */ nes_instruction_boundary(0x9582, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9585:;
    /* $9585: 20 */ nes_instruction_boundary(0x9585, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1587); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9585, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9588:;
    /* $9588: 90 */ nes_instruction_boundary(0x9588, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_958F; }
label_958A:;
    /* $958A: A2 */ nes_instruction_boundary(0x958A, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_958C:;
    /* $958C: 4C */ nes_instruction_boundary(0x958C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_958F:;
    /* $958F: 20 */ nes_instruction_boundary(0x958F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1591); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x958F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9592:;
    /* $9592: 90 */ nes_instruction_boundary(0x9592, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9599; }
label_9594:;
    /* $9594: A2 */ nes_instruction_boundary(0x9594, 2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_9596:;
    /* $9596: 4C */ nes_instruction_boundary(0x9596, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9599:;
    /* $9599: 20 */ nes_instruction_boundary(0x9599, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x159B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9599, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_959C:;
    /* $959C: 90 */ nes_instruction_boundary(0x959C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95A3; }
label_959E:;
    /* $959E: A2 */ nes_instruction_boundary(0x959E, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_95A0:;
    /* $95A0: 4C */ nes_instruction_boundary(0x95A0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_95A3:;
    /* $95A3: 4C */ nes_instruction_boundary(0x95A3, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_982B_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_982B_b10");
#endif
label_982B:;
    /* $982B: 20 */ nes_instruction_boundary(0x982B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x182D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x982B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_982E:;
    /* $982E: 20 */ nes_instruction_boundary(0x982E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1830); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x982E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9831:;
    /* $9831: 20 */ nes_instruction_boundary(0x9831, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1833); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9831, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9834:;
    /* $9834: 20 */ nes_instruction_boundary(0x9834, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1836); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x873E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9834, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9837:;
    /* $9837: 20 */ nes_instruction_boundary(0x9837, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1839); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9837, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_983A:;
    /* $983A: 20 */ nes_instruction_boundary(0x983A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x183C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB896, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x983A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_983D:;
    /* $983D: 20 */ nes_instruction_boundary(0x983D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x183F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x940E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x983D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9840:;
    /* $9840: 20 */ nes_instruction_boundary(0x9840, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1842); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9840, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9843:;
    /* $9843: 20 */ nes_instruction_boundary(0x9843, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1845); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9843, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9846:;
    /* $9846: 90 */ nes_instruction_boundary(0x9846, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_984D; }
label_9848:;
    /* $9848: A2 */ nes_instruction_boundary(0x9848, 2); g_cpu.X = 0x29; FLAG_NZ(g_cpu.X);
label_984A:;
    /* $984A: 4C */ nes_instruction_boundary(0x984A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_984D:;
    /* $984D: 20 */ nes_instruction_boundary(0x984D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x184F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BD3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x984D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9850:;
    /* $9850: 90 */ nes_instruction_boundary(0x9850, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9857; }
label_9852:;
    /* $9852: A2 */ nes_instruction_boundary(0x9852, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_9854:;
    /* $9854: 4C */ nes_instruction_boundary(0x9854, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9857:;
    /* $9857: 20 */ nes_instruction_boundary(0x9857, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1859); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x88CA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9857, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_985A:;
    /* $985A: 90 */ nes_instruction_boundary(0x985A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9861; }
label_985C:;
    /* $985C: A2 */ nes_instruction_boundary(0x985C, 2); g_cpu.X = 0x28; FLAG_NZ(g_cpu.X);
label_985E:;
    /* $985E: 4C */ nes_instruction_boundary(0x985E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9861:;
    /* $9861: 20 */ nes_instruction_boundary(0x9861, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1863); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9861, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9864:;
    /* $9864: 90 */ nes_instruction_boundary(0x9864, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_986B; }
label_9866:;
    /* $9866: A2 */ nes_instruction_boundary(0x9866, 2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_9868:;
    /* $9868: 4C */ nes_instruction_boundary(0x9868, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_986B:;
    /* $986B: 20 */ nes_instruction_boundary(0x986B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x186D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8C7D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x986B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_986E:;
    /* $986E: 90 */ nes_instruction_boundary(0x986E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9875; }
label_9870:;
    /* $9870: A2 */ nes_instruction_boundary(0x9870, 2); g_cpu.X = 0x2D; FLAG_NZ(g_cpu.X);
label_9872:;
    /* $9872: 4C */ nes_instruction_boundary(0x9872, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9875:;
    /* $9875: 20 */ nes_instruction_boundary(0x9875, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1877); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9875, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9878:;
    /* $9878: 90 */ nes_instruction_boundary(0x9878, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_987F; }
label_987A:;
    /* $987A: A2 */ nes_instruction_boundary(0x987A, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_987C:;
    /* $987C: 4C */ nes_instruction_boundary(0x987C, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_987F:;
    /* $987F: 20 */ nes_instruction_boundary(0x987F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1881); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x987F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9882:;
    /* $9882: 90 */ nes_instruction_boundary(0x9882, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9889; }
label_9884:;
    /* $9884: A2 */ nes_instruction_boundary(0x9884, 2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_9886:;
    /* $9886: 4C */ nes_instruction_boundary(0x9886, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9889:;
    /* $9889: 20 */ nes_instruction_boundary(0x9889, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x188B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9889, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_988C:;
    /* $988C: 90 */ nes_instruction_boundary(0x988C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9893; }
label_988E:;
    /* $988E: A2 */ nes_instruction_boundary(0x988E, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9890:;
    /* $9890: 4C */ nes_instruction_boundary(0x9890, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9893:;
    /* $9893: 4C */ nes_instruction_boundary(0x9893, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9947_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9947_b10");
#endif
label_9947:;
    /* $9947: A0 */ nes_instruction_boundary(0x9947, 2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_9949:;
    /* $9949: 20 */ nes_instruction_boundary(0x9949, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x194B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9949, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_994C:;
    /* $994C: 20 */ nes_instruction_boundary(0x994C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x194E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x994C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_994F:;
    /* $994F: 20 */ nes_instruction_boundary(0x994F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1951); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x994F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9952:;
    /* $9952: 20 */ nes_instruction_boundary(0x9952, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1954); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9952, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9955:;
    /* $9955: 90 */ nes_instruction_boundary(0x9955, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_995C; }
label_9957:;
    /* $9957: A2 */ nes_instruction_boundary(0x9957, 2); g_cpu.X = 0x1E; FLAG_NZ(g_cpu.X);
label_9959:;
    /* $9959: 4C */ nes_instruction_boundary(0x9959, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_995C:;
    /* $995C: 20 */ nes_instruction_boundary(0x995C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x195E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x995C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_995F:;
    /* $995F: 90 */ nes_instruction_boundary(0x995F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9966; }
label_9961:;
    /* $9961: A2 */ nes_instruction_boundary(0x9961, 2); g_cpu.X = 0x2E; FLAG_NZ(g_cpu.X);
label_9963:;
    /* $9963: 4C */ nes_instruction_boundary(0x9963, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9966:;
    /* $9966: 20 */ nes_instruction_boundary(0x9966, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1968); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9966, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9969:;
    /* $9969: 90 */ nes_instruction_boundary(0x9969, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9970; }
label_996B:;
    /* $996B: A2 */ nes_instruction_boundary(0x996B, 2); g_cpu.X = 0x33; FLAG_NZ(g_cpu.X);
label_996D:;
    /* $996D: 4C */ nes_instruction_boundary(0x996D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9970:;
    /* $9970: 4C */ nes_instruction_boundary(0x9970, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9B77_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B77_b10");
#endif
label_9B77:;
    /* $9B77: A0 */ nes_instruction_boundary(0x9B77, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_9B79:;
    /* $9B79: 20 */ nes_instruction_boundary(0x9B79, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B7B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B79, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B7C:;
    /* $9B7C: 20 */ nes_instruction_boundary(0x9B7C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B7E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B7C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B7F:;
    /* $9B7F: 20 */ nes_instruction_boundary(0x9B7F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B81); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B7F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B82:;
    /* $9B82: 20 */ nes_instruction_boundary(0x9B82, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B84); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B82, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B85:;
    /* $9B85: 20 */ nes_instruction_boundary(0x9B85, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B87); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B85, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B88:;
    /* $9B88: 20 */ nes_instruction_boundary(0x9B88, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B8A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B88, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B8B:;
    /* $9B8B: 20 */ nes_instruction_boundary(0x9B8B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B8D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B8B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B8E:;
    /* $9B8E: 20 */ nes_instruction_boundary(0x9B8E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B90); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B8E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B91:;
    /* $9B91: 20 */ nes_instruction_boundary(0x9B91, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B93); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B91, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B94:;
    /* $9B94: 20 */ nes_instruction_boundary(0x9B94, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B96); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B94, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9B97:;
    /* $9B97: 90 */ nes_instruction_boundary(0x9B97, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9B9E; }
label_9B99:;
    /* $9B99: A2 */ nes_instruction_boundary(0x9B99, 2); g_cpu.X = 0x32; FLAG_NZ(g_cpu.X);
label_9B9B:;
    /* $9B9B: 4C */ nes_instruction_boundary(0x9B9B, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9B9E:;
    /* $9B9E: 20 */ nes_instruction_boundary(0x9B9E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BA0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9B9E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BA1:;
    /* $9BA1: 90 */ nes_instruction_boundary(0x9BA1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9BA8; }
label_9BA3:;
    /* $9BA3: A2 */ nes_instruction_boundary(0x9BA3, 2); g_cpu.X = 0x30; FLAG_NZ(g_cpu.X);
label_9BA5:;
    /* $9BA5: 4C */ nes_instruction_boundary(0x9BA5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9BA8:;
    /* $9BA8: 20 */ nes_instruction_boundary(0x9BA8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BAA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BA8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BAB:;
    /* $9BAB: 90 */ nes_instruction_boundary(0x9BAB, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9BB2; }
label_9BAD:;
    /* $9BAD: A2 */ nes_instruction_boundary(0x9BAD, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9BAF:;
    /* $9BAF: 4C */ nes_instruction_boundary(0x9BAF, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9BB2:;
    /* $9BB2: 4C */ nes_instruction_boundary(0x9BB2, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9BC7_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9BC7_b10");
#endif
label_9BC7:;
    /* $9BC7: A0 */ nes_instruction_boundary(0x9BC7, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_9BC9:;
    /* $9BC9: 20 */ nes_instruction_boundary(0x9BC9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BCB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x87BA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BC9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BCC:;
    /* $9BCC: 20 */ nes_instruction_boundary(0x9BCC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BCE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BCC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BCF:;
    /* $9BCF: 20 */ nes_instruction_boundary(0x9BCF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BD1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BCF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BD2:;
    /* $9BD2: 20 */ nes_instruction_boundary(0x9BD2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BD4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BD2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BD5:;
    /* $9BD5: 20 */ nes_instruction_boundary(0x9BD5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BD7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8758, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BD5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BD8:;
    /* $9BD8: 20 */ nes_instruction_boundary(0x9BD8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BDA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BD8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BDB:;
    /* $9BDB: 20 */ nes_instruction_boundary(0x9BDB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BDD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BDB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BDE:;
    /* $9BDE: 20 */ nes_instruction_boundary(0x9BDE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BE0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BDE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BE1:;
    /* $9BE1: 20 */ nes_instruction_boundary(0x9BE1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BE3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BE1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BE4:;
    /* $9BE4: 20 */ nes_instruction_boundary(0x9BE4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BE6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x894D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BE4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BE7:;
    /* $9BE7: 90 */ nes_instruction_boundary(0x9BE7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9BEE; }
label_9BE9:;
    /* $9BE9: A2 */ nes_instruction_boundary(0x9BE9, 2); g_cpu.X = 0x2F; FLAG_NZ(g_cpu.X);
label_9BEB:;
    /* $9BEB: 4C */ nes_instruction_boundary(0x9BEB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9BEE:;
    /* $9BEE: 20 */ nes_instruction_boundary(0x9BEE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BF0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BEE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BF1:;
    /* $9BF1: 90 */ nes_instruction_boundary(0x9BF1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9BF8; }
label_9BF3:;
    /* $9BF3: A2 */ nes_instruction_boundary(0x9BF3, 2); g_cpu.X = 0x32; FLAG_NZ(g_cpu.X);
label_9BF5:;
    /* $9BF5: 4C */ nes_instruction_boundary(0x9BF5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9BF8:;
    /* $9BF8: 20 */ nes_instruction_boundary(0x9BF8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BFA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9BF8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9BFB:;
    /* $9BFB: 90 */ nes_instruction_boundary(0x9BFB, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_9C02; }
label_9BFD:;
    /* $9BFD: A2 */ nes_instruction_boundary(0x9BFD, 2); g_cpu.X = 0x30; FLAG_NZ(g_cpu.X);
label_9BFF:;
    /* $9BFF: 4C */ nes_instruction_boundary(0x9BFF, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9C02:;
    /* $9C02: 20 */ nes_instruction_boundary(0x9C02, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1C04); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9C02, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9C05:;
    /* $9C05: 90 */ nes_instruction_boundary(0x9C05, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9C0C; }
label_9C07:;
    /* $9C07: A2 */ nes_instruction_boundary(0x9C07, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9C09:;
    /* $9C09: 4C */ nes_instruction_boundary(0x9C09, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9C0C:;
    /* $9C0C: 4C */ nes_instruction_boundary(0x9C0C, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9082_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9082_b10");
#endif
label_9082:;
    /* $9082: 20 */ nes_instruction_boundary(0x9082, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1084); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9082, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9085:;
    /* $9085: 20 */ nes_instruction_boundary(0x9085, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1087); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x98C3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9085, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9088:;
    /* $9088: 20 */ nes_instruction_boundary(0x9088, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x108A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9899, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9088, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_908B:;
    /* $908B: 98 */ nes_instruction_boundary(0x908B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_908C:;
    /* $908C: 18 */ nes_instruction_boundary(0x908C, 2); g_cpu.C = 0;
label_908D:;
    /* $908D: 69 */ nes_instruction_boundary(0x908D, 2); { uint16_t r = g_cpu.A + 0x0E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x0E); g_cpu.A=r&0xFF; }
label_908F:;
    /* $908F: A8 */ nes_instruction_boundary(0x908F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9090:;
    /* $9090: A5 */ nes_instruction_boundary(0x9090, 3); g_cpu.A = nes_read(0xE6); FLAG_NZ(g_cpu.A);
label_9092:;
    /* $9092: 3D */ nes_instruction_boundary(0x9092, 4); g_cpu.A &= nes_read((0x8000 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9095:;
    /* $9095: 20 */ nes_instruction_boundary(0x9095, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1097); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8597, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9095, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9098:;
    /* $9098: 20 */ nes_instruction_boundary(0x9098, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x109A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9098, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_909B:;
    /* $909B: 20 */ nes_instruction_boundary(0x909B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x109D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x909B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_909E:;
    /* $909E: 90 */ nes_instruction_boundary(0x909E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_90A5; }
label_90A0:;
    /* $90A0: A2 */ nes_instruction_boundary(0x90A0, 2); g_cpu.X = 0x18; FLAG_NZ(g_cpu.X);
label_90A2:;
    /* $90A2: 4C */ nes_instruction_boundary(0x90A2, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90A5:;
    /* $90A5: 20 */ nes_instruction_boundary(0x90A5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10A7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90A5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90A8:;
    /* $90A8: 90 */ nes_instruction_boundary(0x90A8, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_90AF; }
label_90AA:;
    /* $90AA: A2 */ nes_instruction_boundary(0x90AA, 2); g_cpu.X = 0x1A; FLAG_NZ(g_cpu.X);
label_90AC:;
    /* $90AC: 4C */ nes_instruction_boundary(0x90AC, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90AF:;
    /* $90AF: 20 */ nes_instruction_boundary(0x90AF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90B2:;
    /* $90B2: 90 */ nes_instruction_boundary(0x90B2, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_90B9; }
label_90B4:;
    /* $90B4: A2 */ nes_instruction_boundary(0x90B4, 2); g_cpu.X = 0x18; FLAG_NZ(g_cpu.X);
label_90B6:;
    /* $90B6: 4C */ nes_instruction_boundary(0x90B6, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90B9:;
    /* $90B9: 20 */ nes_instruction_boundary(0x90B9, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10BB); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89F7, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90B9, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90BC:;
    /* $90BC: 90 */ nes_instruction_boundary(0x90BC, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_90C3; }
label_90BE:;
    /* $90BE: A2 */ nes_instruction_boundary(0x90BE, 2); g_cpu.X = 0x1A; FLAG_NZ(g_cpu.X);
label_90C0:;
    /* $90C0: 4C */ nes_instruction_boundary(0x90C0, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90C3:;
    /* $90C3: 20 */ nes_instruction_boundary(0x90C3, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10C5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90C3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90C6:;
    /* $90C6: 90 */ nes_instruction_boundary(0x90C6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_90CD; }
label_90C8:;
    /* $90C8: A2 */ nes_instruction_boundary(0x90C8, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_90CA:;
    /* $90CA: 4C */ nes_instruction_boundary(0x90CA, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90CD:;
    /* $90CD: 20 */ nes_instruction_boundary(0x90CD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10CF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A5D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90CD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90D0:;
    /* $90D0: 90 */ nes_instruction_boundary(0x90D0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_90D7; }
label_90D2:;
    /* $90D2: A2 */ nes_instruction_boundary(0x90D2, 2); g_cpu.X = 0x19; FLAG_NZ(g_cpu.X);
label_90D4:;
    /* $90D4: 4C */ nes_instruction_boundary(0x90D4, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90D7:;
    /* $90D7: 20 */ nes_instruction_boundary(0x90D7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90DA:;
    /* $90DA: 90 */ nes_instruction_boundary(0x90DA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_90E1; }
label_90DC:;
    /* $90DC: A2 */ nes_instruction_boundary(0x90DC, 2); g_cpu.X = 0x1B; FLAG_NZ(g_cpu.X);
label_90DE:;
    /* $90DE: 4C */ nes_instruction_boundary(0x90DE, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90E1:;
    /* $90E1: 20 */ nes_instruction_boundary(0x90E1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x10E3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x90E1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90E4:;
    /* $90E4: 90 */ nes_instruction_boundary(0x90E4, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_90EB; }
label_90E6:;
    /* $90E6: A2 */ nes_instruction_boundary(0x90E6, 2); g_cpu.X = 0x1D; FLAG_NZ(g_cpu.X);
label_90E8:;
    /* $90E8: 4C */ nes_instruction_boundary(0x90E8, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_90EB:;
    /* $90EB: 4C */ nes_instruction_boundary(0x90EB, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9126_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9126_b10");
#endif
label_9126:;
    /* $9126: 20 */ nes_instruction_boundary(0x9126, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1128); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8883, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9126, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9129:;
    /* $9129: 20 */ nes_instruction_boundary(0x9129, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x112B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9129, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_912C:;
    /* $912C: 20 */ nes_instruction_boundary(0x912C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x112E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x912C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_912F:;
    /* $912F: 20 */ nes_instruction_boundary(0x912F, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1131); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x912F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9132:;
    /* $9132: 20 */ nes_instruction_boundary(0x9132, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1134); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x874B, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9132, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9135:;
    /* $9135: 20 */ nes_instruction_boundary(0x9135, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1137); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9135, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9138:;
    /* $9138: 20 */ nes_instruction_boundary(0x9138, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x113A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9138, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_913B:;
    /* $913B: 20 */ nes_instruction_boundary(0x913B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x113D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x913B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_913E:;
    /* $913E: 90 */ nes_instruction_boundary(0x913E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9145; }
label_9140:;
    /* $9140: A2 */ nes_instruction_boundary(0x9140, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_9142:;
    /* $9142: 4C */ nes_instruction_boundary(0x9142, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9145:;
    /* $9145: 20 */ nes_instruction_boundary(0x9145, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1147); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9145, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9148:;
    /* $9148: 20 */ nes_instruction_boundary(0x9148, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x114A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9148, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_914B:;
    /* $914B: 90 */ nes_instruction_boundary(0x914B, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9152; }
label_914D:;
    /* $914D: A2 */ nes_instruction_boundary(0x914D, 2); g_cpu.X = 0x1A; FLAG_NZ(g_cpu.X);
label_914F:;
    /* $914F: 4C */ nes_instruction_boundary(0x914F, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9152:;
    /* $9152: 20 */ nes_instruction_boundary(0x9152, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1154); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9152, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9155:;
    /* $9155: 90 */ nes_instruction_boundary(0x9155, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_915C; }
label_9157:;
    /* $9157: A2 */ nes_instruction_boundary(0x9157, 2); g_cpu.X = 0x1B; FLAG_NZ(g_cpu.X);
label_9159:;
    /* $9159: 4C */ nes_instruction_boundary(0x9159, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_915C:;
    /* $915C: 20 */ nes_instruction_boundary(0x915C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x115E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x915C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_915F:;
    /* $915F: 90 */ nes_instruction_boundary(0x915F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9166; }
label_9161:;
    /* $9161: A2 */ nes_instruction_boundary(0x9161, 2); g_cpu.X = 0x1D; FLAG_NZ(g_cpu.X);
label_9163:;
    /* $9163: 4C */ nes_instruction_boundary(0x9163, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9166:;
    /* $9166: 20 */ nes_instruction_boundary(0x9166, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1168); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9166, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9169:;
    /* $9169: 90 */ nes_instruction_boundary(0x9169, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9170; }
label_916B:;
    /* $916B: A2 */ nes_instruction_boundary(0x916B, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_916D:;
    /* $916D: 4C */ nes_instruction_boundary(0x916D, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9170:;
    /* $9170: 4C */ nes_instruction_boundary(0x9170, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_95BE_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95BE_b10");
#endif
label_95BE:;
    /* $95BE: 20 */ nes_instruction_boundary(0x95BE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15C0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x879D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95BE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95C1:;
    /* $95C1: 20 */ nes_instruction_boundary(0x95C1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95C4:;
    /* $95C4: 20 */ nes_instruction_boundary(0x95C4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15C6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BFA, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95C4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95C7:;
    /* $95C7: 90 */ nes_instruction_boundary(0x95C7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95CE; }
label_95C9:;
    /* $95C9: A2 */ nes_instruction_boundary(0x95C9, 2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_95CB:;
    /* $95CB: 4C */ nes_instruction_boundary(0x95CB, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_95CE:;
    /* $95CE: 20 */ nes_instruction_boundary(0x95CE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15D0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8B4E, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95CE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95D1:;
    /* $95D1: 90 */ nes_instruction_boundary(0x95D1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95D8; }
label_95D3:;
    /* $95D3: A2 */ nes_instruction_boundary(0x95D3, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_95D5:;
    /* $95D5: 4C */ nes_instruction_boundary(0x95D5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_95D8:;
    /* $95D8: 20 */ nes_instruction_boundary(0x95D8, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB38D, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95D8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95DB:;
    /* $95DB: 90 */ nes_instruction_boundary(0x95DB, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95E2; }
label_95DD:;
    /* $95DD: A2 */ nes_instruction_boundary(0x95DD, 2); g_cpu.X = 0x3A; FLAG_NZ(g_cpu.X);
label_95DF:;
    /* $95DF: 4C */ nes_instruction_boundary(0x95DF, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_95E2:;
    /* $95E2: 20 */ nes_instruction_boundary(0x95E2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A6C, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95E5:;
    /* $95E5: 90 */ nes_instruction_boundary(0x95E5, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95EC; }
label_95E7:;
    /* $95E7: A2 */ nes_instruction_boundary(0x95E7, 2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_95E9:;
    /* $95E9: 4C */ nes_instruction_boundary(0x95E9, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_95EC:;
    /* $95EC: 20 */ nes_instruction_boundary(0x95EC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15EE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AE8, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x95EC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_95EF:;
    /* $95EF: 90 */ nes_instruction_boundary(0x95EF, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_95F6; }
label_95F1:;
    /* $95F1: A2 */ nes_instruction_boundary(0x95F1, 2); g_cpu.X = 0x25; FLAG_NZ(g_cpu.X);
label_95F3:;
    /* $95F3: 4C */ nes_instruction_boundary(0x95F3, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_95F6:;
    /* $95F6: 4C */ nes_instruction_boundary(0x95F6, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_9E07_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9E07_b10");
#endif
label_9E07:;
    /* $9E07: 20 */ nes_instruction_boundary(0x9E07, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E09); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8883, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E07, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E0A:;
    /* $9E0A: 20 */ nes_instruction_boundary(0x9E0A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E0C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9C5A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E0A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E0D:;
    /* $9E0D: 20 */ nes_instruction_boundary(0x9E0D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E0F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8FCC, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E0D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E10:;
    /* $9E10: 20 */ nes_instruction_boundary(0x9E10, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E12); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8112, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E10, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E13:;
    /* $9E13: 20 */ nes_instruction_boundary(0x9E13, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E15); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x874B, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E13, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E16:;
    /* $9E16: 20 */ nes_instruction_boundary(0x9E16, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E18); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x95CD, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E16, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E19:;
    /* $9E19: 20 */ nes_instruction_boundary(0x9E19, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E1B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9021, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E19, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E1C:;
    /* $9E1C: 20 */ nes_instruction_boundary(0x9E1C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E1E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8BAB, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E1C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E1F:;
    /* $9E1F: 90 */ nes_instruction_boundary(0x9E1F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9E26; }
label_9E21:;
    /* $9E21: A2 */ nes_instruction_boundary(0x9E21, 2); g_cpu.X = 0x1E; FLAG_NZ(g_cpu.X);
label_9E23:;
    /* $9E23: 4C */ nes_instruction_boundary(0x9E23, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9E26:;
    /* $9E26: 20 */ nes_instruction_boundary(0x9E26, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E29:;
    /* $9E29: 20 */ nes_instruction_boundary(0x9E29, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E2B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A06, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E29, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E2C:;
    /* $9E2C: 90 */ nes_instruction_boundary(0x9E2C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9E33; }
label_9E2E:;
    /* $9E2E: A2 */ nes_instruction_boundary(0x9E2E, 2); g_cpu.X = 0x36; FLAG_NZ(g_cpu.X);
label_9E30:;
    /* $9E30: 4C */ nes_instruction_boundary(0x9E30, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9E33:;
    /* $9E33: 20 */ nes_instruction_boundary(0x9E33, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E35); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89E6, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E33, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E36:;
    /* $9E36: 90 */ nes_instruction_boundary(0x9E36, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9E3D; }
label_9E38:;
    /* $9E38: A2 */ nes_instruction_boundary(0x9E38, 2); g_cpu.X = 0x39; FLAG_NZ(g_cpu.X);
label_9E3A:;
    /* $9E3A: 4C */ nes_instruction_boundary(0x9E3A, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9E3D:;
    /* $9E3D: 20 */ nes_instruction_boundary(0x9E3D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E3F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8AF2, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E3D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E40:;
    /* $9E40: 90 */ nes_instruction_boundary(0x9E40, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9E47; }
label_9E42:;
    /* $9E42: A2 */ nes_instruction_boundary(0x9E42, 2); g_cpu.X = 0x37; FLAG_NZ(g_cpu.X);
label_9E44:;
    /* $9E44: 4C */ nes_instruction_boundary(0x9E44, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9E47:;
    /* $9E47: 20 */ nes_instruction_boundary(0x9E47, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E49); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8A15, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E47, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E4A:;
    /* $9E4A: 90 */ nes_instruction_boundary(0x9E4A, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9E51; }
label_9E4C:;
    /* $9E4C: A2 */ nes_instruction_boundary(0x9E4C, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_9E4E:;
    /* $9E4E: 4C */ nes_instruction_boundary(0x9E4E, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9E51:;
    /* $9E51: 20 */ nes_instruction_boundary(0x9E51, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1E53); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8957, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9E51, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9E54:;
    /* $9E54: 90 */ nes_instruction_boundary(0x9E54, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9E5B; }
label_9E56:;
    /* $9E56: A2 */ nes_instruction_boundary(0x9E56, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_9E58:;
    /* $9E58: 4C */ nes_instruction_boundary(0x9E58, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_9E5B:;
    /* $9E5B: 4C */ nes_instruction_boundary(0x9E5B, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_A781_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A781_b10");
#endif
label_A781:;
    /* $A781: BD */ nes_instruction_boundary(0xA781, 4); g_cpu.A = nes_read((0xA78A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A784:;
    /* $A784: A2 */ nes_instruction_boundary(0xA784, 2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_A786:;
    /* $A786: 4C */ nes_instruction_boundary(0xA786, 3); nes_cpu_instruction_boundary(0x9C72, 2); call_by_address_tail(0x9C72, 10); return;
}

void func_A56F_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A56F_b10");
#endif
label_A56F:;
    /* $A56F: BA */ nes_instruction_boundary(0xA56F, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_A570:;
    /* $A570: 87 */ nes_instruction_boundary(0xA570, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_A572:;
    /* $A572: CD */ nes_instruction_boundary(0xA572, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A575:;
    /* $A575: 21 */ nes_instruction_boundary(0xA575, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A577:;
    /* $A577: 4C */ nes_instruction_boundary(0xA577, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

void func_813A_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_813A_b10");
#endif
label_813A:;
    /* $813A: 05 */ nes_instruction_boundary(0x813A, 3); g_cpu.A |= nes_read(0xBD); FLAG_NZ(g_cpu.A);
label_813C:;
    /* $813C: 4D */ nes_instruction_boundary(0x813C, 4); g_cpu.A ^= nes_read(0x8DA1); FLAG_NZ(g_cpu.A);
label_813F:;
    /* $813F: E0 */ nes_instruction_boundary(0x813F, 2); { int r=g_cpu.X-0x05; g_cpu.C=(g_cpu.X>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_8141:;
    /* $8141: C9 */ nes_instruction_boundary(0x8141, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8143:;
    /* $8143: D0 */ nes_instruction_boundary(0x8143, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_814A; }
label_8145:;
    /* $8145: A9 */ nes_instruction_boundary(0x8145, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 8D */ nes_instruction_boundary(0x8147, 4); nes_write(0x05E3, g_cpu.A);
label_814A:;
    /* $814A: 4C */ nes_instruction_boundary(0x814A, 3); nes_cpu_instruction_boundary(0x987D, 2); call_by_address_tail(0x987D, 10); return;
}

void func_95D3_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95D3_b10");
#endif
label_95D3:;
    /* $95D3: A2 */ nes_instruction_boundary(0x95D3, 2); g_cpu.X = 0x27; FLAG_NZ(g_cpu.X);
label_95D5:;
    /* $95D5: 4C */ nes_instruction_boundary(0x95D5, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
}

void func_B5D3_b10(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5D3_b10");
#endif
label_B5D3:;
    /* $B5D3: 87 */ nes_instruction_boundary(0xB5D3, 3); nes_write(0x20, g_cpu.A & g_cpu.X); /* SAX */
label_B5D5:;
    /* $B5D5: CD */ nes_instruction_boundary(0xB5D5, 4); { uint8_t m=nes_read(0x2095); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5D8:;
    /* $B5D8: 21 */ nes_instruction_boundary(0xB5D8, 6); g_cpu.A &= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B5DA:;
    /* $B5DA: 20 */ nes_instruction_boundary(0xB5DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9016, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5DD:;
    /* $B5DD: 20 */ nes_instruction_boundary(0xB5DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x904A, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E0:;
    /* $B5E0: 20 */ nes_instruction_boundary(0xB5E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x89D9, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5E3:;
    /* $B5E3: 90 */ nes_instruction_boundary(0xB5E3, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B5EA; }
label_B5E5:;
    /* $B5E5: A2 */ nes_instruction_boundary(0xB5E5, 2); g_cpu.X = 0xCB; FLAG_NZ(g_cpu.X);
label_B5E7:;
    /* $B5E7: 4C */ nes_instruction_boundary(0xB5E7, 3); nes_cpu_instruction_boundary(0x8CE8, 2); call_by_address_tail(0x8CE8, 10); return;
label_B5EA:;
    /* $B5EA: 20 */ nes_instruction_boundary(0xB5EA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x15EC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB7B3, 10)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB5EA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B5ED:;
    /* $B5ED: 4C */ nes_instruction_boundary(0xB5ED, 3); nes_cpu_instruction_boundary(0x805B, 2); call_by_address_tail(0x805B, 10); return;
}

